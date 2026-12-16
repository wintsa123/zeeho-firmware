// 功能：析构 MenuLanguageEn 对象。
// 名称：~MenuLanguageEn
// 地址：0x71b14
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* MenuLanguageEn::~MenuLanguageEn() */

MenuLanguageEn * __thiscall MenuLanguageEn::~MenuLanguageEn(MenuLanguageEn *this)

{
  *(undefined ***)this = &PTR__MenuLanguageEn_00187714;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
