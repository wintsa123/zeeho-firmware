// 功能：析构 BnUsbHostNotifier 对象。
// 名称：~BnUsbHostNotifier
// 地址：0x2eb4c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002eaf2) */
/* WARNING: Removing unreachable block (ram,0x0002eae0) */
/* WARNING: Removing unreachable block (ram,0x0002ead8) */
/* WARNING: Removing unreachable block (ram,0x0002eaea) */
/* WARNING: Removing unreachable block (ram,0x0002eacc) */
/* usb::BnUsbHostNotifier::~BnUsbHostNotifier() */

BnUsbHostNotifier * __thiscall usb::BnUsbHostNotifier::~BnUsbHostNotifier(BnUsbHostNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbHostNotifier>::~BnInterface
            ((BnInterface<usb::IUsbHostNotifier> *)this);
  return this;
}
