// 功能：析构 EasyConnectWidget 对象。
// 名称：~EasyConnectWidget
// 地址：0x50c68
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::~EasyConnectWidget() */

EasyConnectWidget * __thiscall EasyConnectWidget::~EasyConnectWidget(EasyConnectWidget *this)

{
  ~EasyConnectWidget(this);
  operator_delete(this);
  return this;
}
