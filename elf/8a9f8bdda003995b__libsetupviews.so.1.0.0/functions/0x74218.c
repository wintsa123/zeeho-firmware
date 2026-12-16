// 功能：析构 SetupBCMode4 对象。
// 名称：~SetupBCMode4
// 地址：0x74218
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode4::~SetupBCMode4() */

SetupBCMode4 * __thiscall SetupBCMode4::~SetupBCMode4(SetupBCMode4 *this)

{
  *(undefined ***)this = &PTR__SetupBCMode4_00187c20;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
