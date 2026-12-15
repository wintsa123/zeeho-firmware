// 功能：析构 SetupGnUserUpdateUSB1 对象。
// 名称：~SetupGnUserUpdateUSB1
// 地址：0x6e3a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateUSB1::~SetupGnUserUpdateUSB1() */

SetupGnUserUpdateUSB1 * __thiscall
SetupGnUserUpdateUSB1::~SetupGnUserUpdateUSB1(SetupGnUserUpdateUSB1 *this)

{
  *(undefined ***)this = &PTR__SetupGnUserUpdateUSB1_00187078;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
