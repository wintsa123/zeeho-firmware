// 功能：析构 BnUsbHostNotifier 对象。
// 名称：~BnUsbHostNotifier
// 地址：0x2eb04
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002eaa8) */
/* WARNING: Removing unreachable block (ram,0x0002eaa2) */
/* WARNING: Removing unreachable block (ram,0x0002eab2) */
/* usb::BnUsbHostNotifier::~BnUsbHostNotifier() */

BnUsbHostNotifier * __thiscall usb::BnUsbHostNotifier::~BnUsbHostNotifier(BnUsbHostNotifier *this)

{
  *(undefined4 *)this = 0x46ed0;
  *(undefined4 *)(this + 0x14) = 0x46f60;
  *(undefined4 *)(this + 4) = 0x46f00;
  android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbHostNotifier>::~BnInterface
            ((BnInterface<usb::IUsbHostNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
