// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00367f3c
// 地址：0x367f3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00367f3c(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  byte *pbVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  byte *local_f8;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  uVar25 = (ushort)*(byte *)(param_2 + -1);
  iVar26 = param_4 + 3;
  pbVar23 = (byte *)(param_2 + -1);
  pbVar24 = (byte *)(param_2 - param_3);
  pbVar19 = (byte *)(param_2 + param_3 * 2);
  puVar20 = auStack_c2;
  local_f8 = pbVar23;
  do {
    iVar27 = (int)(short)uVar25;
    pbVar23 = pbVar23 + param_3;
    bVar16 = pbVar24[-1];
    bVar3 = local_f8[4];
    puVar21 = puVar20 + 0x16;
    bVar4 = local_f8[3];
    bVar5 = local_f8[2];
    bVar6 = local_f8[5];
    bVar2 = pbVar24[2];
    bVar7 = pbVar24[3];
    bVar8 = pbVar24[1];
    bVar9 = pbVar23[2];
    bVar10 = pbVar24[4];
    *(short *)(puVar20 + -0x14) =
         (short)((int)((short)(ushort)pbVar23[1] * 0x12 +
                       (short)(ushort)local_f8[1] * 0x35 + (uint)*pbVar24 * -4 + (uint)*pbVar19 * -3
                      + iVar26) >> 3);
    bVar11 = pbVar23[3];
    bVar12 = pbVar23[4];
    bVar13 = pbVar19[2];
    bVar14 = pbVar23[5];
    uVar25 = (ushort)*pbVar23;
    bVar15 = pbVar19[3];
    *(short *)(puVar20 + -0x12) =
         (short)((int)((uint)pbVar19[1] * -3 +
                       (short)(ushort)bVar9 * 0x12 + (short)(ushort)bVar5 * 0x35 + (uint)bVar8 * -4
                      + iVar26) >> 3);
    bVar5 = pbVar19[4];
    bVar8 = pbVar19[-1];
    *(short *)(puVar20 + -0x10) =
         (short)((int)((short)(ushort)bVar11 * 0x12 + (short)(ushort)bVar4 * 0x35 + (uint)bVar2 * -4
                       + (uint)bVar13 * -3 + iVar26) >> 3);
    *(short *)(puVar20 + -0xe) =
         (short)((int)((short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar3 * 0x35 + (uint)bVar7 * -4
                       + (uint)bVar15 * -3 + iVar26) >> 3);
    *(short *)(puVar20 + -0xc) =
         (short)((int)((short)(ushort)bVar14 * 0x12 +
                       (short)(ushort)bVar6 * 0x35 + (uint)bVar10 * -4 + (uint)bVar5 * -3 + iVar26)
                >> 3);
    *(short *)(puVar20 + -0x16) =
         (short)((int)((short)uVar25 * 0x12 + iVar27 * 0x35 + (uint)bVar16 * -4 + (uint)bVar8 * -3 +
                      iVar26) >> 3);
    pbVar1 = local_f8 + 6;
    bVar8 = local_f8[7];
    bVar9 = local_f8[8];
    bVar10 = local_f8[9];
    bVar11 = local_f8[10];
    local_f8 = local_f8 + param_3;
    bVar2 = pbVar24[7];
    bVar5 = pbVar24[6];
    bVar3 = pbVar24[9];
    bVar4 = pbVar24[8];
    *(short *)(puVar20 + -10) =
         (short)((int)((short)(ushort)pbVar23[6] * 0x12 +
                       (short)(ushort)*pbVar1 * 0x35 + (uint)pbVar24[5] * -4 + (uint)pbVar19[5] * -3
                      + iVar26) >> 3);
    pbVar24 = pbVar24 + param_3;
    bVar12 = pbVar23[8];
    bVar13 = pbVar23[9];
    pbVar1 = pbVar19 + 6;
    bVar14 = pbVar23[10];
    bVar15 = pbVar19[7];
    bVar6 = pbVar19[9];
    bVar7 = pbVar19[8];
    pbVar19 = pbVar19 + param_3;
    *(short *)(puVar20 + -8) =
         (short)((int)((short)(ushort)pbVar23[7] * 0x12 +
                       (short)(ushort)bVar8 * 0x35 + (uint)bVar5 * -4 + (uint)*pbVar1 * -3 + iVar26)
                >> 3);
    *(short *)(puVar20 + -6) =
         (short)((int)((uint)bVar15 * -3 +
                       (short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar9 * 0x35 + (uint)bVar2 * -4
                      + iVar26) >> 3);
    *(short *)(puVar20 + -4) =
         (short)((int)((uint)bVar7 * -3 +
                       (short)(ushort)bVar13 * 0x12 +
                       (short)(ushort)bVar10 * 0x35 + (uint)bVar4 * -4 + iVar26) >> 3);
    *(short *)(puVar20 + -2) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar14 * 0x12 +
                       (short)(ushort)bVar11 * 0x35 + (uint)bVar3 * -4 + iVar26) >> 3);
    puVar20 = puVar21;
  } while (auStack_c0 + 0xae != puVar21);
  puVar20 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar20 + -0x16);
      sVar18 = *(short *)(puVar20 + -0x14);
      iVar30 = (int)*(short *)(puVar20 + -0x12);
      iVar26 = sVar18 * 9;
      iVar27 = (int)*(short *)(puVar20 + -0x10);
      uVar22 = (((sVar17 * 9 - (int)*(short *)(puVar20 + -0x18)) + iVar26) - iVar30) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      *param_1 = (char)uVar22;
      iVar29 = (int)*(short *)(puVar20 + -0xe);
      uVar22 = (((iVar26 - sVar17) + iVar30 * 9) - iVar27) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[1] = (char)uVar22;
      iVar26 = (int)*(short *)(puVar20 + -0xc);
      uVar22 = (((iVar30 * 9 - (int)sVar18) + iVar27 * 9) - iVar29) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[2] = (char)uVar22;
      iVar28 = (int)*(short *)(puVar20 + -10);
      uVar22 = (((iVar27 * 9 - iVar30) + iVar29 * 9) - iVar26) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[3] = (char)uVar22;
      sVar17 = *(short *)(puVar20 + -8);
      uVar22 = (((iVar29 * 9 - iVar27) + iVar26 * 9) - iVar28) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[4] = (char)uVar22;
      iVar27 = sVar17 * 9;
      uVar22 = (((iVar26 * 9 - iVar29) + iVar28 * 9) - (int)sVar17) + param_4 >> 7;
      sVar17 = *(short *)(puVar20 + -4);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      sVar18 = *(short *)(puVar20 + -6);
      param_1[5] = (char)uVar22;
      uVar22 = (((iVar28 * 9 - iVar26) + iVar27) - (int)sVar18) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[6] = (char)uVar22;
      uVar22 = ((sVar18 * 9 + (iVar27 - iVar28)) - (int)sVar17) + param_4 >> 7;
      if ((uVar22 & 0xffffff00) != 0) break;
      puVar20 = puVar20 + 0x16;
      param_1[7] = (char)uVar22;
      param_1 = param_1 + param_3;
      if (puVar20 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar20 = puVar20 + 0x16;
    param_1[7] = (char)((int)-uVar22 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar20);
  return;
}
