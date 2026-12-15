// 功能：析构 BnUsbManagerNotifier 对象。
// 名称：~BnUsbManagerNotifier
// 地址：0x2da84
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002da28) */
/* WARNING: Removing unreachable block (ram,0x0002da22) */
/* WARNING: Removing unreachable block (ram,0x0002da32) */
/* usb::BnUsbManagerNotifier::~BnUsbManagerNotifier() */

BnUsbManagerNotifier * __thiscall
usb::BnUsbManagerNotifier::~BnUsbManagerNotifier(BnUsbManagerNotifier *this)

{
  *(undefined4 *)this = 0x4624c;
  *(undefined4 *)(this + 0x14) = 0x462d4;
  *(undefined4 *)(this + 4) = 0x46274;
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
            ((BnInterface<usb::IUsbManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
