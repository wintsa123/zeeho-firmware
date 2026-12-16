// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00161410
// 地址：0x161410
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00161410(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  int *piVar28;

  uVar7 = param_4 >> 1;
  if (param_2 == 0) {
    uVar5 = (uint)*(ushort *)((int)param_1 + -2);
    uVar8 = uVar5;
  }
  else {
    uVar5 = (uint)*(ushort *)((int)param_1 + ~uVar7 * 2);
    uVar8 = (uint)*(ushort *)((int)param_1 + -2);
  }
  uVar11 = (uint)*(ushort *)((int)param_1 + (uVar7 * 5 + -1) * 2);
  uVar14 = (uint)*(ushort *)((int)param_1 + (uVar7 * 6 + -1) * 2);
  uVar1 = (uint)*(ushort *)((int)param_1 + (uVar7 * 7 + -1) * 2);
  uVar23 = (uint)*(ushort *)((int)param_1 + (uVar7 * 4 + -1) * 2);
  uVar19 = (uint)*(ushort *)((int)param_1 + (uVar7 * 3 + -1) * 2);
  uVar22 = (uint)*(ushort *)((int)param_1 + (uVar7 * 2 + -1) * 2);
  uVar3 = (uint)*(ushort *)((int)param_1 + (uVar7 - 1) * 2);
  if (param_2 == 0) {
    uVar12 = (uint)*(ushort *)((int)param_1 + uVar7 * -2);
    uVar15 = uVar12;
  }
  else {
    uVar12 = (uint)*(ushort *)((int)param_1 + uVar7 * -2);
    uVar15 = (uint)*(ushort *)((int)param_1 + ~uVar7 * 2);
  }
  iVar9 = (uVar7 - 1) * 2 + 2;
  uVar27 = (uint)*(ushort *)((int)param_1 + (1 - uVar7) * 2);
  uVar24 = (uint)*(ushort *)((int)param_1 + (2 - uVar7) * 2);
  uVar2 = (uint)*(ushort *)((int)param_1 + (3 - uVar7) * 2);
  uVar4 = (uint)*(ushort *)((int)param_1 + (4 - uVar7) * 2);
  uVar20 = (uint)*(ushort *)((int)param_1 + (5 - uVar7) * 2);
  uVar17 = (uint)*(ushort *)((int)param_1 + (6 - uVar7) * 2);
  uVar25 = (uint)*(ushort *)((int)param_1 + (7 - uVar7) * 2);
  if (param_3 == 0) {
    uVar7 = uVar25;
  }
  else {
    uVar7 = (uint)*(ushort *)((int)param_1 + (8 - uVar7) * 2);
  }
  piVar21 = (int *)((int)param_1 + iVar9);
  piVar28 = (int *)((int)piVar21 + iVar9);
  piVar26 = (int *)((int)piVar28 + iVar9);
  piVar18 = (int *)((int)piVar26 + iVar9);
  piVar16 = (int *)((int)piVar18 + iVar9);
  piVar13 = (int *)((int)piVar16 + iVar9);
  piVar10 = (int *)(iVar9 + (int)piVar13);
  iVar6 = ((int)(uVar20 + uVar17 * 2 + uVar25 + 2) >> 2) +
          ((int)(uVar4 + uVar20 * 2 + uVar17 + 2) >> 2) +
          ((int)(uVar2 + uVar4 * 2 + uVar20 + 2) >> 2) +
          ((int)(uVar19 + uVar23 * 2 + uVar11 + 2) >> 2) +
          ((int)(uVar22 + uVar19 * 2 + uVar23 + 2) >> 2) +
          ((int)(uVar5 + uVar8 * 2 + uVar3 + 2) >> 2) + ((int)(uVar8 + uVar3 * 2 + uVar22 + 2) >> 2)
          + ((int)(uVar3 + uVar22 * 2 + uVar19 + 2) >> 2) +
          ((int)(uVar23 + uVar11 * 2 + uVar14 + 2) >> 2) +
          ((int)(uVar11 + uVar14 * 2 + uVar1 + 2) >> 2) + ((int)(uVar1 * 3 + uVar14 + 2) >> 2) +
          ((int)(uVar15 + uVar12 * 2 + uVar27 + 2) >> 2) +
          ((int)(uVar12 + uVar27 * 2 + uVar24 + 2) >> 2) +
          ((int)(uVar27 + uVar24 * 2 + uVar2 + 2) >> 2) +
          ((int)(uVar24 + uVar2 * 2 + uVar4 + 2) >> 2) +
          ((int)(uVar7 + uVar25 * 2 + uVar17 + 2) >> 2) + 8;
  uVar7 = iVar6 >> 4;
  iVar6 = iVar6 >> 0x1f;
  iVar9 = uVar7 * 0x10001;
  iVar6 = iVar6 + (((uVar7 * 0x10001 >> 0x10) + iVar6 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) *
                   0x10000 | uVar7 * 0x10001 >> 0x10) + (uint)CARRY4(uVar7,uVar7 * 0x10000);
  *param_1 = iVar9;
  param_1[1] = iVar6;
  param_1[2] = iVar9;
  param_1[3] = iVar6;
  *piVar21 = iVar9;
  piVar21[1] = iVar6;
  piVar21[2] = iVar9;
  piVar21[3] = iVar6;
  *piVar28 = iVar9;
  piVar28[1] = iVar6;
  piVar28[2] = iVar9;
  piVar28[3] = iVar6;
  *piVar26 = iVar9;
  piVar26[1] = iVar6;
  piVar26[2] = iVar9;
  piVar26[3] = iVar6;
  *piVar18 = iVar9;
  piVar18[1] = iVar6;
  piVar18[2] = iVar9;
  piVar18[3] = iVar6;
  *piVar16 = iVar9;
  piVar16[1] = iVar6;
  piVar16[2] = iVar9;
  piVar16[3] = iVar6;
  *piVar13 = iVar9;
  piVar13[1] = iVar6;
  piVar13[2] = iVar9;
  piVar13[3] = iVar6;
  *piVar10 = iVar9;
  piVar10[1] = iVar6;
  piVar10[2] = iVar9;
  piVar10[3] = iVar6;
  return;
}
