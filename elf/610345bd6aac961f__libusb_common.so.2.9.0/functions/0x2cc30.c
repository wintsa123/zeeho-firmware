// 功能：析构 UsbConfig 对象。
// 名称：~UsbConfig
// 地址：0x2cc30
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cbde) */
/* WARNING: Removing unreachable block (ram,0x0002cbcc) */
/* WARNING: Removing unreachable block (ram,0x0002cbd4) */
/* WARNING: Removing unreachable block (ram,0x0002cbc0) */
/* usb::UsbConfig::~UsbConfig() */

UsbConfig * __thiscall usb::UsbConfig::~UsbConfig(UsbConfig *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
