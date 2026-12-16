// 功能：析构 SetupEqView 对象。
// 名称：~SetupEqView
// 地址：0x783c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::~SetupEqView() */

SetupEqView * __thiscall SetupEqView::~SetupEqView(SetupEqView *this)

{
  ~SetupEqView(this);
  operator_delete(this,100);
  return this;
}
