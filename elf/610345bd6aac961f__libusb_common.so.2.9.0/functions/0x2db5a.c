// 功能：析构 BpUsbManagerNotifier 对象。
// 名称：~BpUsbManagerNotifier
// 地址：0x2db5a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManagerNotifier::~BpUsbManagerNotifier() */

BpUsbManagerNotifier * __thiscall
usb::BpUsbManagerNotifier::~BpUsbManagerNotifier(BpUsbManagerNotifier *this)

{
  ~BpUsbManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
