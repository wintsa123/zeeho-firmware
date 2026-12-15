// 功能：构造 IUsbManagerNotifier 对象。
// 名称：IUsbManagerNotifier
// 地址：0x2d468
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManagerNotifier::IUsbManagerNotifier() */

IUsbManagerNotifier * __thiscall
usb::IUsbManagerNotifier::IUsbManagerNotifier(IUsbManagerNotifier *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x461f8;
  *(undefined4 *)(this + 4) = 0x46228;
  return this;
}
