// 功能：析构 EasyConnectNoticeView 对象。
// 名称：~EasyConnectNoticeView
// 地址：0x1770cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectNoticeView::~EasyConnectNoticeView() */

EasyConnectNoticeView * __thiscall
EasyConnectNoticeView::~EasyConnectNoticeView(EasyConnectNoticeView *this)

{
  ~EasyConnectNoticeView(this);
  operator_delete(this,0x1c);
  return this;
}
