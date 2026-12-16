// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_0018dab8
// 地址：0x18dab8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018dab8(undefined1 *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  bool bVar21;

  pbVar11 = (byte *)(param_3 + param_5 * -2);
  psVar17 = param_2 + 4;
  do {
    psVar18 = psVar17 + 4;
    sVar9 = (ushort)pbVar11[-2] + (ushort)pbVar11[3] +
            ((ushort)*pbVar11 + (ushort)pbVar11[1]) * 0x14 +
            ((ushort)pbVar11[-1] + (ushort)pbVar11[2]) * -5;
    psVar17[-4] = sVar9;
    psVar17[-3] = (ushort)pbVar11[-1] + (ushort)pbVar11[4] +
                  ((ushort)pbVar11[1] + (ushort)pbVar11[2]) * 0x14 +
                  ((ushort)*pbVar11 + (ushort)pbVar11[3]) * -5;
    psVar17[-2] = (ushort)*pbVar11 + (ushort)pbVar11[5] +
                  ((ushort)pbVar11[2] + (ushort)pbVar11[3]) * 0x14 +
                  ((ushort)pbVar11[1] + (ushort)pbVar11[4]) * -5;
    pbVar4 = pbVar11 + 4;
    pbVar5 = pbVar11 + 3;
    pbVar1 = pbVar11 + 2;
    pbVar2 = pbVar11 + 5;
    pbVar3 = pbVar11 + 6;
    pbVar6 = pbVar11 + 1;
    pbVar11 = pbVar11 + param_5;
    psVar17[-1] = (ushort)*pbVar6 + (ushort)*pbVar3 + ((ushort)*pbVar5 + (ushort)*pbVar4) * 0x14 +
                  ((ushort)*pbVar1 + (ushort)*pbVar2) * -5;
    psVar17 = psVar18;
  } while (psVar18 != param_2 + 0x28);
  iVar19 = (int)param_2[0xc];
  iVar14 = (int)param_2[8];
  iVar20 = (int)param_2[0x10];
  sVar7 = param_2[4];
  iVar16 = (int)param_2[0x14];
  iVar13 = (int)param_2[0x18];
  sVar8 = param_2[0x1c];
  uVar12 = (iVar20 + sVar7) * -5 + (iVar19 + iVar14) * 0x14 + *param_2 + iVar16 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  *param_1 = (char)uVar12;
  uVar12 = (iVar16 + iVar14) * -5 + (iVar20 + iVar19) * 0x14 + sVar7 + iVar13 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  uVar15 = iVar14 + sVar8 + (iVar13 + iVar19) * -5 + (iVar16 + iVar20) * 0x14 + 0x200 >> 10;
  bVar21 = (uVar15 & 0xffffff00) != 0;
  if (bVar21) {
    uVar15 = -uVar15;
  }
  param_1[param_4] = (char)uVar12;
  if (bVar21) {
    uVar15 = (int)uVar15 >> 0x1f;
  }
  param_1[param_4 * 2] = (char)uVar15;
  uVar12 = sVar9 + iVar19 + (sVar8 + iVar20) * -5 + (iVar13 + iVar16) * 0x14 + 0x200 >> 10;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_4 * 3] = (char)uVar12;
  iVar16 = (int)param_2[0xd];
  iVar14 = (int)param_2[9];
  iVar20 = (int)param_2[0x11];
  sVar9 = param_2[5];
  iVar19 = (int)param_2[0x15];
  sVar7 = param_2[0x21];
  iVar13 = (int)param_2[0x19];
  sVar8 = param_2[0x1d];
  uVar12 = (iVar20 + sVar9) * -5 + (iVar16 + iVar14) * 0x14 + param_2[1] + iVar19 + 0x200 >> 10;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  iVar10 = param_4 + 1;
  param_1[1] = (char)uVar12;
  uVar12 = (iVar19 + iVar14) * -5 + (iVar20 + iVar16) * 0x14 + sVar9 + iVar13 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[iVar10] = (char)uVar12;
  uVar12 = iVar14 + sVar8 + (iVar13 + iVar16) * -5 + (iVar19 + iVar20) * 0x14 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[param_4 + iVar10] = (char)uVar12;
  uVar12 = (iVar13 + iVar19) * 0x14 + (sVar8 + iVar20) * -5 + sVar7 + iVar16 + 0x200 >> 10;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_4 * 2 + iVar10] = (char)uVar12;
  sVar9 = param_2[6];
  iVar16 = (int)param_2[0x12];
  iVar14 = (int)param_2[0xe];
  iVar20 = (int)param_2[10];
  iVar13 = (int)param_2[0x16];
  sVar7 = param_2[0x1e];
  iVar19 = (int)param_2[0x1a];
  sVar8 = param_2[0x22];
  uVar12 = (iVar20 + iVar14) * 0x14 + (sVar9 + iVar16) * -5 + param_2[2] + iVar13 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[2] = (char)uVar12;
  uVar12 = (iVar14 + iVar16) * 0x14 + (iVar20 + iVar13) * -5 + sVar9 + iVar19 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[param_4 + 2] = (char)uVar12;
  uVar12 = iVar20 + sVar7 + (iVar16 + iVar13) * 0x14 + (iVar14 + iVar19) * -5 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[param_4 * 2 + 2] = (char)uVar12;
  uVar12 = (iVar13 + iVar19) * 0x14 + (iVar16 + sVar7) * -5 + iVar14 + sVar8 + 0x200 >> 10;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_4 * 3 + 2] = (char)uVar12;
  iVar16 = (int)param_2[0x13];
  sVar9 = param_2[7];
  iVar14 = (int)param_2[0xf];
  iVar19 = (int)param_2[0xb];
  iVar13 = (int)param_2[0x17];
  iVar20 = (int)param_2[0x1b];
  sVar7 = param_2[0x1f];
  sVar8 = param_2[0x23];
  uVar12 = (iVar19 + iVar14) * 0x14 + (sVar9 + iVar16) * -5 + param_2[3] + iVar13 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  param_1[3] = (char)uVar12;
  uVar12 = (iVar14 + iVar16) * 0x14 + (iVar19 + iVar13) * -5 + sVar9 + iVar20 + 0x200 >> 10;
  bVar21 = (uVar12 & 0xffffff00) != 0;
  if (bVar21) {
    uVar12 = -uVar12;
  }
  if (bVar21) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  uVar15 = (iVar16 + iVar13) * 0x14 + (iVar14 + iVar20) * -5 + iVar19 + sVar7 + 0x200 >> 10;
  param_1[param_4 + 3] = (char)uVar12;
  if ((uVar15 & 0xffffff00) != 0) {
    uVar15 = (int)-uVar15 >> 0x1f;
  }
  uVar12 = (iVar13 + iVar20) * 0x14 + (iVar16 + sVar7) * -5 + iVar14 + sVar8 + 0x200 >> 10;
  param_1[param_4 * 2 + 3] = (char)uVar15;
  if ((uVar12 & 0xffffff00) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f;
  }
  param_1[param_4 * 3 + 3] = (char)uVar12;
  return;
}
