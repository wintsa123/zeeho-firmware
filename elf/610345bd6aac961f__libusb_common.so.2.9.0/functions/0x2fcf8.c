// 功能：析构 BnUsbDeviceNotifier 对象。
// 名称：~BnUsbDeviceNotifier
// 地址：0x2fcf8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fc9c) */
/* WARNING: Removing unreachable block (ram,0x0002fc96) */
/* WARNING: Removing unreachable block (ram,0x0002fca6) */
/* usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier() */

BnUsbDeviceNotifier * __thiscall
usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier(BnUsbDeviceNotifier *this)

{
  *(undefined4 *)this = 0x47b94;
  *(undefined4 *)(this + 0x14) = 0x47c24;
  *(undefined4 *)(this + 4) = 0x47bc4;
  android::sp<usb::UsbDeviceNotifierItf>::~sp((sp<usb::UsbDeviceNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface
            ((BnInterface<usb::IUsbDeviceNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
