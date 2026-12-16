// 功能：析构 SetupBtView 对象。
// 名称：~SetupBtView
// 地址：0x7fd94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::~SetupBtView() */

SetupBtView * __thiscall SetupBtView::~SetupBtView(SetupBtView *this)

{
  ~SetupBtView(this);
  operator_delete(this,0x3c);
  return this;
}
