// 功能：析构 ecDownloadNotifyView 对象。
// 名称：~ecDownloadNotifyView
// 地址：0x51f14
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::~ecDownloadNotifyView() */

ecDownloadNotifyView * __thiscall
ecDownloadNotifyView::~ecDownloadNotifyView(ecDownloadNotifyView *this)

{
  ~ecDownloadNotifyView(this);
  operator_delete(this);
  return this;
}
