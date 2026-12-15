// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5a82、0x400、0x30fc。
// 名称：FUN_00313d00
// 地址：0x313d00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00313d00(int param_1,int param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  int local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  undefined1 *local_44;
  byte *local_40;

  iVar5 = ((int)param_3[2] + (int)*param_3) * 0x5a82 + 0x400;
  iVar16 = ((int)*param_3 - (int)param_3[2]) * 0x5a82 + 0x400;
  iVar13 = ((int)param_3[10] + (int)param_3[8]) * 0x5a82 + 0x400;
  iVar7 = ((int)param_3[8] - (int)param_3[10]) * 0x5a82 + 0x400;
  iVar18 = param_3[3] * 0x30fc + param_3[1] * 0x7642;
  iVar8 = ((int)param_3[0x12] + (int)param_3[0x10]) * 0x5a82 + 0x400;
  iVar14 = param_3[3] * -0x7642 + param_3[1] * 0x30fc;
  iVar15 = ((int)param_3[0x18] - (int)param_3[0x1a]) * 0x5a82 + 0x400;
  iVar6 = ((int)param_3[0x10] - (int)param_3[0x12]) * 0x5a82 + 0x400;
  iVar10 = ((int)param_3[0x1a] + (int)param_3[0x18]) * 0x5a82 + 0x400;
  *param_3 = (short)(iVar18 + iVar5 >> 0xb);
  iVar12 = param_3[0xb] * 0x30fc + param_3[9] * 0x7642;
  iVar9 = param_3[0xb] * -0x7642 + param_3[9] * 0x30fc;
  param_3[3] = (short)(iVar5 - iVar18 >> 0xb);
  param_3[1] = (short)(iVar14 + iVar16 >> 0xb);
  param_3[2] = (short)(iVar16 - iVar14 >> 0xb);
  iVar18 = param_3[0x13] * 0x30fc + param_3[0x11] * 0x7642;
  iVar14 = param_3[0x13] * -0x7642 + param_3[0x11] * 0x30fc;
  iVar16 = param_3[0x1b] * 0x30fc + param_3[0x19] * 0x7642;
  iVar5 = param_3[0x1b] * -0x7642 + param_3[0x19] * 0x30fc;
  param_3[0x12] = (short)(iVar6 - iVar14 >> 0xb);
  param_3[0xb] = (short)(iVar13 - iVar12 >> 0xb);
  param_3[8] = (short)(iVar12 + iVar13 >> 0xb);
  param_3[9] = (short)(iVar9 + iVar7 >> 0xb);
  param_3[10] = (short)(iVar7 - iVar9 >> 0xb);
  param_3[0x10] = (short)(iVar18 + iVar8 >> 0xb);
  param_3[0x13] = (short)(iVar8 - iVar18 >> 0xb);
  param_3[0x11] = (short)(iVar14 + iVar6 >> 0xb);
  param_3[0x18] = (short)(iVar16 + iVar10 >> 0xb);
  param_3[0x1b] = (short)(iVar10 - iVar16 >> 0xb);
  param_3[0x19] = (short)(iVar5 + iVar15 >> 0xb);
  param_3[0x1a] = (short)(iVar15 - iVar5 >> 0xb);
  local_40 = (byte *)(param_1 + param_2 * 7);
  local_58 = local_40 + -param_2;
  local_54 = local_58 + -param_2;
  local_5c = local_54 + -param_2;
  local_44 = (undefined1 *)(param_1 + -1);
  iVar5 = ((int)param_3[0x20] + (int)param_3[0x22]) * 0x5a82 + 0x400;
  iVar9 = ((int)param_3[0x28] + (int)param_3[0x2a]) * 0x5a82 + 0x400;
  iVar7 = param_3[0x21] * 0x7642 + param_3[0x23] * 0x30fc;
  iVar16 = ((int)param_3[0x28] - (int)param_3[0x2a]) * 0x5a82 + 0x400;
  iVar12 = ((int)param_3[0x20] - (int)param_3[0x22]) * 0x5a82 + 0x400;
  iVar10 = ((int)param_3[0x30] + (int)param_3[0x32]) * 0x5a82 + 0x400;
  iVar14 = param_3[0x21] * 0x30fc + param_3[0x23] * -0x7642;
  iVar6 = ((int)param_3[0x30] - (int)param_3[0x32]) * 0x5a82 + 0x400;
  param_3[0x20] = (short)(iVar5 + iVar7 >> 0xb);
  param_3[0x23] = (short)(iVar5 - iVar7 >> 0xb);
  param_3[0x21] = (short)(iVar12 + iVar14 >> 0xb);
  iVar8 = param_3[0x29] * 0x7642 + param_3[0x2b] * 0x30fc;
  iVar18 = param_3[0x29] * 0x30fc + param_3[0x2b] * -0x7642;
  param_3[0x22] = (short)(iVar12 - iVar14 >> 0xb);
  iVar5 = ((int)param_3[0x38] + (int)param_3[0x3a]) * 0x5a82 + 0x400;
  iVar7 = ((int)param_3[0x38] - (int)param_3[0x3a]) * 0x5a82 + 0x400;
  param_3[0x28] = (short)(iVar9 + iVar8 >> 0xb);
  iVar14 = param_3[0x31] * 0x7642 + param_3[0x33] * 0x30fc;
  param_3[0x2b] = (short)(iVar9 - iVar8 >> 0xb);
  iVar8 = param_3[0x39] * 0x7642 + param_3[0x3b] * 0x30fc;
  iVar9 = param_3[0x31] * 0x30fc + param_3[0x33] * -0x7642;
  iVar12 = param_3[0x39] * 0x30fc + param_3[0x3b] * -0x7642;
  local_50 = local_5c + -param_2;
  param_3[0x2a] = (short)(iVar16 - iVar18 >> 0xb);
  param_3[0x32] = (short)(iVar6 - iVar9 >> 0xb);
  param_3[0x29] = (short)(iVar16 + iVar18 >> 0xb);
  param_3[0x30] = (short)(iVar10 + iVar14 >> 0xb);
  param_3[0x33] = (short)(iVar10 - iVar14 >> 0xb);
  param_3[0x31] = (short)(iVar6 + iVar9 >> 0xb);
  param_3[0x38] = (short)(iVar5 + iVar8 >> 0xb);
  param_3[0x3b] = (short)(iVar5 - iVar8 >> 0xb);
  param_3[0x39] = (short)(iVar7 + iVar12 >> 0xb);
  param_3[0x3a] = (short)(iVar7 - iVar12 >> 0xb);
  psVar11 = param_3 + -1;
  local_4c = local_50 + -param_2;
  local_48 = local_50 + -param_2 + -param_2;
  do {
    while( true ) {
      psVar1 = psVar11 + 1;
      sVar2 = psVar11[0x11];
      sVar3 = psVar11[0x19];
      sVar4 = psVar11[9];
      iVar7 = sVar2 * 0x539f + (*psVar1 + 0x20) * 0x3fff;
      iVar12 = (int)psVar11[0x21];
      iVar8 = iVar7 + sVar2 * -0x30fc;
      iVar10 = sVar4 * 0x11a8 + sVar3 * -0x3249;
      iVar6 = iVar8 + sVar2 * -0x4546;
      iVar14 = sVar4 * 0x58c5 + sVar3 * 0x4b42;
      iVar5 = iVar6 + sVar2 * -0x30fc;
      local_60 = sVar4 * 0x3249 + sVar3 * -0x58c5;
      iVar9 = sVar4 * 0x4b42 + sVar3 * -0x11a8;
      if (iVar12 != 0) {
        iVar7 = iVar7 + iVar12 * 0x3fff;
        iVar5 = iVar5 + iVar12 * 0x3fff;
        iVar8 = iVar8 + iVar12 * -0x3fff;
        iVar6 = iVar6 + iVar12 * -0x3fff;
      }
      sVar2 = psVar11[0x29];
      if (sVar2 != 0) {
        iVar14 = sVar2 * 0x3249 + iVar14;
        iVar9 = sVar2 * -0x58c5 + iVar9;
        local_60 = sVar2 * 0x11a8 + local_60;
        iVar10 = sVar2 * 0x4b42 + iVar10;
      }
      sVar2 = psVar11[0x31];
      if (sVar2 != 0) {
        iVar6 = sVar2 * 0x539f + iVar6;
        iVar7 = sVar2 * 0x22a3 + iVar7;
        iVar8 = sVar2 * -0x539f + iVar8;
        iVar5 = sVar2 * -0x22a3 + iVar5;
      }
      sVar2 = psVar11[0x39];
      if (sVar2 != 0) {
        iVar9 = sVar2 * -0x3249 + iVar9;
        iVar10 = sVar2 * -0x58c5 + iVar10;
        local_60 = sVar2 * 0x4b42 + local_60;
        iVar14 = sVar2 * 0x11a8 + iVar14;
      }
      uVar17 = (uint)(byte)local_44[1] + (iVar7 + iVar14 >> 0x14);
      bVar19 = (uVar17 & 0xffffff00) != 0;
      if (bVar19) {
        uVar17 = -uVar17;
      }
      if (bVar19) {
        uVar17 = (int)uVar17 >> 0x1f;
      }
      local_44 = local_44 + 1;
      *local_44 = (char)uVar17;
      uVar17 = (uint)*local_48 + (iVar8 + iVar9 >> 0x14);
      if ((uVar17 & 0xffffff00) != 0) {
        uVar17 = (int)-uVar17 >> 0x1f;
      }
      *local_48 = (byte)uVar17;
      uVar17 = (uint)*local_4c + (iVar6 + local_60 >> 0x14);
      bVar19 = (uVar17 & 0xffffff00) != 0;
      if (bVar19) {
        uVar17 = -uVar17;
      }
      if (bVar19) {
        uVar17 = (int)uVar17 >> 0x1f;
      }
      *local_4c = (byte)uVar17;
      uVar17 = (uint)*local_50 + (iVar5 + iVar10 >> 0x14);
      if ((uVar17 & 0xffffff00) != 0) {
        uVar17 = (int)-uVar17 >> 0x1f;
      }
      *local_50 = (byte)uVar17;
      uVar17 = (uint)*local_5c + (iVar5 - iVar10 >> 0x14);
      if ((uVar17 & 0xffffff00) != 0) {
        uVar17 = (int)-uVar17 >> 0x1f;
      }
      *local_5c = (byte)uVar17;
      uVar17 = (uint)*local_54 + (iVar6 - local_60 >> 0x14);
      if ((uVar17 & 0xffffff00) != 0) {
        uVar17 = (int)-uVar17 >> 0x1f;
      }
      *local_54 = (byte)uVar17;
      uVar17 = (uint)*local_58 + (iVar8 - iVar9 >> 0x14);
      if ((uVar17 & 0xffffff00) != 0) {
        uVar17 = (int)-uVar17 >> 0x1f;
      }
      *local_58 = (byte)uVar17;
      uVar17 = (uint)*local_40 + (iVar7 - iVar14 >> 0x14);
      psVar11 = psVar1;
      if ((uVar17 & 0xffffff00) == 0) break;
      *local_40 = (byte)((int)-uVar17 >> 0x1f);
      local_5c = local_5c + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      local_4c = local_4c + 1;
      local_48 = local_48 + 1;
      local_40 = local_40 + 1;
      if (psVar1 == param_3 + 3) {
        return;
      }
    }
    *local_40 = (byte)uVar17;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_40 = local_40 + 1;
  } while (psVar1 != param_3 + 3);
  return;
}
