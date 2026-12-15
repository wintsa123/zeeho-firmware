// 功能：析构 ecActivatedView 对象。
// 名称：~ecActivatedView
// 地址：0x179224
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecActivatedView::~ecActivatedView() */

ecActivatedView * __thiscall ecActivatedView::~ecActivatedView(ecActivatedView *this)

{
  ~ecActivatedView(this);
  operator_delete(this,0x1c);
  return this;
}
