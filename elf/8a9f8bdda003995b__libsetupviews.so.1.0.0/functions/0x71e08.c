// 功能：SetupSubtitleLanguage：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71e08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSubtitleLanguage::getItemStr() */

SetupSubtitleLanguage * __thiscall SetupSubtitleLanguage::getItemStr(SetupSubtitleLanguage *this)

{
  QObject::tr((char *)this,"Subtitle Language",0);
  return this;
}
