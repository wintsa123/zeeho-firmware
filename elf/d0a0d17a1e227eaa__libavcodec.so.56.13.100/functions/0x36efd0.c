// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036efd0
// 地址：0x36efd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036efd0(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  short sVar21;
  short sVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  byte *local_fc;
  uint local_f4;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar18 = *(byte *)(param_2 + -1);
  pbVar26 = (byte *)(param_2 + -1);
  iVar28 = param_4 + 0xf;
  pbVar27 = (byte *)(param_2 - param_3);
  pbVar23 = (byte *)(param_2 + param_3 * 2);
  puVar25 = auStack_c2;
  local_fc = pbVar26;
  do {
    local_f4 = (uint)bVar18;
    puVar24 = puVar25 + 0x16;
    pbVar26 = pbVar26 + param_3;
    bVar4 = local_fc[1];
    bVar5 = local_fc[4];
    bVar6 = local_fc[5];
    bVar18 = *pbVar26;
    bVar7 = local_fc[2];
    bVar8 = local_fc[3];
    bVar1 = pbVar27[1];
    bVar9 = pbVar27[2];
    bVar10 = *pbVar27;
    bVar2 = pbVar27[4];
    bVar11 = pbVar27[3];
    bVar12 = pbVar26[3];
    bVar13 = pbVar26[2];
    *(short *)(puVar25 + -0x16) =
         (short)((int)((short)(ushort)bVar18 * 0x35 + (uint)pbVar27[-1] * -3 + local_f4 * 0x12 +
                       (uint)pbVar23[-1] * -4 + iVar28) >> 5);
    bVar14 = pbVar26[5];
    bVar15 = pbVar26[4];
    bVar3 = pbVar23[4];
    bVar16 = pbVar23[1];
    bVar17 = pbVar23[2];
    *(short *)(puVar25 + -0x14) =
         (short)((int)((short)(ushort)pbVar26[1] * 0x35 + (uint)bVar10 * -3 + (uint)bVar4 * 0x12 +
                       (uint)*pbVar23 * -4 + iVar28) >> 5);
    bVar4 = pbVar23[3];
    *(short *)(puVar25 + -0x12) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar1 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar16 * -4 + iVar28) >> 5);
    *(short *)(puVar25 + -0xc) =
         (short)((int)((short)(ushort)bVar14 * 0x35 + (uint)bVar2 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar3 * -4 + iVar28) >> 5);
    bVar1 = pbVar27[5];
    bVar2 = pbVar23[5];
    bVar6 = local_fc[6];
    *(short *)(puVar25 + -0x10) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar9 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar17 * -4 + iVar28) >> 5);
    *(short *)(puVar25 + -0xe) =
         (short)((int)((short)(ushort)bVar15 * 0x35 + (uint)bVar11 * -3 + (uint)bVar5 * 0x12 +
                       (uint)bVar4 * -4 + iVar28) >> 5);
    bVar5 = local_fc[7];
    bVar7 = local_fc[8];
    bVar8 = local_fc[9];
    bVar9 = local_fc[10];
    bVar10 = pbVar27[6];
    local_fc = local_fc + param_3;
    bVar11 = pbVar27[7];
    bVar12 = pbVar26[7];
    bVar3 = pbVar27[8];
    bVar13 = pbVar26[8];
    bVar4 = pbVar27[9];
    *(short *)(puVar25 + -10) =
         (short)((int)((short)(ushort)pbVar26[6] * 0x35 + (uint)bVar1 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar2 * -4 + iVar28) >> 5);
    pbVar27 = pbVar27 + param_3;
    bVar6 = pbVar26[9];
    bVar1 = pbVar26[10];
    bVar14 = pbVar23[7];
    bVar2 = pbVar23[8];
    *(short *)(puVar25 + -8) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar10 * -3 + (uint)bVar5 * 0x12 +
                       (uint)pbVar23[6] * -4 + iVar28) >> 5);
    bVar5 = pbVar23[9];
    *(short *)(puVar25 + -6) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar11 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar14 * -4 + iVar28) >> 5);
    pbVar23 = pbVar23 + param_3;
    *(short *)(puVar25 + -4) =
         (short)((int)((short)(ushort)bVar6 * 0x35 + (uint)bVar3 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar2 * -4 + iVar28) >> 5);
    *(short *)(puVar25 + -2) =
         (short)((int)((short)(ushort)bVar1 * 0x35 + (uint)bVar4 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar5 * -4 + iVar28) >> 5);
    puVar25 = puVar24;
  } while (auStack_c0 + 0xae != puVar24);
  puVar25 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar19 = *(short *)(puVar25 + -0x16);
      sVar20 = *(short *)(puVar25 + -0x14);
      sVar21 = *(short *)(puVar25 + -0x12);
      uVar29 = sVar20 * 0x35 + *(short *)(puVar25 + -0x18) * -3 + sVar19 * 0x12 + sVar21 * -4 +
               param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      *param_1 = (char)uVar29;
      sVar22 = *(short *)(puVar25 + -0x10);
      uVar29 = sVar21 * 0x35 + sVar19 * -3 + sVar20 * 0x12 + sVar22 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[1] = (char)uVar29;
      sVar19 = *(short *)(puVar25 + -0xe);
      uVar29 = sVar22 * 0x35 + sVar20 * -3 + sVar21 * 0x12 + sVar19 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[2] = (char)uVar29;
      sVar20 = *(short *)(puVar25 + -0xc);
      uVar29 = sVar19 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar20 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[3] = (char)uVar29;
      sVar21 = *(short *)(puVar25 + -10);
      uVar29 = sVar20 * 0x35 + sVar22 * -3 + sVar19 * 0x12 + sVar21 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[4] = (char)uVar29;
      sVar22 = *(short *)(puVar25 + -8);
      uVar29 = sVar21 * 0x35 + sVar19 * -3 + sVar20 * 0x12 + sVar22 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[5] = (char)uVar29;
      sVar19 = *(short *)(puVar25 + -6);
      uVar29 = sVar22 * 0x35 + sVar20 * -3 + sVar21 * 0x12 + sVar19 * -4 + param_4 >> 7;
      sVar20 = *(short *)(puVar25 + -4);
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[6] = (char)uVar29;
      uVar29 = sVar19 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar20 * -4 + param_4 >> 7;
      if ((uVar29 & 0xffffff00) != 0) break;
      puVar25 = puVar25 + 0x16;
      param_1[7] = (char)uVar29;
      param_1 = param_1 + param_3;
      if (puVar25 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar25 = puVar25 + 0x16;
    param_1[7] = (char)((int)-uVar29 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar25);
  return;
}
