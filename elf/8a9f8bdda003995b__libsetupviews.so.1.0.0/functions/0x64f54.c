// 功能：析构 SetupChangeItem 对象。
// 名称：~SetupChangeItem
// 地址：0x64f54
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupChangeItem::~SetupChangeItem() */

SetupChangeItem * __thiscall SetupChangeItem::~SetupChangeItem(SetupChangeItem *this)

{
  *(undefined ***)this = &PTR__SetupChangeItem_00186ec4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
