// 功能：析构 EasyConnectView 对象。
// 名称：~EasyConnectView
// 地址：0x177974
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::~EasyConnectView() */

EasyConnectView * __thiscall EasyConnectView::~EasyConnectView(EasyConnectView *this)

{
  ~EasyConnectView(this);
  operator_delete(this,0x24);
  return this;
}
