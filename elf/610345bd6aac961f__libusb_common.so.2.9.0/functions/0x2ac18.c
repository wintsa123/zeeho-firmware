// 功能：析构 UsbManagerNotifierDeathRecipient 对象。
// 名称：~UsbManagerNotifierDeathRecipient
// 地址：0x2ac18
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient() */

void __thiscall
usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient
          (UsbManagerNotifierDeathRecipient *this)

{
  ~UsbManagerNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
