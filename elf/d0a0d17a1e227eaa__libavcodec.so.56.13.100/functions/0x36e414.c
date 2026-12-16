// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036e414
// 地址：0x36e414
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036e414(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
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
  byte bVar17;
  byte bVar18;
  byte bVar19;
  short sVar20;
  short sVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  bool bVar34;
  byte *local_fc;
  uint local_f0;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar19 = *(byte *)(param_2 + -1);
  pbVar27 = (byte *)(param_2 + -1);
  pbVar28 = (byte *)(param_2 - param_3);
  pbVar22 = (byte *)(param_2 + param_3 * 2);
  iVar29 = param_4 + 3;
  puVar24 = auStack_c2;
  local_fc = pbVar27;
  do {
    local_f0 = (uint)bVar19;
    puVar23 = puVar24 + 0x16;
    bVar4 = local_fc[1];
    pbVar27 = pbVar27 + param_3;
    bVar5 = *pbVar28;
    bVar6 = local_fc[3];
    bVar7 = local_fc[2];
    bVar8 = local_fc[4];
    bVar9 = local_fc[5];
    bVar19 = *pbVar27;
    bVar2 = pbVar28[1];
    bVar3 = pbVar28[4];
    bVar10 = pbVar28[2];
    bVar11 = pbVar28[3];
    *(short *)(puVar24 + -0x16) =
         (short)((int)((short)(ushort)bVar19 * 0x35 + (uint)pbVar28[-1] * -3 + local_f0 * 0x12 +
                       (uint)pbVar22[-1] * -4 + iVar29) >> 3);
    bVar12 = pbVar27[3];
    bVar13 = pbVar27[2];
    bVar14 = pbVar27[4];
    bVar15 = pbVar27[5];
    bVar16 = pbVar22[3];
    bVar17 = pbVar22[1];
    bVar18 = pbVar22[2];
    *(short *)(puVar24 + -0x14) =
         (short)((int)((short)(ushort)pbVar27[1] * 0x35 + (uint)bVar5 * -3 + (uint)bVar4 * 0x12 +
                       (uint)*pbVar22 * -4 + iVar29) >> 3);
    bVar4 = pbVar22[4];
    *(short *)(puVar24 + -0x12) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar2 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar17 * -4 + iVar29) >> 3);
    bVar2 = pbVar22[5];
    bVar7 = local_fc[6];
    *(short *)(puVar24 + -0xc) =
         (short)((int)((short)(ushort)bVar15 * 0x35 + (uint)bVar3 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar4 * -4 + iVar29) >> 3);
    bVar3 = pbVar28[5];
    *(short *)(puVar24 + -0x10) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar10 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar18 * -4 + iVar29) >> 3);
    *(short *)(puVar24 + -0xe) =
         (short)((int)((short)(ushort)bVar14 * 0x35 + (uint)bVar11 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar16 * -4 + iVar29) >> 3);
    bVar6 = local_fc[7];
    bVar8 = local_fc[8];
    bVar9 = local_fc[9];
    bVar10 = local_fc[10];
    local_fc = local_fc + param_3;
    bVar11 = pbVar28[6];
    bVar4 = pbVar28[8];
    bVar12 = pbVar27[7];
    bVar13 = pbVar28[7];
    bVar5 = pbVar28[9];
    bVar14 = pbVar22[6];
    *(short *)(puVar24 + -10) =
         (short)((int)((short)(ushort)pbVar27[6] * 0x35 + (uint)bVar3 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar2 * -4 + iVar29) >> 3);
    bVar7 = pbVar27[8];
    bVar2 = pbVar27[9];
    pbVar28 = pbVar28 + param_3;
    bVar3 = pbVar27[10];
    *(short *)(puVar24 + -8) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar11 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar14 * -4 + iVar29) >> 3);
    bVar6 = pbVar22[8];
    pbVar1 = pbVar22 + 7;
    bVar11 = pbVar22[9];
    pbVar22 = pbVar22 + param_3;
    *(short *)(puVar24 + -6) =
         (short)((int)((short)(ushort)bVar7 * 0x35 + (uint)bVar13 * -3 + (uint)bVar8 * 0x12 +
                       (uint)*pbVar1 * -4 + iVar29) >> 3);
    *(short *)(puVar24 + -4) =
         (short)((int)((short)(ushort)bVar2 * 0x35 + (uint)bVar4 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar6 * -4 + iVar29) >> 3);
    *(short *)(puVar24 + -2) =
         (short)((int)((short)(ushort)bVar3 * 0x35 + (uint)bVar5 * -3 + (uint)bVar10 * 0x12 +
                       (uint)bVar11 * -4 + iVar29) >> 3);
    puVar24 = puVar23;
  } while (auStack_c0 + 0xae != puVar23);
  puVar24 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar20 = *(short *)(puVar24 + -0x16);
      sVar21 = *(short *)(puVar24 + -0x14);
      iVar30 = (int)*(short *)(puVar24 + -0x12);
      iVar29 = sVar21 * 9;
      iVar32 = (int)*(short *)(puVar24 + -0x10);
      uVar25 = (((sVar20 * 9 - (int)*(short *)(puVar24 + -0x18)) + iVar29) - iVar30) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      *param_1 = (byte)((int)((uVar25 & 0xff) + (uint)*param_1 + 1) >> 1);
      uVar25 = (((iVar29 - sVar20) + iVar30 * 9) - iVar32) + param_4 >> 7;
      iVar29 = (int)*(short *)(puVar24 + -0xe);
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[1] = (byte)((int)((uVar25 & 0xff) + (uint)param_1[1] + 1) >> 1);
      uVar25 = (((iVar30 * 9 - (int)sVar21) + iVar32 * 9) - iVar29) + param_4 >> 7;
      iVar31 = (int)*(short *)(puVar24 + -0xc);
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[2] = (byte)((int)((uVar25 & 0xff) + (uint)param_1[2] + 1) >> 1);
      uVar25 = (((iVar32 * 9 - iVar30) + iVar29 * 9) - iVar31) + param_4 >> 7;
      iVar30 = (int)*(short *)(puVar24 + -10);
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[3] = (byte)((int)((uint)param_1[3] + (uVar25 & 0xff) + 1) >> 1);
      uVar25 = (((iVar29 * 9 - iVar32) + iVar31 * 9) - iVar30) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      iVar32 = *(short *)(puVar24 + -8) * 9;
      uVar33 = (((iVar31 * 9 - iVar29) + iVar30 * 9) - (int)*(short *)(puVar24 + -8)) + param_4 >> 7
      ;
      bVar34 = (uVar33 & 0xffffff00) != 0;
      sVar20 = *(short *)(puVar24 + -6);
      if (bVar34) {
        uVar33 = -uVar33;
      }
      if (bVar34) {
        uVar33 = (int)uVar33 >> 0x1f;
      }
      uVar26 = (((iVar30 * 9 - iVar31) + iVar32) - (int)sVar20) + param_4 >> 7;
      param_1[4] = (byte)((int)((uVar25 & 0xff) + (uint)param_1[4] + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] + (uVar33 & 0xff) + 1) >> 1);
      sVar21 = *(short *)(puVar24 + -4);
      if ((uVar26 & 0xffffff00) != 0) {
        uVar26 = (int)-uVar26 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar26 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar25 = ((sVar20 * 9 + (iVar32 - iVar30)) - (int)sVar21) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) break;
      puVar24 = puVar24 + 0x16;
      param_1[7] = (byte)((int)(uVar25 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar24 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar24 = puVar24 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar25 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar24);
  return;
}
