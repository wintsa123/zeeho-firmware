// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036eb90
// 地址：0x36eb90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036eb90(byte *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  bool bVar19;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar17 = (byte *)((param_2 - param_3) + 0x11);
  puVar10 = local_288;
  pbVar5 = (byte *)(param_2 + -2) + param_3;
  pbVar9 = (byte *)(param_2 + -2);
  do {
    pbVar14 = pbVar5;
    pbVar5 = pbVar17 + -0x13;
    puVar7 = (undefined2 *)(puVar10 + -2);
    pbVar4 = pbVar14 + param_3;
    pbVar8 = pbVar14;
    do {
      pbVar9 = pbVar9 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar8 = pbVar8 + 1;
      pbVar4 = pbVar4 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)((short)(ushort)*pbVar8 * 0x35 +
                              (uint)*pbVar5 * -3 + (uint)*pbVar9 * 0x12 + (uint)*pbVar4 * -4 +
                             param_4 + 3) >> 3);
    } while (pbVar5 != pbVar17);
    puVar10 = puVar10 + 0x26;
    pbVar17 = pbVar5 + param_3;
    pbVar5 = pbVar14 + param_3;
    pbVar9 = pbVar14;
  } while (puVar10 != auStack_28);
  puVar10 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar2 = *(short *)(puVar10 + -0x24);
      iVar15 = (int)*(short *)(puVar10 + -0x22);
      iVar12 = sVar2 * 9;
      iVar13 = (int)*(short *)(puVar10 + -0x20);
      uVar11 = (((*(short *)(puVar10 + -0x26) * 9 - (int)*(short *)(puVar10 + -0x28)) + iVar12) -
               iVar15) + param_4 >> 7;
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar12 - *(short *)(puVar10 + -0x26)) + iVar15 * 9) - iVar13) + param_4 >> 7;
      *param_1 = (byte)((int)((uVar11 & 0xff) + (uint)*param_1 + 1) >> 1);
      iVar12 = (int)*(short *)(puVar10 + -0x1e);
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      uVar11 = (((iVar15 * 9 - (int)sVar2) + iVar13 * 9) - iVar12) + param_4 >> 7;
      param_1[1] = (byte)((int)((uint)param_1[1] + (uVar6 & 0xff) + 1) >> 1);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      iVar18 = (int)*(short *)(puVar10 + -0x1c);
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar15) + iVar12 * 9) - iVar18) + param_4 >> 7;
      param_1[2] = (byte)((int)((uVar11 & 0xff) + (uint)param_1[2] + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      iVar16 = (int)*(short *)(puVar10 + -0x1a);
      iVar15 = (int)*(short *)(puVar10 + -0x18);
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar11 = (((iVar12 * 9 - iVar13) + iVar18 * 9) - iVar16) + param_4 >> 7;
      param_1[3] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[3] + 1) >> 1);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar18 * 9 - iVar12) + iVar16 * 9) - iVar15) + param_4 >> 7;
      param_1[4] = (byte)((int)((uint)param_1[4] + (uVar11 & 0xff) + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      iVar12 = (int)*(short *)(puVar10 + -0x16);
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar11 = (((iVar16 * 9 - iVar18) + iVar15 * 9) - iVar12) + param_4 >> 7;
      param_1[5] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[5] + 1) >> 1);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      iVar13 = (int)*(short *)(puVar10 + -0x14);
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar15 * 9 - iVar16) + iVar12 * 9) - iVar13) + param_4 >> 7;
      param_1[6] = (byte)((int)((uVar11 & 0xff) + (uint)param_1[6] + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      iVar18 = (int)*(short *)(puVar10 + -0x12);
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar16 = (int)*(short *)(puVar10 + -0x10);
      uVar11 = (((iVar12 * 9 - iVar15) + iVar13 * 9) - iVar18) + param_4 >> 7;
      param_1[7] = (byte)((int)((uint)param_1[7] + (uVar6 & 0xff) + 1) >> 1);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar12) + iVar18 * 9) - iVar16) + param_4 >> 7;
      param_1[8] = (byte)((int)((uVar11 & 0xff) + (uint)param_1[8] + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      iVar12 = (int)*(short *)(puVar10 + -0xe);
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar15 = (int)*(short *)(puVar10 + -0xc);
      uVar11 = (((iVar18 * 9 - iVar13) + iVar16 * 9) - iVar12) + param_4 >> 7;
      param_1[9] = (byte)((int)((uint)param_1[9] + (uVar6 & 0xff) + 1) >> 1);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      if (bVar19) {
        uVar11 = -uVar11;
      }
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      iVar13 = (int)*(short *)(puVar10 + -10);
      uVar6 = (((iVar16 * 9 - iVar18) + iVar12 * 9) - iVar15) + param_4 >> 7;
      param_1[10] = (byte)((int)((uVar11 & 0xff) + (uint)param_1[10] + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar11 = (((iVar12 * 9 - iVar16) + iVar15 * 9) - iVar13) + param_4 >> 7;
      param_1[0xb] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[0xb] + 1) >> 1);
      if ((uVar11 & 0xffffff00) == 0) {
        bVar3 = (byte)uVar11;
      }
      else {
        bVar3 = (byte)((int)-uVar11 >> 0x1f);
      }
      iVar18 = *(short *)(puVar10 + -8) * 9;
      uVar11 = (((iVar15 * 9 - iVar12) + iVar13 * 9) - (int)*(short *)(puVar10 + -8)) + param_4 >> 7
      ;
      sVar2 = *(short *)(puVar10 + -4);
      bVar19 = (uVar11 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar10 + -6);
      if (bVar19) {
        uVar11 = -uVar11;
      }
      if (bVar19) {
        uVar11 = (int)uVar11 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar15) + iVar18) - (int)sVar1) + param_4 >> 7;
      param_1[0xd] = (byte)((int)((uVar11 & 0xff) + (uint)param_1[0xd] + 1) >> 1);
      bVar19 = (uVar6 & 0xffffff00) != 0;
      if (bVar19) {
        uVar6 = -uVar6;
      }
      else {
        uVar6 = uVar6 & 0xff;
      }
      uVar11 = ((sVar1 * 9 + (iVar18 - iVar13)) - (int)sVar2) + param_4 >> 7;
      if (bVar19) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[0xc] = (byte)((int)((uint)bVar3 + (uint)param_1[0xc] + 1) >> 1);
      if (bVar19) {
        uVar6 = uVar6 & 0xff;
      }
      param_1[0xe] = (byte)((int)(uVar6 + param_1[0xe] + 1) >> 1);
      if ((uVar11 & 0xffffff00) != 0) break;
      puVar10 = puVar10 + 0x26;
      param_1[0xf] = (byte)((int)(uVar11 + param_1[0xf] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar10 == &param_5) {
        return;
      }
    }
    puVar10 = puVar10 + 0x26;
    param_1[0xf] = (byte)((int)((uint)param_1[0xf] + ((int)-uVar11 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar10);
  return;
}
