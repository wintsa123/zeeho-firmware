// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036e064
// 地址：0x36e064
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036e064(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  byte bVar17;
  byte bVar18;
  short sVar19;
  short sVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  byte *local_fc;
  uint local_f4;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar18 = *(byte *)(param_2 + -1);
  pbVar25 = (byte *)(param_2 + -1);
  iVar27 = param_4 + 3;
  pbVar26 = (byte *)(param_2 - param_3);
  pbVar21 = (byte *)(param_2 + param_3 * 2);
  puVar23 = auStack_c2;
  local_fc = pbVar25;
  do {
    local_f4 = (uint)bVar18;
    puVar22 = puVar23 + 0x16;
    pbVar25 = pbVar25 + param_3;
    bVar4 = local_fc[1];
    bVar5 = local_fc[4];
    bVar6 = local_fc[5];
    bVar18 = *pbVar25;
    bVar7 = local_fc[2];
    bVar8 = local_fc[3];
    bVar1 = pbVar26[1];
    bVar9 = pbVar26[2];
    bVar10 = *pbVar26;
    bVar2 = pbVar26[4];
    bVar11 = pbVar26[3];
    bVar12 = pbVar25[3];
    bVar13 = pbVar25[2];
    *(short *)(puVar23 + -0x16) =
         (short)((int)((short)(ushort)bVar18 * 0x35 + (uint)pbVar26[-1] * -3 + local_f4 * 0x12 +
                       (uint)pbVar21[-1] * -4 + iVar27) >> 3);
    bVar14 = pbVar25[5];
    bVar15 = pbVar25[4];
    bVar3 = pbVar21[4];
    bVar16 = pbVar21[1];
    bVar17 = pbVar21[2];
    *(short *)(puVar23 + -0x14) =
         (short)((int)((short)(ushort)pbVar25[1] * 0x35 + (uint)bVar10 * -3 + (uint)bVar4 * 0x12 +
                       (uint)*pbVar21 * -4 + iVar27) >> 3);
    bVar4 = pbVar21[3];
    *(short *)(puVar23 + -0x12) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar1 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar16 * -4 + iVar27) >> 3);
    *(short *)(puVar23 + -0xc) =
         (short)((int)((short)(ushort)bVar14 * 0x35 + (uint)bVar2 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar3 * -4 + iVar27) >> 3);
    bVar1 = pbVar26[5];
    bVar2 = pbVar21[5];
    bVar6 = local_fc[6];
    *(short *)(puVar23 + -0x10) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar9 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar17 * -4 + iVar27) >> 3);
    *(short *)(puVar23 + -0xe) =
         (short)((int)((short)(ushort)bVar15 * 0x35 + (uint)bVar11 * -3 + (uint)bVar5 * 0x12 +
                       (uint)bVar4 * -4 + iVar27) >> 3);
    bVar5 = local_fc[7];
    bVar7 = local_fc[8];
    bVar8 = local_fc[9];
    bVar9 = local_fc[10];
    bVar10 = pbVar26[6];
    local_fc = local_fc + param_3;
    bVar11 = pbVar26[7];
    bVar12 = pbVar25[7];
    bVar3 = pbVar26[8];
    bVar13 = pbVar25[8];
    bVar4 = pbVar26[9];
    *(short *)(puVar23 + -10) =
         (short)((int)((short)(ushort)pbVar25[6] * 0x35 + (uint)bVar1 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar2 * -4 + iVar27) >> 3);
    pbVar26 = pbVar26 + param_3;
    bVar6 = pbVar25[9];
    bVar1 = pbVar25[10];
    bVar14 = pbVar21[7];
    bVar2 = pbVar21[8];
    *(short *)(puVar23 + -8) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar10 * -3 + (uint)bVar5 * 0x12 +
                       (uint)pbVar21[6] * -4 + iVar27) >> 3);
    bVar5 = pbVar21[9];
    *(short *)(puVar23 + -6) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar11 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar14 * -4 + iVar27) >> 3);
    pbVar21 = pbVar21 + param_3;
    *(short *)(puVar23 + -4) =
         (short)((int)((short)(ushort)bVar6 * 0x35 + (uint)bVar3 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar2 * -4 + iVar27) >> 3);
    *(short *)(puVar23 + -2) =
         (short)((int)((short)(ushort)bVar1 * 0x35 + (uint)bVar4 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar5 * -4 + iVar27) >> 3);
    puVar23 = puVar22;
  } while (auStack_c0 + 0xae != puVar22);
  puVar23 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar19 = *(short *)(puVar23 + -0x16);
      sVar20 = *(short *)(puVar23 + -0x14);
      iVar31 = (int)*(short *)(puVar23 + -0x12);
      iVar27 = sVar20 * 9;
      iVar28 = (int)*(short *)(puVar23 + -0x10);
      uVar24 = (((sVar19 * 9 - (int)*(short *)(puVar23 + -0x18)) + iVar27) - iVar31) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      *param_1 = (char)uVar24;
      iVar30 = (int)*(short *)(puVar23 + -0xe);
      uVar24 = (((iVar27 - sVar19) + iVar31 * 9) - iVar28) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[1] = (char)uVar24;
      iVar27 = (int)*(short *)(puVar23 + -0xc);
      uVar24 = (((iVar31 * 9 - (int)sVar20) + iVar28 * 9) - iVar30) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[2] = (char)uVar24;
      iVar29 = (int)*(short *)(puVar23 + -10);
      uVar24 = (((iVar28 * 9 - iVar31) + iVar30 * 9) - iVar27) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[3] = (char)uVar24;
      sVar19 = *(short *)(puVar23 + -8);
      uVar24 = (((iVar30 * 9 - iVar28) + iVar27 * 9) - iVar29) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[4] = (char)uVar24;
      iVar28 = sVar19 * 9;
      uVar24 = (((iVar27 * 9 - iVar30) + iVar29 * 9) - (int)sVar19) + param_4 >> 7;
      sVar19 = *(short *)(puVar23 + -4);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      sVar20 = *(short *)(puVar23 + -6);
      param_1[5] = (char)uVar24;
      uVar24 = (((iVar29 * 9 - iVar27) + iVar28) - (int)sVar20) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[6] = (char)uVar24;
      uVar24 = ((sVar20 * 9 + (iVar28 - iVar29)) - (int)sVar19) + param_4 >> 7;
      if ((uVar24 & 0xffffff00) != 0) break;
      puVar23 = puVar23 + 0x16;
      param_1[7] = (char)uVar24;
      param_1 = param_1 + param_3;
      if (puVar23 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar23 = puVar23 + 0x16;
    param_1[7] = (char)((int)-uVar24 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar23);
  return;
}
