// 功能：析构 UsbHostNotifierWapper 对象。
// 名称：~UsbHostNotifierWapper
// 地址：0x2f1e8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbHostNotifierWapper::~UsbHostNotifierWapper() */

void __thiscall usb::UsbHostNotifierWapper::~UsbHostNotifierWapper(UsbHostNotifierWapper *this)

{
  ~UsbHostNotifierWapper(this + *(int *)(*(int *)this + -0xc));
  return;
}
