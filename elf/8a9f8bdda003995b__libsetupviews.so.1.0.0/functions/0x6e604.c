// 功能：SysLanguageChcs：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e604
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageChcs::getItemStr() */

SysLanguageChcs * __thiscall SysLanguageChcs::getItemStr(SysLanguageChcs *this)

{
  QObject::tr((char *)this,"Chinese_cs",0);
  return this;
}
