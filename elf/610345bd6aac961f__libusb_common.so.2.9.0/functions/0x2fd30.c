// 功能：析构 BnUsbDeviceNotifier 对象。
// 名称：~BnUsbDeviceNotifier
// 地址：0x2fd30
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier() */

void __thiscall usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier(BnUsbDeviceNotifier *this)

{
  ~BnUsbDeviceNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
