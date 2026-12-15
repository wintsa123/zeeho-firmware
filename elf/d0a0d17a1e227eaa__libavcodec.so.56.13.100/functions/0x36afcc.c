// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036afcc
// 地址：0x36afcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036afcc(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  byte bVar19;
  byte bVar20;
  short sVar21;
  short sVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *local_f4;
  uint local_ec;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar19 = *(byte *)(param_2 + -1);
  pbVar27 = (byte *)(param_2 + -1);
  pbVar28 = (byte *)(param_2 - param_3);
  pbVar26 = (byte *)(param_2 + param_3 * 2);
  puVar24 = auStack_c2;
  local_f4 = pbVar27;
  do {
    local_ec = (uint)bVar19;
    puVar23 = puVar24 + 0x16;
    pbVar27 = pbVar27 + param_3;
    bVar20 = pbVar28[-1];
    bVar5 = local_f4[2];
    bVar1 = local_f4[3];
    bVar6 = pbVar28[1];
    bVar7 = local_f4[4];
    bVar8 = local_f4[5];
    bVar9 = pbVar28[2];
    bVar2 = pbVar28[3];
    bVar10 = pbVar27[2];
    bVar3 = pbVar28[4];
    bVar4 = pbVar27[3];
    *(short *)(puVar24 + -0x14) =
         (short)((int)((((short)(ushort)pbVar27[1] * 9 + ((uint)local_f4[1] * 9 - (uint)*pbVar28)) -
                       (uint)*pbVar26) + param_4) >> 1);
    bVar11 = pbVar27[4];
    bVar12 = pbVar27[5];
    bVar19 = *pbVar27;
    bVar13 = pbVar26[2];
    *(short *)(puVar24 + -0x12) =
         (short)((int)((((short)(ushort)bVar10 * 9 + ((uint)bVar5 * 9 - (uint)bVar6)) -
                       (uint)pbVar26[1]) + param_4) >> 1);
    bVar5 = pbVar26[3];
    bVar10 = pbVar26[-1];
    bVar6 = pbVar26[4];
    *(short *)(puVar24 + -0x10) =
         (short)((int)((((short)(ushort)bVar4 * 9 + ((uint)bVar1 * 9 - (uint)bVar9)) - (uint)bVar13)
                      + param_4) >> 1);
    *(short *)(puVar24 + -0xe) =
         (short)((int)((((short)(ushort)bVar11 * 9 + ((uint)bVar7 * 9 - (uint)bVar2)) - (uint)bVar5)
                      + param_4) >> 1);
    *(short *)(puVar24 + -0x16) =
         (short)((int)((((short)(ushort)bVar19 * 9 + (local_ec * 9 - (uint)bVar20)) - (uint)bVar10)
                      + param_4) >> 1);
    bVar7 = pbVar28[5];
    bVar1 = local_f4[6];
    bVar2 = local_f4[10];
    bVar9 = local_f4[7];
    bVar10 = local_f4[8];
    bVar11 = local_f4[9];
    bVar13 = pbVar27[6];
    *(short *)(puVar24 + -0xc) =
         (short)((int)((((short)(ushort)bVar12 * 9 + ((uint)bVar8 * 9 - (uint)bVar3)) - (uint)bVar6)
                      + param_4) >> 1);
    local_f4 = local_f4 + param_3;
    bVar6 = pbVar28[6];
    bVar8 = pbVar28[7];
    bVar12 = pbVar28[8];
    bVar20 = pbVar27[8];
    bVar14 = pbVar28[9];
    pbVar28 = pbVar28 + param_3;
    bVar15 = pbVar27[7];
    bVar3 = pbVar27[10];
    bVar16 = pbVar27[9];
    bVar17 = pbVar26[6];
    bVar4 = pbVar26[7];
    bVar5 = pbVar26[9];
    bVar18 = pbVar26[8];
    *(short *)(puVar24 + -10) =
         (short)((int)((((short)(ushort)bVar13 * 9 + ((uint)bVar1 * 9 - (uint)bVar7)) -
                       (uint)pbVar26[5]) + param_4) >> 1);
    *(short *)(puVar24 + -8) =
         (short)((int)((((short)(ushort)bVar15 * 9 + ((uint)bVar9 * 9 - (uint)bVar6)) - (uint)bVar17
                       ) + param_4) >> 1);
    *(short *)(puVar24 + -6) =
         (short)((int)((((short)(ushort)bVar20 * 9 + ((uint)bVar10 * 9 - (uint)bVar8)) - (uint)bVar4
                       ) + param_4) >> 1);
    *(short *)(puVar24 + -2) =
         (short)((int)((((short)(ushort)bVar3 * 9 + ((uint)bVar2 * 9 - (uint)bVar14)) - (uint)bVar5)
                      + param_4) >> 1);
    pbVar26 = pbVar26 + param_3;
    *(short *)(puVar24 + -4) =
         (short)((int)((((short)(ushort)bVar16 * 9 + ((uint)bVar11 * 9 - (uint)bVar12)) -
                       (uint)bVar18) + param_4) >> 1);
    puVar24 = puVar23;
  } while (auStack_c0 + 0xae != puVar23);
  param_4 = 0x40 - param_4;
  puVar24 = auStack_c0;
  do {
    while( true ) {
      sVar21 = *(short *)(puVar24 + -0x16);
      sVar22 = *(short *)(puVar24 + -0x14);
      iVar32 = (int)*(short *)(puVar24 + -0x12);
      iVar33 = sVar22 * 9;
      iVar29 = (int)*(short *)(puVar24 + -0x10);
      uVar25 = (((sVar21 * 9 - (int)*(short *)(puVar24 + -0x18)) + iVar33) - iVar32) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      *param_1 = (char)uVar25;
      iVar31 = (int)*(short *)(puVar24 + -0xe);
      uVar25 = (((iVar33 - sVar21) + iVar32 * 9) - iVar29) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[1] = (char)uVar25;
      iVar33 = (int)*(short *)(puVar24 + -0xc);
      uVar25 = (((iVar32 * 9 - (int)sVar22) + iVar29 * 9) - iVar31) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[2] = (char)uVar25;
      iVar30 = (int)*(short *)(puVar24 + -10);
      uVar25 = (((iVar29 * 9 - iVar32) + iVar31 * 9) - iVar33) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[3] = (char)uVar25;
      sVar21 = *(short *)(puVar24 + -8);
      uVar25 = (((iVar31 * 9 - iVar29) + iVar33 * 9) - iVar30) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[4] = (char)uVar25;
      iVar29 = sVar21 * 9;
      uVar25 = (((iVar33 * 9 - iVar31) + iVar30 * 9) - (int)sVar21) + param_4 >> 7;
      sVar21 = *(short *)(puVar24 + -4);
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      sVar22 = *(short *)(puVar24 + -6);
      param_1[5] = (char)uVar25;
      uVar25 = (((iVar30 * 9 - iVar33) + iVar29) - (int)sVar22) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_1[6] = (char)uVar25;
      uVar25 = ((sVar22 * 9 + (iVar29 - iVar30)) - (int)sVar21) + param_4 >> 7;
      if ((uVar25 & 0xffffff00) != 0) break;
      puVar24 = puVar24 + 0x16;
      param_1[7] = (char)uVar25;
      param_1 = param_1 + param_3;
      if (puVar24 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar24 = puVar24 + 0x16;
    param_1[7] = (char)((int)-uVar25 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar24);
  return;
}
