// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036c724
// 地址：0x36c724
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036c724(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  bool bVar16;
  undefined1 uStack00000000;
  char local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar15 = (byte *)(param_2 + 0x11);
  puVar14 = local_288;
  pbVar6 = (byte *)(param_2 + -2);
  do {
    pbVar7 = pbVar6 + -param_3;
    puVar11 = (undefined2 *)(puVar14 + -2);
    pbVar12 = pbVar7 + param_3 * 2;
    pbVar10 = pbVar12 + param_3;
    pbVar9 = pbVar12;
    do {
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)((((short)(ushort)*pbVar9 * 9 + ((uint)*pbVar6 * 9 - (uint)*pbVar7)) -
                               (uint)*pbVar10) + param_4 + 3) >> 3);
    } while (pbVar6 != pbVar15);
    puVar14 = puVar14 + 0x26;
    pbVar15 = pbVar6 + param_3;
    pbVar6 = pbVar12;
  } while (puVar14 != auStack_28);
  param_4 = 0x40 - param_4;
  puVar14 = auStack_260;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar14 + -0x26);
      sVar2 = *(short *)(puVar14 + -0x24);
      sVar3 = *(short *)(puVar14 + -0x22);
      uVar8 = sVar2 * 0x35 + sVar1 * 0x12 + *(short *)(puVar14 + -0x28) * -3 + sVar3 * -4 + param_4
              >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      sVar4 = *(short *)(puVar14 + -0x20);
      *param_1 = (char)uVar8;
      uVar8 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
      sVar1 = *(short *)(puVar14 + -0x1e);
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[1] = (char)uVar8;
      sVar5 = *(short *)(puVar14 + -0xe);
      iVar13 = (int)sVar5;
      uVar8 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[2] = (char)uVar8;
      sVar2 = *(short *)(puVar14 + -0x1c);
      uVar8 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[3] = (char)uVar8;
      sVar3 = *(short *)(puVar14 + -0x1a);
      uVar8 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[4] = (char)uVar8;
      sVar4 = *(short *)(puVar14 + -0x18);
      uVar8 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[5] = (char)uVar8;
      sVar1 = *(short *)(puVar14 + -0x16);
      uVar8 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[6] = (char)uVar8;
      sVar2 = *(short *)(puVar14 + -0x14);
      uVar8 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[7] = (char)uVar8;
      sVar3 = *(short *)(puVar14 + -0x12);
      uVar8 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[8] = (char)uVar8;
      sVar4 = *(short *)(puVar14 + -0x10);
      uVar8 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[9] = (char)uVar8;
      uVar8 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + iVar13 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[10] = (char)uVar8;
      sVar1 = *(short *)(puVar14 + -0xc);
      uVar8 = sVar5 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[0xb] = (char)uVar8;
      sVar2 = *(short *)(puVar14 + -10);
      uVar8 = sVar1 * 0x35 + sVar4 * -3 + iVar13 * 0x12 + sVar2 * -4 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) == 0) {
        local_294 = (char)uVar8;
      }
      else {
        local_294 = (char)((int)-uVar8 >> 0x1f);
      }
      sVar3 = *(short *)(puVar14 + -8);
      param_1[0xc] = local_294;
      uVar8 = sVar2 * 0x35 + sVar1 * 0x12 + iVar13 * -3 + sVar3 * -4 + param_4 >> 7;
      sVar4 = *(short *)(puVar14 + -6);
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[0xd] = (char)uVar8;
      uVar8 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
      bVar16 = (uVar8 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar14 + -4);
      if (bVar16) {
        uVar8 = -uVar8;
      }
      if (bVar16) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[0xe] = (char)uVar8;
      uVar8 = sVar4 * 0x35 + sVar3 * 0x12 + sVar2 * -3 + sVar1 * -4 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) break;
      puVar14 = puVar14 + 0x26;
      param_1[0xf] = (char)uVar8;
      param_1 = param_1 + param_3;
      if (puVar14 == &param_5) {
        return;
      }
    }
    puVar14 = puVar14 + 0x26;
    param_1[0xf] = (char)((int)-uVar8 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar14);
  return;
}
