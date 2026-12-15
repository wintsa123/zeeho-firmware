// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003686f4
// 地址：0x3686f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003686f4(undefined1 *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined1 uStack00000000;
  undefined1 *local_29c;
  byte *local_294;
  undefined1 local_288 [40];
  undefined1 auStack_260 [568];
  undefined1 auStack_28 [4];

  pbVar9 = (byte *)((param_2 - param_3) + 0x11);
  local_29c = local_288;
  pbVar3 = (byte *)(param_2 + -2) + param_3;
  local_294 = (byte *)(param_2 + -2);
  do {
    pbVar14 = pbVar3;
    pbVar3 = pbVar9 + -0x13;
    puVar7 = (undefined2 *)(local_29c + -2);
    pbVar6 = pbVar14 + param_3;
    pbVar8 = pbVar14;
    do {
      local_294 = local_294 + 1;
      pbVar3 = pbVar3 + 1;
      pbVar8 = pbVar8 + 1;
      pbVar6 = pbVar6 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)((short)(ushort)*pbVar8 * 0x12 +
                              (short)(ushort)*local_294 * 0x35 + (uint)*pbVar3 * -4 +
                              (uint)*pbVar6 * -3 + param_4 + 3) >> 3);
    } while (pbVar3 != pbVar9);
    local_29c = local_29c + 0x26;
    pbVar9 = pbVar3 + param_3;
    pbVar3 = pbVar14 + param_3;
    local_294 = pbVar14;
  } while (local_29c != auStack_28);
  puVar4 = auStack_260;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar1 = *(short *)(puVar4 + -0x26);
      sVar2 = *(short *)(puVar4 + -0x24);
      iVar12 = (int)*(short *)(puVar4 + -0x22);
      iVar13 = sVar2 * 9;
      iVar16 = (int)*(short *)(puVar4 + -0x20);
      uVar5 = (((sVar1 * 9 - (int)*(short *)(puVar4 + -0x28)) + iVar13) - iVar12) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      *param_1 = (char)uVar5;
      iVar10 = (int)*(short *)(puVar4 + -0x1e);
      uVar5 = (((iVar13 - sVar1) + iVar12 * 9) - iVar16) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[1] = (char)uVar5;
      iVar13 = (int)*(short *)(puVar4 + -0x1c);
      uVar5 = (((iVar12 * 9 - (int)sVar2) + iVar16 * 9) - iVar10) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[2] = (char)uVar5;
      iVar17 = (int)*(short *)(puVar4 + -0x1a);
      uVar5 = (((iVar16 * 9 - iVar12) + iVar10 * 9) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[3] = (char)uVar5;
      iVar12 = (int)*(short *)(puVar4 + -0x18);
      uVar5 = (((iVar10 * 9 - iVar16) + iVar13 * 9) - iVar17) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[4] = (char)uVar5;
      iVar16 = (int)*(short *)(puVar4 + -0x16);
      uVar5 = (((iVar13 * 9 - iVar10) + iVar17 * 9) - iVar12) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[5] = (char)uVar5;
      iVar10 = (int)*(short *)(puVar4 + -0x14);
      uVar5 = (((iVar17 * 9 - iVar13) + iVar12 * 9) - iVar16) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[6] = (char)uVar5;
      iVar13 = (int)*(short *)(puVar4 + -0x12);
      uVar5 = (((iVar12 * 9 - iVar17) + iVar16 * 9) - iVar10) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[7] = (char)uVar5;
      iVar17 = (int)*(short *)(puVar4 + -0x10);
      uVar5 = (((iVar16 * 9 - iVar12) + iVar10 * 9) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[8] = (char)uVar5;
      uVar5 = (((iVar10 * 9 - iVar16) + iVar13 * 9) - iVar17) + param_4 >> 7;
      iVar12 = (int)*(short *)(puVar4 + -0xc);
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      iVar16 = (int)*(short *)(puVar4 + -0xe);
      param_1[9] = (char)uVar5;
      uVar5 = (((iVar13 * 9 - iVar10) + iVar17 * 9) - iVar16) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      param_1[10] = (char)uVar5;
      uVar5 = (((iVar17 * 9 - iVar13) + iVar16 * 9) - iVar12) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f;
      }
      iVar13 = (int)*(short *)(puVar4 + -10);
      param_1[0xb] = (char)uVar5;
      uVar5 = (((iVar16 * 9 - iVar17) + iVar12 * 9) - iVar13) + param_4 >> 7;
      if ((uVar5 & 0xffffff00) == 0) {
        cVar11 = (char)uVar5;
      }
      else {
        cVar11 = (char)((int)-uVar5 >> 0x1f);
      }
      sVar1 = *(short *)(puVar4 + -8);
      param_1[0xc] = cVar11;
      iVar10 = sVar1 * 9;
      uVar5 = (((iVar12 * 9 - iVar16) + iVar13 * 9) - (int)sVar1) + param_4 >> 7;
      bVar18 = (uVar5 & 0xffffff00) != 0;
      sVar1 = *(short *)(puVar4 + -6);
      if (bVar18) {
        uVar5 = -uVar5;
      }
      if (bVar18) {
        uVar5 = (int)uVar5 >> 0x1f;
      }
      uVar15 = (((iVar13 * 9 - iVar12) + iVar10) - (int)sVar1) + param_4 >> 7;
      bVar18 = (uVar15 & 0xffffff00) != 0;
      sVar2 = *(short *)(puVar4 + -4);
      if (bVar18) {
        uVar15 = -uVar15;
      }
      param_1[0xd] = (char)uVar5;
      if (bVar18) {
        uVar15 = (int)uVar15 >> 0x1f;
      }
      uVar5 = ((sVar1 * 9 + (iVar10 - iVar13)) - (int)sVar2) + param_4 >> 7;
      param_1[0xe] = (char)uVar15;
      if ((uVar5 & 0xffffff00) != 0) break;
      puVar4 = puVar4 + 0x26;
      param_1[0xf] = (char)uVar5;
      param_1 = param_1 + param_3;
      if (&param_5 == puVar4) {
        return;
      }
    }
    puVar4 = puVar4 + 0x26;
    param_1[0xf] = (char)((int)-uVar5 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (&param_5 != puVar4);
  return;
}
