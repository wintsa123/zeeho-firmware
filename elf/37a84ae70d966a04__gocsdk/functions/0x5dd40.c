// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076780、FUN_0007638c、FUN_0007a114，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005dd40
// 地址：0x5dd40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005dd40(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 0x18) < 1) {
      return;
    }
    iVar3 = param_3;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 4);
    if (*(int *)(param_1 + 0x18) < 1) {
      return;
    }
  }
  puVar4 = (undefined4 *)(iVar3 + -4);
  iVar3 = 0;
  puVar5 = puVar4;
  do {
    iVar2 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
    puVar5 = puVar5 + 1;
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    FUN_0007638c(*(undefined4 *)(*(int *)(iVar2 + 4) + iVar1),*(undefined4 *)(param_1 + 0xc),*puVar5
                );
  } while (iVar3 < *(int *)(param_1 + 0x18));
  if ((*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0xc)) && (0 < *(int *)(param_1 + 0x18))) {
    puVar5 = (undefined4 *)(param_3 + -4);
    iVar3 = 0;
    do {
      puVar5 = puVar5 + 1;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      FUN_0007a114(*(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar1),*puVar4,
                   *(undefined4 *)(param_1 + 0xc),*puVar5,*(undefined4 *)(param_1 + 0x14));
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return;
}
