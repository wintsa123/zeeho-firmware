// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036aa0c
// 地址：0x36aa0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036aa0c(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  char cVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  bool bVar15;
  undefined1 uStack00000000;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar14 = (byte *)(param_2 + 0x11);
  puVar13 = local_288;
  pbVar5 = (byte *)(param_2 + -2);
  do {
    pbVar7 = pbVar5 + -param_3;
    puVar10 = (undefined2 *)(puVar13 + -2);
    pbVar12 = pbVar7 + param_3 * 2;
    pbVar9 = pbVar12 + param_3;
    pbVar8 = pbVar12;
    do {
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (short)((int)((((short)(ushort)*pbVar8 * 9 + ((uint)*pbVar5 * 9 - (uint)*pbVar7)) -
                               (uint)*pbVar9) + param_4 + 3) >> 3);
    } while (pbVar5 != pbVar14);
    puVar13 = puVar13 + 0x26;
    pbVar14 = pbVar5 + param_3;
    pbVar5 = pbVar12;
  } while (puVar13 != auStack_28);
  puVar13 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar13 + -0x26);
      sVar2 = *(short *)(puVar13 + -0x24);
      sVar3 = *(short *)(puVar13 + -0x22);
      uVar6 = sVar3 * -3 + sVar2 * 0x12 + sVar1 * 0x35 + *(short *)(puVar13 + -0x28) * -4 + param_4
              >> 7;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      *param_1 = (char)uVar6;
      sVar4 = *(short *)(puVar13 + -0x20);
      uVar6 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[1] = (char)uVar6;
      sVar1 = *(short *)(puVar13 + -0x1e);
      uVar6 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[2] = (char)uVar6;
      sVar2 = *(short *)(puVar13 + -0x1c);
      uVar6 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[3] = (char)uVar6;
      sVar3 = *(short *)(puVar13 + -0x1a);
      uVar6 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[4] = (char)uVar6;
      sVar4 = *(short *)(puVar13 + -0x18);
      uVar6 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[5] = (char)uVar6;
      sVar1 = *(short *)(puVar13 + -0x16);
      uVar6 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[6] = (char)uVar6;
      sVar2 = *(short *)(puVar13 + -0x14);
      uVar6 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[7] = (char)uVar6;
      sVar3 = *(short *)(puVar13 + -0x12);
      uVar6 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[8] = (char)uVar6;
      sVar4 = *(short *)(puVar13 + -0x10);
      uVar6 = sVar4 * -3 + sVar3 * 0x12 + sVar1 * -4 + sVar2 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[9] = (char)uVar6;
      sVar1 = *(short *)(puVar13 + -0xe);
      uVar6 = sVar1 * -3 + sVar4 * 0x12 + sVar2 * -4 + sVar3 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[10] = (char)uVar6;
      sVar2 = *(short *)(puVar13 + -0xc);
      uVar6 = sVar2 * -3 + sVar1 * 0x12 + sVar3 * -4 + sVar4 * 0x35 + param_4 >> 7;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[0xb] = (char)uVar6;
      sVar3 = *(short *)(puVar13 + -10);
      uVar6 = sVar3 * -3 + sVar2 * 0x12 + sVar4 * -4 + sVar1 * 0x35 + param_4 >> 7;
      if ((uVar6 & 0xffffff00) == 0) {
        cVar11 = (char)uVar6;
      }
      else {
        cVar11 = (char)((int)-uVar6 >> 0x1f);
      }
      param_1[0xc] = cVar11;
      sVar4 = *(short *)(puVar13 + -8);
      uVar6 = sVar4 * -3 + sVar3 * 0x12 + sVar2 * 0x35 + sVar1 * -4 + param_4 >> 7;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[0xd] = (char)uVar6;
      sVar1 = *(short *)(puVar13 + -6);
      uVar6 = sVar1 * -3 + sVar4 * 0x12 + sVar3 * 0x35 + sVar2 * -4 + param_4 >> 7;
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      param_1[0xe] = (char)uVar6;
      uVar6 = *(short *)(puVar13 + -4) * -3 + sVar1 * 0x12 + sVar4 * 0x35 + sVar3 * -4 + param_4 >>
              7;
      if ((uVar6 & 0xffffff00) != 0) break;
      puVar13 = puVar13 + 0x26;
      param_1[0xf] = (char)uVar6;
      param_1 = param_1 + param_3;
      if (puVar13 == &param_5) {
        return;
      }
    }
    puVar13 = puVar13 + 0x26;
    param_1[0xf] = (char)((int)-uVar6 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar13);
  return;
}
