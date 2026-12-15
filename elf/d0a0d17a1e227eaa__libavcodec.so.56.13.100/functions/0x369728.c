// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00369728
// 地址：0x369728
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00369728(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  undefined1 uStack00000000;
  undefined1 *local_298;
  byte *local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar12 = (byte *)((param_2 - param_3) + 0x11);
  local_298 = local_288;
  pbVar6 = (byte *)(param_2 + -2) + param_3;
  local_294 = (byte *)(param_2 + -2);
  do {
    pbVar14 = pbVar6;
    pbVar6 = pbVar12 + -0x13;
    puVar10 = (undefined2 *)(local_298 + -2);
    pbVar9 = pbVar14 + param_3;
    pbVar11 = pbVar14;
    do {
      local_294 = local_294 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar11 = pbVar11 + 1;
      pbVar9 = pbVar9 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (short)((int)((short)(ushort)*pbVar11 * 0x12 +
                               (short)(ushort)*local_294 * 0x35 + (uint)*pbVar6 * -4 +
                               (uint)*pbVar9 * -3 + param_4 + 0xf) >> 5);
    } while (pbVar6 != pbVar12);
    local_298 = local_298 + 0x26;
    pbVar12 = pbVar6 + param_3;
    pbVar6 = pbVar14 + param_3;
    local_294 = pbVar14;
  } while (local_298 != auStack_28);
  param_4 = 0x40 - param_4;
  puVar8 = auStack_260;
  do {
    sVar1 = *(short *)(puVar8 + -0x26);
    sVar2 = *(short *)(puVar8 + -0x24);
    sVar3 = *(short *)(puVar8 + -0x22);
    uVar7 = sVar2 * 0x35 + sVar1 * 0x12 + *(short *)(puVar8 + -0x28) * -3 + sVar3 * -4 + param_4 >>
            7;
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)-uVar7 >> 0x1f;
    }
    sVar4 = *(short *)(puVar8 + -0x20);
    *param_1 = (char)uVar7;
    uVar7 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
    sVar1 = *(short *)(puVar8 + -0x1e);
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)-uVar7 >> 0x1f;
    }
    param_1[1] = (char)uVar7;
    sVar5 = *(short *)(puVar8 + -0xe);
    iVar13 = (int)sVar5;
    uVar7 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[2] = (char)uVar7;
    sVar2 = *(short *)(puVar8 + -0x1c);
    uVar7 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[3] = (char)uVar7;
    sVar3 = *(short *)(puVar8 + -0x1a);
    uVar7 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[4] = (char)uVar7;
    sVar4 = *(short *)(puVar8 + -0x18);
    uVar7 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[5] = (char)uVar7;
    sVar1 = *(short *)(puVar8 + -0x16);
    uVar7 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + sVar1 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[6] = (char)uVar7;
    sVar2 = *(short *)(puVar8 + -0x14);
    uVar7 = sVar1 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar2 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[7] = (char)uVar7;
    sVar3 = *(short *)(puVar8 + -0x12);
    uVar7 = sVar2 * 0x35 + sVar4 * -3 + sVar1 * 0x12 + sVar3 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[8] = (char)uVar7;
    sVar4 = *(short *)(puVar8 + -0x10);
    uVar7 = sVar3 * 0x35 + sVar1 * -3 + sVar2 * 0x12 + sVar4 * -4 + param_4 >> 7;
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)-uVar7 >> 0x1f;
    }
    param_1[9] = (char)uVar7;
    uVar7 = sVar4 * 0x35 + sVar2 * -3 + sVar3 * 0x12 + iVar13 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[10] = (char)uVar7;
    sVar1 = *(short *)(puVar8 + -0xc);
    uVar7 = sVar5 * 0x35 + sVar3 * -3 + sVar4 * 0x12 + sVar1 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[0xb] = (char)uVar7;
    sVar2 = *(short *)(puVar8 + -10);
    uVar7 = sVar1 * 0x35 + sVar4 * -3 + iVar13 * 0x12 + sVar2 * -4 + param_4 >> 7;
    if ((uVar7 & 0xffffff00) == 0) {
      local_298._0_1_ = (char)uVar7;
    }
    else {
      local_298._0_1_ = (char)((int)-uVar7 >> 0x1f);
    }
    sVar3 = *(short *)(puVar8 + -8);
    param_1[0xc] = (char)local_298;
    uVar7 = sVar2 * 0x35 + sVar1 * 0x12 + iVar13 * -3 + sVar3 * -4 + param_4 >> 7;
    sVar4 = *(short *)(puVar8 + -6);
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)-uVar7 >> 0x1f;
    }
    param_1[0xd] = (char)uVar7;
    uVar7 = sVar3 * 0x35 + sVar2 * 0x12 + sVar1 * -3 + sVar4 * -4 + param_4 >> 7;
    bVar15 = (uVar7 & 0xffffff00) != 0;
    sVar1 = *(short *)(puVar8 + -4);
    if (bVar15) {
      uVar7 = -uVar7;
    }
    if (bVar15) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    param_1[0xe] = (char)uVar7;
    uVar7 = sVar4 * 0x35 + sVar3 * 0x12 + sVar2 * -3 + sVar1 * -4 + param_4 >> 7;
    if ((uVar7 & 0xffffff00) != 0) {
      uVar7 = (int)-uVar7 >> 0x1f;
    }
    puVar8 = puVar8 + 0x26;
    param_1[0xf] = (char)uVar7;
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar8);
  return;
}
