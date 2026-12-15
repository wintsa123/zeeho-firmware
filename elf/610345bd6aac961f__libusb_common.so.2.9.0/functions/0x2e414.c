// 功能：构造 IUsbHostNotifier 对象。
// 名称：IUsbHostNotifier
// 地址：0x2e414
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbHostNotifier::IUsbHostNotifier() */

IUsbHostNotifier * __thiscall usb::IUsbHostNotifier::IUsbHostNotifier(IUsbHostNotifier *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x46e74;
  *(undefined4 *)(this + 4) = 0x46eac;
  return this;
}
