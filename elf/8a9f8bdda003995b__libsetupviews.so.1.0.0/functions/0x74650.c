// 功能：SetupBCMode4：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74650
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode4::getItemStr() */

SetupBCMode4 * __thiscall SetupBCMode4::getItemStr(SetupBCMode4 *this)

{
  QObject::tr((char *)this,"USB 1 CDP MODE",0);
  return this;
}
