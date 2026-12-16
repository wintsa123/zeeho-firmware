// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00368a54
// 地址：0x368a54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00368a54(byte *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  bool bVar18;
  undefined1 uStack00000000;
  undefined1 *local_29c;
  byte *local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar12 = (byte *)((param_2 - param_3) + 0x11);
  local_29c = local_288;
  pbVar4 = (byte *)(param_2 + -2) + param_3;
  local_294 = (byte *)(param_2 + -2);
  do {
    pbVar16 = pbVar4;
    pbVar4 = pbVar12 + -0x13;
    puVar8 = (undefined2 *)(local_29c + -2);
    pbVar7 = pbVar16 + param_3;
    pbVar9 = pbVar16;
    do {
      local_294 = local_294 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar7 = pbVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (short)((int)((short)(ushort)*pbVar9 * 0x12 +
                              (short)(ushort)*local_294 * 0x35 + (uint)*pbVar4 * -4 +
                              (uint)*pbVar7 * -3 + param_4 + 3) >> 3);
    } while (pbVar4 != pbVar12);
    local_29c = local_29c + 0x26;
    pbVar12 = pbVar4 + param_3;
    pbVar4 = pbVar16 + param_3;
    local_294 = pbVar16;
  } while (local_29c != auStack_28);
  puVar5 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar2 = *(short *)(puVar5 + -0x24);
      iVar14 = (int)*(short *)(puVar5 + -0x22);
      iVar11 = sVar2 * 9;
      iVar13 = (int)*(short *)(puVar5 + -0x20);
      uVar10 = (((*(short *)(puVar5 + -0x26) * 9 - (int)*(short *)(puVar5 + -0x28)) + iVar11) -
               iVar14) + param_4 >> 7;
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar11 - *(short *)(puVar5 + -0x26)) + iVar14 * 9) - iVar13) + param_4 >> 7;
      *param_1 = (byte)((int)((uVar10 & 0xff) + (uint)*param_1 + 1) >> 1);
      iVar11 = (int)*(short *)(puVar5 + -0x1e);
      if ((uVar6 & 0xffffff00) != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      uVar10 = (((iVar14 * 9 - (int)sVar2) + iVar13 * 9) - iVar11) + param_4 >> 7;
      param_1[1] = (byte)((int)((uint)param_1[1] + (uVar6 & 0xff) + 1) >> 1);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      iVar17 = (int)*(short *)(puVar5 + -0x1c);
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar14) + iVar11 * 9) - iVar17) + param_4 >> 7;
      param_1[2] = (byte)((int)((uVar10 & 0xff) + (uint)param_1[2] + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      iVar15 = (int)*(short *)(puVar5 + -0x1a);
      iVar14 = (int)*(short *)(puVar5 + -0x18);
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar10 = (((iVar11 * 9 - iVar13) + iVar17 * 9) - iVar15) + param_4 >> 7;
      param_1[3] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[3] + 1) >> 1);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar17 * 9 - iVar11) + iVar15 * 9) - iVar14) + param_4 >> 7;
      param_1[4] = (byte)((int)((uint)param_1[4] + (uVar10 & 0xff) + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      iVar11 = (int)*(short *)(puVar5 + -0x16);
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar10 = (((iVar15 * 9 - iVar17) + iVar14 * 9) - iVar11) + param_4 >> 7;
      param_1[5] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[5] + 1) >> 1);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      iVar13 = (int)*(short *)(puVar5 + -0x14);
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar14 * 9 - iVar15) + iVar11 * 9) - iVar13) + param_4 >> 7;
      param_1[6] = (byte)((int)((uVar10 & 0xff) + (uint)param_1[6] + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      iVar17 = (int)*(short *)(puVar5 + -0x12);
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar15 = (int)*(short *)(puVar5 + -0x10);
      uVar10 = (((iVar11 * 9 - iVar14) + iVar13 * 9) - iVar17) + param_4 >> 7;
      param_1[7] = (byte)((int)((uint)param_1[7] + (uVar6 & 0xff) + 1) >> 1);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar11) + iVar17 * 9) - iVar15) + param_4 >> 7;
      param_1[8] = (byte)((int)((uVar10 & 0xff) + (uint)param_1[8] + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      iVar11 = (int)*(short *)(puVar5 + -0xe);
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      iVar14 = (int)*(short *)(puVar5 + -0xc);
      uVar10 = (((iVar17 * 9 - iVar13) + iVar15 * 9) - iVar11) + param_4 >> 7;
      param_1[9] = (byte)((int)((uint)param_1[9] + (uVar6 & 0xff) + 1) >> 1);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      if (bVar18) {
        uVar10 = -uVar10;
      }
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      iVar13 = (int)*(short *)(puVar5 + -10);
      uVar6 = (((iVar15 * 9 - iVar17) + iVar11 * 9) - iVar14) + param_4 >> 7;
      param_1[10] = (byte)((int)((uVar10 & 0xff) + (uint)param_1[10] + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar10 = (((iVar11 * 9 - iVar15) + iVar14 * 9) - iVar13) + param_4 >> 7;
      param_1[0xb] = (byte)((int)((uVar6 & 0xff) + (uint)param_1[0xb] + 1) >> 1);
      if ((uVar10 & 0xffffff00) == 0) {
        bVar3 = (byte)uVar10;
      }
      else {
        bVar3 = (byte)((int)-uVar10 >> 0x1f);
      }
      iVar17 = *(short *)(puVar5 + -8) * 9;
      uVar10 = (((iVar14 * 9 - iVar11) + iVar13 * 9) - (int)*(short *)(puVar5 + -8)) + param_4 >> 7;
      sVar2 = *(short *)(puVar5 + -4);
      bVar18 = (uVar10 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar5 + -6);
      if (bVar18) {
        uVar10 = -uVar10;
      }
      if (bVar18) {
        uVar10 = (int)uVar10 >> 0x1f;
      }
      uVar6 = (((iVar13 * 9 - iVar14) + iVar17) - (int)sVar1) + param_4 >> 7;
      param_1[0xd] = (byte)((int)((uVar10 & 0xff) + (uint)param_1[0xd] + 1) >> 1);
      bVar18 = (uVar6 & 0xffffff00) != 0;
      if (bVar18) {
        uVar6 = -uVar6;
      }
      else {
        uVar6 = uVar6 & 0xff;
      }
      uVar10 = ((sVar1 * 9 + (iVar17 - iVar13)) - (int)sVar2) + param_4 >> 7;
      if (bVar18) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      param_1[0xc] = (byte)((int)((uint)bVar3 + (uint)param_1[0xc] + 1) >> 1);
      if (bVar18) {
        uVar6 = uVar6 & 0xff;
      }
      param_1[0xe] = (byte)((int)(uVar6 + param_1[0xe] + 1) >> 1);
      if ((uVar10 & 0xffffff00) != 0) break;
      puVar5 = puVar5 + 0x26;
      param_1[0xf] = (byte)((int)(uVar10 + param_1[0xf] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar5 == &param_5) {
        return;
      }
    }
    puVar5 = puVar5 + 0x26;
    param_1[0xf] = (byte)((int)((uint)param_1[0xf] + ((int)-uVar10 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar5);
  return;
}
