// 3 LED Project with Potentiometer
// Green: Low Voltage (< 3V)
// Yellow: Medium Voltage (3V - 4V)
// Red: High Voltage (> 4V)

int green_led = 9;
int red_led = 8;
int yellow_led = 7;
int pot_pin = A2; // Renamed for clarity

int read_val;   // Stores the raw 0-1023 value
float voltage;  // Changed to float to handle decimals (e.g., 3.5V)
int dt = 250;   // Delay time

void setup() {
  // CONFIGURATION
  // Note: command is pinMode (small p), and mode is OUTPUT (with a P)
  pinMode(green_led, OUTPUT);
  pinMode(red_led, OUTPUT);
  pinMode(yellow_led, OUTPUT);
  pinMode(pot_pin, INPUT); // Added the missing closing bracket ')'
  
  Serial.begin(9600);
}

void loop() {
  // 1. READ DATA
  read_val = analogRead(pot_pin);

  // 2. CONVERT TO VOLTAGE
  // We use 5.0 to ensure the math treats this as a decimal calculation
  voltage = (5.0 / 1023.0) * read_val; 

  // 3. PRINT FOR DEBUGGING
  Serial.print("Raw Value: ");
  Serial.print(read_val);
  Serial.print(" | Voltage: ");
  Serial.println(voltage);

  // 4. CONTROL LEDS
  
  // Scenario A: Voltage is less than 3V
  if (voltage < 3.0) {
    digitalWrite(green_led, HIGH);  // Turn Green ON
    digitalWrite(red_led, LOW);     // Turn Red OFF
    digitalWrite(yellow_led, LOW);  // Turn Yellow OFF
  }
  // Scenario B: Voltage is between 3V and 4V
  // Note: We use '&&' to represent AND. 
  else if (voltage >= 3.0 && voltage <= 4.0) {
    digitalWrite(green_led, LOW);
    digitalWrite(red_led, LOW);
    digitalWrite(yellow_led, HIGH); // Turn Yellow ON
  }
  // Scenario C: Voltage is greater than 4V
  else if (voltage > 4.0) {
    digitalWrite(green_led, LOW);
    digitalWrite(red_led, HIGH);    // Turn Red ON
    digitalWrite(yellow_led, LOW);
  }

  delay(dt);
}






/* this is draft code 
// Assigment
// 3 led project with potentiometer
/*
there  3 leds G,R,Y and each led will light different depending on the voltage
which will be controlled by a potentiometer.

*/



int green_led=9;
int red_led=8;
int yellow_led=7;
int port_pin=A2;
int read_val;
int v2;
int dt=250;

void setup() {
  // put your setup code here, to run once:
PinMode(green_led,OUTUT);
PinMode(red_ledOUTUT);
PinMode(yellow_led,OUTUT);
PinMode(port_pin,INPUT;
Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
read_val=analogRead(port_pin);
v2=(5.0/1023)*read_val; // the value read at the potentiometer multiply by the 5v of the Arduino uno
Serial.print(" v2 is ");
Serial.println(v2);




if(v2<3){
digitalWrite(green_led,HIGH);
digitalWrite(red_led,LOW);
digitalWrite(yellow_led,LOW);

}

if(v2>4){
digitalWrite(green_led,LOW;
digitalWrite(red_led,HIGH);
digitalWrite(yellow_led,LOW);

}


if(v2<3){
digitalWrite(green_led,HIGH);
digitalWrite(red_led,LOW);
digitalWrite(yellow_led,LOW);

}

if(3<V2<4){
digitalWrite(green_led,LOW;
digitalWrite(red_led,LOW);
digitalWrite(yellow_led,LOW);

}

delay(dt);

}
*/