// 功能：析构 UsbHostNotifierDeathRecipient 对象。
// 名称：~UsbHostNotifierDeathRecipient
// 地址：0x2acbc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient() */

void __thiscall
usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient
          (UsbHostNotifierDeathRecipient *this)

{
  ~UsbHostNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
