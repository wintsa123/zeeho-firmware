// 功能：SetupGnUserUpdateUSB0：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e888
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateUSB0::getItemStr() */

SetupGnUserUpdateUSB0 * __thiscall SetupGnUserUpdateUSB0::getItemStr(SetupGnUserUpdateUSB0 *this)

{
  QObject::tr((char *)this,"USB0",0);
  return this;
}
