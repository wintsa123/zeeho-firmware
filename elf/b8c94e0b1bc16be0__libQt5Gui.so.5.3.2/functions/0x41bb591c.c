// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb57d0、FUN_41bb5064，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb591c
// 地址：0x41bb591c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41bb591c(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;

  puVar15 = (uint *)*param_1;
  param_2 = param_2 - (puVar15[3] + (int)puVar15);
  if (param_3 != 0) {
    uVar1 = *param_4;
    uVar2 = param_4[1];
    uVar4 = param_4[2];
    uVar7 = param_4[3];
    uVar8 = param_4[4];
    iVar5 = param_3 + puVar15[1];
    if ((1 < *puVar15) || ((int)(puVar15[2] & 0x7fffffff) < iVar5)) {
      FUN_41bb57d0(param_1,puVar15[1],iVar5,8);
    }
    iVar5 = *param_1;
    iVar10 = param_3 * 0x14;
    iVar5 = *(int *)(iVar5 + 4) * 0x14 + *(int *)(iVar5 + 0xc) + iVar5;
    iVar12 = iVar5 + iVar10;
    while (iVar12 != iVar5) {
      iVar12 = iVar12 + -0x14;
      FUN_41bb5064(iVar12);
    }
    iVar13 = *param_1;
    iVar12 = *(int *)(iVar13 + 0xc);
    iVar14 = *(int *)(iVar13 + 4);
    iVar11 = iVar14 * 0x14 + iVar12 + iVar13;
    iVar5 = iVar11 + iVar10;
    for (; iVar12 + param_2 + iVar13 != iVar11; iVar11 = iVar11 + -0x14) {
      uVar3 = *(undefined4 *)(iVar11 + -0x10);
      uVar6 = *(undefined4 *)(iVar11 + -0xc);
      uVar9 = *(undefined4 *)(iVar11 + -8);
      *(undefined4 *)(iVar5 + -0x14) = *(undefined4 *)(iVar11 + -0x14);
      *(undefined4 *)(iVar5 + -0x10) = uVar3;
      *(undefined4 *)(iVar5 + -0xc) = uVar6;
      *(undefined4 *)(iVar5 + -8) = uVar9;
      *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar11 + -4);
      iVar5 = iVar5 + -0x14;
    }
    for (iVar10 = iVar10 + iVar11; iVar11 != iVar10; iVar10 = iVar10 + -0x14) {
      *(undefined4 *)(iVar10 + -0x14) = uVar1;
      *(undefined4 *)(iVar10 + -0x10) = uVar2;
      *(undefined4 *)(iVar10 + -0xc) = uVar4;
      *(undefined4 *)(iVar10 + -8) = uVar7;
      *(undefined4 *)(iVar10 + -4) = uVar8;
    }
    *(int *)(iVar13 + 4) = param_3 + iVar14;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
