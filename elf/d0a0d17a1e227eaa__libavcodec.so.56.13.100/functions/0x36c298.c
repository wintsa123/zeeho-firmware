// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036c298
// 地址：0x36c298
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036c298(byte *param_1,int param_2,int param_3,int param_4)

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
  byte *pbVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  byte *local_fc;
  uint local_f0;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar15 = *(byte *)(param_2 + -1);
  pbVar25 = (byte *)(param_2 + -1);
  pbVar26 = (byte *)(param_2 - param_3);
  pbVar21 = (byte *)(param_2 + param_3 * 2);
  iVar27 = param_4 + 3;
  puVar22 = auStack_c2;
  local_fc = pbVar25;
  do {
    local_f0 = (uint)bVar15;
    puVar23 = puVar22 + 0x16;
    pbVar25 = pbVar25 + param_3;
    bVar16 = pbVar26[-1];
    bVar6 = pbVar26[1];
    bVar1 = local_fc[2];
    bVar7 = local_fc[4];
    bVar8 = local_fc[5];
    bVar2 = local_fc[3];
    bVar9 = pbVar26[2];
    bVar3 = pbVar26[3];
    bVar4 = pbVar26[4];
    bVar10 = pbVar25[2];
    bVar5 = pbVar25[3];
    bVar11 = pbVar25[4];
    bVar12 = pbVar25[5];
    *(short *)(puVar22 + -0x14) =
         (short)((int)((((short)(ushort)pbVar25[1] * 9 + ((uint)local_fc[1] * 9 - (uint)*pbVar26)) -
                       (uint)*pbVar21) + iVar27) >> 3);
    bVar13 = pbVar21[2];
    bVar15 = *pbVar25;
    *(short *)(puVar22 + -0x12) =
         (short)((int)((((short)(ushort)bVar10 * 9 + ((uint)bVar1 * 9 - (uint)bVar6)) -
                       (uint)pbVar21[1]) + iVar27) >> 3);
    bVar1 = pbVar21[3];
    bVar6 = pbVar21[4];
    bVar10 = pbVar21[-1];
    *(short *)(puVar22 + -0x10) =
         (short)((int)((((short)(ushort)bVar5 * 9 + ((uint)bVar2 * 9 - (uint)bVar9)) - (uint)bVar13)
                      + iVar27) >> 3);
    bVar9 = pbVar25[6];
    bVar2 = local_fc[6];
    *(short *)(puVar22 + -0x16) =
         (short)((int)((((short)(ushort)bVar15 * 9 + (local_f0 * 9 - (uint)bVar16)) - (uint)bVar10)
                      + iVar27) >> 3);
    bVar5 = pbVar26[5];
    *(short *)(puVar22 + -0xe) =
         (short)((int)((((short)(ushort)bVar11 * 9 + ((uint)bVar7 * 9 - (uint)bVar3)) - (uint)bVar1)
                      + iVar27) >> 3);
    *(short *)(puVar22 + -0xc) =
         (short)((int)((((short)(ushort)bVar12 * 9 + ((uint)bVar8 * 9 - (uint)bVar4)) - (uint)bVar6)
                      + iVar27) >> 3);
    bVar4 = local_fc[7];
    bVar6 = local_fc[8];
    bVar7 = local_fc[9];
    bVar1 = local_fc[10];
    bVar8 = pbVar26[6];
    local_fc = local_fc + param_3;
    bVar10 = pbVar26[7];
    bVar11 = pbVar26[8];
    bVar12 = pbVar26[9];
    bVar13 = pbVar25[7];
    pbVar26 = pbVar26 + param_3;
    bVar3 = pbVar25[10];
    *(short *)(puVar22 + -10) =
         (short)((int)((((short)(ushort)bVar9 * 9 + ((uint)bVar2 * 9 - (uint)bVar5)) -
                       (uint)pbVar21[5]) + iVar27) >> 3);
    bVar5 = pbVar25[8];
    bVar9 = pbVar25[9];
    bVar16 = pbVar21[7];
    bVar14 = pbVar21[8];
    bVar2 = pbVar21[9];
    *(short *)(puVar22 + -8) =
         (short)((int)((((short)(ushort)bVar13 * 9 + ((uint)bVar4 * 9 - (uint)bVar8)) -
                       (uint)pbVar21[6]) + iVar27) >> 3);
    *(short *)(puVar22 + -6) =
         (short)((int)((((short)(ushort)bVar5 * 9 + ((uint)bVar6 * 9 - (uint)bVar10)) - (uint)bVar16
                       ) + iVar27) >> 3);
    *(short *)(puVar22 + -4) =
         (short)((int)((((short)(ushort)bVar9 * 9 + ((uint)bVar7 * 9 - (uint)bVar11)) - (uint)bVar14
                       ) + iVar27) >> 3);
    *(short *)(puVar22 + -2) =
         (short)((int)((((short)(ushort)bVar3 * 9 + ((uint)bVar1 * 9 - (uint)bVar12)) - (uint)bVar2)
                      + iVar27) >> 3);
    pbVar21 = pbVar21 + param_3;
    puVar22 = puVar23;
  } while (auStack_c0 + 0xae != puVar23);
  puVar22 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar22 + -0x14);
      sVar18 = *(short *)(puVar22 + -0x12);
      uVar28 = sVar17 * 0x35 + *(short *)(puVar22 + -0x18) * -3 + *(short *)(puVar22 + -0x16) * 0x12
               + sVar18 * -4 + param_4 >> 7;
      bVar29 = (uVar28 & 0xffffff00) != 0;
      if (bVar29) {
        uVar28 = -uVar28;
      }
      else {
        uVar28 = uVar28 & 0xff;
      }
      sVar19 = *(short *)(puVar22 + -0x10);
      if (bVar29) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      if (bVar29) {
        uVar28 = uVar28 & 0xff;
      }
      uVar24 = sVar18 * 0x35 + *(short *)(puVar22 + -0x16) * -3 + sVar17 * 0x12 + sVar19 * -4 +
               param_4 >> 7;
      *param_1 = (byte)((int)(uVar28 + *param_1 + 1) >> 1);
      bVar29 = (uVar24 & 0xffffff00) != 0;
      if (bVar29) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar20 = *(short *)(puVar22 + -0xe);
      if (bVar29) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      if (bVar29) {
        uVar24 = uVar24 & 0xff;
      }
      uVar28 = sVar19 * 0x35 + sVar17 * -3 + sVar18 * 0x12 + sVar20 * -4 + param_4 >> 7;
      param_1[1] = (byte)((int)(uVar24 + param_1[1] + 1) >> 1);
      bVar29 = (uVar28 & 0xffffff00) != 0;
      if (bVar29) {
        uVar28 = -uVar28;
      }
      else {
        uVar28 = uVar28 & 0xff;
      }
      sVar17 = *(short *)(puVar22 + -0xc);
      if (bVar29) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      if (bVar29) {
        uVar28 = uVar28 & 0xff;
      }
      uVar24 = sVar20 * 0x35 + sVar18 * -3 + sVar19 * 0x12 + sVar17 * -4 + param_4 >> 7;
      param_1[2] = (byte)((int)(uVar28 + param_1[2] + 1) >> 1);
      bVar29 = (uVar24 & 0xffffff00) != 0;
      if (bVar29) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar18 = *(short *)(puVar22 + -10);
      if (bVar29) {
        uVar24 = (int)uVar24 >> 0x1f;
      }
      if (bVar29) {
        uVar24 = uVar24 & 0xff;
      }
      uVar28 = sVar17 * 0x35 + sVar19 * -3 + sVar20 * 0x12 + sVar18 * -4 + param_4 >> 7;
      param_1[3] = (byte)((int)(uVar24 + param_1[3] + 1) >> 1);
      bVar29 = (uVar28 & 0xffffff00) != 0;
      if (bVar29) {
        uVar28 = -uVar28;
      }
      else {
        uVar28 = uVar28 & 0xff;
      }
      sVar19 = *(short *)(puVar22 + -8);
      if (bVar29) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      if (bVar29) {
        uVar28 = uVar28 & 0xff;
      }
      uVar24 = sVar18 * 0x35 + sVar20 * -3 + sVar17 * 0x12 + sVar19 * -4 + param_4 >> 7;
      param_1[4] = (byte)((int)(uVar28 + param_1[4] + 1) >> 1);
      bVar29 = (uVar24 & 0xffffff00) != 0;
      if (bVar29) {
        uVar24 = -uVar24;
      }
      else {
        uVar24 = uVar24 & 0xff;
      }
      sVar20 = *(short *)(puVar22 + -6);
      if (bVar29) {
        uVar24 = (int)uVar24 >> 0x1f & 0xff;
      }
      uVar28 = sVar19 * 0x35 + sVar17 * -3 + sVar18 * 0x12 + sVar20 * -4 + param_4 >> 7;
      param_1[5] = (byte)((int)(uVar24 + param_1[5] + 1) >> 1);
      bVar29 = (uVar28 & 0xffffff00) != 0;
      sVar17 = *(short *)(puVar22 + -4);
      if (bVar29) {
        uVar28 = -uVar28;
      }
      if (bVar29) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar28 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar28 = sVar20 * 0x35 + sVar18 * -3 + sVar19 * 0x12 + sVar17 * -4 + param_4 >> 7;
      if ((uVar28 & 0xffffff00) != 0) break;
      puVar22 = puVar22 + 0x16;
      param_1[7] = (byte)((int)(uVar28 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar22 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar22 = puVar22 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar28 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar22);
  return;
}
