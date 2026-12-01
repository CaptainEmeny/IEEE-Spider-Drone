
#include <Adafruit_TinyUSB.h>

#include <Servo.h>

Servo myESC;
const int escPin = 17; // Use any available digital GPIO pin

void setup() {
  Serial.begin(115200);
  
  // Attach the ESC with the required 1000us (min) and 2000us (max) timing
  myESC.attach(escPin, 1000, 2000); 

  // --- SAFETY ARMING SEQUENCE ---
  Serial.println("Sending 0% throttle to arm the ESC...");
  myESC.writeMicroseconds(1000); // 1000 microseconds = zero throttle
  
  // Give the ESC 5 seconds to recognize the steady signal, count cells, and arm
  delay(5000); 
  Serial.println("ESC should be armed and silent now.");
}

void loop() {
  // Drive the motor slightly above the deadband to test spin
  Serial.println("Spinning motor at low speed...");
  myESC.writeMicroseconds(1180); 
  delay(3000);

  Serial.println("Spinning motor at low speed...");
  myESC.writeMicroseconds(2000); 
  delay(3000);


  Serial.println("Stopping motor...");
  myESC.writeMicroseconds(1000); 
  delay(4000);
}
