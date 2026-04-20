
#include <xc.h>
#include "main.h"
#include "clock.h"
#include "gpio.h"
#include "timer0.h"
#include "lcd.h"
#include "ioc.h"

void main(void) {
    
   // volatile unsigned char status = 1;
    
    /* System Clock Initialization */
	CLOCK_Initialize();
    
     /* Config Timer0 */
    TIMER0_Initialize();
    
    TIMER0_Delay_ms(100);
    
    /* Config PortA */
    PortA_Initialize();
    
    /* Config PortB */
    PortB_Initialize();

    /* Config PortC */
    PortC_Initialize();
    
    /* Config PortD */
    PortD_Initialize();
    
    /* Config PortE */
    PortE_Initialize();
    
    /* Config PortF */
    PortF_Initialize();

    /* Config TIMER0 */
    TIMER0_Initialize();
    
     /* Config LCD */
    LCD_Initialize();
    
    LCD_CLEAR_DISPLAY();
        
    /* Config IOC */
    IOC_Initialize();
        
    /* Enable interrupts */
    ei();
    
    /* infinite loop */
    while(1)
    {
        if (status==0)
        {
            LATF ^= 0x08;
            
            TIMER0_Delay_ms(1000);
        }
        else
            {
            LATF ^= 0x08;
            
            TIMER0_Delay_ms(250);
        }
            
              
     } /* while */
        
    
    return;
} /* main*/