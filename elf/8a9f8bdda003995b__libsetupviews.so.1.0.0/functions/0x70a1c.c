// 功能：SetupDelay：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70a1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDelay::getItemStr() */

SetupDelay * __thiscall SetupDelay::getItemStr(SetupDelay *this)

{
  QObject::tr((char *)this,"Delay",0);
  return this;
}
