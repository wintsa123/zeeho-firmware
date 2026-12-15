// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x2e5d8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbHostNotifier>::BnInterface() */

BnInterface<usb::IUsbHostNotifier> * __thiscall
android::BnInterface<usb::IUsbHostNotifier>::BnInterface(BnInterface<usb::IUsbHostNotifier> *this)

{
  usb::IUsbHostNotifier::IUsbHostNotifier((IUsbHostNotifier *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x46918;
  *(undefined4 *)(this + 0x10) = 0x469a4;
  *(undefined4 *)(this + 4) = 0x46944;
  return this;
}
