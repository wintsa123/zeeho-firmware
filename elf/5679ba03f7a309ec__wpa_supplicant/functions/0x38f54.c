// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037774，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038f54
// 地址：0x38f54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00038f54(int param_1)

{
  int iVar1;
  undefined4 *extraout_r2;
  undefined4 *puVar2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar3;
  undefined4 *puVar4;

  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x20);
    for (puVar4 = (undefined4 *)*puVar2; puVar4 != puVar2; puVar4 = (undefined4 *)*puVar4) {
      uVar3 = puVar4[5];
      iVar1 = FUN_00037774(uVar3);
      if (iVar1 != 0) {
        return uVar3;
      }
      puVar2 = extraout_r2;
    }
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
    for (puVar4 = (undefined4 *)*puVar2; puVar4 != puVar2; puVar4 = (undefined4 *)*puVar4) {
      uVar3 = puVar4[5];
      iVar1 = FUN_00037774(uVar3);
      if (iVar1 != 0) {
        return uVar3;
      }
      param_1 = extraout_r2_01;
    }
    puVar2 = (undefined4 *)(param_1 + 0x20);
    for (puVar4 = (undefined4 *)*puVar2; puVar4 != puVar2; puVar4 = (undefined4 *)*puVar4) {
      uVar3 = puVar4[5];
      iVar1 = FUN_00037774(uVar3);
      if (iVar1 != 0) {
        return uVar3;
      }
      puVar2 = extraout_r2_00;
    }
  }
  return 0;
}
