// 功能：析构 UsbInterface 对象。
// 名称：~UsbInterface
// 地址：0x2cb2e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbInterface::~UsbInterface() */

void __thiscall usb::UsbInterface::~UsbInterface(UsbInterface *this)

{
  ~UsbInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
