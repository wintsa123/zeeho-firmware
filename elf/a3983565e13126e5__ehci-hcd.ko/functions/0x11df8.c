// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、enableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011df8
// 地址：0x11df8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011df8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x1c0);
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = 2000;
  do {
    uVar1 = *(uint *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if ((uVar1 == 0xffffffff) || ((uVar3 & 0x30) * 0x400 == (uVar1 & 0xc000))) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 0x1c0) & 0xffffffcf;
  *(uint *)(param_1 + 0x1c0) = uVar3;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar3;
  }
  enableIRQinterrupts();
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = 2000;
  while( true ) {
    uVar3 = *(uint *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if (uVar3 == 0xffffffff) {
      return;
    }
    if ((uVar3 & 0xc000) == 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}
