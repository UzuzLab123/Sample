#include <board.h>

void setup() {
}

void loop() {
    while (1) {
        digitalWrite(PIN_LED1, HIGH);
        delay(3000);	// 修正
        digitalWrite(PIN_LED1, LOW);
        delay(3000);	// 修正
    }
}
