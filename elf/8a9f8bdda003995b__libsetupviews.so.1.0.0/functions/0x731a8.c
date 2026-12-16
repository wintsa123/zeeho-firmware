// 功能：SetupDrReverseChannel：读取 ItemStr。
// 名称：getItemStr
// 地址：0x731a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrReverseChannel::getItemStr() */

SetupDrReverseChannel * __thiscall SetupDrReverseChannel::getItemStr(SetupDrReverseChannel *this)

{
  QObject::tr((char *)this,"Reverse Channel",0);
  return this;
}
