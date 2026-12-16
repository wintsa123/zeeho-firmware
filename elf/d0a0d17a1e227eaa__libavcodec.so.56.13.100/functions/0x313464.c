// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003138b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00313464
// 地址：0x313464
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00313464(int param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short *psVar24;
  undefined1 *puVar25;
  int iVar26;
  undefined1 *puVar27;
  bool bVar28;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;

  sVar1 = param_3[9];
  sVar2 = param_3[8];
  sVar3 = param_3[0xb];
  sVar4 = param_3[10];
  param_3[8] = *param_3 - sVar2;
  sVar5 = param_3[0xd];
  sVar6 = param_3[0xc];
  *param_3 = sVar2 + *param_3;
  param_3[9] = param_3[1] - sVar1;
  param_3[0xc] = param_3[4] - sVar6;
  sVar2 = param_3[6];
  param_3[10] = param_3[2] - sVar4;
  param_3[0xb] = param_3[3] - sVar3;
  param_3[0xd] = param_3[5] - sVar5;
  sVar7 = param_3[7];
  param_3[6] = param_3[0xe] + sVar2;
  param_3[1] = sVar1 + param_3[1];
  param_3[2] = sVar4 + param_3[2];
  param_3[3] = sVar3 + param_3[3];
  param_3[4] = sVar6 + param_3[4];
  param_3[5] = sVar5 + param_3[5];
  sVar1 = param_3[0x10];
  param_3[7] = param_3[0xf] + sVar7;
  param_3[0xf] = sVar7 - param_3[0xf];
  sVar3 = param_3[0x11];
  param_3[0x10] = param_3[0x18] + sVar1;
  param_3[0x18] = sVar1 - param_3[0x18];
  sVar1 = param_3[0x12];
  param_3[0x11] = param_3[0x19] + sVar3;
  param_3[0x19] = sVar3 - param_3[0x19];
  sVar3 = param_3[0x13];
  param_3[0x12] = param_3[0x1a] + sVar1;
  param_3[0x1a] = sVar1 - param_3[0x1a];
  sVar1 = param_3[0x14];
  param_3[0x13] = param_3[0x1b] + sVar3;
  param_3[0x1b] = sVar3 - param_3[0x1b];
  sVar3 = param_3[0x15];
  param_3[0x14] = param_3[0x1c] + sVar1;
  param_3[0x1c] = sVar1 - param_3[0x1c];
  sVar1 = param_3[0x16];
  param_3[0x15] = param_3[0x1d] + sVar3;
  param_3[0x1d] = sVar3 - param_3[0x1d];
  param_3[0x16] = param_3[0x1e] + sVar1;
  param_3[0xe] = sVar2 - param_3[0xe];
  sVar2 = param_3[0x1f];
  param_3[0x1e] = sVar1 - param_3[0x1e];
  sVar1 = param_3[0x20];
  param_3[0x1f] = param_3[0x17] - sVar2;
  param_3[0x17] = sVar2 + param_3[0x17];
  sVar2 = param_3[0x21];
  param_3[0x20] = param_3[0x28] + sVar1;
  param_3[0x28] = sVar1 - param_3[0x28];
  sVar1 = param_3[0x22];
  param_3[0x21] = param_3[0x29] + sVar2;
  sVar3 = param_3[0x23];
  param_3[0x29] = sVar2 - param_3[0x29];
  param_3[0x22] = param_3[0x2a] + sVar1;
  param_3[0x2a] = sVar1 - param_3[0x2a];
  sVar1 = param_3[0x24];
  param_3[0x23] = param_3[0x2b] + sVar3;
  param_3[0x2b] = sVar3 - param_3[0x2b];
  sVar2 = param_3[0x25];
  param_3[0x24] = param_3[0x2c] + sVar1;
  param_3[0x2c] = sVar1 - param_3[0x2c];
  sVar1 = param_3[0x26];
  param_3[0x25] = param_3[0x2d] + sVar2;
  param_3[0x2d] = sVar2 - param_3[0x2d];
  param_3[0x26] = param_3[0x2e] + sVar1;
  sVar2 = param_3[0x2f];
  param_3[0x2e] = sVar1 - param_3[0x2e];
  param_3[0x2f] = param_3[0x27] - sVar2;
  sVar1 = param_3[0x30];
  param_3[0x27] = sVar2 + param_3[0x27];
  param_3[0x30] = sVar1 + param_3[0x38];
  sVar2 = param_3[0x31];
  param_3[0x38] = sVar1 - param_3[0x38];
  param_3[0x31] = sVar2 + param_3[0x39];
  sVar1 = param_3[0x32];
  param_3[0x39] = sVar2 - param_3[0x39];
  param_3[0x32] = sVar1 + param_3[0x3a];
  sVar2 = param_3[0x33];
  param_3[0x3a] = sVar1 - param_3[0x3a];
  param_3[0x33] = sVar2 + param_3[0x3b];
  sVar1 = param_3[0x34];
  param_3[0x3b] = sVar2 - param_3[0x3b];
  param_3[0x34] = sVar1 + param_3[0x3c];
  sVar2 = param_3[0x35];
  param_3[0x3c] = sVar1 - param_3[0x3c];
  param_3[0x35] = sVar2 + param_3[0x3d];
  sVar1 = param_3[0x36];
  param_3[0x3d] = sVar2 - param_3[0x3d];
  param_3[0x36] = sVar1 + param_3[0x3e];
  sVar2 = param_3[0x37];
  param_3[0x3e] = sVar1 - param_3[0x3e];
  param_3[0x37] = sVar2 + param_3[0x3f];
  param_3[0x3f] = sVar2 - param_3[0x3f];
  psVar8 = param_3;
  do {
    while (sVar1 = psVar8[1],
          (*(int *)(psVar8 + 6) == 0 && (*(int *)(psVar8 + 2) == 0 && *(int *)(psVar8 + 4) == 0)) &&
          sVar1 == 0) {
      uVar11 = CONCAT22(*psVar8 << 3,*psVar8 << 3);
      *(undefined4 *)(psVar8 + 4) = uVar11;
      *(undefined4 *)(psVar8 + 6) = uVar11;
      *(undefined4 *)psVar8 = uVar11;
      *(undefined4 *)(psVar8 + 2) = uVar11;
      psVar8 = psVar8 + 8;
      if (param_3 + 0x40 == psVar8) goto LAB_003138b2;
    }
    sVar2 = psVar8[2];
    sVar3 = psVar8[3];
    iVar16 = sVar2 * 0x539f + *psVar8 * 0x3fff + 0x400;
    iVar20 = iVar16 + sVar2 * -0x30fc;
    iVar15 = iVar20 + sVar2 * -0x4546;
    iVar22 = iVar15 + sVar2 * -0x30fc;
    iVar12 = sVar1 * 0x58c5 + sVar3 * 0x4b42;
    iVar23 = sVar1 * 0x3249 + sVar3 * -0x58c5;
    iVar21 = sVar1 * 0x4b42 + sVar3 * -0x11a8;
    iVar13 = sVar1 * 0x11a8 + sVar3 * -0x3249;
    if (*(int *)(psVar8 + 4) != 0 || *(int *)(psVar8 + 6) != 0) {
      sVar1 = psVar8[6];
      sVar2 = psVar8[5];
      iVar17 = psVar8[4] * -0x3fff + sVar1 * -0x539f;
      sVar3 = psVar8[7];
      iVar20 = iVar20 + iVar17;
      iVar26 = psVar8[4] * 0x3fff + sVar1 * 0x22a3;
      iVar16 = iVar16 + iVar26;
      iVar15 = iVar15 + sVar1 * 0xa73e + iVar17;
      iVar22 = iVar22 + iVar26 + sVar1 * -0x4546;
      iVar12 = sVar3 * 0x11a8 + sVar2 * 0x3249 + iVar12;
      iVar23 = sVar3 * 0x4b42 + sVar2 * 0x11a8 + iVar23;
      iVar21 = sVar3 * -0x3249 + sVar2 * -0x58c5 + iVar21;
      iVar13 = sVar3 * -0x58c5 + sVar2 * 0x4b42 + iVar13;
    }
    psVar8[4] = (short)(iVar22 - iVar13 >> 0xb);
    *psVar8 = (short)(iVar16 + iVar12 >> 0xb);
    psVar8[5] = (short)(iVar15 - iVar23 >> 0xb);
    psVar8[7] = (short)(iVar16 - iVar12 >> 0xb);
    psVar8[1] = (short)(iVar20 + iVar21 >> 0xb);
    psVar8[6] = (short)(iVar20 - iVar21 >> 0xb);
    psVar8[2] = (short)(iVar15 + iVar23 >> 0xb);
    psVar24 = psVar8 + 8;
    psVar8[3] = (short)(iVar22 + iVar13 >> 0xb);
    psVar8 = psVar24;
  } while (param_3 + 0x40 != psVar24);
LAB_003138b2:
  iVar12 = param_2 * 3 + -1;
  puVar25 = (undefined1 *)(param_1 + param_2);
  local_3c = (undefined1 *)(param_1 + iVar12);
  local_38 = (undefined1 *)(param_2 * 4 + -1 + param_1);
  pcVar18 = (char *)(iVar12 + param_2 * 4 + param_1);
  local_44 = (undefined1 *)(param_1 + -1);
  psVar8 = param_3 + -1;
  puVar19 = puVar25 + param_2 * 5;
  puVar27 = (undefined1 *)(param_1 + param_2 * 5);
  local_40 = puVar25 + param_2;
  do {
    while( true ) {
      psVar24 = psVar8 + 1;
      iVar23 = psVar8[0x11] * 0xa74 + psVar8[0x31] * 0x454;
      iVar12 = ((int)*psVar24 + (int)psVar8[0x21]) * 0x800 + 0x10000;
      iVar21 = psVar8[0x11] * 0x454 + psVar8[0x31] * -0xa74;
      uVar9 = iVar12 + iVar23 >> 0x11;
      bVar28 = (uVar9 & 0xffffff00) != 0;
      if (bVar28) {
        uVar9 = -uVar9;
      }
      iVar13 = ((int)*psVar24 - (int)psVar8[0x21]) * 0x800 + 0x10000;
      if (bVar28) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar10 = iVar12 - iVar23 >> 0x11;
      local_44 = local_44 + 1;
      *local_44 = (char)uVar9;
      uVar9 = iVar13 + iVar21 >> 0x11;
      bVar28 = (uVar9 & 0xffffff00) != 0;
      if (bVar28) {
        uVar9 = -uVar9;
      }
      uVar14 = iVar13 - iVar21 >> 0x11;
      if (bVar28) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      *local_40 = (char)uVar9;
      if ((uVar14 & 0xffffff00) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f;
      }
      local_38 = local_38 + 1;
      *local_38 = (char)uVar14;
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      *puVar19 = (char)uVar10;
      iVar23 = psVar8[0x19] * 0xa74 + psVar8[0x39] * 0x454;
      iVar12 = ((int)psVar8[9] + (int)psVar8[0x29]) * 0x800 + 0x10000;
      iVar21 = psVar8[0x19] * 0x454 + psVar8[0x39] * -0xa74;
      uVar9 = iVar12 + iVar23 >> 0x11;
      bVar28 = (uVar9 & 0xffffff00) != 0;
      if (bVar28) {
        uVar9 = -uVar9;
      }
      iVar13 = ((int)psVar8[9] - (int)psVar8[0x29]) * 0x800 + 0x10000;
      if (bVar28) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      uVar10 = iVar12 - iVar23 >> 0x11;
      *puVar25 = (char)uVar9;
      uVar9 = iVar13 + iVar21 >> 0x11;
      bVar28 = (uVar9 & 0xffffff00) != 0;
      if (bVar28) {
        uVar9 = -uVar9;
      }
      uVar14 = iVar13 - iVar21 >> 0x11;
      if (bVar28) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      local_3c = local_3c + 1;
      *local_3c = (char)uVar9;
      if ((uVar14 & 0xffffff00) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f;
      }
      *puVar27 = (char)uVar14;
      psVar8 = psVar24;
      if ((uVar10 & 0xffffff00) != 0) break;
      pcVar18 = pcVar18 + 1;
      *pcVar18 = (char)uVar10;
      puVar19 = puVar19 + 1;
      puVar25 = puVar25 + 1;
      puVar27 = puVar27 + 1;
      local_40 = local_40 + 1;
      if (param_3 + 7 == psVar24) {
        return;
      }
    }
    pcVar18 = pcVar18 + 1;
    *pcVar18 = (char)((int)-uVar10 >> 0x1f);
    puVar19 = puVar19 + 1;
    puVar25 = puVar25 + 1;
    puVar27 = puVar27 + 1;
    local_40 = local_40 + 1;
  } while (param_3 + 7 != psVar24);
  return;
}
