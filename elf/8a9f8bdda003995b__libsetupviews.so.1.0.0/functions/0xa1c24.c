// 功能：析构 SmartPhoneListView 对象。
// 名称：~SmartPhoneListView
// 地址：0xa1c24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::~SmartPhoneListView() */

SmartPhoneListView * __thiscall SmartPhoneListView::~SmartPhoneListView(SmartPhoneListView *this)

{
  ~SmartPhoneListView(this);
  operator_delete(this,100);
  return this;
}
