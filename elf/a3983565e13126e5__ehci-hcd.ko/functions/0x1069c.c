// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00010608、disableIRQinterrupts、enableIRQinterrupts、FUN_000101e4、DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001069c
// 地址：0x1069c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_0001069c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  FUN_00010608();
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  uVar2 = *(uint *)(param_1 + 0xb0) & 0xf;
  if (uVar2 != 0) {
    iVar3 = (uVar2 + 0x10) * 4;
    uVar1 = 0;
    do {
      uVar2 = uVar2 - 1;
      enableIRQinterrupts();
      FUN_000101e4(param_1,uVar2,0,uVar1,param_4);
      disableIRQinterrupts();
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar3) = 0x2a;
      }
      iVar3 = iVar3 + -4;
      uVar1 = uVar2;
    } while (uVar2 != 0);
  }
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0xa8) + 0x40) = *(byte *)(param_1 + 0x1c5) & 0x20;
  }
  DataSynchronizationBarrier(0xf);
  enableIRQinterrupts();
  return;
}
