// 功能：析构 IUsbDeviceNotifier 对象。
// 名称：~IUsbDeviceNotifier
// 地址：0x2f638
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f61a) */
/* WARNING: Removing unreachable block (ram,0x0002f612) */
/* WARNING: Removing unreachable block (ram,0x0002f624) */
/* usb::IUsbDeviceNotifier::~IUsbDeviceNotifier() */

IUsbDeviceNotifier * __thiscall
usb::IUsbDeviceNotifier::~IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
