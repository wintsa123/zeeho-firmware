// 功能：析构 BnUsbManagerNotifier 对象。
// 名称：~BnUsbManagerNotifier
// 地址：0x2dacc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002da72) */
/* WARNING: Removing unreachable block (ram,0x0002da60) */
/* WARNING: Removing unreachable block (ram,0x0002da58) */
/* WARNING: Removing unreachable block (ram,0x0002da6a) */
/* WARNING: Removing unreachable block (ram,0x0002da4c) */
/* usb::BnUsbManagerNotifier::~BnUsbManagerNotifier() */

BnUsbManagerNotifier * __thiscall
usb::BnUsbManagerNotifier::~BnUsbManagerNotifier(BnUsbManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
            ((BnInterface<usb::IUsbManagerNotifier> *)this);
  return this;
}
