// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x41eaa5bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  ~BaseView(this);
  operator_delete(this,0x20);
  return this;
}
