// 功能：SetupServoVersion：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7201c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVersion::getItemStr() */

SetupServoVersion * __thiscall SetupServoVersion::getItemStr(SetupServoVersion *this)

{
  QObject::tr((char *)this,"Servo Version",0);
  return this;
}
