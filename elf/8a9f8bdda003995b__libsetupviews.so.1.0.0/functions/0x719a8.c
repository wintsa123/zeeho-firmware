// 功能：析构 SetupSubtitleLanguage 对象。
// 名称：~SetupSubtitleLanguage
// 地址：0x719a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSubtitleLanguage::~SetupSubtitleLanguage() */

SetupSubtitleLanguage * __thiscall
SetupSubtitleLanguage::~SetupSubtitleLanguage(SetupSubtitleLanguage *this)

{
  *(undefined ***)this = &PTR__SetupSubtitleLanguage_001877dc;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
