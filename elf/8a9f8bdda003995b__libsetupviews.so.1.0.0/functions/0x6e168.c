// 功能：析构 SysLanguageGerman 对象。
// 名称：~SysLanguageGerman
// 地址：0x6e168
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageGerman::~SysLanguageGerman() */

SysLanguageGerman * __thiscall SysLanguageGerman::~SysLanguageGerman(SysLanguageGerman *this)

{
  *(undefined ***)this = &PTR__SysLanguageGerman_001871e0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
