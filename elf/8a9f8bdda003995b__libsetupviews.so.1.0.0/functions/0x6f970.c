// 功能：SetupDisplay：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6f970
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplay::getItemStr() */

SetupDisplay * __thiscall SetupDisplay::getItemStr(SetupDisplay *this)

{
  QMetaObject::tr((char *)this,(char *)&QObject::staticMetaObject,0xaca0e);
  return this;
}
