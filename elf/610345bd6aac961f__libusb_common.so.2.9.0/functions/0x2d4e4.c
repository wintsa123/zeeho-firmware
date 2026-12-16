// 功能：析构 IUsbManagerNotifier 对象。
// 名称：~IUsbManagerNotifier
// 地址：0x2d4e4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d4c6) */
/* WARNING: Removing unreachable block (ram,0x0002d4be) */
/* WARNING: Removing unreachable block (ram,0x0002d4d0) */
/* usb::IUsbManagerNotifier::~IUsbManagerNotifier() */

IUsbManagerNotifier * __thiscall
usb::IUsbManagerNotifier::~IUsbManagerNotifier(IUsbManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
