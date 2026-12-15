// 功能：析构 ecDeclarationView 对象。
// 名称：~ecDeclarationView
// 地址：0x17908c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDeclarationView::~ecDeclarationView() */

ecDeclarationView * __thiscall ecDeclarationView::~ecDeclarationView(ecDeclarationView *this)

{
  ~ecDeclarationView(this);
  operator_delete(this,0x1c);
  return this;
}
