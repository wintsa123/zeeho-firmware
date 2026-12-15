// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::~RefBase，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ca9c
// 地址：0x2ca9c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002ca9c(int param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_r4;
  undefined1 *puVar5;

  puVar1 = (undefined4 *)(unaff_r4 * 0x2000);
  if (param_1 == 0) {
    puVar2 = *param_3;
  }
  else {
    puVar2 = usb::UsbInterface::vtable + 0xc;
  }
  *puVar1 = puVar2;
  if (param_1 == 0) {
    puVar5 = param_3[3];
    iVar3 = *(int *)(puVar2 + -0xc);
  }
  else {
    iVar3 = 0x10;
    puVar5 = usb::UsbInterface::vtable + 0x3c;
  }
  *(undefined1 **)((int)puVar1 + iVar3) = puVar5;
  if (param_1 != 0) {
    param_3 = &usb::UsbInterface::VTT;
  }
  puVar4 = param_3[1];
  *puVar1 = puVar4;
  *(undefined **)((int)puVar1 + *(int *)(puVar4 + -0xc)) = param_3[2];
  if (param_1 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(puVar1 + 4));
  }
  return puVar1;
}
