// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036712c
// 地址：0x36712c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036712c(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  ushort uVar28;
  int iVar29;
  bool bVar30;
  byte *local_f8;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  uVar28 = (ushort)*(byte *)(param_2 + -1);
  iVar29 = param_4 + 0xf;
  pbVar26 = (byte *)(param_2 + -1);
  pbVar27 = (byte *)(param_2 - param_3);
  pbVar22 = (byte *)(param_2 + param_3 * 2);
  puVar23 = auStack_c2;
  local_f8 = pbVar26;
  do {
    iVar21 = (int)(short)uVar28;
    pbVar26 = pbVar26 + param_3;
    bVar16 = pbVar27[-1];
    bVar3 = local_f8[4];
    puVar24 = puVar23 + 0x16;
    bVar4 = local_f8[3];
    bVar5 = local_f8[2];
    bVar6 = local_f8[5];
    bVar2 = pbVar27[2];
    bVar7 = pbVar27[3];
    bVar8 = pbVar27[1];
    bVar9 = pbVar26[2];
    bVar10 = pbVar27[4];
    *(short *)(puVar23 + -0x14) =
         (short)((int)((short)(ushort)pbVar26[1] * 0x12 +
                       (short)(ushort)local_f8[1] * 0x35 + (uint)*pbVar27 * -4 + (uint)*pbVar22 * -3
                      + iVar29) >> 5);
    bVar11 = pbVar26[3];
    bVar12 = pbVar26[4];
    bVar13 = pbVar22[2];
    bVar14 = pbVar26[5];
    uVar28 = (ushort)*pbVar26;
    bVar15 = pbVar22[3];
    *(short *)(puVar23 + -0x12) =
         (short)((int)((uint)pbVar22[1] * -3 +
                       (short)(ushort)bVar9 * 0x12 + (short)(ushort)bVar5 * 0x35 + (uint)bVar8 * -4
                      + iVar29) >> 5);
    bVar5 = pbVar22[4];
    bVar8 = pbVar22[-1];
    *(short *)(puVar23 + -0x10) =
         (short)((int)((short)(ushort)bVar11 * 0x12 + (short)(ushort)bVar4 * 0x35 + (uint)bVar2 * -4
                       + (uint)bVar13 * -3 + iVar29) >> 5);
    *(short *)(puVar23 + -0xe) =
         (short)((int)((short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar3 * 0x35 + (uint)bVar7 * -4
                       + (uint)bVar15 * -3 + iVar29) >> 5);
    *(short *)(puVar23 + -0xc) =
         (short)((int)((short)(ushort)bVar14 * 0x12 +
                       (short)(ushort)bVar6 * 0x35 + (uint)bVar10 * -4 + (uint)bVar5 * -3 + iVar29)
                >> 5);
    *(short *)(puVar23 + -0x16) =
         (short)((int)((short)uVar28 * 0x12 + iVar21 * 0x35 + (uint)bVar16 * -4 + (uint)bVar8 * -3 +
                      iVar29) >> 5);
    pbVar1 = local_f8 + 6;
    bVar8 = local_f8[7];
    bVar9 = local_f8[8];
    bVar10 = local_f8[9];
    bVar11 = local_f8[10];
    local_f8 = local_f8 + param_3;
    bVar2 = pbVar27[7];
    bVar5 = pbVar27[6];
    bVar3 = pbVar27[9];
    bVar4 = pbVar27[8];
    *(short *)(puVar23 + -10) =
         (short)((int)((short)(ushort)pbVar26[6] * 0x12 +
                       (short)(ushort)*pbVar1 * 0x35 + (uint)pbVar27[5] * -4 + (uint)pbVar22[5] * -3
                      + iVar29) >> 5);
    pbVar27 = pbVar27 + param_3;
    bVar12 = pbVar26[8];
    bVar13 = pbVar26[9];
    pbVar1 = pbVar22 + 6;
    bVar14 = pbVar26[10];
    bVar15 = pbVar22[7];
    bVar6 = pbVar22[9];
    bVar7 = pbVar22[8];
    pbVar22 = pbVar22 + param_3;
    *(short *)(puVar23 + -8) =
         (short)((int)((short)(ushort)pbVar26[7] * 0x12 +
                       (short)(ushort)bVar8 * 0x35 + (uint)bVar5 * -4 + (uint)*pbVar1 * -3 + iVar29)
                >> 5);
    *(short *)(puVar23 + -6) =
         (short)((int)((uint)bVar15 * -3 +
                       (short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar9 * 0x35 + (uint)bVar2 * -4
                      + iVar29) >> 5);
    *(short *)(puVar23 + -4) =
         (short)((int)((uint)bVar7 * -3 +
                       (short)(ushort)bVar13 * 0x12 +
                       (short)(ushort)bVar10 * 0x35 + (uint)bVar4 * -4 + iVar29) >> 5);
    *(short *)(puVar23 + -2) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar14 * 0x12 +
                       (short)(ushort)bVar11 * 0x35 + (uint)bVar3 * -4 + iVar29) >> 5);
    puVar23 = puVar24;
  } while (auStack_c0 + 0xae != puVar24);
  puVar23 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar23 + -0x16);
      sVar18 = *(short *)(puVar23 + -0x14);
      sVar19 = *(short *)(puVar23 + -0x12);
      uVar25 = sVar19 * -3 + sVar18 * 0x12 + *(short *)(puVar23 + -0x18) * -4 + sVar17 * 0x35 +
               param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      *param_1 = (char)uVar25;
      sVar20 = *(short *)(puVar23 + -0x10);
      uVar25 = sVar20 * -3 + sVar19 * 0x12 + sVar17 * -4 + sVar18 * 0x35 + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[1] = (char)uVar25;
      sVar17 = *(short *)(puVar23 + -0xe);
      uVar25 = sVar17 * -3 + sVar20 * 0x12 + sVar18 * -4 + sVar19 * 0x35 + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[2] = (char)uVar25;
      sVar18 = *(short *)(puVar23 + -0xc);
      uVar25 = sVar18 * -3 + sVar17 * 0x12 + sVar19 * -4 + sVar20 * 0x35 + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[3] = (char)uVar25;
      sVar19 = *(short *)(puVar23 + -10);
      uVar25 = sVar19 * -3 + sVar18 * 0x12 + sVar20 * -4 + sVar17 * 0x35 + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[4] = (char)uVar25;
      sVar20 = *(short *)(puVar23 + -8);
      uVar25 = sVar20 * -3 + sVar19 * 0x12 + sVar17 * -4 + sVar18 * 0x35 + param_4 >> 7;
      bVar30 = (uVar25 & 0xffffff00) != 0;
      if (bVar30) {
        uVar25 = -uVar25;
      }
      if (bVar30) {
        uVar25 = (int)uVar25 >> 0x1f;
      }
      param_1[5] = (char)uVar25;
      sVar17 = *(short *)(puVar23 + -6);
      uVar25 = sVar17 * -3 + sVar20 * 0x12 + sVar18 * -4 + sVar19 * 0x35 + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[6] = (char)uVar25;
      uVar25 = *(short *)(puVar23 + -4) * -3 + sVar17 * 0x12 + sVar19 * -4 + sVar20 * 0x35 + param_4
               >> 7;
      if ((uVar25 & 0xffffff00) != 0) break;
      puVar23 = puVar23 + 0x16;
      param_1[7] = (char)uVar25;
      param_1 = param_1 + param_3;
      if (puVar23 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar23 = puVar23 + 0x16;
    param_1[7] = (char)((int)-uVar25 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar23);
  return;
}
