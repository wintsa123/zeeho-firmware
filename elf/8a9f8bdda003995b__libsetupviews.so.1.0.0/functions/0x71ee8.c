// 功能：MenuLanguageCh：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71ee8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* MenuLanguageCh::getItemStr() */

MenuLanguageCh * __thiscall MenuLanguageCh::getItemStr(MenuLanguageCh *this)

{
  QObject::tr((char *)this,"Chinese",0);
  return this;
}
