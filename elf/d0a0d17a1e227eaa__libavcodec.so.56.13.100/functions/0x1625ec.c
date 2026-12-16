// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ffff、0x1ffff。
// 名称：FUN_001625ec
// 地址：0x1625ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001625ec(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint local_8c;
  uint local_88;

  uVar16 = param_4 >> 1;
  if (param_2 == 0) {
    local_88 = (uint)(ushort)param_1[~uVar16];
    uVar28 = (uint)(ushort)param_1[-uVar16];
    local_8c = uVar28;
  }
  else {
    uVar28 = (uint)(ushort)param_1[~uVar16];
    local_8c = (uint)(ushort)param_1[-uVar16];
    local_88 = uVar28;
  }
  iVar33 = uVar16 * 2;
  uVar25 = (uint)(ushort)param_1[1 - uVar16];
  uVar30 = (uint)(ushort)param_1[2 - uVar16];
  uVar23 = (uint)(ushort)param_1[3 - uVar16];
  uVar14 = (uint)(ushort)param_1[4 - uVar16];
  uVar31 = (uint)(ushort)param_1[5 - uVar16];
  uVar34 = (uint)(ushort)param_1[6 - uVar16];
  uVar32 = (uint)(ushort)param_1[7 - uVar16];
  iVar17 = (int)(uVar28 + local_8c * 2 + uVar25 + 2) >> 2;
  iVar1 = (int)(local_8c + uVar25 * 2 + uVar30 + 2) >> 2;
  iVar18 = (int)(uVar25 + uVar30 * 2 + uVar23 + 2) >> 2;
  iVar2 = (int)(uVar30 + uVar23 * 2 + uVar14 + 2) >> 2;
  iVar19 = (int)(uVar23 + uVar14 * 2 + uVar31 + 2) >> 2;
  iVar20 = (int)(uVar14 + uVar31 * 2 + uVar34 + 2) >> 2;
  iVar21 = (int)(uVar31 + uVar34 * 2 + uVar32 + 2) >> 2;
  uVar28 = uVar32;
  if (param_3 != 0) {
    uVar28 = (uint)(ushort)param_1[8 - uVar16];
  }
  iVar3 = (int)(uVar28 + uVar32 * 2 + uVar34 + 2) >> 2;
  if (param_2 == 0) {
    uVar14 = (uint)(ushort)param_1[-1];
    uVar28 = uVar14;
  }
  else {
    uVar14 = (uint)(ushort)param_1[-1];
    uVar28 = local_88;
  }
  iVar12 = uVar16 * 6;
  iVar22 = uVar16 * 4;
  iVar9 = uVar16 * 5;
  iVar11 = uVar16 * 3;
  uVar30 = (uint)(ushort)param_1[iVar9 + -1];
  uVar32 = (uint)(ushort)param_1[iVar22 + -1];
  iVar10 = uVar16 * 7;
  uVar31 = (uint)(ushort)param_1[iVar11 + -1];
  uVar23 = (uint)(ushort)param_1[iVar33 + -1];
  uVar6 = param_1[iVar12 + -1];
  uVar25 = (uint)(ushort)param_1[uVar16 - 1];
  uVar7 = param_1[iVar10 + -1];
  iVar26 = uVar16 + 1;
  iVar4 = (int)(uVar32 + uVar30 * 2 + (uint)uVar6 + 2) >> 2;
  iVar29 = (int)(uVar31 + uVar32 * 2 + uVar30 + 2) >> 2;
  iVar13 = (int)(uVar23 + uVar31 * 2 + uVar32 + 2) >> 2;
  iVar24 = (int)(uVar25 + uVar23 * 2 + uVar31 + 2) >> 2;
  iVar27 = (int)(uVar14 + uVar25 * 2 + uVar23 + 2) >> 2;
  iVar15 = (int)(uVar14 + local_88 * 2 + local_8c + 2) >> 2;
  iVar5 = (int)(uVar28 + uVar14 * 2 + uVar25 + 2) >> 2;
  param_1[uVar16 * 6] = (short)(iVar4 + iVar29 * 2 + iVar13 + 2 >> 2);
  param_1[uVar16 * 7] =
       (short)((int)(iVar4 * 2 + (uVar30 + (uint)uVar6 * 2 + (uint)uVar7 + 2 >> 2) + iVar29 + 2) >>
              2);
  uVar8 = (undefined2)((iVar13 + iVar24 * 2 + iVar27 + 2U & 0x3ffff) >> 2);
  param_1[iVar12 + 1] = uVar8;
  param_1[uVar16 * 4] = uVar8;
  uVar8 = (undefined2)((iVar29 + iVar13 * 2 + iVar24 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 1] = uVar8;
  param_1[uVar16 * 5] = uVar8;
  uVar8 = (undefined2)((iVar27 + iVar5 * 2 + iVar15 + 2U & 0x3ffff) >> 2);
  param_1[iVar12 + 2] = uVar8;
  param_1[iVar22 + 1] = uVar8;
  param_1[uVar16 * 2] = uVar8;
  uVar8 = (undefined2)((iVar24 + iVar27 * 2 + iVar5 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 2] = uVar8;
  param_1[iVar9 + 1] = uVar8;
  param_1[uVar16 * 3] = uVar8;
  uVar8 = (undefined2)((iVar5 + iVar15 * 2 + iVar17 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 3] = uVar8;
  param_1[iVar9 + 2] = uVar8;
  param_1[iVar11 + 1] = uVar8;
  param_1[uVar16] = uVar8;
  uVar8 = (undefined2)((iVar15 + iVar17 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 3] = uVar8;
  param_1[iVar22 + 2] = uVar8;
  param_1[iVar33 + 1] = uVar8;
  *param_1 = uVar8;
  uVar8 = (undefined2)((iVar15 + iVar17 + iVar17 + iVar1 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 4] = uVar8;
  param_1[iVar9 + 3] = uVar8;
  param_1[iVar11 + 2] = uVar8;
  param_1[uVar16 + 1] = uVar8;
  uVar8 = (undefined2)((iVar17 + iVar1 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 4] = uVar8;
  param_1[iVar22 + 3] = uVar8;
  param_1[iVar26 * 2] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined2)((iVar17 + iVar1 + iVar1 + iVar18 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 5] = uVar8;
  param_1[iVar9 + 4] = uVar8;
  param_1[iVar26 * 3] = uVar8;
  param_1[uVar16 + 2] = uVar8;
  uVar8 = (undefined2)((iVar1 + iVar18 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 5] = uVar8;
  param_1[iVar26 * 4] = uVar8;
  param_1[iVar33 + 3] = uVar8;
  param_1[2] = uVar8;
  uVar8 = (undefined2)((iVar1 + iVar18 + iVar18 + iVar2 + 2U & 0x3ffff) >> 2);
  param_1[iVar10 + 6] = uVar8;
  param_1[iVar26 * 5] = uVar8;
  param_1[iVar11 + 4] = uVar8;
  param_1[uVar16 + 3] = uVar8;
  uVar8 = (undefined2)((iVar18 + iVar2 + 1U & 0x1ffff) >> 1);
  param_1[iVar26 * 6] = uVar8;
  param_1[iVar22 + 5] = uVar8;
  param_1[iVar26 * 2 + 2] = uVar8;
  param_1[3] = uVar8;
  uVar8 = (undefined2)((iVar18 + iVar2 + iVar2 + iVar19 + 2U & 0x3ffff) >> 2);
  param_1[iVar26 * 7] = uVar8;
  param_1[iVar9 + 6] = uVar8;
  param_1[iVar11 + 5] = uVar8;
  param_1[uVar16 + 4] = uVar8;
  uVar8 = (undefined2)((iVar2 + iVar19 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 + 7] = uVar8;
  param_1[iVar22 + 6] = uVar8;
  param_1[iVar33 + 5] = uVar8;
  param_1[4] = uVar8;
  uVar8 = (undefined2)((iVar2 + iVar19 + iVar19 + iVar20 + 2U & 0x3ffff) >> 2);
  param_1[iVar9 + 7] = uVar8;
  param_1[iVar26 * 3 + 3] = uVar8;
  param_1[uVar16 + 5] = uVar8;
  uVar8 = (undefined2)((iVar19 + iVar20 + 1U & 0x1ffff) >> 1);
  param_1[iVar22 + 7] = uVar8;
  param_1[iVar26 * 2 + 4] = uVar8;
  param_1[5] = uVar8;
  uVar8 = (undefined2)((iVar20 + iVar19 + iVar20 + iVar21 + 2U & 0x3ffff) >> 2);
  param_1[iVar11 + 7] = uVar8;
  param_1[uVar16 + 6] = uVar8;
  uVar8 = (undefined2)((iVar20 + iVar21 + 1U & 0x1ffff) >> 1);
  param_1[iVar33 + 7] = uVar8;
  param_1[6] = uVar8;
  param_1[uVar16 + 7] = (short)(iVar20 + iVar21 + iVar21 + iVar3 + 2 >> 2);
  param_1[7] = (short)(iVar21 + iVar3 + 1 >> 1);
  return;
}
