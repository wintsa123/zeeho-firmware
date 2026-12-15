// 功能：析构 UsbHostNotifierProxy 对象。
// 名称：~UsbHostNotifierProxy
// 地址：0x2eee0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierProxy::~UsbHostNotifierProxy() */

UsbHostNotifierProxy * __thiscall
usb::UsbHostNotifierProxy::~UsbHostNotifierProxy(UsbHostNotifierProxy *this)

{
  ~UsbHostNotifierProxy(this);
  operator_delete(this,0x38);
  return this;
}
