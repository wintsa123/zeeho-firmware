// 功能：析构 SetupNormalMode 对象。
// 名称：~SetupNormalMode
// 地址：0x742e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNormalMode::~SetupNormalMode() */

SetupNormalMode * __thiscall SetupNormalMode::~SetupNormalMode(SetupNormalMode *this)

{
  *(undefined ***)this = &PTR__SetupNormalMode_00187bd0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
