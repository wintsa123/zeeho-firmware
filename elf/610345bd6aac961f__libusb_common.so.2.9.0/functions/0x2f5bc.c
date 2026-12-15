// 功能：构造 IUsbDeviceNotifier 对象。
// 名称：IUsbDeviceNotifier
// 地址：0x2f5bc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbDeviceNotifier::IUsbDeviceNotifier() */

IUsbDeviceNotifier * __thiscall
usb::IUsbDeviceNotifier::IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x47b38;
  *(undefined4 *)(this + 4) = 0x47b70;
  return this;
}
