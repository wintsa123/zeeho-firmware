// 功能：SysLanguageRussian：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e6c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageRussian::getItemStr() */

SysLanguageRussian * __thiscall SysLanguageRussian::getItemStr(SysLanguageRussian *this)

{
  QObject::tr((char *)this,"Russian",0);
  return this;
}
