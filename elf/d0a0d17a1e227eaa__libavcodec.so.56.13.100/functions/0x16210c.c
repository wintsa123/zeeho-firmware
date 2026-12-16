// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ffff。
// 名称：FUN_0016210c
// 地址：0x16210c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016210c(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint local_98;
  uint local_90;

  uVar24 = param_4 >> 1;
  if (param_2 == 0) {
    local_90 = (uint)(ushort)param_1[~uVar24];
    uVar21 = (uint)(ushort)param_1[-uVar24];
    local_98 = uVar21;
  }
  else {
    uVar21 = (uint)(ushort)param_1[~uVar24];
    local_98 = (uint)(ushort)param_1[-uVar24];
    local_90 = uVar21;
  }
  iVar32 = uVar24 * 2;
  uVar30 = (uint)(ushort)param_1[1 - uVar24];
  uVar29 = (uint)(ushort)param_1[2 - uVar24];
  uVar25 = (uint)(ushort)param_1[3 - uVar24];
  uVar16 = (uint)(ushort)param_1[4 - uVar24];
  uVar35 = (uint)(ushort)param_1[5 - uVar24];
  uVar19 = (uint)(ushort)param_1[6 - uVar24];
  uVar28 = (uint)(ushort)param_1[7 - uVar24];
  iVar17 = (int)(uVar35 + uVar19 * 2 + uVar28 + 2) >> 2;
  iVar22 = (int)(uVar21 + local_98 * 2 + uVar30 + 2) >> 2;
  iVar1 = (int)(local_98 + uVar30 * 2 + uVar29 + 2) >> 2;
  iVar11 = (int)(uVar25 + uVar16 * 2 + uVar35 + 2) >> 2;
  iVar2 = (int)(uVar30 + uVar29 * 2 + uVar25 + 2) >> 2;
  iVar12 = (int)(uVar16 + uVar35 * 2 + uVar19 + 2) >> 2;
  iVar3 = (int)(uVar29 + uVar25 * 2 + uVar16 + 2) >> 2;
  if (param_3 == 0) {
    uVar21 = uVar28;
  }
  else {
    uVar21 = (uint)(ushort)param_1[8 - uVar24];
  }
  if (param_2 == 0) {
    uVar16 = (uint)(ushort)param_1[-1];
    uVar25 = uVar16;
  }
  else {
    uVar16 = local_90;
    uVar25 = (uint)(ushort)param_1[-1];
  }
  iVar26 = uVar24 * 4;
  iVar23 = uVar24 * 6;
  iVar8 = uVar24 * 5;
  iVar9 = uVar24 * 7;
  iVar10 = uVar24 * 3;
  uVar31 = (uint)(ushort)param_1[iVar23 + -1];
  uVar35 = (uint)(ushort)param_1[iVar26 + -1];
  uVar33 = (uint)(ushort)param_1[iVar8 + -1];
  uVar34 = (uint)(ushort)param_1[iVar10 + -1];
  uVar30 = (uint)(ushort)param_1[iVar32 + -1];
  uVar29 = (uint)(ushort)param_1[uVar24 - 1];
  iVar14 = uVar24 + 1;
  iVar15 = (int)(uVar25 + local_90 * 2 + local_98 + 2) >> 2;
  iVar4 = (int)(uVar33 + uVar31 * 2 + (uint)(ushort)param_1[iVar9 + -1] + 2) >> 2;
  iVar5 = (int)(uVar35 + uVar33 * 2 + uVar31 + 2) >> 2;
  iVar6 = (int)(uVar34 + uVar35 * 2 + uVar33 + 2) >> 2;
  iVar27 = (int)(uVar30 + uVar34 * 2 + uVar35 + 2) >> 2;
  iVar20 = (int)(uVar25 + uVar29 * 2 + uVar30 + 2) >> 2;
  iVar13 = (int)(uVar29 + uVar30 * 2 + uVar34 + 2) >> 2;
  iVar18 = (int)(uVar16 + uVar25 * 2 + uVar29 + 2) >> 2;
  param_1[uVar24 * 7] =
       (short)((int)(iVar4 * 2 + ((uint)(ushort)param_1[iVar9 + -1] * 3 + uVar31 + 2 >> 2) + iVar5 +
                    2) >> 2);
  uVar7 = (undefined2)((iVar4 + iVar5 * 2 + iVar6 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 1] = uVar7;
  param_1[uVar24 * 6] = uVar7;
  uVar7 = (undefined2)((iVar5 + iVar6 * 2 + iVar27 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 2] = uVar7;
  param_1[iVar23 + 1] = uVar7;
  param_1[uVar24 * 5] = uVar7;
  uVar7 = (undefined2)((iVar6 + iVar27 * 2 + iVar13 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 3] = uVar7;
  param_1[iVar23 + 2] = uVar7;
  param_1[iVar8 + 1] = uVar7;
  param_1[uVar24 * 4] = uVar7;
  uVar7 = (undefined2)((iVar27 + iVar13 * 2 + iVar20 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 4] = uVar7;
  param_1[iVar23 + 3] = uVar7;
  param_1[iVar8 + 2] = uVar7;
  param_1[iVar26 + 1] = uVar7;
  param_1[uVar24 * 3] = uVar7;
  uVar7 = (undefined2)((iVar13 + iVar20 * 2 + iVar18 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 5] = uVar7;
  param_1[iVar23 + 4] = uVar7;
  param_1[iVar8 + 3] = uVar7;
  param_1[iVar26 + 2] = uVar7;
  param_1[iVar10 + 1] = uVar7;
  param_1[uVar24 * 2] = uVar7;
  uVar7 = (undefined2)((iVar20 + iVar18 * 2 + iVar15 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 6] = uVar7;
  param_1[iVar23 + 5] = uVar7;
  param_1[iVar8 + 4] = uVar7;
  param_1[iVar26 + 3] = uVar7;
  param_1[iVar10 + 2] = uVar7;
  param_1[iVar32 + 1] = uVar7;
  param_1[uVar24] = uVar7;
  uVar7 = (undefined2)((iVar18 + iVar15 * 2 + iVar22 + 2U & 0x3ffff) >> 2);
  param_1[uVar24 * 7 + 7] = uVar7;
  param_1[uVar24 * 6 + 6] = uVar7;
  param_1[uVar24 * 5 + 5] = uVar7;
  param_1[iVar14 * 4] = uVar7;
  param_1[(uVar24 + 1) * 3] = uVar7;
  param_1[iVar14 * 2] = uVar7;
  param_1[uVar24 + 1] = uVar7;
  *param_1 = uVar7;
  uVar7 = (undefined2)((iVar15 + iVar22 * 2 + iVar1 + 2U & 0x3ffff) >> 2);
  param_1[iVar23 + 7] = uVar7;
  param_1[iVar8 + 6] = uVar7;
  param_1[iVar26 + 5] = uVar7;
  param_1[iVar10 + 4] = uVar7;
  param_1[iVar32 + 3] = uVar7;
  param_1[uVar24 + 2] = uVar7;
  param_1[1] = uVar7;
  uVar7 = (undefined2)((iVar22 + iVar1 * 2 + iVar2 + 2U & 0x3ffff) >> 2);
  param_1[iVar8 + 7] = uVar7;
  param_1[iVar26 + 6] = uVar7;
  param_1[iVar10 + 5] = uVar7;
  param_1[iVar14 * 2 + 2] = uVar7;
  param_1[uVar24 + 3] = uVar7;
  param_1[2] = uVar7;
  uVar7 = (undefined2)((iVar1 + iVar2 * 2 + iVar3 + 2U & 0x3ffff) >> 2);
  param_1[iVar26 + 7] = uVar7;
  param_1[(uVar24 + 1) * 3 + 3] = uVar7;
  param_1[iVar32 + 5] = uVar7;
  param_1[uVar24 + 4] = uVar7;
  param_1[3] = uVar7;
  uVar7 = (undefined2)((iVar2 + iVar3 * 2 + iVar11 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 7] = uVar7;
  param_1[iVar14 * 2 + 4] = uVar7;
  param_1[uVar24 + 5] = uVar7;
  param_1[4] = uVar7;
  uVar7 = (undefined2)((iVar3 + iVar11 * 2 + iVar12 + 2U & 0x3ffff) >> 2);
  param_1[iVar32 + 7] = uVar7;
  param_1[uVar24 + 6] = uVar7;
  param_1[5] = uVar7;
  uVar7 = (undefined2)((iVar11 + iVar12 * 2 + iVar17 + 2U & 0x3ffff) >> 2);
  param_1[uVar24 + 7] = uVar7;
  param_1[6] = uVar7;
  param_1[7] = (short)(iVar12 + iVar17 * 2 + ((int)(uVar21 + uVar28 * 2 + uVar19 + 2) >> 2) + 2 >> 2
                      );
  return;
}
