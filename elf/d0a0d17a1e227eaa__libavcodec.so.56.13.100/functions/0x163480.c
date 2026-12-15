// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ffff、0x3ffff。
// 名称：FUN_00163480
// 地址：0x163480
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00163480(undefined2 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;

  uVar11 = param_4 >> 1;
  if (param_2 == 0) {
    uVar8 = (uint)(ushort)param_1[-1];
    uVar27 = uVar8;
  }
  else {
    uVar8 = (uint)(ushort)param_1[~uVar11];
    uVar27 = (uint)(ushort)param_1[-1];
  }
  iVar9 = uVar11 * 4;
  iVar17 = uVar11 * 6;
  iVar5 = uVar11 * 5;
  iVar15 = uVar11 * 2;
  iVar6 = uVar11 * 3;
  uVar22 = (uint)(ushort)param_1[iVar9 + -1];
  iVar7 = uVar11 * 7;
  uVar28 = (uint)(ushort)param_1[iVar5 + -1];
  iVar26 = uVar11 - 1;
  uVar10 = (uint)(ushort)param_1[iVar15 + -1];
  iVar12 = uVar11 + 1;
  uVar19 = (uint)(ushort)param_1[iVar17 + -1];
  uVar24 = (uint)(ushort)param_1[iVar26];
  uVar2 = param_1[iVar7 + -1];
  uVar23 = (uint)(ushort)param_1[iVar6 + -1];
  iVar13 = iVar26 * 2 + 2;
  iVar21 = (int)(uVar24 + uVar10 * 2 + uVar23 + 2) >> 2;
  iVar14 = (int)(uVar10 + uVar23 * 2 + uVar22 + 2) >> 2;
  iVar1 = (int)(uVar27 + uVar24 * 2 + uVar10 + 2) >> 2;
  iVar25 = iVar1 + ((int)(uVar24 + uVar8 + uVar27 * 2 + 2) >> 2);
  iVar18 = (int)(uVar23 + uVar22 * 2 + uVar28 + 2) >> 2;
  iVar16 = (int)(uVar22 + uVar28 * 2 + uVar19 + 2) >> 2;
  *param_1 = (short)(iVar25 + 1 >> 1);
  param_1[1] = (short)(iVar25 + iVar1 + iVar21 + 2 >> 2);
  uVar3 = (undefined2)((iVar1 + iVar21 + 1U & 0x1ffff) >> 1);
  param_1[2] = uVar3;
  iVar20 = (int)(uVar28 + uVar19 * 2 + (uint)uVar2 + 2) >> 2;
  iVar25 = (int)((uint)uVar2 * 3 + uVar19 + 2) >> 2;
  param_1[uVar11] = uVar3;
  uVar3 = (undefined2)((iVar21 + iVar1 + iVar21 + iVar14 + 2U & 0x3ffff) >> 2);
  param_1[3] = uVar3;
  param_1[uVar11 + 1] = uVar3;
  uVar4 = (undefined2)iVar25;
  uVar3 = (undefined2)((iVar21 + iVar14 + 1U & 0x1ffff) >> 1);
  param_1[4] = uVar3;
  param_1[uVar11 + 2] = uVar3;
  param_1[iVar13] = uVar3;
  uVar3 = (undefined2)((iVar21 + iVar14 + iVar14 + iVar18 + 2U & 0x3ffff) >> 2);
  param_1[5] = uVar3;
  param_1[uVar11 + 3] = uVar3;
  param_1[iVar15 + 1] = uVar3;
  uVar3 = (undefined2)((iVar14 + iVar18 + 1U & 0x1ffff) >> 1);
  param_1[6] = uVar3;
  param_1[uVar11 + 4] = uVar3;
  param_1[iVar12 * 2] = uVar3;
  param_1[iVar26 * 3 + 3] = uVar3;
  uVar3 = (undefined2)((iVar18 + iVar14 + iVar18 + iVar16 + 2U & 0x3ffff) >> 2);
  param_1[7] = uVar3;
  param_1[uVar11 + 5] = uVar3;
  param_1[iVar15 + 3] = uVar3;
  param_1[iVar6 + 1] = uVar3;
  uVar3 = (undefined2)((iVar18 + iVar16 + 1U & 0x1ffff) >> 1);
  param_1[uVar11 + 6] = uVar3;
  param_1[iVar12 * 2 + 2] = uVar3;
  param_1[iVar6 + 2] = uVar3;
  param_1[iVar26 * 4 + 4] = uVar3;
  uVar3 = (undefined2)((iVar16 + iVar18 + iVar16 + iVar20 + 2U & 0x3ffff) >> 2);
  param_1[uVar11 + 7] = uVar3;
  param_1[iVar15 + 5] = uVar3;
  param_1[iVar12 * 3] = uVar3;
  param_1[iVar9 + 1] = uVar3;
  uVar3 = (undefined2)((iVar16 + iVar20 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 * 2 + 4] = uVar3;
  param_1[iVar6 + 4] = uVar3;
  param_1[iVar9 + 2] = uVar3;
  param_1[iVar26 * 5 + 5] = uVar3;
  uVar3 = (undefined2)((iVar16 + iVar20 + iVar20 + iVar25 + 2U & 0x3ffff) >> 2);
  param_1[iVar15 + 7] = uVar3;
  param_1[iVar6 + 5] = uVar3;
  param_1[iVar9 + 3] = uVar3;
  param_1[iVar5 + 1] = uVar3;
  uVar3 = (undefined2)((iVar20 + iVar25 + 1U & 0x1ffff) >> 1);
  param_1[iVar12 * 3 + 3] = uVar3;
  param_1[iVar12 * 4] = uVar3;
  param_1[iVar5 + 2] = uVar3;
  param_1[iVar26 * 6 + 6] = uVar3;
  uVar3 = (undefined2)((iVar20 + iVar25 + iVar25 * 2 + 2U & 0x3ffff) >> 2);
  param_1[iVar6 + 7] = uVar3;
  param_1[iVar9 + 5] = uVar3;
  param_1[iVar5 + 3] = uVar3;
  param_1[iVar17 + 1] = uVar3;
  param_1[iVar12 * 7] = uVar4;
  param_1[iVar17 + 7] = uVar4;
  param_1[iVar5 + 7] = uVar4;
  param_1[iVar9 + 7] = uVar4;
  param_1[iVar7 + 6] = uVar4;
  param_1[iVar12 * 6] = uVar4;
  param_1[iVar5 + 6] = uVar4;
  param_1[iVar9 + 6] = uVar4;
  param_1[iVar7 + 5] = uVar4;
  param_1[iVar17 + 5] = uVar4;
  param_1[iVar12 * 5] = uVar4;
  param_1[iVar7 + 4] = uVar4;
  param_1[iVar17 + 4] = uVar4;
  param_1[iVar5 + 4] = uVar4;
  param_1[iVar7 + 3] = uVar4;
  param_1[iVar17 + 3] = uVar4;
  param_1[iVar7 + 2] = uVar4;
  param_1[iVar17 + 2] = uVar4;
  param_1[iVar7 + 1] = uVar4;
  *(undefined2 *)((int)param_1 + iVar13 * 7) = uVar4;
  return;
}
