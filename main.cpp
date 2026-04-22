#include "mbed.h"

// Define the three LEDs [cite: 106]
DigitalOut led1(LED1);
DigitalOut led2(LED2);
DigitalOut led3(LED3);

int main() {
    // --- PHASE 1: Blink 5 times ---
    // We use a 'for' loop to count from 0 to 4 (which is 5 times) 
    for (int i = 0; i < 5; i++) {
        // Turn all LEDs ON
        led1 = 1;
        led2 = 1;
        led3 = 1;
        ThisThread::sleep_for(200ms); // Stay on for 200ms 

        // Turn all LEDs OFF
        led1 = 0;
        led2 = 0;
        led3 = 0;
        ThisThread::sleep_for(200ms); // Stay off for 200ms 
    }

    // --- PHASE 2: Final State ---
    // After the loop above finishes, we set the LEDs to their final state 
    led1 = 1; // LED1 stays on continuously 
    led2 = 0; // LED2 remains off 
    led3 = 0; // LED3 remains off 

    // We use an empty while(true) loop to "freeze" the program here
    while (true) {
        // Nothing happens here, so the LEDs stay in the state we just set
    }
}