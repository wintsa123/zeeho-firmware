// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00369284
// 地址：0x369284
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00369284(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  ushort uVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  uint uVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  bool bVar30;
  byte *local_f8;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar15 = *(byte *)(param_2 + -1);
  iVar28 = param_4 + 0xf;
  pbVar26 = (byte *)(param_2 + -1);
  pbVar27 = (byte *)(param_2 - param_3);
  pbVar23 = (byte *)(param_2 + param_3 * 2);
  puVar22 = auStack_c2;
  local_f8 = pbVar26;
  do {
    uVar21 = (ushort)bVar15;
    puVar25 = puVar22 + 0x16;
    pbVar26 = pbVar26 + param_3;
    bVar16 = pbVar27[-1];
    bVar3 = local_f8[3];
    bVar4 = local_f8[4];
    bVar5 = local_f8[5];
    bVar6 = local_f8[2];
    bVar1 = pbVar27[2];
    bVar7 = pbVar26[3];
    bVar8 = pbVar27[1];
    bVar9 = pbVar27[3];
    bVar10 = pbVar27[4];
    bVar11 = pbVar26[2];
    bVar12 = pbVar26[5];
    bVar13 = pbVar26[4];
    *(short *)(puVar22 + -0x14) =
         (short)((int)((short)(ushort)pbVar26[1] * 0x12 +
                       (short)(ushort)local_f8[1] * 0x35 + (uint)*pbVar27 * -4 + (uint)*pbVar23 * -3
                      + iVar28) >> 5);
    bVar15 = *pbVar26;
    bVar2 = pbVar23[3];
    bVar14 = pbVar23[2];
    *(short *)(puVar22 + -0x12) =
         (short)((int)((short)(ushort)bVar11 * 0x12 + (short)(ushort)bVar6 * 0x35 + (uint)bVar8 * -4
                       + (uint)pbVar23[1] * -3 + iVar28) >> 5);
    bVar6 = pbVar23[4];
    bVar11 = pbVar23[-1];
    *(short *)(puVar22 + -0xe) =
         (short)((int)((short)(ushort)bVar13 * 0x12 + (short)(ushort)bVar4 * 0x35 + (uint)bVar9 * -4
                       + (uint)bVar2 * -3 + iVar28) >> 5);
    *(short *)(puVar22 + -0x10) =
         (short)((int)((short)(ushort)bVar7 * 0x12 + (short)(ushort)bVar3 * 0x35 + (uint)bVar1 * -4
                       + (uint)bVar14 * -3 + iVar28) >> 5);
    *(short *)(puVar22 + -0xc) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar12 * 0x12 +
                       (short)(ushort)bVar5 * 0x35 + (uint)bVar10 * -4 + iVar28) >> 5);
    bVar1 = local_f8[6];
    bVar8 = local_f8[7];
    bVar9 = local_f8[8];
    bVar6 = pbVar27[5];
    *(short *)(puVar22 + -0x16) =
         (short)((int)((uint)bVar11 * -3 +
                       (short)(ushort)bVar15 * 0x12 + (short)uVar21 * 0x35 + (uint)bVar16 * -4 +
                      iVar28) >> 5);
    bVar10 = local_f8[9];
    bVar11 = local_f8[10];
    bVar2 = pbVar27[7];
    local_f8 = local_f8 + param_3;
    bVar3 = pbVar27[6];
    bVar4 = pbVar27[9];
    bVar5 = pbVar27[8];
    *(short *)(puVar22 + -10) =
         (short)((int)((uint)pbVar23[5] * -3 +
                       (short)(ushort)pbVar26[6] * 0x12 +
                       (short)(ushort)bVar1 * 0x35 + (uint)bVar6 * -4 + iVar28) >> 5);
    bVar12 = pbVar26[8];
    bVar1 = pbVar26[9];
    bVar13 = pbVar26[10];
    bVar6 = pbVar23[7];
    bVar14 = pbVar23[8];
    bVar7 = pbVar23[9];
    *(short *)(puVar22 + -8) =
         (short)((int)((short)(ushort)pbVar26[7] * 0x12 +
                       (short)(ushort)bVar8 * 0x35 + (uint)bVar3 * -4 + (uint)pbVar23[6] * -3 +
                      iVar28) >> 5);
    pbVar27 = pbVar27 + param_3;
    *(short *)(puVar22 + -6) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar9 * 0x35 + (uint)bVar2 * -4
                      + iVar28) >> 5);
    pbVar23 = pbVar23 + param_3;
    *(short *)(puVar22 + -4) =
         (short)((int)((uint)bVar14 * -3 +
                       (short)(ushort)bVar1 * 0x12 + (short)(ushort)bVar10 * 0x35 + (uint)bVar5 * -4
                      + iVar28) >> 5);
    *(short *)(puVar22 + -2) =
         (short)((int)((uint)bVar7 * -3 +
                       (short)(ushort)bVar13 * 0x12 +
                       (short)(ushort)bVar11 * 0x35 + (uint)bVar4 * -4 + iVar28) >> 5);
    puVar22 = puVar25;
  } while (auStack_c0 + 0xae != puVar25);
  puVar22 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar22 + -0x14);
      sVar18 = *(short *)(puVar22 + -0x12);
      uVar29 = sVar17 * 0x35 + *(short *)(puVar22 + -0x18) * -3 + *(short *)(puVar22 + -0x16) * 0x12
               + sVar18 * -4 + param_4 >> 7;
      bVar30 = (uVar29 & 0xffffff00) != 0;
      if (bVar30) {
        uVar29 = -uVar29;
      }
      else {
        uVar29 = uVar29 & 0xff;
      }
      sVar19 = *(short *)(puVar22 + -0x10);
      if (bVar30) {
        uVar29 = (int)uVar29 >> 0x1f;
      }
      if (bVar30) {
        uVar29 = uVar29 & 0xff;
      }
      uVar24 = sVar18 * 0x35 + *(short *)(puVar22 + -0x16) * -3 + sVar17 * 0x12 + sVar19 * -4 +
               param_4 >> 7;
      *param_1 = (byte)((int)(uVar29 + *param_1 + 1) >> 1);
      bVar30 = (uVar24 & 0xffffff00) != 0;
      if (bVar30) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar20 = *(short *)(puVar22 + -0xe);
      if (bVar30) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      if (bVar30) {
        uVar24 = uVar24 & 0xff;
      }
      uVar29 = sVar19 * 0x35 + sVar17 * -3 + sVar18 * 0x12 + sVar20 * -4 + param_4 >> 7;
      param_1[1] = (byte)((int)(uVar24 + param_1[1] + 1) >> 1);
      bVar30 = (uVar29 & 0xffffff00) != 0;
      if (bVar30) {
        uVar29 = -uVar29;
      }
      else {
        uVar29 = uVar29 & 0xff;
      }
      sVar17 = *(short *)(puVar22 + -0xc);
      if (bVar30) {
        uVar29 = (int)uVar29 >> 0x1f;
      }
      if (bVar30) {
        uVar29 = uVar29 & 0xff;
      }
      uVar24 = sVar20 * 0x35 + sVar18 * -3 + sVar19 * 0x12 + sVar17 * -4 + param_4 >> 7;
      param_1[2] = (byte)((int)(uVar29 + param_1[2] + 1) >> 1);
      bVar30 = (uVar24 & 0xffffff00) != 0;
      if (bVar30) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar18 = *(short *)(puVar22 + -10);
      if (bVar30) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      if (bVar30) {
        uVar24 = uVar24 & 0xff;
      }
      uVar29 = sVar17 * 0x35 + sVar19 * -3 + sVar20 * 0x12 + sVar18 * -4 + param_4 >> 7;
      param_1[3] = (byte)((int)(uVar24 + param_1[3] + 1) >> 1);
      bVar30 = (uVar29 & 0xffffff00) != 0;
      if (bVar30) {
        uVar29 = -uVar29;
      }
      else {
        uVar29 = uVar29 & 0xff;
      }
      sVar19 = *(short *)(puVar22 + -8);
      if (bVar30) {
        uVar29 = (int)uVar29 >> 0x1f;
      }
      if (bVar30) {
        uVar29 = uVar29 & 0xff;
      }
      uVar24 = sVar18 * 0x35 + sVar20 * -3 + sVar17 * 0x12 + sVar19 * -4 + param_4 >> 7;
      param_1[4] = (byte)((int)(uVar29 + param_1[4] + 1) >> 1);
      bVar30 = (uVar24 & 0xffffff00) != 0;
      if (bVar30) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar20 = *(short *)(puVar22 + -6);
      if (bVar30) {
        uVar24 = (int)uVar24 >> 0x1f & 0xff;
      }
      uVar29 = sVar19 * 0x35 + sVar17 * -3 + sVar18 * 0x12 + sVar20 * -4 + param_4 >> 7;
      param_1[5] = (byte)((int)(uVar24 + param_1[5] + 1) >> 1);
      bVar30 = (uVar29 & 0xffffff00) != 0;
      sVar17 = *(short *)(puVar22 + -4);
      if (bVar30) {
        uVar29 = -uVar29;
      }
      if (bVar30) {
        uVar29 = (int)uVar29 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar29 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar29 = sVar20 * 0x35 + sVar18 * -3 + sVar19 * 0x12 + sVar17 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) break;
      puVar22 = puVar22 + 0x16;
      param_1[7] = (byte)((int)(uVar29 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar22 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar22 = puVar22 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar29 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar22);
  return;
}
