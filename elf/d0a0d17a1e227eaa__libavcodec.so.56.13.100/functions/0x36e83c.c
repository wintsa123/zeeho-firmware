// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036e83c
// 地址：0x36e83c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036e83c(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  char cVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar15 = (byte *)((param_2 - param_3) + 0x11);
  puVar9 = local_288;
  pbVar4 = (byte *)(param_2 + -2) + param_3;
  pbVar8 = (byte *)(param_2 + -2);
  do {
    pbVar12 = pbVar4;
    pbVar4 = pbVar15 + -0x13;
    puVar6 = (undefined2 *)(puVar9 + -2);
    pbVar3 = pbVar12 + param_3;
    pbVar7 = pbVar12;
    do {
      pbVar8 = pbVar8 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar3 = pbVar3 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = (short)((int)((short)(ushort)*pbVar7 * 0x35 +
                              (uint)*pbVar4 * -3 + (uint)*pbVar8 * 0x12 + (uint)*pbVar3 * -4 +
                             param_4 + 3) >> 3);
    } while (pbVar4 != pbVar15);
    puVar9 = puVar9 + 0x26;
    pbVar15 = pbVar4 + param_3;
    pbVar4 = pbVar12 + param_3;
    pbVar8 = pbVar12;
  } while (puVar9 != auStack_28);
  puVar9 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar9 + -0x26);
      sVar2 = *(short *)(puVar9 + -0x24);
      iVar13 = (int)*(short *)(puVar9 + -0x22);
      iVar14 = sVar2 * 9;
      iVar17 = (int)*(short *)(puVar9 + -0x20);
      uVar5 = (((sVar1 * 9 - (int)*(short *)(puVar9 + -0x28)) + iVar14) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      *param_1 = (char)uVar5;
      iVar10 = (int)*(short *)(puVar9 + -0x1e);
      uVar5 = (((iVar14 - sVar1) + iVar13 * 9) - iVar17) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[1] = (char)uVar5;
      iVar14 = (int)*(short *)(puVar9 + -0x1c);
      uVar5 = (((iVar13 * 9 - (int)sVar2) + iVar17 * 9) - iVar10) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[2] = (char)uVar5;
      iVar18 = (int)*(short *)(puVar9 + -0x1a);
      uVar5 = (((iVar17 * 9 - iVar13) + iVar10 * 9) - iVar14) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[3] = (char)uVar5;
      iVar13 = (int)*(short *)(puVar9 + -0x18);
      uVar5 = (((iVar10 * 9 - iVar17) + iVar14 * 9) - iVar18) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[4] = (char)uVar5;
      iVar17 = (int)*(short *)(puVar9 + -0x16);
      uVar5 = (((iVar14 * 9 - iVar10) + iVar18 * 9) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[5] = (char)uVar5;
      iVar10 = (int)*(short *)(puVar9 + -0x14);
      uVar5 = (((iVar18 * 9 - iVar14) + iVar13 * 9) - iVar17) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[6] = (char)uVar5;
      iVar14 = (int)*(short *)(puVar9 + -0x12);
      uVar5 = (((iVar13 * 9 - iVar18) + iVar17 * 9) - iVar10) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[7] = (char)uVar5;
      iVar18 = (int)*(short *)(puVar9 + -0x10);
      uVar5 = (((iVar17 * 9 - iVar13) + iVar10 * 9) - iVar14) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[8] = (char)uVar5;
      uVar5 = (((iVar10 * 9 - iVar17) + iVar14 * 9) - iVar18) + param_4 >> 7;
      iVar13 = (int)*(short *)(puVar9 + -0xc);
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      iVar17 = (int)*(short *)(puVar9 + -0xe);
      param_1[9] = (char)uVar5;
      uVar5 = (((iVar14 * 9 - iVar10) + iVar18 * 9) - iVar17) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[10] = (char)uVar5;
      uVar5 = (((iVar18 * 9 - iVar14) + iVar17 * 9) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      iVar14 = (int)*(short *)(puVar9 + -10);
      param_1[0xb] = (char)uVar5;
      uVar5 = (((iVar17 * 9 - iVar18) + iVar13 * 9) - iVar14) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) == 0) {
        cVar11 = (char)uVar5;
      }
      else {
        cVar11 = (char)((int)-uVar5 >> 0x1f);
      }
      sVar1 = *(short *)(puVar9 + -8);
      param_1[0xc] = cVar11;
      iVar10 = sVar1 * 9;
      uVar5 = (((iVar13 * 9 - iVar17) + iVar14 * 9) - (int)sVar1) + param_4 >> 7;
      bVar19 = (uVar5 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar9 + -6);
      if (bVar19) {
        uVar5 = -uVar5;
      }
      if (bVar19) {
        uVar5 = (int)uVar5 >> 0x1f;
      }
      uVar16 = (((iVar14 * 9 - iVar13) + iVar10) - (int)sVar1) + param_4 >> 7;
      bVar19 = (uVar16 & 0xffffff00) != 0;
      sVar2 = *(short *)(puVar9 + -4);
      if (bVar19) {
        uVar16 = -uVar16;
      }
      param_1[0xd] = (char)uVar5;
      if (bVar19) {
        uVar16 = (int)uVar16 >> 0x1f;
      }
      uVar5 = ((sVar1 * 9 + (iVar10 - iVar14)) - (int)sVar2) + param_4 >> 7;
      param_1[0xe] = (char)uVar16;
      if ((uVar5 & 0xffffff00) != 0) break;
      puVar9 = puVar9 + 0x26;
      param_1[0xf] = (char)uVar5;
      param_1 = param_1 + param_3;
      if (&param_5 == puVar9) {
        return;
      }
    }
    puVar9 = puVar9 + 0x26;
    param_1[0xf] = (char)((int)-uVar5 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar9);
  return;
}
