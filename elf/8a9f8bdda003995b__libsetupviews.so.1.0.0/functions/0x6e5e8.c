// 功能：SysLanguageCh：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e5e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageCh::getItemStr() */

SysLanguageCh * __thiscall SysLanguageCh::getItemStr(SysLanguageCh *this)

{
  QObject::tr((char *)this,"Chinese_cn",0);
  return this;
}
