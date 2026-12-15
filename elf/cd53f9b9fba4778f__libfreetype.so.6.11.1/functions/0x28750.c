// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000285d0，操作全局量 LAB_00028794、LAB_00028792，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028750
// 地址：0x28750
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00028750(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int local_e4;
  undefined4 local_e0 [48];

  puVar5 = local_e0;
  piVar6 = *(int **)(param_1 + 0x210);
  (*(code *)param_2[0xf])(param_2,puVar5,0x10,&local_e4);
  if (local_e4 < 0) {
    iVar1 = 0xa2;
    goto LAB_00028794;
  }
  if (0x10 < local_e4 || local_e4 == 0) {
LAB_00028792:
    iVar1 = 3;
LAB_00028794:
    param_2[3] = iVar1;
    return;
  }
  if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
    iVar1 = FUN_000285d0(param_1,local_e4,0);
    if (iVar1 != 0) goto LAB_00028794;
    piVar6 = *(int **)(param_1 + 0x210);
    uVar8 = *param_2;
    uVar7 = param_2[2];
    if (local_e4 < 1) goto LAB_000287e8;
  }
  else {
    if (*piVar6 != local_e4) goto LAB_00028792;
    uVar8 = *param_2;
    uVar7 = param_2[2];
  }
  iVar1 = 0;
  do {
    uVar4 = *puVar5;
    uVar2 = puVar5[1];
    iVar9 = piVar6[0x22];
    puVar5 = puVar5 + 3;
    *param_2 = uVar4;
    param_2[2] = uVar2;
    uVar2 = (*(code *)param_2[10])(param_2,0);
    iVar3 = piVar6[0x23];
    *(undefined4 *)(iVar9 + iVar1 * 4) = uVar2;
    *(undefined4 *)(iVar3 + iVar1 * 4) = uVar2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < local_e4);
LAB_000287e8:
  *param_2 = uVar8;
  param_2[2] = uVar7;
  param_2[3] = 0;
  return;
}
