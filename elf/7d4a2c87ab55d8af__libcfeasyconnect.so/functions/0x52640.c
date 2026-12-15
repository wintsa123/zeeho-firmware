// 功能：析构 ecQRCodeUrlView 对象。
// 名称：~ecQRCodeUrlView
// 地址：0x52640
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::~ecQRCodeUrlView() */

ecQRCodeUrlView * __thiscall ecQRCodeUrlView::~ecQRCodeUrlView(ecQRCodeUrlView *this)

{
  ~ecQRCodeUrlView(this);
  operator_delete(this);
  return this;
}
