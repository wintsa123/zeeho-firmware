// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00030144、LAB_00013fc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013f4c
// 地址：0x13f4c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00013f4c(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  if (param_1[3] == param_2) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = (undefined4 *)param_1[1];
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
    }
    if (puVar5 == &DAT_00030144) {
      if (puVar1 == &DAT_00030144) {
        return;
      }
      iVar8 = 1;
      iVar2 = 0;
    }
    else {
      iVar8 = 0;
      iVar2 = 1;
      puVar1 = puVar5;
    }
    puVar5 = puVar1;
    do {
      param_1 = puVar5;
      puVar5 = (undefined4 *)param_1[iVar2];
    } while ((undefined4 *)param_1[iVar2] != &DAT_00030144);
    uVar3 = FUN_00013f4c(puVar1,param_1[3],0,&DAT_00030144,param_4);
    param_1[iVar8] = uVar3;
  }
  else {
    if ((uint)param_1[3] < param_2) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0;
    }
    uVar3 = FUN_00013f4c(*(undefined4 *)((int)param_1 + iVar2));
    *(undefined4 *)((int)param_1 + iVar2) = uVar3;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  uVar7 = puVar1[2];
  uVar4 = puVar5[2];
  if (uVar4 <= uVar7) {
    uVar7 = uVar4;
  }
  uVar7 = uVar7 + 1;
  uVar6 = param_1[2];
  if (uVar7 < (uint)param_1[2]) {
    param_1[2] = uVar7;
    if (uVar7 < uVar4) {
      puVar5[2] = uVar7;
      uVar6 = param_1[2];
    }
    else {
      uVar6 = uVar7;
    }
  }
  if ((uVar6 == 0) || (puVar1[2] != uVar6)) {
    puVar10 = (undefined4 *)*puVar5;
    puVar1 = param_1;
    uVar7 = puVar5[2];
    if (puVar5[2] == 0) goto LAB_00013fc4;
  }
  else {
    puVar10 = (undefined4 *)puVar1[1];
    *param_1 = puVar10;
    puVar1[1] = param_1;
    puVar5 = param_1;
    uVar7 = uVar6;
  }
  if (puVar10[2] == uVar7) {
    *puVar5 = puVar10[1];
    puVar10[1] = puVar5;
    puVar5 = puVar10;
  }
LAB_00013fc4:
  puVar1[1] = puVar5;
  puVar10 = (undefined4 *)puVar5[1];
  if (puVar10[2] != 0) {
    puVar9 = (undefined4 *)*puVar10;
    if (puVar10[2] == puVar9[2]) {
      *puVar10 = puVar9[1];
      puVar9[1] = puVar10;
      puVar10 = puVar9;
    }
  }
  puVar5[1] = puVar10;
  puVar9 = (undefined4 *)puVar1[1];
  puVar10 = (undefined4 *)puVar9[1];
  puVar5 = puVar9;
  if ((uVar6 != 0) && (uVar6 == puVar10[2])) {
    iVar2 = puVar9[2];
    puVar1[1] = *puVar9;
    puVar5 = (undefined4 *)puVar9[1];
    *puVar9 = puVar1;
    puVar9[2] = iVar2 + 1;
    puVar10 = (undefined4 *)puVar5[1];
    puVar1 = puVar9;
  }
  if ((puVar5[2] != 0) && (puVar5[2] == *(int *)(puVar10[1] + 8))) {
    iVar2 = puVar10[2];
    puVar5[1] = *puVar10;
    *puVar10 = puVar5;
    puVar10[2] = iVar2 + 1;
    puVar5 = puVar10;
  }
  puVar1[1] = puVar5;
  return;
}
