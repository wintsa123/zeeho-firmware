// 功能：析构 UsbDeviceNotifierProxy 对象。
// 名称：~UsbDeviceNotifierProxy
// 地址：0x300d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy() */

UsbDeviceNotifierProxy * __thiscall
usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy(UsbDeviceNotifierProxy *this)

{
  ~UsbDeviceNotifierProxy(this);
  operator_delete(this,0x38);
  return this;
}
