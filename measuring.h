#ifndef MEASURING_H
#define MEASURING_H

#include <Arduino.h>

extern uint8_t switch_pin;
extern int settling_time; //čas, ki se uporablja za delay med prižigom mosfeta in dejanskim merjenjem, zato da se induktanca zvitka pomiri če je le mogoče. 

void mosfet_on();
void mosfet_off();

#endif