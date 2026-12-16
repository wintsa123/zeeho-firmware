// 功能：实现 ehci_reset：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，操作全局量 LAB_000100f6、LAB_000100fe，根据条件分支处理，包含循环遍历。
// 名称：ehci_reset
// 地址：0x1007c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ehci_reset(int param_1)

{
  int iVar1;
  uint *puVar2;

  DataSynchronizationBarrier(0xf);
  puVar2 = *(uint **)(param_1 + 0xa8);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *puVar2 = **(uint **)(param_1 + 0xa8) | 2;
    puVar2 = *(uint **)(param_1 + 0xa8);
  }
  iVar1 = 250000;
  *(undefined4 *)(param_1 + 0x1b4) = jiffies;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  while( true ) {
    DataSynchronizationBarrier(0xf);
    if (*puVar2 == 0xffffffff) {
      iVar1 = -0x13;
      goto LAB_000100f6;
    }
    if ((*puVar2 & 2) == 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      iVar1 = -0x6e;
LAB_000100f6:
      if ((int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1f) < 0) {
LAB_000100fe:
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *(undefined4 *)(*(int *)(param_1 + 0xa8) + 200) = 0x23;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x24) = 0x80000;
          }
        }
        if (iVar1 == 0) {
LAB_0001012c:
          *(undefined4 *)(param_1 + 0x198) = 0;
          *(undefined4 *)(param_1 + 0x19c) = 0;
          iVar1 = 0;
          *(undefined4 *)(param_1 + 0x194) = 0;
        }
      }
      return iVar1;
    }
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1cc) << 0x1f)) goto LAB_0001012c;
  iVar1 = 0;
  goto LAB_000100fe;
}
