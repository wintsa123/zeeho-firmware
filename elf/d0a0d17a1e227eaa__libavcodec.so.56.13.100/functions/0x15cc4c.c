// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ff、0x1ff。
// 名称：FUN_0015cc4c
// 地址：0x15cc4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015cc4c(undefined1 *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint local_74;

  if (param_2 == 0) {
    local_74 = (uint)(byte)param_1[~param_4];
    uVar25 = (uint)(byte)param_1[-param_4];
    uVar26 = uVar25;
  }
  else {
    uVar25 = (uint)(byte)param_1[~param_4];
    uVar26 = (uint)(byte)param_1[-param_4];
    local_74 = uVar25;
  }
  bVar7 = param_1[1 - param_4];
  bVar8 = param_1[3 - param_4];
  bVar9 = param_1[4 - param_4];
  bVar10 = param_1[5 - param_4];
  bVar11 = param_1[2 - param_4];
  bVar12 = param_1[6 - param_4];
  iVar17 = (int)(uVar25 + uVar26 * 2 + (uint)bVar7 + 2) >> 2;
  uVar23 = (uint)(byte)param_1[7 - param_4];
  iVar18 = (int)((short)(ushort)bVar7 * 2 + uVar26 + (uint)bVar11 + 2) >> 2;
  iVar19 = (int)((short)(ushort)bVar11 * 2 + (uint)bVar7 + (uint)bVar8 + 2) >> 2;
  iVar1 = (int)((uint)bVar9 + (short)(ushort)bVar8 * 2 + (uint)bVar11 + 2) >> 2;
  iVar2 = (int)((uint)bVar10 + (short)(ushort)bVar9 * 2 + (uint)bVar8 + 2) >> 2;
  iVar3 = (int)((short)(ushort)bVar10 * 2 + (uint)bVar9 + (uint)bVar12 + 2) >> 2;
  iVar20 = (int)((short)(ushort)bVar12 * 2 + (uint)bVar10 + uVar23 + 2) >> 2;
  uVar25 = uVar23;
  if (param_3 != 0) {
    uVar25 = (uint)(byte)param_1[8 - param_4];
  }
  iVar21 = (int)(uVar25 + uVar23 * 2 + (uint)bVar12 + 2) >> 2;
  if (param_2 == 0) {
    uVar23 = (uint)(byte)param_1[-1];
    uVar25 = uVar23;
  }
  else {
    uVar23 = (uint)(byte)param_1[-1];
    uVar25 = local_74;
  }
  iVar15 = param_4 * 6;
  bVar7 = param_1[param_4 * 4 + -1];
  bVar8 = param_1[param_4 * 2 + -1];
  bVar9 = param_1[param_4 - 1];
  bVar10 = param_1[param_4 * 5 + -1];
  bVar11 = param_1[param_4 * 3 + -1];
  iVar22 = (int)(uVar25 + uVar23 * 2 + (uint)bVar9 + 2) >> 2;
  bVar12 = param_1[param_4 * 7 + -1];
  iVar4 = (int)((short)(ushort)bVar10 * 2 + (uint)bVar7 + (uint)(byte)param_1[iVar15 + -1] + 2) >> 2
  ;
  iVar16 = (int)((uint)bVar10 + (short)(ushort)bVar7 * 2 + (uint)bVar11 + 2) >> 2;
  iVar5 = (int)(uVar23 + local_74 * 2 + uVar26 + 2) >> 2;
  iVar24 = (int)((short)(ushort)bVar11 * 2 + (uint)bVar8 + (uint)bVar7 + 2) >> 2;
  iVar6 = (int)((short)(ushort)bVar8 * 2 + (uint)bVar9 + (uint)bVar11 + 2) >> 2;
  iVar14 = (int)((short)(ushort)bVar9 * 2 + uVar23 + (uint)bVar8 + 2) >> 2;
  param_1[iVar15] = (char)(iVar4 + iVar16 * 2 + iVar24 + 2 >> 2);
  param_1[param_4 * 7] =
       (char)((int)(iVar4 * 2 +
                    ((uint)bVar12 + (short)(ushort)(byte)param_1[iVar15 + -1] * 2 + (uint)bVar10 + 2
                    >> 2) + iVar16 + 2) >> 2);
  uVar13 = (undefined1)((iVar24 + iVar6 * 2 + iVar14 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 1] = uVar13;
  param_1[param_4 * 4] = uVar13;
  uVar13 = (undefined1)((iVar16 + iVar24 * 2 + iVar6 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 1] = uVar13;
  param_1[param_4 * 5] = uVar13;
  uVar13 = (undefined1)((iVar5 + iVar14 + iVar22 * 2 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 2] = uVar13;
  param_1[param_4 * 4 + 1] = uVar13;
  param_1[param_4 * 2] = uVar13;
  uVar13 = (undefined1)((iVar6 + iVar14 * 2 + iVar22 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 2] = uVar13;
  param_1[param_4 * 5 + 1] = uVar13;
  param_1[param_4 * 3] = uVar13;
  uVar13 = (undefined1)((iVar22 + iVar5 * 2 + iVar17 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 3] = uVar13;
  param_1[param_4 * 5 + 2] = uVar13;
  param_1[param_4 * 3 + 1] = uVar13;
  param_1[param_4] = uVar13;
  uVar13 = (undefined1)((iVar17 + iVar5 + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 3] = uVar13;
  param_1[param_4 * 4 + 2] = uVar13;
  param_1[param_4 * 2 + 1] = uVar13;
  *param_1 = uVar13;
  uVar13 = (undefined1)((iVar17 + iVar5 + iVar17 + iVar18 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 4] = uVar13;
  param_1[param_4 * 5 + 3] = uVar13;
  param_1[param_4 * 3 + 2] = uVar13;
  param_1[param_4 + 1] = uVar13;
  uVar13 = (undefined1)((iVar17 + iVar18 + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 4] = uVar13;
  param_1[param_4 * 4 + 3] = uVar13;
  param_1[param_4 * 2 + 2] = uVar13;
  param_1[1] = uVar13;
  uVar13 = (undefined1)((iVar17 + iVar18 + iVar18 + iVar19 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 5] = uVar13;
  param_1[param_4 * 5 + 4] = uVar13;
  param_1[param_4 * 3 + 3] = uVar13;
  param_1[param_4 + 2] = uVar13;
  uVar13 = (undefined1)((iVar18 + iVar19 + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 5] = uVar13;
  param_1[param_4 * 4 + 4] = uVar13;
  param_1[param_4 * 2 + 3] = uVar13;
  param_1[2] = uVar13;
  uVar13 = (undefined1)((iVar18 + iVar19 + iVar19 + iVar1 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 6] = uVar13;
  param_1[param_4 * 5 + 5] = uVar13;
  param_1[param_4 * 3 + 4] = uVar13;
  param_1[param_4 + 3] = uVar13;
  uVar13 = (undefined1)((iVar19 + iVar1 + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 6] = uVar13;
  param_1[param_4 * 4 + 5] = uVar13;
  param_1[param_4 * 2 + 4] = uVar13;
  param_1[3] = uVar13;
  uVar13 = (undefined1)((iVar19 + iVar1 + iVar1 + iVar2 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 7 + 7] = uVar13;
  param_1[param_4 * 5 + 6] = uVar13;
  param_1[param_4 * 3 + 5] = uVar13;
  param_1[param_4 + 4] = uVar13;
  uVar13 = (undefined1)((iVar1 + iVar2 + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 7] = uVar13;
  param_1[param_4 * 4 + 6] = uVar13;
  param_1[param_4 * 2 + 5] = uVar13;
  param_1[4] = uVar13;
  uVar13 = (undefined1)((iVar1 + iVar2 + iVar2 + iVar3 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 5 + 7] = uVar13;
  param_1[param_4 * 3 + 6] = uVar13;
  param_1[param_4 + 5] = uVar13;
  uVar13 = (undefined1)((iVar2 + iVar3 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 4 + 7] = uVar13;
  param_1[param_4 * 2 + 6] = uVar13;
  param_1[5] = uVar13;
  uVar13 = (undefined1)((iVar2 + iVar3 + iVar3 + iVar20 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar13;
  param_1[param_4 + 6] = uVar13;
  uVar13 = (undefined1)((iVar3 + iVar20 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 2 + 7] = uVar13;
  param_1[6] = uVar13;
  param_1[param_4 + 7] = (char)(iVar3 + iVar20 + iVar20 + iVar21 + 2 >> 2);
  param_1[7] = (char)(iVar20 + iVar21 + 1 >> 1);
  return;
}
