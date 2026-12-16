// 功能：析构 BnUsbDeviceNotifier 对象。
// 名称：~BnUsbDeviceNotifier
// 地址：0x2fd16
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier() */

BnUsbDeviceNotifier * __thiscall
usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier(BnUsbDeviceNotifier *this)

{
  ~BnUsbDeviceNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
