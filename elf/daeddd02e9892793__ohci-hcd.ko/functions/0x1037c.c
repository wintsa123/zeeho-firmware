// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dma_pool_free，操作全局量 LAB_000103a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001037c
// 地址：0x1037c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_0001037c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;

  uVar3 = (*(uint *)(param_2 + 0x28) ^ *(uint *)(param_2 + 0x28) >> 6) & 0x3f;
  iVar1 = *(int *)(param_1 + uVar3 * 4 + 0xa4);
  if (iVar1 == 0) {
LAB_000103a4:
    dma_pool_free(*(undefined4 *)(param_1 + 0x9c));
    return;
  }
  if (iVar1 == param_2) {
    puVar4 = (undefined4 *)(param_1 + (uVar3 + 0x29) * 4);
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x1c);
      if (iVar1 == 0) goto LAB_000103a4;
    } while (param_2 != iVar1);
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
  }
  *puVar4 = *(undefined4 *)(param_2 + 0x1c);
  dma_pool_free(*(undefined4 *)(param_1 + 0x9c),param_2,*(undefined4 *)(param_2 + 0x28));
  return;
}
