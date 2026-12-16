// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00060d88、free、FUN_00020f40，操作全局量 LAB_00060fb8、LAB_00060fc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060f94
// 地址：0x60f94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060f94(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  uVar4 = *(uint *)(iVar1 + 0x560);
  uVar5 = 0;
  while (uVar4 != uVar5) {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x55c) + uVar5 * 4);
    if (*(int **)(*(int *)(iVar1 + 0x55c) + uVar5 * 4) == param_1) goto LAB_00060fb8;
    uVar5 = uVar5 + 1;
  }
LAB_00060fc4:
  piVar2 = (int *)param_1[2];
  param_1[2] = 0;
  param_1[3] = 0;
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    FUN_00060d88();
  }
  free((void *)param_1[1]);
  FUN_00020f40(param_1[6]);
  FUN_00020f40(param_1[7]);
  free(param_1);
  return;
LAB_00060fb8:
  while (uVar5 = uVar5 + 1, uVar5 < uVar4) {
    *puVar3 = puVar3[1];
    puVar3 = puVar3 + 1;
  }
  *(uint *)(iVar1 + 0x560) = uVar4 - 1;
  goto LAB_00060fc4;
}
