// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036f874
// 地址：0x36f874
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036f874(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  undefined1 uStack00000000;
  char local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar15 = (byte *)((param_2 - param_3) + 0x11);
  puVar12 = local_288;
  pbVar7 = (byte *)(param_2 + -2) + param_3;
  pbVar11 = (byte *)(param_2 + -2);
  do {
    pbVar13 = pbVar7;
    pbVar7 = pbVar15 + -0x13;
    puVar8 = (undefined2 *)(puVar12 + -2);
    pbVar6 = pbVar13 + param_3;
    pbVar10 = pbVar13;
    do {
      pbVar11 = pbVar11 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar10 = pbVar10 + 1;
      pbVar6 = pbVar6 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)((int)((short)(ushort)*pbVar10 * 0x35 +
                              (uint)*pbVar7 * -3 + (uint)*pbVar11 * 0x12 + (uint)*pbVar6 * -4 +
                             param_4 + 0xf) >> 5);
    } while (pbVar7 != pbVar15);
    puVar12 = puVar12 + 0x26;
    pbVar15 = pbVar7 + param_3;
    pbVar7 = pbVar13 + param_3;
    pbVar11 = pbVar13;
  } while (puVar12 != auStack_28);
  param_4 = 0x40 - param_4;
  puVar12 = auStack_260;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar12 + -0x26);
      sVar2 = *(short *)(puVar12 + -0x24);
      sVar3 = *(short *)(puVar12 + -0x22);
      uVar9 = sVar2 * 0x35 + sVar1 * 0x12 + *(short *)(puVar12 + -0x28) * -3 + sVar3 * -4 + param_4
              >> 7;
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      sVar4 = *(short *)(puVar12 + -0x20);
      *param_1 = (char)uVar9;
      uVar9 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
      sVar1 = *(short *)(puVar12 + -0x1e);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      param_1[1] = (char)uVar9;
      sVar5 = *(short *)(puVar12 + -0xe);
      iVar14 = (int)sVar5;
      uVar9 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[2] = (char)uVar9;
      sVar2 = *(short *)(puVar12 + -0x1c);
      uVar9 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[3] = (char)uVar9;
      sVar3 = *(short *)(puVar12 + -0x1a);
      uVar9 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[4] = (char)uVar9;
      sVar4 = *(short *)(puVar12 + -0x18);
      uVar9 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[5] = (char)uVar9;
      sVar1 = *(short *)(puVar12 + -0x16);
      uVar9 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[6] = (char)uVar9;
      sVar2 = *(short *)(puVar12 + -0x14);
      uVar9 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[7] = (char)uVar9;
      sVar3 = *(short *)(puVar12 + -0x12);
      uVar9 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[8] = (char)uVar9;
      sVar4 = *(short *)(puVar12 + -0x10);
      uVar9 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      param_1[9] = (char)uVar9;
      uVar9 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + iVar14 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[10] = (char)uVar9;
      sVar1 = *(short *)(puVar12 + -0xc);
      uVar9 = sVar5 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar1 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[0xb] = (char)uVar9;
      sVar2 = *(short *)(puVar12 + -10);
      uVar9 = sVar1 * 0x35 + sVar4 * -3 + iVar14 * 0x12 + sVar2 * -4 + param_4 >> 7;
      if ((uVar9 & 0xffffff00) == 0) {
        local_294 = (char)uVar9;
      }
      else {
        local_294 = (char)((int)-uVar9 >> 0x1f);
      }
      sVar3 = *(short *)(puVar12 + -8);
      param_1[0xc] = local_294;
      uVar9 = sVar2 * 0x35 + sVar1 * 0x12 + iVar14 * -3 + sVar3 * -4 + param_4 >> 7;
      sVar4 = *(short *)(puVar12 + -6);
      if ((uVar9 & 0xffffff00) != 0) {
        uVar9 = (int)-uVar9 >> 0x1f;
      }
      param_1[0xd] = (char)uVar9;
      uVar9 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
      bVar16 = (uVar9 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar12 + -4);
      if (bVar16) {
        uVar9 = -uVar9;
      }
      if (bVar16) {
        uVar9 = (int)uVar9 >> 0x1f;
      }
      param_1[0xe] = (char)uVar9;
      uVar9 = sVar4 * 0x35 + sVar3 * 0x12 + sVar2 * -3 + sVar1 * -4 + param_4 >> 7;
      if ((uVar9 & 0xffffff00) != 0) break;
      puVar12 = puVar12 + 0x26;
      param_1[0xf] = (char)uVar9;
      param_1 = param_1 + param_3;
      if (&param_5 == puVar12) {
        return;
      }
    }
    puVar12 = puVar12 + 0x26;
    param_1[0xf] = (char)((int)-uVar9 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar12);
  return;
}
