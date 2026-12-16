// 功能：析构 BpUsbDeviceNotifier 对象。
// 名称：~BpUsbDeviceNotifier
// 地址：0x2fdb0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fd5a) */
/* WARNING: Removing unreachable block (ram,0x0002fd54) */
/* WARNING: Removing unreachable block (ram,0x0002fd64) */
/* usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier() */

BpUsbDeviceNotifier * __thiscall
usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier(BpUsbDeviceNotifier *this)

{
  *(undefined4 *)this = 0x47c48;
  *(undefined4 *)(this + 0x14) = 0x47ca0;
  *(undefined4 *)(this + 4) = 0x47c70;
  android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface
            ((BpInterface<usb::IUsbDeviceNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
