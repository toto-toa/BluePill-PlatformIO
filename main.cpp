// tentative de clignoter la LED sur PC13 de la carte BluePill
// après 4 tentatives de fichier.HEX venant de l'IA (tjrs avec checksum error...)

// ATTENTION: si on met la prise USB, la BluePill est alimentée !
// il faut donc DEBRANCHER le câble du 3.3 V du ST_Link !!!
// *********************************************************


#include <Arduino.h>

// **************************************************
//  mais pas question de faire fonctionner cet USB !
//  *************************************************

// Sur la Blue Pill, la LED intégrée est câblée sur la broche PC13
#define LED_PIN PC13

void setup() {
  // 1. Désactive temporairement le pull-up USB sur PA12 (force le PC à voir une déconnexion)
  	//USB: D+ = PA12, D- = PA11		!!! not working ?
  pinMode(PA12, OUTPUT);
  digitalWrite(PA12, LOW);
  delay(50);

  // 2. Libère PA12 pour que le contrôleur USB reprenne la main
  pinMode(PA12, INPUT);

  // 3. Initialise le port Série USB (CDC)
  Serial.begin(115200);
  while (!Serial && millis() < 3000); // Attend max 3s que le moniteur série s'ouvre

  // ********* mais l'USB ne FONCTIONNe PAS *************

  // je teste les ports série via un adaptateur FTDI 3 Volts
  Serial1.begin(115200);
  //Serial1: Tx = PA9,	Rx = PA10   --> pr un FTDI 3 volts
  Serial2.begin(115200);
	//Serial2: Tx = PA2,	Rx = PA3
  Serial3.begin(115200);
	//Serial3: Tx = PB10,	Rx = PB11

   delay(100);
    Serial.println("\n\nTest de l'USB ----, Serial 1, 2 et 3 !\n");
    Serial1.println("\n\nTest de l'USB ----, Serial 1, 2 et 3 !\n");
    Serial2.println("\n\nTest de l'USB ----, Serial 1, 2 et 3 !\n");
    Serial3.println("\n\nTest de l'USB ----, Serial 1, 2 et 3 !\n");
    delay(100);

   pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, LOW);  // Allume la LED (logique inversée sur Blue Pill)
  Serial.println("LED ALLUMEE sur l'USB ----");
  Serial1.println("**** LED ALLUMEE sur le FTDI # 1, PA9");
  Serial2.println("**** LED ALLUMEE sur le FTDI # 2, PA2");
  Serial3.println("**** LED ALLUMEE sur le FTDI # 3, PB10");
  delay(100);
  digitalWrite(LED_PIN, HIGH); // Éteint la LED
  delay(300);
  digitalWrite(LED_PIN, LOW);
  delay(100);
  digitalWrite(LED_PIN, HIGH); // Éteint la LED
  Serial.println("---- LED ETEINTE ----\n");
  Serial1.println("---- LED ETEINTE ----\n");
  Serial2.println("---- LED ETEINTE ----\n");
  Serial3.println("---- LED ETEINTE ----\n");
  delay(500); 
}

