// 功能：析构 ecStartupView 对象。
// 名称：~ecStartupView
// 地址：0x178fc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecStartupView::~ecStartupView() */

ecStartupView * __thiscall ecStartupView::~ecStartupView(ecStartupView *this)

{
  ~ecStartupView(this);
  operator_delete(this,0x1c);
  return this;
}
