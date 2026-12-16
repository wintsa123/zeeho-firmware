// 功能：析构 SetListView 对象。
// 名称：~SetListView
// 地址：0x181320
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetListView::~SetListView() */

SetListView * __thiscall SetListView::~SetListView(SetListView *this)

{
  ~SetListView(this);
  operator_delete(this,0x20);
  return this;
}
