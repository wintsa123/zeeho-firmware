// 功能：析构 ReverseView 对象。
// 名称：~ReverseView
// 地址：0x41e9c6d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ReverseView::~ReverseView() */

ReverseView * __thiscall ReverseView::~ReverseView(ReverseView *this)

{
  ~ReverseView(this);
  operator_delete(this,0x18);
  return this;
}
