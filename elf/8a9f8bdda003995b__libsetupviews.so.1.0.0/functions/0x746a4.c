// 功能：SetupTestMode：读取 ItemStr。
// 名称：getItemStr
// 地址：0x746a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTestMode::getItemStr() */

SetupTestMode * __thiscall SetupTestMode::getItemStr(SetupTestMode *this)

{
  QObject::tr((char *)this,"TEST Mode",0);
  return this;
}
