#include "MKL25Z4.h"
#include "sensTe.h"
void init(){
        SIM->SCGC5|=SIM_SCGC5_PORTE_MASK;
        SIM->SCGC5|=SIM_SCGC5_PORTB_MASK;
        SIM->SCGC5|=SIM_SCGC5_PORTA_MASK;
        int i,j,h,t;
        int pinT[3]={1, 3, 5};
        int pinH[3]={2, 4, 6};
        int ledsT[4]={1, 2, 3, 4};
        int ledsH[4]={5, 6, 7, 8};
        for(i=0;i<=3;i++){
            PTE->PDDR&=~(1<<pinT[i]);
            PORTE->PCR[pinT[i]]|=(1<<8);
            PTE->PSOR&=~(1u<<(pinT[i]));
        }
        for(j=0;j<=3;j++){
            PTB->PDDR&=~(1<<pinH[j]);
            PORTB->PCR[pinH[j]]|=(1<<8);
            PTB->PSOR&=~(1u<<(pinT[j]));
        }
        for(t=0;t<4;t++){
            PTA->PDDR|=(1<<ledsT[h]);
            PORTA->PCR[ledsT[h]]|=(1<<8);
            PTA->PSOR&=~(1u<<(ledsT[h]));
        }
        for(h=0;h<4;h++){
            PTA->PDDR|=(1<<ledsH[h]);
            PORTA->PCR[ledsH[h]]|=(1<<8);
            PTA->PSOR&=~(1u<<(ledsH[h]));
        }
        
}

char Temp(){
   

int pin1=PTE->PDIR &(1<<1);//'1''0''0'
int pin2=PTE->PDIR &(1<<3);//'0''1''0'
int pin3=PTE->PDIR &(1<<5);//'0''0''1'
if(((pin1==0)&&(pin2==0)&&(pin3==0))||((pin1==0)&&(pin2==0)&&(pin3==1))){
    PTA->PTOR|=(1<<1);//LED VERDE
    return 'v';
}
if(((pin1==0)&&(pin2==1)&&(pin3==0))||((pin1==0)&&(pin2==1)&&(pin3==1))){
    PTA->PTOR|=(1<<1);//LED AMARILLO
    return 'a';
}
if(((pin1==1)&&(pin2==0)&&(pin3==0))||((pin1==1)&&(pin2==0)&&(pin3==1))){
    PTA->PTOR|=(1<<1);//LED NARANJA
    return 'n';
}
if(((pin1==1)&&(pin2==1)&&(pin3==0))||((pin1==1)&&(pin2==1)&&(pin3==1))){
    PTA->PTOR|=(1<<4);//LED ROJO
    return 'r';
}
}
char Hum(){
   
int pin4=PTB->PDIR &(1<<2);//'1''0''0'
int pin5=PTB->PDIR &(1<<4);//'0''1''0'
int pin6=PTB->PDIR &(1<<6);//'0''0''1'
if(((pin4==0)&&(pin5==0)&&(pin6==0))||((pin4==0)&&(pin5==0)&&(pin6==1))){
    PTA->PTOR|=(1<<5);//LED VERDE
    return 'v';
}
if(((pin4==0)&&(pin5==1)&&(pin6==0))||((pin4==0)&&(pin5==1)&&(pin6==1))){
    PTA->PTOR|=(1<<6);//LED AMARILLO
    return 'a';
}
if(((pin4==1)&&(pin5==0)&&(pin6==0))||((pin4==1)&&(pin5==0)&&(pin6==1))){
    PTA->PTOR|=(1<<7);//LED NARANJA
    return 'n';
}
if(((pin4==1)&&(pin5==1)&&(pin6==0))||((pin4==1)&&(pin5==1)&&(pin6==1))){
    PTA->PTOR|=(1<<8);//LED ROJO
    return 'r';
}
}



