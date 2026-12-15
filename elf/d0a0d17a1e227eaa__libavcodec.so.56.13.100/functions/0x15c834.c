// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_0015c834
// 地址：0x15c834
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015c834(undefined1 *param_1,int param_2,int param_3,uint param_4)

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
  byte bVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint local_58;
  uint local_54;
  uint local_44;

  if (param_2 == 0) {
    local_44 = (uint)(byte)param_1[~param_4];
    uVar21 = (uint)(byte)param_1[-param_4];
    local_58 = uVar21;
  }
  else {
    uVar21 = (uint)(byte)param_1[~param_4];
    local_58 = (uint)(byte)param_1[-param_4];
    local_44 = uVar21;
  }
  bVar8 = param_1[2 - param_4];
  bVar9 = param_1[1 - param_4];
  bVar10 = param_1[3 - param_4];
  bVar11 = param_1[4 - param_4];
  bVar12 = param_1[5 - param_4];
  bVar13 = param_1[6 - param_4];
  uVar26 = (uint)(byte)param_1[7 - param_4];
  iVar17 = (int)(uVar21 + local_58 * 2 + (uint)bVar9 + 2) >> 2;
  iVar18 = (int)((short)(ushort)bVar9 * 2 + local_58 + (uint)bVar8 + 2) >> 2;
  iVar1 = (int)((short)(ushort)bVar8 * 2 + (uint)bVar9 + (uint)bVar10 + 2) >> 2;
  iVar2 = (int)((uint)bVar11 + (short)(ushort)bVar10 * 2 + (uint)bVar8 + 2) >> 2;
  iVar3 = (int)((uint)bVar12 + (short)(ushort)bVar11 * 2 + (uint)bVar10 + 2) >> 2;
  iVar4 = (int)((short)(ushort)bVar12 * 2 + (uint)bVar11 + (uint)bVar13 + 2) >> 2;
  iVar19 = (int)((short)(ushort)bVar13 * 2 + (uint)bVar12 + uVar26 + 2) >> 2;
  uVar21 = uVar26;
  if (param_3 != 0) {
    uVar21 = (uint)(byte)param_1[8 - param_4];
  }
  if (param_2 == 0) {
    uVar23 = (uint)(byte)param_1[-1];
    local_54 = uVar23;
  }
  else {
    uVar23 = (uint)(byte)param_1[-1];
    local_54 = local_44;
  }
  bVar8 = param_1[param_4 * 5 + -1];
  bVar9 = param_1[param_4 * 6 + -1];
  bVar10 = param_1[param_4 * 4 + -1];
  iVar15 = param_4 * 7;
  bVar11 = param_1[param_4 * 3 + -1];
  bVar12 = param_1[param_4 * 2 + -1];
  bVar7 = param_1[param_4 - 1];
  iVar22 = (int)(local_54 + uVar23 * 2 + (uint)bVar7 + 2) >> 2;
  iVar27 = (int)((short)(ushort)bVar9 * 2 + (uint)bVar8 + (uint)(byte)param_1[iVar15 + -1] + 2) >> 2
  ;
  iVar16 = (int)(uVar23 + local_44 * 2 + local_58 + 2) >> 2;
  iVar5 = (int)((uint)bVar9 + (short)(ushort)bVar8 * 2 + (uint)bVar10 + 2) >> 2;
  iVar6 = (int)((uint)bVar8 + (short)(ushort)bVar10 * 2 + (uint)bVar11 + 2) >> 2;
  iVar24 = (int)((short)(ushort)bVar7 * 2 + uVar23 + (uint)bVar12 + 2) >> 2;
  iVar20 = (int)((short)(ushort)bVar11 * 2 + (uint)bVar12 + (uint)bVar10 + 2) >> 2;
  iVar25 = (int)((short)(ushort)bVar12 * 2 + (uint)bVar7 + (uint)bVar11 + 2) >> 2;
  param_1[iVar15] =
       (char)((int)(iVar27 * 2 +
                    ((short)(ushort)(byte)param_1[iVar15 + -1] * 3 + (uint)bVar9 + 2 >> 2) + iVar5 +
                   2) >> 2);
  uVar14 = (undefined1)((iVar27 + iVar5 * 2 + iVar6 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 1] = uVar14;
  param_1[param_4 * 6] = uVar14;
  uVar14 = (undefined1)((iVar5 + iVar6 * 2 + iVar20 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 2] = uVar14;
  param_1[param_4 * 6 + 1] = uVar14;
  param_1[param_4 * 5] = uVar14;
  uVar14 = (undefined1)((iVar25 + iVar6 + iVar20 * 2 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 3] = uVar14;
  param_1[param_4 * 6 + 2] = uVar14;
  param_1[param_4 * 5 + 1] = uVar14;
  param_1[param_4 * 4] = uVar14;
  uVar14 = (undefined1)((iVar24 + iVar20 + iVar25 * 2 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 4] = uVar14;
  param_1[param_4 * 6 + 3] = uVar14;
  param_1[param_4 * 5 + 2] = uVar14;
  param_1[param_4 * 4 + 1] = uVar14;
  param_1[param_4 * 3] = uVar14;
  uVar14 = (undefined1)((iVar22 + iVar25 + iVar24 * 2 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 5] = uVar14;
  param_1[param_4 * 6 + 4] = uVar14;
  param_1[param_4 * 5 + 3] = uVar14;
  param_1[param_4 * 4 + 2] = uVar14;
  param_1[param_4 * 3 + 1] = uVar14;
  param_1[param_4 * 2] = uVar14;
  uVar14 = (undefined1)((iVar16 + iVar24 + iVar22 * 2 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 6] = uVar14;
  param_1[param_4 * 6 + 5] = uVar14;
  param_1[param_4 * 5 + 4] = uVar14;
  param_1[param_4 * 4 + 3] = uVar14;
  param_1[param_4 * 3 + 2] = uVar14;
  param_1[param_4 * 2 + 1] = uVar14;
  param_1[param_4] = uVar14;
  uVar14 = (undefined1)((iVar22 + iVar16 * 2 + iVar17 + 2U & 0x3ff) >> 2);
  param_1[iVar15 + 7] = uVar14;
  param_1[param_4 * 6 + 6] = uVar14;
  param_1[param_4 * 5 + 5] = uVar14;
  param_1[param_4 * 4 + 4] = uVar14;
  param_1[param_4 * 3 + 3] = uVar14;
  param_1[param_4 * 2 + 2] = uVar14;
  param_1[param_4 + 1] = uVar14;
  *param_1 = uVar14;
  uVar14 = (undefined1)((iVar16 + iVar17 * 2 + iVar18 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 6 + 7] = uVar14;
  param_1[param_4 * 5 + 6] = uVar14;
  param_1[param_4 * 4 + 5] = uVar14;
  param_1[param_4 * 3 + 4] = uVar14;
  param_1[param_4 * 2 + 3] = uVar14;
  param_1[param_4 + 2] = uVar14;
  param_1[1] = uVar14;
  uVar14 = (undefined1)((iVar17 + iVar18 * 2 + iVar1 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 5 + 7] = uVar14;
  param_1[param_4 * 4 + 6] = uVar14;
  param_1[param_4 * 3 + 5] = uVar14;
  param_1[param_4 * 2 + 4] = uVar14;
  param_1[param_4 + 3] = uVar14;
  param_1[2] = uVar14;
  uVar14 = (undefined1)((iVar18 + iVar1 * 2 + iVar2 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 4 + 7] = uVar14;
  param_1[param_4 * 3 + 6] = uVar14;
  param_1[param_4 * 2 + 5] = uVar14;
  param_1[param_4 + 4] = uVar14;
  param_1[3] = uVar14;
  uVar14 = (undefined1)((iVar1 + iVar2 * 2 + iVar3 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar14;
  param_1[param_4 * 2 + 6] = uVar14;
  param_1[param_4 + 5] = uVar14;
  param_1[4] = uVar14;
  uVar14 = (undefined1)((iVar2 + iVar3 * 2 + iVar4 + 2U & 0x3ff) >> 2);
  param_1[param_4 * 2 + 7] = uVar14;
  param_1[param_4 + 6] = uVar14;
  param_1[5] = uVar14;
  uVar14 = (undefined1)((iVar3 + iVar4 * 2 + iVar19 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 7] = uVar14;
  param_1[6] = uVar14;
  param_1[7] = (char)(((int)(uVar21 + uVar26 * 2 + (uint)bVar13 + 2) >> 2) + iVar4 + iVar19 * 2 + 2
                     >> 2);
  return;
}
