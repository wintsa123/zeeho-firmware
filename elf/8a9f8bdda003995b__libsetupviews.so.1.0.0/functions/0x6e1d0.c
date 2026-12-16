// 功能：析构 SetupSysLanguage 对象。
// 名称：~SetupSysLanguage
// 地址：0x6e1d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysLanguage::~SetupSysLanguage() */

SetupSysLanguage * __thiscall SetupSysLanguage::~SetupSysLanguage(SetupSysLanguage *this)

{
  *(undefined ***)this = &PTR__SetupSysLanguage_001872a4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
