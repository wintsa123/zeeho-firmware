// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4159c088、FUN_4159c058、FUN_4159beb4、memmove，操作全局量 LAB_4159c020，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159c0a0
// 地址：0x4159c0a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159c0a0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;

  if (((*(int *)(*param_1 + 4) != 0) &&
      (iVar12 = param_2[2], iVar9 = FUN_4159c088(), *(int *)(iVar9 + -4) < iVar12)) &&
     (param_1[3] < *(int *)(*param_1 + 4))) {
    FUN_4159c058(param_1);
    iVar12 = *param_1 + param_1[3] * 0xc + *(int *)(*param_1 + 0xc);
    iVar9 = FUN_4159c088(param_1);
    iVar9 = (iVar9 - iVar12 >> 2) * -0x55555555;
    while (0 < iVar9) {
      iVar4 = iVar9 >> 1;
      iVar10 = iVar4 * 0xc + iVar12;
      if (*(int *)(iVar10 + 8) < (int)param_2[2]) {
        iVar9 = iVar4;
      }
      else {
        iVar12 = iVar10 + 0xc;
        iVar9 = (iVar9 - iVar4) + -1;
      }
    }
    puVar11 = (uint *)*param_1;
    iVar12 = iVar12 - (puVar11[3] + (int)puVar11);
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = puVar11[1];
    if ((1 < *puVar11) || ((int)(puVar11[2] & 0x7fffffff) <= (int)uVar6)) {
      FUN_4159beb4(param_1,uVar6,uVar6 + 1,8);
    }
    iVar9 = *param_1;
    puVar7 = (undefined4 *)(iVar12 + *(int *)(iVar9 + 0xc) + iVar9);
    memmove(puVar7 + 3,puVar7,(*(int *)(iVar9 + 4) + (iVar12 >> 2) * 0x55555555) * 0xc);
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar5;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
    return;
  }
  puVar11 = (uint *)*param_1;
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = puVar11[2] & 0x7fffffff;
  uVar2 = puVar11[1] + 1;
  if (*puVar11 < 2) {
    if (uVar2 <= uVar6) goto LAB_4159c020;
    uVar8 = 8;
  }
  else if (uVar6 < uVar2) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar6 < uVar2) {
    uVar6 = uVar2;
  }
  FUN_4159beb4(param_1,puVar11[1],uVar6,uVar8,param_1);
LAB_4159c020:
  iVar9 = *param_1;
  iVar12 = *(int *)(iVar9 + 4);
  puVar7 = (undefined4 *)(iVar12 * 0xc + iVar9 + *(int *)(iVar9 + 0xc));
  *puVar7 = uVar1;
  puVar7[1] = uVar3;
  puVar7[2] = uVar5;
  *(int *)(iVar9 + 4) = iVar12 + 1;
  return;
}
