// 功能：析构 EasyConnectNoticeView 对象。
// 名称：~EasyConnectNoticeView
// 地址：0x501f4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectNoticeView::~EasyConnectNoticeView() */

EasyConnectNoticeView * __thiscall
EasyConnectNoticeView::~EasyConnectNoticeView(EasyConnectNoticeView *this)

{
  *(undefined ***)this = &PTR_metaObject_000cbc28;
  *(undefined ***)(this + 8) = &PTR__EasyConnectNoticeView_000cbcfc;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
