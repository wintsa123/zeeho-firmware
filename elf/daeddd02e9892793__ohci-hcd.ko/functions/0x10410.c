// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_000103c8、usb_hcd_unlink_urb_from_ep、usb_hcd_giveback_urb、DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010410
// 地址：0x10410
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010410(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 0x2c);
  FUN_000103c8(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if (param_3 == -0x73) {
    param_3 = 0;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  while( true ) {
    uVar1 = *(uint *)(param_2 + 0x30) >> 0x1e;
    if (uVar1 == 0) {
      param_1[-0x51] = param_1[-0x51] + -1;
    }
    else if (uVar1 == 1) {
      param_1[-0x52] = param_1[-0x52] + -1;
    }
    usb_hcd_unlink_urb_from_ep(param_1 + -0x62,param_2);
    usb_hcd_giveback_urb(param_1 + -0x62,param_2,param_3);
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) {
      uVar1 = param_1[0x91];
      param_1[0x91] = uVar1 & 0xfffffff3;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar1 & 0xfffffff3;
    }
    if (iVar2 + 0x18 == *(int *)(iVar2 + 0x18)) break;
    iVar3 = *(int *)(iVar2 + 0x18);
    param_2 = iVar3 + -0x14;
    if (*(ushort *)(*(int *)(iVar3 + -0x10) + 6) <= *(ushort *)(*(int *)(iVar3 + -0x10) + 4)) {
      return;
    }
    param_3 = 0;
    FUN_000103c8(param_1);
    *(undefined4 *)(iVar3 + -0x10) = 0;
  }
  return;
}
