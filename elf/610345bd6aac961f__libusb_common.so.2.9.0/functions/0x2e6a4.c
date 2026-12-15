// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2e6a4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e650) */
/* WARNING: Removing unreachable block (ram,0x0002e63c) */
/* WARNING: Removing unreachable block (ram,0x0002e636) */
/* WARNING: Removing unreachable block (ram,0x0002e646) */
/* WARNING: Removing unreachable block (ram,0x0002e65a) */
/* android::BnInterface<usb::IUsbHostNotifier>::~BnInterface() */

BnInterface<usb::IUsbHostNotifier> * __thiscall
android::BnInterface<usb::IUsbHostNotifier>::~BnInterface(BnInterface<usb::IUsbHostNotifier> *this)

{
  *(undefined4 *)this = 0x46918;
  *(undefined4 *)(this + 0x10) = 0x469a4;
  *(undefined4 *)(this + 4) = 0x46944;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbHostNotifier::~IUsbHostNotifier((IUsbHostNotifier *)this);
  return this;
}
