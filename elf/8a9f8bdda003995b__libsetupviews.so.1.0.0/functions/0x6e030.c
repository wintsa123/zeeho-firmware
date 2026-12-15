// 功能：析构 SysLanguageItalian 对象。
// 名称：~SysLanguageItalian
// 地址：0x6e030
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageItalian::~SysLanguageItalian() */

SysLanguageItalian * __thiscall SysLanguageItalian::~SysLanguageItalian(SysLanguageItalian *this)

{
  *(undefined ***)this = &PTR__SysLanguageItalian_00187168;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
