// 功能：SetupTIDMode：读取 ItemStr。
// 名称：getItemStr
// 地址：0x746dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTIDMode::getItemStr() */

SetupTIDMode * __thiscall SetupTIDMode::getItemStr(SetupTIDMode *this)

{
  QObject::tr((char *)this,"USB-IF Mode",0);
  return this;
}
