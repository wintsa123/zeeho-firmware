// 功能：析构 BpUsbHostNotifier 对象。
// 名称：~BpUsbHostNotifier
// 地址：0x2ebbc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002eb66) */
/* WARNING: Removing unreachable block (ram,0x0002eb60) */
/* WARNING: Removing unreachable block (ram,0x0002eb70) */
/* usb::BpUsbHostNotifier::~BpUsbHostNotifier() */

BpUsbHostNotifier * __thiscall usb::BpUsbHostNotifier::~BpUsbHostNotifier(BpUsbHostNotifier *this)

{
  *(undefined4 *)this = 0x46f84;
  *(undefined4 *)(this + 0x14) = 0x46fdc;
  *(undefined4 *)(this + 4) = 0x46fac;
  android::BpInterface<usb::IUsbHostNotifier>::~BpInterface
            ((BpInterface<usb::IUsbHostNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
