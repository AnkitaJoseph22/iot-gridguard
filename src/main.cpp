
#include <Arduino.h>
#include <PZEM004Tv30.h>

HardwareSerial pzemSerial(2);

PZEM004Tv30 pzem(pzemSerial, 16, 17);

void setup() {
    Serial.begin(115200);
    Serial.println("GridGuard PZEM Test");
}

void loop() {
    float voltage = pzem.voltage();
    float current = pzem.current();
    float power = pzem.power();

    Serial.printf("Voltage: %.2f V\n", voltage);
    Serial.printf("Current: %.3f A\n", current);
    Serial.printf("Power: %.2f W\n", power);

    delay(2000);
}
