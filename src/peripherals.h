/*
 Name: Or Levy, Daniel Rabinovitsch
 Date: 14/10/26
 File: peripherals.h
 */

#ifndef PERIPHERALS_H
#define PERIPHERALS_H

sfr16 ADCDATA = 0xD9;
sfr16 DAC0DATA = 0xF9;
sfr16 DAC1DATA = 0xFB;

extern bit ADCflag;
extern unsigned int newsample;

void T2_Init(void);
void ADC_Init(void);
void DAC_Init(void);
void GlobalINT(void);

#endif
