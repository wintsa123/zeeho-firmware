// 功能：析构 ecFailedView 对象。
// 名称：~ecFailedView
// 地址：0x51fe0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecFailedView::~ecFailedView() */

ecFailedView * __thiscall ecFailedView::~ecFailedView(ecFailedView *this)

{
  ~ecFailedView(this);
  operator_delete(this);
  return this;
}
