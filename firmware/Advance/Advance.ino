#include <IRremote.h>       // ライブラリのインクルード
const int ReceiverPin = 5;  // 赤外線受信モジュール接続ピンをD2に

IRrecv irrecv(ReceiverPin);  // IR受信オブジェクトの生成(使用ピンを指定)
decode_results results;      // 受信情報の格納先(メーカー名/受信したデータ&ビット数など)
#include <Servo.h>
Servo RfootS;
Servo LfootS;
Servo RlegS;
Servo LlegS;


const int BUZZER_PIN = 6;
enum servoKind {
  RF,
  LF,
  RL,
  LL
};
enum kind {
  MD,
  MDMD,
  MiD,
  MiDi1,
  MiDi2
};

void setup() {
  Serial.begin(115200);  // シリアルポートを初期化
  irrecv.enableIRIn();   // 赤外線(IR)受信モジュールを有効に
  RfootS.attach(8, 500, 2500);
  LfootS.attach(9, 500, 2500);
  RlegS.attach(10, 500, 2500);
  LlegS.attach(11, 500, 2500);
  //pinMode(BUZZER_PIN, OUTPUT);
  home();
  delay(1000);

  wave();
}

void loop() {

  if (irrecv.decode(&results)) {  // 赤外線受信モジュールからデータを受信したかの確認

    if (results.value == 0x81DB40BF) {  // "2"が押された時
      Serial.println("2キーON");
      goWalk();
    } else if (results.value == 0x81DB10EF) {  // "8"が押された時
      Serial.println("8キーON");
      backWalk();
    } else if (results.value == 0x81DB20DF) {  // "4"が押された時
      Serial.println("4キーON");
      turnLeft();
    } else if (results.value == 0x81DB609F) {  // "6"が押された時
      Serial.println("6キーON");
      turnRight();
    } else if (results.value == 0x81DBA05f) {  // "5"が押された時
      Serial.println("5キーON");
      home();
    } else if (results.value == 0x81DBCE31) {
      Serial.print("11キーON");
      sad();
    } else if (results.value == 0x81DBD926) {
      Serial.println("放送キーON");
    } else if (results.value == 0x81DB4DB2) {
      Serial.println("字幕キーON");
    } else if (results.value == 0x81DB28D7) {
      Serial.println("+キーON");
      jump();
    } else if (results.value == 0x81DBA857) {
      Serial.println("-キーON");
    } else if (results.value == 0x81DB48B7) {
      Serial.println("^キーON");
    } else if (results.value == 0x81DBC837) {
      Serial.println("vキーON");
    } else if (results.value == 0x81DB8976) {
      Serial.println("音声キーON");
    } else if (results.value == 0x81DBF00F) {
      Serial.println("入力キーON");
      wave();
    } else if (results.value == 0x81DB30CF) {
      Serial.println("電源キーON");
      escape();
      home();
    } else Serial.println("未割り当てのキー");  // 未割り当てのキーが押された時
    Serial.print("IRコード: ");
    Serial.print(results.value, HEX);  // 16進数で受信値を出力
    Serial.print(",  ビット: ");
    Serial.println(results.bits);  // ビット数(受信値長)を出力
    Serial.println("");
    irrecv.resume();
  }
  delay(50);
}

void servoOut(int kind, int number) {
  if (kind == RF) {
    RfootS.write(number);
  } else if (kind == LF) {
    LfootS.write(number);
  } else if (kind == RL) {
    RlegS.write(number);
  } else if (kind == LL) {
    LlegS.write(number);
  }
}
void goWalk() {
  servoOut(RF, 140);
  servoOut(LF, 110);
  delay(500);
  servoOut(RL, 70);
  servoOut(LL, 70);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(1000);
  //---------------------//
  servoOut(RF, 80);
  servoOut(LF, 50);
  delay(500);
  servoOut(RL, 110);
  servoOut(LL, 110);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(1000);
  home();
}

void backWalk() {
  servoOut(RF, 140);
  servoOut(LF, 110);
  delay(500);
  servoOut(RL, 110);
  servoOut(LL, 110);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(1000);
  //---------------------//
  servoOut(RF, 80);
  servoOut(LF, 50);
  delay(500);
  servoOut(RL, 70);
  servoOut(LL, 70);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(1000);
  home();
}

void turnRight() {
  servoOut(RF, 130);
  servoOut(LF, 110);
  delay(500);
  servoOut(RL, 85);
  servoOut(LL, 110);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(500);
  //---------------------//
  servoOut(RF, 80);
  servoOut(LF, 50);
  delay(500);
  servoOut(RL, 90);
  servoOut(LL, 90);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(500);
}

void turnLeft() {
  servoOut(RF, 80);
  servoOut(LF, 50);
  delay(500);
  servoOut(RL, 85);
  servoOut(LL, 110);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(500);
  //---------------------//
  servoOut(RF, 140);
  servoOut(LF, 100);
  delay(500);
  servoOut(RL, 90);
  servoOut(LL, 90);
  delay(500);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(500);
}

void sad() {
  //sing(MiDi1);
  servoOut(RF, 130);
  servoOut(LF, 50);
  delay(1000);
  servoOut(RF, 112);
  servoOut(LF, 68);
  //sing(MiDi2);
  delay(250);
  servoOut(RF, 90);
  servoOut(LF, 90);
  delay(500);
}

void escape() {
  servoOut(LF, 0);
  delay(500);
  servoOut(LF, 45);
  delay(500);
}

void wave() {
  servoOut(RF, 120);
  delay(250);
  servoOut(LF, 60);
  delay(250);
  servoOut(RF, 90);
  delay(250);
  servoOut(LF, 90);
  delay(250);
}

void home() {
  servoOut(RF, 90);
  servoOut(LF, 90);
  servoOut(RL, 90);
  servoOut(LL, 90);
}

void jump() {
  servoOut(RF, 45);
  servoOut(LF, 135);
  delay(1000);
  servoOut(RF, 125);
  servoOut(LF, 55);
  delay(1000);

}


/*　使用しない
void sing(int emotion) {
  if (emotion == MD) {
    tone(BUZZER_PIN, 330, 250);
    tone(BUZZER_PIN, 311, 250);
    delay(250);
    tone(BUZZER_PIN, 262, 200);
    tone(BUZZER_PIN, 494, 200);
    delay(200);
  } else if (emotion == MDMD) {
    tone(BUZZER_PIN, 330, 250);
    tone(BUZZER_PIN, 311, 250);
    delay(250);
    tone(BUZZER_PIN, 262, 200);
    tone(BUZZER_PIN, 494, 200);
    delay(200);
    tone(BUZZER_PIN, 330, 250);
    tone(BUZZER_PIN, 311, 250);
    delay(250);
    tone(BUZZER_PIN, 262, 200);
    tone(BUZZER_PIN, 494, 200);
    delay(200);
  } else if (emotion == MiD) {
    tone(BUZZER_PIN, 330, 400);
    tone(BUZZER_PIN, 311, 400);
    delay(400);
    tone(BUZZER_PIN, 262, 200);
    tone(BUZZER_PIN, 494, 200);
    delay(200);
  } else if (emotion == MiDi1) {
    tone(BUZZER_PIN, 165, 1000);
    tone(BUZZER_PIN, 159, 1000);
  } else if (emotion == MiDi2) {
    tone(BUZZER_PIN, 139, 400);
    tone(BUZZER_PIN, 247, 400);
  }
}*/
