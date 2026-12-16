// 功能：析构 ecConnectingView 对象。
// 名称：~ecConnectingView
// 地址：0x1793c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::~ecConnectingView() */

ecConnectingView * __thiscall ecConnectingView::~ecConnectingView(ecConnectingView *this)

{
  ~ecConnectingView(this);
  operator_delete(this,0x38);
  return this;
}
