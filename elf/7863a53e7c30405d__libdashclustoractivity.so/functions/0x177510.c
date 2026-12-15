// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x177510
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  ~BaseView(this);
  operator_delete(this,0x20);
  return this;
}
