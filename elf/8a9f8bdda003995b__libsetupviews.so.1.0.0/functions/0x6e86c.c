// 功能：SetupGnUserUpdateUSB1：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e86c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateUSB1::getItemStr() */

SetupGnUserUpdateUSB1 * __thiscall SetupGnUserUpdateUSB1::getItemStr(SetupGnUserUpdateUSB1 *this)

{
  QObject::tr((char *)this,"USB1",0);
  return this;
}
