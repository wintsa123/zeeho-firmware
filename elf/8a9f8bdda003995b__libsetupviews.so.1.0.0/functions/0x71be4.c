// 功能：析构 SetupDiParental 对象。
// 名称：~SetupDiParental
// 地址：0x71be4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiParental::~SetupDiParental() */

SetupDiParental * __thiscall SetupDiParental::~SetupDiParental(SetupDiParental *this)

{
  *(undefined ***)this = &PTR__SetupDiParental_0018782c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
