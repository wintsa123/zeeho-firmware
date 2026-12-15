// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_000131f0、dma_pool_destroy、dma_release_from_coherent、LZCOUNT，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013228
// 地址：0x13228
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000132f8) */
/* WARNING: Removing unreachable block (ram,0x000132f6) */

void FUN_00013228(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_000131f0();
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_000131f0(param_1);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a4));
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a0));
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1a8));
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  dma_pool_destroy(*(undefined4 *)(param_1 + 0x1ac));
  iVar6 = *(int *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if (iVar6 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0xf0);
    iVar4 = *(int *)(param_1 + -0x188);
    iVar3 = *(int *)(param_1 + 0xe8) * 4;
    if ((iVar4 == 0) || (puVar2 = *(undefined **)(iVar4 + 0xf0), puVar2 == (undefined *)0x0)) {
      puVar2 = &arm_dma_ops;
    }
    iVar1 = dma_release_from_coherent(iVar4,0x20 - LZCOUNT(iVar3 - 1U >> 0xc),iVar6);
    if ((iVar1 == 0) && (*(code **)(puVar2 + 4) != (code *)0x0)) {
      (**(code **)(puVar2 + 4))(iVar4,iVar3,iVar6,uVar5,0);
    }
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  kfree(*(undefined4 *)(param_1 + 0x100));
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}
