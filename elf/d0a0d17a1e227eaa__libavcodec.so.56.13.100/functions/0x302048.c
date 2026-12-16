// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_00302048
// 地址：0x302048
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00302048(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  bool bVar35;

  sVar1 = param_3[10];
  sVar2 = param_3[0xc];
  sVar3 = param_3[8];
  sVar4 = param_3[4];
  sVar5 = param_3[6];
  iVar25 = ((int)*param_3 + (int)sVar3) * 0xd;
  sVar6 = param_3[2];
  sVar7 = param_3[9];
  sVar8 = param_3[0xe];
  iVar27 = sVar4 * 0x11 + sVar2 * 7;
  iVar24 = ((int)sVar1 + (int)sVar6) * 0xd;
  iVar20 = sVar5 * 0x11 + sVar8 * 7;
  sVar9 = param_3[1];
  iVar30 = ((int)sVar9 + (int)sVar7) * 0xd;
  param_3[0] = 0;
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar31 = param_3[5] * 0x11 + param_3[0xd] * 7;
  param_3[8] = 0;
  param_3[9] = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar33 = param_3[7] * 0x11 + param_3[0xf] * 7;
  iVar28 = ((int)param_3[3] + (int)param_3[0xb]) * 0xd;
  iVar18 = iVar25 + iVar27;
  iVar15 = iVar24 + iVar20;
  iVar29 = sVar4 * 7 + sVar2 * -0x11;
  iVar19 = ((int)*param_3 - (int)sVar3) * 0xd;
  iVar21 = (iVar18 + iVar15) * 0xd + 0x200;
  iVar10 = ((int)sVar6 - (int)sVar1) * 0xd;
  iVar26 = sVar5 * 7 + sVar8 * -0x11;
  iVar14 = iVar30 + iVar31;
  iVar25 = iVar25 - iVar27;
  iVar27 = iVar28 + iVar33;
  iVar34 = param_3[5] * 7 + param_3[0xd] * -0x11;
  iVar24 = iVar24 - iVar20;
  iVar13 = ((int)sVar9 - (int)sVar7) * 0xd;
  iVar16 = param_3[7] * 7 + param_3[0xf] * -0x11;
  iVar22 = iVar14 * 0x11 + iVar27 * 7;
  iVar30 = iVar30 - iVar31;
  iVar28 = iVar28 - iVar33;
  iVar20 = ((int)param_3[3] - (int)param_3[0xb]) * 0xd;
  iVar14 = iVar27 * -0x11 + iVar14 * 7;
  iVar31 = iVar20 + iVar16;
  uVar23 = (uint)*param_1 + (iVar22 + iVar21 >> 10);
  iVar32 = iVar13 + iVar34;
  iVar33 = iVar19 + iVar29;
  iVar19 = iVar19 - iVar29;
  iVar27 = (iVar18 - iVar15) * 0xd + 0x200;
  iVar20 = iVar20 - iVar16;
  iVar13 = iVar13 - iVar34;
  bVar35 = (uVar23 & 0xffffff00) != 0;
  iVar15 = iVar10 + iVar26;
  iVar10 = iVar10 - iVar26;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  uVar11 = (uint)param_1[1] + (iVar14 + iVar27 >> 10);
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  bVar35 = (uVar11 & 0xffffff00) == 0;
  uVar12 = 0;
  if (!bVar35) {
    uVar12 = -uVar11;
  }
  *param_1 = (byte)uVar23;
  if (bVar35) {
    uVar12 = uVar11 & 0xff;
  }
  if (!bVar35) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  uVar23 = (uint)param_1[2] + (iVar27 - iVar14 >> 10);
  param_1[1] = (byte)uVar12;
  bVar35 = (uVar23 & 0xffffff00) != 0;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  else {
    uVar23 = uVar23 & 0xff;
  }
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  uVar11 = (uint)param_1[3] + (iVar21 - iVar22 >> 10);
  iVar27 = iVar31 * 7 + iVar32 * 0x11;
  bVar35 = (uVar11 & 0xffffff00) != 0;
  param_1[2] = (byte)uVar23;
  if (bVar35) {
    uVar11 = -uVar11;
  }
  if (bVar35) {
    uVar11 = (int)uVar11 >> 0x1f;
  }
  iVar14 = (iVar33 + iVar15) * 0xd + 0x200;
  param_1[3] = (byte)uVar11;
  iVar16 = iVar31 * -0x11 + iVar32 * 7;
  uVar23 = (uint)param_1[param_2] + (iVar27 + iVar14 >> 10);
  iVar15 = (iVar33 - iVar15) * 0xd + 0x200;
  if ((uVar23 & 0xffffff00) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar23;
  uVar23 = (uint)param_1[param_2 + 2];
  uVar11 = (uint)param_1[param_2 + 1] + (iVar16 + iVar15 >> 10);
  uVar12 = uVar23 + (iVar15 - iVar16 >> 10);
  if ((uVar11 & 0xffffff00) != 0) {
    uVar11 = (int)-uVar11 >> 0x1f;
  }
  bVar35 = (uVar12 & 0xffffff00) == 0;
  if (!bVar35) {
    uVar23 = -uVar12;
  }
  if (bVar35) {
    bVar17 = (byte)uVar12;
  }
  else {
    bVar17 = (byte)((int)uVar23 >> 0x1f);
  }
  uVar23 = (uint)param_1[param_2 + 3] + (iVar14 - iVar27 >> 10);
  param_1[param_2 + 1] = (byte)uVar11;
  bVar35 = (uVar23 & 0xffffff00) != 0;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  param_1[param_2 + 2] = bVar17;
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  iVar15 = iVar13 * 0x11 + iVar20 * 7;
  iVar14 = (iVar19 + iVar10) * 0xd + 0x200;
  param_1[param_2 + 3] = (byte)uVar23;
  iVar27 = param_2 * 2;
  uVar23 = (uint)param_1[param_2 * 2] + (iVar15 + iVar14 >> 10);
  bVar35 = (uVar23 & 0xffffff00) != 0;
  iVar16 = (iVar19 - iVar10) * 0xd + 0x200;
  iVar10 = iVar20 * -0x11 + iVar13 * 7;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar23;
  uVar23 = (uint)param_1[iVar27 + 1] + (iVar16 + iVar10 >> 10);
  bVar35 = (uVar23 & 0xffffff00) != 0;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  uVar12 = (uint)param_1[iVar27 + 3] + (iVar14 - iVar15 >> 10);
  uVar11 = (uint)param_1[iVar27 + 2] + (iVar16 - iVar10 >> 10);
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  bVar35 = (uVar11 & 0xffffff00) != 0;
  if (bVar35) {
    uVar11 = -uVar11;
  }
  param_1[iVar27 + 1] = (byte)uVar23;
  if (bVar35) {
    uVar11 = (int)uVar11 >> 0x1f;
  }
  bVar35 = (uVar12 & 0xffffff00) != 0;
  if (bVar35) {
    uVar12 = -uVar12;
  }
  if (bVar35) {
    uVar12 = (int)uVar12 >> 0x1f;
  }
  iVar20 = iVar30 * 0x11 + iVar28 * 7;
  iVar10 = (iVar25 + iVar24) * 0xd + 0x200;
  param_1[iVar27 + 2] = (byte)uVar11;
  param_1[iVar27 + 3] = (byte)uVar12;
  iVar28 = iVar28 * -0x11 + iVar30 * 7;
  uVar23 = (uint)param_1[param_2 * 3] + (iVar10 + iVar20 >> 10);
  bVar35 = (uVar23 & 0xffffff00) != 0;
  if (bVar35) {
    uVar23 = -uVar23;
  }
  iVar27 = param_2 * 3;
  iVar25 = (iVar25 - iVar24) * 0xd + 0x200;
  if (bVar35) {
    uVar23 = (int)uVar23 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar23;
  uVar23 = (uint)param_1[iVar27 + 1] + (iVar25 + iVar28 >> 10);
  if ((uVar23 & 0xffffff00) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f;
  }
  param_1[iVar27 + 1] = (byte)uVar23;
  uVar23 = (uint)param_1[iVar27 + 2] + (iVar25 - iVar28 >> 10);
  if ((uVar23 & 0xffffff00) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f;
  }
  param_1[iVar27 + 2] = (byte)uVar23;
  uVar23 = (uint)param_1[iVar27 + 3] + (iVar10 - iVar20 >> 10);
  if ((uVar23 & 0xffffff00) != 0) {
    uVar23 = (int)-uVar23 >> 0x1f;
  }
  param_1[iVar27 + 3] = (byte)uVar23;
  return;
}
