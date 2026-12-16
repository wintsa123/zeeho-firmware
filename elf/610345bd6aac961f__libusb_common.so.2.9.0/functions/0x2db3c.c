// 功能：析构 BpUsbManagerNotifier 对象。
// 名称：~BpUsbManagerNotifier
// 地址：0x2db3c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002dae6) */
/* WARNING: Removing unreachable block (ram,0x0002dae0) */
/* WARNING: Removing unreachable block (ram,0x0002daf0) */
/* usb::BpUsbManagerNotifier::~BpUsbManagerNotifier() */

BpUsbManagerNotifier * __thiscall
usb::BpUsbManagerNotifier::~BpUsbManagerNotifier(BpUsbManagerNotifier *this)

{
  *(undefined4 *)this = 0x462f8;
  *(undefined4 *)(this + 0x14) = 0x46348;
  *(undefined4 *)(this + 4) = 0x46318;
  android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface
            ((BpInterface<usb::IUsbManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
