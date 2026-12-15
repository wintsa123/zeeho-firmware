// 功能：析构 SetupBCMode2 对象。
// 名称：~SetupBCMode2
// 地址：0x7417c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode2::~SetupBCMode2() */

SetupBCMode2 * __thiscall SetupBCMode2::~SetupBCMode2(SetupBCMode2 *this)

{
  *(undefined ***)this = &PTR__SetupBCMode2_00187c48;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
