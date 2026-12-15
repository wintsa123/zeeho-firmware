// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_0015d0e4
// 地址：0x15d0e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015d0e4(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint local_80;
  uint local_74;

  if (param_2 == 0) {
    local_74 = (uint)(byte)param_1[~param_4];
    uVar31 = (uint)(byte)param_1[-param_4];
    local_80 = uVar31;
  }
  else {
    uVar31 = (uint)(byte)param_1[~param_4];
    local_80 = (uint)(byte)param_1[-param_4];
    local_74 = uVar31;
  }
  bVar7 = param_1[1 - param_4];
  bVar8 = param_1[2 - param_4];
  bVar9 = param_1[4 - param_4];
  iVar32 = (int)(uVar31 + local_80 * 2 + (uint)bVar7 + 2) >> 2;
  bVar10 = param_1[3 - param_4];
  bVar11 = param_1[6 - param_4];
  bVar12 = param_1[5 - param_4];
  bVar13 = param_1[7 - param_4];
  iVar20 = (int)((short)(ushort)bVar8 * 2 + (uint)bVar7 + (uint)bVar10 + 2) >> 2;
  iVar1 = (int)((short)(ushort)bVar7 * 2 + local_80 + (uint)bVar8 + 2) >> 2;
  iVar2 = (int)((short)(ushort)bVar10 * 2 + (uint)bVar8 + (uint)bVar9 + 2) >> 2;
  iVar21 = (int)((short)(ushort)bVar9 * 2 + (uint)bVar10 + (uint)bVar12 + 2) >> 2;
  iVar22 = (int)((short)(ushort)bVar12 * 2 + (uint)bVar9 + (uint)bVar11 + 2) >> 2;
  if (param_2 == 0) {
    uVar31 = (uint)(byte)param_1[-1];
    uVar26 = uVar31;
  }
  else {
    uVar31 = local_74;
    uVar26 = (uint)(byte)param_1[-1];
  }
  iVar15 = param_4 * 7;
  bVar7 = param_1[param_4 * 3 + -1];
  bVar8 = param_1[param_4 - 1];
  bVar9 = param_1[param_4 * 4 + -1];
  bVar10 = param_1[param_4 * 5 + -1];
  bVar5 = param_1[param_4 * 6 + -1];
  bVar6 = param_1[param_4 * 2 + -1];
  iVar27 = (int)((short)(ushort)bVar7 * 2 + (uint)bVar6 + (uint)bVar9 + 2) >> 2;
  iVar28 = (int)((short)(ushort)bVar6 * 2 + (uint)bVar8 + (uint)bVar7 + 2) >> 2;
  iVar16 = (int)(uVar31 + uVar26 * 2 + (uint)bVar8 + 2) >> 2;
  iVar17 = (int)(uVar26 + local_74 * 2 + local_80 + 2) >> 2;
  iVar25 = (int)((uint)bVar6 + (short)(ushort)bVar8 * 2 + uVar26 + 2) >> 2;
  iVar3 = (int)((short)(ushort)bVar10 * 2 + (uint)bVar9 + (uint)bVar5 + 2) >> 2;
  iVar33 = iVar17 + iVar16 * 2;
  iVar23 = (int)((short)(ushort)bVar5 * 2 + (uint)bVar10 + (uint)(byte)param_1[iVar15 + -1] + 2) >>
           2;
  iVar29 = (int)((short)(ushort)(byte)param_1[iVar15 + -1] * 3 + (uint)bVar5 + 2) >> 2;
  iVar4 = (int)((uint)bVar10 + (short)(ushort)bVar9 * 2 + (uint)bVar7 + 2) >> 2;
  iVar34 = iVar3 + iVar23 * 2;
  iVar18 = iVar33 - iVar16;
  iVar16 = iVar16 + iVar25 * 2;
  iVar19 = iVar4 + iVar3 * 2;
  iVar24 = iVar27 + iVar4 * 2;
  param_1[iVar15] = (char)(iVar23 + iVar29 + 1 >> 1);
  param_1[iVar15 + 1] = (char)(iVar29 + iVar34 + 2 >> 2);
  iVar30 = iVar25 + iVar28 * 2;
  iVar29 = iVar28 + iVar27 * 2;
  uVar14 = (undefined1)(((iVar34 - iVar23) + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 2] = uVar14;
  param_1[param_4 * 6] = uVar14;
  uVar14 = (undefined1)((iVar23 + iVar19 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 3] = uVar14;
  param_1[param_4 * 6 + 1] = uVar14;
  uVar14 = (undefined1)(((iVar19 - iVar3) + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 4] = uVar14;
  param_1[param_4 * 6 + 2] = uVar14;
  param_1[param_4 * 5] = uVar14;
  uVar14 = (undefined1)((iVar3 + iVar24 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 5] = uVar14;
  param_1[param_4 * 6 + 3] = uVar14;
  param_1[param_4 * 5 + 1] = uVar14;
  uVar14 = (undefined1)(((iVar24 - iVar4) + 1U & 0x1ff) >> 1);
  param_1[iVar15 + 6] = uVar14;
  param_1[param_4 * 6 + 4] = uVar14;
  param_1[param_4 * 5 + 2] = uVar14;
  param_1[param_4 * 4] = uVar14;
  uVar14 = (undefined1)((iVar4 + iVar29 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 7] = uVar14;
  param_1[param_4 * 6 + 5] = uVar14;
  param_1[param_4 * 5 + 3] = uVar14;
  param_1[param_4 * 4 + 1] = uVar14;
  uVar14 = (undefined1)(((iVar29 - iVar27) + 1U & 0x1ff) >> 1);
  param_1[param_4 * 6 + 6] = uVar14;
  param_1[param_4 * 5 + 4] = uVar14;
  param_1[param_4 * 4 + 2] = uVar14;
  param_1[param_4 * 3] = uVar14;
  uVar14 = (undefined1)((iVar30 + iVar27 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 6 + 7] = uVar14;
  param_1[param_4 * 5 + 5] = uVar14;
  param_1[param_4 * 4 + 3] = uVar14;
  param_1[param_4 * 3 + 1] = uVar14;
  uVar14 = (undefined1)(((iVar30 - iVar28) + 1U & 0x1ff) >> 1);
  param_1[param_4 * 5 + 6] = uVar14;
  param_1[param_4 * 4 + 4] = uVar14;
  param_1[param_4 * 3 + 2] = uVar14;
  param_1[param_4 * 2] = uVar14;
  uVar14 = (undefined1)((iVar16 + iVar28 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 5 + 7] = uVar14;
  param_1[param_4 * 4 + 5] = uVar14;
  param_1[param_4 * 3 + 3] = uVar14;
  param_1[param_4 * 2 + 1] = uVar14;
  uVar14 = (undefined1)(((iVar16 - iVar25) + 1U & 0x1ff) >> 1);
  param_1[param_4 * 4 + 6] = uVar14;
  param_1[param_4 * 3 + 4] = uVar14;
  param_1[param_4 * 2 + 2] = uVar14;
  param_1[param_4] = uVar14;
  uVar14 = (undefined1)((iVar33 + iVar25 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 4 + 7] = uVar14;
  param_1[param_4 * 3 + 5] = uVar14;
  param_1[param_4 * 2 + 3] = uVar14;
  param_1[param_4 + 1] = uVar14;
  uVar14 = (undefined1)((iVar18 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 3 + 6] = uVar14;
  param_1[param_4 * 2 + 4] = uVar14;
  param_1[param_4 + 2] = uVar14;
  *param_1 = uVar14;
  uVar14 = (undefined1)((iVar17 + iVar18 + iVar32 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar14;
  param_1[param_4 * 2 + 5] = uVar14;
  param_1[param_4 + 3] = uVar14;
  param_1[1] = uVar14;
  uVar14 = (undefined1)((iVar1 + iVar32 * 2 + iVar17 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 2 + 6] = uVar14;
  param_1[param_4 + 4] = uVar14;
  param_1[2] = uVar14;
  uVar14 = (undefined1)((iVar20 + iVar1 * 2 + iVar32 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 2 + 7] = uVar14;
  param_1[param_4 + 5] = uVar14;
  param_1[3] = uVar14;
  uVar14 = (undefined1)((iVar2 + iVar20 * 2 + iVar1 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 6] = uVar14;
  param_1[4] = uVar14;
  uVar14 = (undefined1)((iVar21 + iVar2 * 2 + iVar20 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 7] = uVar14;
  param_1[6] = (char)(iVar22 + iVar21 * 2 + iVar2 + 2 >> 2);
  param_1[5] = uVar14;
  param_1[7] = (char)(((int)((uint)bVar13 + (short)(ushort)bVar11 * 2 + (uint)bVar12 + 2) >> 2) +
                      iVar22 * 2 + iVar21 + 2 >> 2);
  return;
}
