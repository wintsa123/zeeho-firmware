// 功能：实现 end_free_itds：清理、释放相关资源或注销对象；调用 dma_pool_free、FUN_0001330c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：end_free_itds
// 地址：0x1332c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void end_free_itds(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (*(uint *)(param_1 + 0xb4) < 2) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x134);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x134);
  while ((undefined4 *)(param_1 + 0x134) != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a8),puVar1 + -0x1b,puVar1[-4]);
    if (*(undefined4 **)(param_1 + 0x13c) == puVar1 + -0x1b) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x140);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x140);
  while ((undefined4 *)(param_1 + 0x140) != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    dma_pool_free(*(undefined4 *)(param_1 + 0x1ac),puVar1 + -0xd,puVar1[-4]);
    if (*(undefined4 **)(param_1 + 0x148) == puVar1 + -0xd) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if ((undefined4 *)(param_1 + 0x134) == *(undefined4 **)(param_1 + 0x134)) {
    if ((undefined4 *)(param_1 + 0x140) == *(undefined4 **)(param_1 + 0x140)) {
      return;
    }
    iVar4 = *(int *)(param_1 + 4);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
  }
  if (iVar4 << 0x1b < 0) {
    return;
  }
  FUN_0001330c(param_1);
  return;
}
