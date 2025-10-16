#include <dht.h>
dht DHT;
#define DHT11_PIN 8

void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
  DHT.read11(DHT11_PIN);

  //temperatura//
  Serial.print("Temperatura = ");
  Serial.print(DHT.temperature);
  Serial.println(" C");

  //HUMEDAD RELATIVA//
  Serial.print("humedad = ");
  Serial.print(DHT.humidity);
  Serial.println(" %");
  delay(2000);

  // put your main code here, to run repeatedly:

}
