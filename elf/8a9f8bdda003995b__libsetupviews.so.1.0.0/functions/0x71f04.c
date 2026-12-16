// 功能：SetupDiscPassword：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71f04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiscPassword::getItemStr() */

SetupDiscPassword * __thiscall SetupDiscPassword::getItemStr(SetupDiscPassword *this)

{
  QObject::tr((char *)this,"DVD Password",0);
  return this;
}
