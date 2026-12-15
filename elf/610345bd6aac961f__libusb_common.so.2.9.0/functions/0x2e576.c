// 功能：析构 IUsbHostNotifier 对象。
// 名称：~IUsbHostNotifier
// 地址：0x2e576
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbHostNotifier::~IUsbHostNotifier() */

IUsbHostNotifier * __thiscall usb::IUsbHostNotifier::~IUsbHostNotifier(IUsbHostNotifier *this)

{
  ~IUsbHostNotifier(this);
  operator_delete(this,0xc);
  return this;
}
