// 功能：析构 EasyConnectView 对象。
// 名称：~EasyConnectView
// 地址：0x50a5c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectView::~EasyConnectView() */

EasyConnectView * __thiscall EasyConnectView::~EasyConnectView(EasyConnectView *this)

{
  ~EasyConnectView(this);
  operator_delete(this);
  return this;
}
