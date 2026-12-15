// 功能：SetupSysVersion：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e7a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysVersion::getItemStr() */

SetupSysVersion * __thiscall SetupSysVersion::getItemStr(SetupSysVersion *this)

{
  QObject::tr((char *)this,"System Version",0);
  return this;
}
