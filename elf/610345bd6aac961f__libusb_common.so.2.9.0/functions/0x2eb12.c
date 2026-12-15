// 功能：析构 BnUsbHostNotifier 对象。
// 名称：~BnUsbHostNotifier
// 地址：0x2eb12
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BnUsbHostNotifier::~BnUsbHostNotifier() */

void __thiscall usb::BnUsbHostNotifier::~BnUsbHostNotifier(BnUsbHostNotifier *this)

{
  ~BnUsbHostNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
