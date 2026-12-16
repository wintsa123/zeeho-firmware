// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x2d62c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbManagerNotifier>::BnInterface() */

BnInterface<usb::IUsbManagerNotifier> * __thiscall
android::BnInterface<usb::IUsbManagerNotifier>::BnInterface
          (BnInterface<usb::IUsbManagerNotifier> *this)

{
  usb::IUsbManagerNotifier::IUsbManagerNotifier((IUsbManagerNotifier *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x45cc4;
  *(undefined4 *)(this + 0x10) = 0x45d48;
  *(undefined4 *)(this + 4) = 0x45ce8;
  return this;
}
