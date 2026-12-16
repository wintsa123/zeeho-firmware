// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e6173c、DAT_41e6172c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41dc3b1c
// 地址：0x41dc3b1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3b1c(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  piVar1 = param_1 + 2;
  iVar8 = 0;
  uVar9 = *(uint *)(param_1[0xd] + 4) & 0xfffffff8;
  iVar7 = 0;
  do {
    piVar1 = piVar1 + 1;
    for (iVar4 = *piVar1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + (*(uint *)(iVar4 + 4) & 0xfffffff8);
    }
  } while (param_1 + 0xc != piVar1);
  iVar2 = uVar9 + iVar7;
  puVar6 = param_1 + 0xd;
  iVar4 = 1;
  do {
    for (puVar5 = (undefined4 *)puVar6[3]; puVar5 != puVar6; puVar5 = (undefined4 *)puVar5[3]) {
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + (puVar5[1] & 0xfffffff8);
    }
    puVar6 = puVar6 + 2;
  } while (param_1 + 0x10b != puVar6);
  iVar3 = param_1[0x114];
  param_2[7] = (param_2[7] + iVar3) - iVar2;
  *param_2 = iVar3 + *param_2;
  param_2[2] = param_2[2] + iVar8;
  param_2[1] = iVar4 + param_2[1];
  param_2[8] = iVar2 + param_2[8];
  param_2[6] = param_2[6] + iVar7;
  iVar8 = DAT_41e6173c;
  iVar7 = DAT_41e6172c;
  if (param_1 == &DAT_41e61c34) {
    param_2[9] = uVar9;
    param_2[5] = 0;
    param_2[3] = iVar7;
    param_2[4] = iVar8;
    return;
  }
  return;
}
