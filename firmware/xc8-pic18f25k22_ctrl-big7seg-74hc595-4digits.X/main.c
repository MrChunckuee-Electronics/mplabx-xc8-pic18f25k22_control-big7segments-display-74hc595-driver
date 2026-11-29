/*******************************************************************************
 *
 *      IO: Control display 7 segmentos anodo comun con 74HC595 - Cuatro digitos
 *
 *******************************************************************************
 * FileName:        main.c
 * Processor:       PIC18F25K22
 * Complier:        XC8 v2.36
 * Author:          MrChunckuee_Electronics
 * Blog:            http://mrchunckuee.blogspot.com/
 * Email:           mrchunckuee.electronics@gmail.com
 * Description: 
 *
 *******************************************************************************
 * Rev.         Date            Comment
 *   v1.0.0     24/06/2023      - Creacion y prueba de funcionamiento 
 ******************************************************************************/

#include "device_config.h" //Config fuses
#include "main.h"

void main(void) {
    SYSTEM_Initialize();
    DISPLAY_Reset();
    __delay_ms(1000);
    SPONSOR_Welcome();
    while(1){
        SYSTEM_Process(); //Show digits
    }
}
