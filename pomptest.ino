#define MOTOR_A 3  //正転
#define MOTOR_B 5 //逆転
#define LED 13      //LED

// 初期化
void setup(){
  pinMode(MOTOR_A, OUTPUT);   //正転pwm
  pinMode(MOTOR_B, OUTPUT);   //逆転pwm
  pinMode(LED, OUTPUT);       //LED
}
 
// メインループ
void loop() {

  //正転
  analogWrite(MOTOR_A, 254);
  digitalWrite(LED, HIGH);
  delay(1000);


}