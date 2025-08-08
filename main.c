#include "sensTE.h"
#include "MKL25Z4.h"
 volatile char tempRead,humRead;
int main(){
    init();
    NVIC_EnableIRQ(PORTE_IRQn);
    NVIC_EnableIRQ(PORTB_IRQ);
    NVIC_SetPriority(PORTE_IRQ, 0);
     NVIC_SetPriority(PORTB_IRQ, 1);
    PORTC->PCR[7]|=PORT_PCR_MUX(1)|PORT_PCR_IRQC(0b1101);
    PORTB->PCR[8]|=PORT_PCR_MUX(1)|PORT_PCR_IRQC(0b1010);
while(1){
    switch (tempRead){
        case 'v':
            Temp('v');
        break;
           case 'a':
            Temp('a');
        break;
           case 'n':
            Temp('n');
        break;
           case 'r':
            Temp('r');
        break;

    }
    switch (humRead){
        case 'v':
            Hum('v');
        break;
           case 'a':
            Hum('a');
        break;
           case 'n':
            Hum('n');
        break;
           case 'r':
            Hum('r');
        break;

    }
}
void PORTC_IRQHandler(){
    if(PORTC->ISFR&(1<<7)){
        tempRead=Temp();
        PORTC->ISFR|=(1<<7);
    }
}

void PORTB_IRQHandler(){
    if(PORTB->ISFR&(1<<8)){
        humRead=Hum();
        PORTB->ISFR|=(1<<8);
    }
}

}