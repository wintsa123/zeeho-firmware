// 功能：析构 UsbHostNotifierProxy 对象。
// 名称：~UsbHostNotifierProxy
// 地址：0x2ef06
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbHostNotifierProxy::~UsbHostNotifierProxy() */

void __thiscall usb::UsbHostNotifierProxy::~UsbHostNotifierProxy(UsbHostNotifierProxy *this)

{
  ~UsbHostNotifierProxy(this + *(int *)(*(int *)this + -0x1c));
  return;
}
