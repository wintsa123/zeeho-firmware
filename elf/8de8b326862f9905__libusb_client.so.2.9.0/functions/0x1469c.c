// 功能：构造 UsbManagerDeathNotifier 对象。
// 名称：UsbManagerDeathNotifier
// 地址：0x1469c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerDeathNotifier::UsbManagerDeathNotifier() */

UsbManagerDeathNotifier * __thiscall
usb::UsbManagerDeathNotifier::UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x25c38;
  *(undefined4 *)(this + 4) = 0x25c60;
  return this;
}
