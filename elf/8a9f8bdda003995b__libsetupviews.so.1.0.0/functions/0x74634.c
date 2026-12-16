// 功能：SetupU1BCMode：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74634
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupU1BCMode::getItemStr() */

SetupU1BCMode * __thiscall SetupU1BCMode::getItemStr(SetupU1BCMode *this)

{
  QObject::tr((char *)this,"USB1 BC Mode",0);
  return this;
}
