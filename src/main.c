#define SIM_SCGC5 (*((volatile unsigned int*)0x40048038))
#define GPIOB_PDDR (*((volatile unsigned int*)0x4000F054))
#define PORTB_PCR19 (*((volatile unsigned int*)0x4004A04C))
#define GPIOB_PTOR (*((volatile unsigned int*)0x400FF04C))

void delayMs (int n) {
    volatile int i, j;

    for (i = 0; i < n; i++)
    for (j = 0; j < 7000; j++) {}
}

int main (void){
    SIM_SCGC5 |= (1<<10);
    PORTB_PCR19 |= (1<<8);
    GPIOB_PDDR |= (1<<19);

    while (1)
    {
        GPIOB_PTOR |= (1<<19);
        delayMs(1000);
    }
    
}