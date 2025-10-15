int leds[] = {2, 3, 4, 5};  //the pins

void setup() {
  Serial.begin(9600);  //starts the seral port for coms and data 
  for (int i = 0; i < 4; i++) {  //loop for LED
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {
  if (Serial.available() > 0) {
    char cmd = Serial.read(); //this tells which LED to turn on

    // Turn all LEDs off
    for (int i = 0; i < 4; i++) digitalWrite(leds[i], LOW); //loops for the LED so its off

    // Turn on one LED depending on the letter sent
    if (cmd == '1') digitalWrite(leds[0], HIGH); // pin 2
    else if (cmd == '2') digitalWrite(leds[1], HIGH); // pin 3
    else if (cmd == '3') digitalWrite(leds[2], HIGH); // pin 4
    else if (cmd == '4') digitalWrite(leds[3], HIGH); // pin 5
  }
}