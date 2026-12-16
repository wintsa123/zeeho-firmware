// 功能：析构 SysLanguageChcs 对象。
// 名称：~SysLanguageChcs
// 地址：0x6df60
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageChcs::~SysLanguageChcs() */

SysLanguageChcs * __thiscall SysLanguageChcs::~SysLanguageChcs(SysLanguageChcs *this)

{
  *(undefined ***)this = &PTR__SysLanguageChcs_00187118;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
