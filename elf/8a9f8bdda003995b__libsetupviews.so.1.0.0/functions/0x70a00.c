// 功能：SetupAEQ：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70a00
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAEQ::getItemStr() */

SetupAEQ * __thiscall SetupAEQ::getItemStr(SetupAEQ *this)

{
  QObject::tr((char *)this,"EQ",0);
  return this;
}
