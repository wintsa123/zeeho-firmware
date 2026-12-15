// 功能：析构 UsbDeviceNotifierWapper 对象。
// 名称：~UsbDeviceNotifierWapper
// 地址：0x30426
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper() */

void __thiscall
usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this)

{
  ~UsbDeviceNotifierWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
