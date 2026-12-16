// 功能：SetupU0BCMode：读取 ItemStr。
// 名称：getItemStr
// 地址：0x745c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupU0BCMode::getItemStr() */

SetupU0BCMode * __thiscall SetupU0BCMode::getItemStr(SetupU0BCMode *this)

{
  QObject::tr((char *)this,"USB0 BC Mode",0);
  return this;
}
