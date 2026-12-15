// 功能：构造 IUsbDeviceNotifier 对象。
// 名称：IUsbDeviceNotifier
// 地址：0x2f5a0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbDeviceNotifier::IUsbDeviceNotifier() */

IUsbDeviceNotifier * __thiscall
usb::IUsbDeviceNotifier::IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
