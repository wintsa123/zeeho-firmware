// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187836a、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41878376
// 地址：0x41878376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41878376(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;

  piVar6 = (int *)*param_2;
  if (*piVar6 == 0) {
    if (*(char *)((int)piVar6 + 0xb) < '\0') {
      iVar2 = FUN_4187836a(piVar6[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_4187836a(piVar6[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar7 = *param_2;
      iVar4 = *(int *)(iVar7 + 0xc);
      iVar10 = *(int *)(iVar7 + 4);
      puVar11 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 0xc));
      for (puVar9 = (undefined4 *)(iVar7 + iVar4);
          puVar9 != (undefined4 *)(iVar10 * 0x24 + iVar4 + iVar7); puVar9 = puVar9 + 9) {
        uVar3 = puVar9[1];
        uVar5 = puVar9[2];
        uVar8 = puVar9[3];
        *puVar11 = *puVar9;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar8;
        uVar3 = puVar9[5];
        uVar5 = puVar9[6];
        uVar8 = puVar9[7];
        puVar11[4] = puVar9[4];
        puVar11[5] = uVar3;
        puVar11[6] = uVar5;
        puVar11[7] = uVar8;
        puVar11[8] = puVar9[8];
        puVar11 = puVar11 + 9;
      }
      *(int *)(iVar2 + 4) = iVar10;
    }
  }
  else {
    if (*piVar6 != -1) {
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}
