// 功能：构造 UsbManagerDeathNotifier 对象。
// 名称：UsbManagerDeathNotifier
// 地址：0x14680
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerDeathNotifier::UsbManagerDeathNotifier() */

void __thiscall usb::UsbManagerDeathNotifier::UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
