// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2e69c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e680) */
/* WARNING: Removing unreachable block (ram,0x0002e66e) */
/* WARNING: Removing unreachable block (ram,0x0002e666) */
/* WARNING: Removing unreachable block (ram,0x0002e678) */
/* WARNING: Removing unreachable block (ram,0x0002e688) */
/* android::BnInterface<usb::IUsbHostNotifier>::~BnInterface() */

BnInterface<usb::IUsbHostNotifier> * __thiscall
android::BnInterface<usb::IUsbHostNotifier>::~BnInterface(BnInterface<usb::IUsbHostNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbHostNotifier::~IUsbHostNotifier((IUsbHostNotifier *)this);
  return this;
}
