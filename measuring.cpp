#include "measuring.h"


void mosfet_on (){
  digitalWrite(switch_pin, HIGH); //switch_pin in settling_time sta oba definirana v main.ino, z extern v measruing.h jih potegnem še sm notr
  delay(settling_time);
}

void mosfet_off(){
  digitalWrite(switch_pin, LOW);
}

