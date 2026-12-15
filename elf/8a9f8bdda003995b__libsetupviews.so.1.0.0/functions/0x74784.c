// 功能：SetupServo：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74784
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServo::getItemStr() */

SetupServo * __thiscall SetupServo::getItemStr(SetupServo *this)

{
  QObject::tr((char *)this,"Servo",0);
  return this;
}
