// 功能：SetupBCMode5：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7466c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode5::getItemStr() */

SetupBCMode5 * __thiscall SetupBCMode5::getItemStr(SetupBCMode5 *this)

{
  QObject::tr((char *)this,"USB 1 DCP MODE",0);
  return this;
}
