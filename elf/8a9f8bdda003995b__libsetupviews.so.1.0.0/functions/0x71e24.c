// 功能：SubtitleLanguageEn：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SubtitleLanguageEn::getItemStr() */

SubtitleLanguageEn * __thiscall SubtitleLanguageEn::getItemStr(SubtitleLanguageEn *this)

{
  QObject::tr((char *)this,"English",0);
  return this;
}
