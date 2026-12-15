// 功能：析构 SysLanguageSpanish 对象。
// 名称：~SysLanguageSpanish
// 地址：0x6e100
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageSpanish::~SysLanguageSpanish() */

SysLanguageSpanish * __thiscall SysLanguageSpanish::~SysLanguageSpanish(SysLanguageSpanish *this)

{
  *(undefined ***)this = &PTR__SysLanguageSpanish_001871b8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
