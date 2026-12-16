// 功能：构造 UsbInterface 对象。
// 名称：UsbInterface
// 地址：0x2ca44
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::UsbInterface(unsigned int, unsigned int, unsigned int) */

void __thiscall
usb::UsbInterface::UsbInterface(UsbInterface *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(uint *)(this + 4) = param_2;
  *(uint *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = in_stack_00000000;
  return;
}
