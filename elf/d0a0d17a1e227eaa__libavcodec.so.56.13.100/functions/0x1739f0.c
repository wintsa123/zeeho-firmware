// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_001739f0
// 地址：0x1739f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001739f0(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  byte *pbVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  bool bVar22;
  short *local_80;
  short *local_7c;
  short *local_78;
  short *local_74;
  short *local_70;
  short *local_6c;
  short *local_68;
  short *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  undefined1 *local_54;
  int local_50;
  short *local_4c;

  iVar18 = 0xd;
  pbVar9 = (byte *)(param_3 + param_6 * -2);
  psVar11 = param_2;
  do {
    iVar18 = iVar18 + -1;
    sVar8 = (ushort)pbVar9[-2] + (ushort)pbVar9[3] + ((ushort)*pbVar9 + (ushort)pbVar9[1]) * 0x14 +
            ((ushort)pbVar9[-1] + (ushort)pbVar9[2]) * -5;
    *psVar11 = sVar8;
    psVar11[1] = (ushort)pbVar9[-1] + (ushort)pbVar9[4] +
                 ((ushort)pbVar9[1] + (ushort)pbVar9[2]) * 0x14 +
                 ((ushort)*pbVar9 + (ushort)pbVar9[3]) * -5;
    psVar11[2] = (ushort)*pbVar9 + (ushort)pbVar9[5] +
                 ((ushort)pbVar9[2] + (ushort)pbVar9[3]) * 0x14 +
                 ((ushort)pbVar9[1] + (ushort)pbVar9[4]) * -5;
    psVar11[3] = (ushort)pbVar9[1] + (ushort)pbVar9[6] +
                 ((ushort)pbVar9[3] + (ushort)pbVar9[4]) * 0x14 +
                 ((ushort)pbVar9[2] + (ushort)pbVar9[5]) * -5;
    psVar11[4] = (ushort)pbVar9[2] + (ushort)pbVar9[7] +
                 ((ushort)pbVar9[4] + (ushort)pbVar9[5]) * 0x14 +
                 ((ushort)pbVar9[3] + (ushort)pbVar9[6]) * -5;
    psVar11[5] = (ushort)pbVar9[3] + (ushort)pbVar9[8] +
                 ((ushort)pbVar9[5] + (ushort)pbVar9[6]) * 0x14 +
                 ((ushort)pbVar9[4] + (ushort)pbVar9[7]) * -5;
    psVar11[6] = (ushort)pbVar9[4] + (ushort)pbVar9[9] +
                 ((ushort)pbVar9[6] + (ushort)pbVar9[7]) * 0x14 +
                 ((ushort)pbVar9[5] + (ushort)pbVar9[8]) * -5;
    pbVar1 = pbVar9 + 8;
    pbVar2 = pbVar9 + 7;
    pbVar3 = pbVar9 + 6;
    pbVar4 = pbVar9 + 9;
    pbVar5 = pbVar9 + 10;
    pbVar6 = pbVar9 + 5;
    pbVar9 = pbVar9 + param_6;
    psVar11[7] = (ushort)*pbVar6 + (ushort)*pbVar5 + ((ushort)*pbVar2 + (ushort)*pbVar1) * 0x14 +
                 ((ushort)*pbVar3 + (ushort)*pbVar4) * -5;
    psVar11 = psVar11 + param_5;
  } while (iVar18 != 0);
  puVar20 = (undefined1 *)(param_1 + -1);
  local_5c = param_2 + param_5;
  local_64 = local_5c + param_5 * 3;
  local_60 = param_2 + param_5 * 2 + -1;
  local_68 = local_64 + param_5;
  local_6c = local_68 + param_5;
  local_70 = local_6c + param_5;
  local_74 = local_70 + param_5;
  local_78 = local_74 + param_5;
  local_7c = local_78 + param_5;
  local_4c = local_7c + param_5 + param_5;
  local_80 = local_7c + param_5;
  local_58 = param_2;
  local_54 = (undefined1 *)(param_1 + param_4 * 7);
  while( true ) {
    local_50 = (int)sVar8;
    sVar8 = *local_5c;
    local_60 = local_60 + 1;
    iVar21 = (int)*local_60;
    iVar17 = (int)*local_64;
    iVar19 = (int)local_60[param_5];
    iVar16 = (int)*local_68;
    iVar15 = (int)*local_6c;
    uVar10 = (iVar21 + iVar19) * 0x14 + (sVar8 + iVar17) * -5 + *local_58 + iVar16 + 0x200 >> 10;
    iVar18 = (int)*local_70;
    iVar12 = (int)*local_74;
    iVar13 = (int)*local_78;
    iVar14 = (int)*local_7c;
    sVar7 = *local_80;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20 = puVar20 + 1;
    *puVar20 = (char)uVar10;
    uVar10 = sVar8 + iVar15 + (iVar19 + iVar17) * 0x14 + (iVar21 + iVar16) * -5 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4] = (char)uVar10;
    uVar10 = iVar21 + iVar18 + (iVar17 + iVar16) * 0x14 + (iVar19 + iVar15) * -5 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4 * 2] = (char)uVar10;
    uVar10 = iVar19 + iVar12 + (iVar16 + iVar15) * 0x14 + (iVar17 + iVar18) * -5 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4 * 3] = (char)uVar10;
    uVar10 = iVar17 + iVar13 + (iVar15 + iVar18) * 0x14 + (iVar16 + iVar12) * -5 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4 * 4] = (char)uVar10;
    uVar10 = iVar16 + iVar14 + (iVar18 + iVar12) * 0x14 + (iVar15 + iVar13) * -5 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4 * 5] = (char)uVar10;
    uVar10 = (iVar13 + iVar12) * 0x14 + (iVar18 + iVar14) * -5 + iVar15 + sVar7 + 0x200 >> 10;
    bVar22 = (uVar10 & 0xffffff00) != 0;
    if (bVar22) {
      uVar10 = -uVar10;
    }
    if (bVar22) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    puVar20[param_4 * 6] = (char)uVar10;
    uVar10 = (iVar13 + iVar14) * 0x14 + (iVar12 + sVar7) * -5 + iVar18 + local_50 + 0x200 >> 10;
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_54 = (char)uVar10;
    if ((undefined1 *)(param_1 + 7) == puVar20) break;
    local_4c = local_4c + 1;
    sVar8 = *local_4c;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  }
  return;
}
