// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c1b54
// 地址：0x3c1b54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c1b54(int param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  byte *local_2cc;
  short *local_2c8;
  short *local_2c4;
  undefined1 *local_2c0;
  undefined1 *local_2bc;
  undefined1 *local_2b8;
  undefined1 *local_2b4;
  undefined1 *local_2b0;
  undefined1 *local_2ac;
  undefined1 *local_2a8;
  undefined1 *local_2a4;
  undefined1 *local_2a0;
  undefined1 *local_29c;
  undefined1 *local_298;
  short local_290;
  short local_284;
  short local_228 [258];

  local_2cc = (byte *)((int)param_3 + -2);
  local_2c4 = local_228;
  do {
    psVar10 = (short *)((int)local_2cc + 2);
    iVar26 = *(short *)((int)local_2cc + 0xa2) * 0x36e5 +
             *(short *)((int)local_2cc + 0x142) * -0x20e7;
    iVar12 = *(short *)((int)local_2cc + 0x1a2) * 0xf8d +
             *(short *)((int)local_2cc + 0x42) * -0x3e15;
    iVar1 = *(short *)((int)local_2cc + 0x122) * 0x3368 + *(short *)((int)local_2cc + 0xc2) * 0x2620
    ;
    iVar24 = *(short *)((int)local_2cc + 0x1a2) * 0x3e15 + *(short *)((int)local_2cc + 0x42) * 0xf8d
    ;
    iVar22 = *(short *)((int)local_2cc + 0x22) * 0x964 + *(short *)((int)local_2cc + 0x1c2) * 0x3f4f
    ;
    iVar25 = *(short *)((int)local_2cc + 0xa2) * 0x20e7 +
             *(short *)((int)local_2cc + 0x142) * 0x36e5;
    iVar29 = *(short *)((int)local_2cc + 0x122) * 0x2620 +
             *(short *)((int)local_2cc + 0xc2) * -0x3368;
    iVar7 = *(short *)((int)local_2cc + 0x22) * 0x3f4f + *(short *)((int)local_2cc + 0x1c2) * -0x964
    ;
    iVar19 = *(short *)((int)local_2cc + 0x162) * 0x39db +
             *(short *)((int)local_2cc + 0x82) * 0x1b5d;
    iVar8 = (iVar12 - iVar26) + 0x2000 >> 0xe;
    iVar27 = *(short *)((int)local_2cc + 0x162) * 0x1b5d +
             *(short *)((int)local_2cc + 0x82) * -0x39db;
    iVar20 = *(short *)((int)local_2cc + 0x62) * 0x1590 +
             *(short *)((int)local_2cc + 0x182) * 0x3c42;
    iVar4 = *(short *)((int)local_2cc + 0x62) * 0x3c42 +
            *(short *)((int)local_2cc + 0x182) * -0x1590;
    iVar17 = *(short *)((int)local_2cc + 0xe2) * 0x2f6c +
             *(short *)((int)local_2cc + 0x102) * -0x2afb;
    iVar30 = *(short *)((int)local_2cc + 0xe2) * 0x2afb +
             *(short *)((int)local_2cc + 0x102) * 0x2f6c;
    iVar6 = (iVar19 - iVar20) + 0x2000 >> 0xe;
    iVar13 = *(short *)((int)local_2cc + 0x1e2) * 0x324 + *psVar10 * -0x3fec;
    iVar31 = *(short *)((int)local_2cc + 0x1e2) * 0x3fec + *psVar10 * 0x324;
    iVar15 = (iVar24 - iVar25) + 0x2000 >> 0xe;
    iVar2 = (iVar1 - iVar22) + 0x2000 >> 0xe;
    iVar5 = (iVar13 - iVar17) + 0x2000 >> 0xe;
    iVar28 = (iVar29 - iVar7) + 0x2000 >> 0xe;
    iVar18 = iVar15 * 0x238e + iVar8 * 0x3537;
    iVar11 = (iVar31 - iVar30) + 0x2000 >> 0xe;
    iVar32 = (iVar27 - iVar4) + 0x2000 >> 0xe;
    iVar27 = iVar4 + iVar27 + 0x2000 >> 0xe;
    iVar9 = iVar15 * 0x3537 + iVar8 * -0x238e;
    iVar21 = iVar28 * 0x238e + iVar2 * -0x3537;
    iVar23 = iVar11 * 0xc7c + iVar5 * -0x3ec5;
    iVar14 = iVar32 * 0xc7c + iVar6 * 0x3ec5;
    iVar3 = iVar28 * 0x3537 + iVar2 * 0x238e;
    iVar8 = iVar11 * 0x3ec5 + iVar5 * 0xc7c;
    iVar15 = iVar25 + iVar24 + 0x2000 >> 0xe;
    iVar11 = iVar32 * 0x3ec5 + iVar6 * -0xc7c;
    iVar28 = iVar12 + iVar26 + 0x2000 >> 0xe;
    iVar32 = iVar29 + iVar7 + 0x2000 >> 0xe;
    iVar2 = iVar19 + iVar20 + 0x2000 >> 0xe;
    iVar4 = iVar31 + iVar30 + 0x2000 >> 0xe;
    iVar12 = iVar22 + iVar1 + 0x2000 >> 0xe;
    iVar1 = (iVar9 - iVar3) + 0x2000 >> 0xe;
    iVar13 = iVar13 + iVar17 + 0x2000 >> 0xe;
    iVar17 = (iVar18 - iVar21) + 0x2000 >> 0xe;
    iVar6 = (iVar23 - iVar14) + 0x2000 >> 0xe;
    iVar5 = (iVar8 - iVar11) + 0x2000 >> 0xe;
    iVar22 = iVar4 - iVar2;
    iVar20 = iVar15 - iVar12;
    iVar7 = iVar8 + iVar11 + 0x2000 >> 0xe;
    iVar19 = iVar13 - iVar27;
    iVar8 = iVar28 - iVar32;
    iVar11 = iVar3 + iVar9 + 0x2000 >> 0xe;
    iVar3 = iVar1 * 0x3b21 + iVar17 * -0x187e;
    iVar24 = iVar1 * 0x187e + iVar17 * 0x3b21;
    iVar9 = iVar23 + iVar14 + 0x2000 >> 0xe;
    iVar23 = iVar5 * 0x3b21 + iVar6 * 0x187e;
    iVar5 = iVar5 * 0x187e + iVar6 * -0x3b21;
    iVar1 = iVar18 + iVar21 + 0x2000 >> 0xe;
    iVar17 = iVar22 * 0x3b21 + iVar19 * 0x187e;
    iVar18 = iVar22 * 0x187e + iVar19 * -0x3b21;
    iVar4 = iVar4 + iVar2;
    iVar15 = iVar15 + iVar12;
    iVar19 = iVar8 * 0x187e + iVar20 * 0x3b21;
    iVar14 = iVar8 * 0x3b21 + iVar20 * -0x187e;
    iVar32 = iVar32 + iVar28;
    iVar13 = iVar13 + iVar27;
    iVar8 = (iVar23 - iVar3) + 0x2000 >> 0xe;
    iVar21 = iVar13 - iVar32;
    iVar27 = iVar4 - iVar15;
    iVar6 = iVar7 - iVar1;
    iVar28 = (iVar5 - iVar24) + 0x2000 >> 0xe;
    iVar12 = (iVar17 - iVar14) + 0x2000 >> 0xe;
    iVar2 = (iVar18 - iVar19) + 0x2000 >> 0xe;
    iVar20 = iVar9 - iVar11;
    local_2c4[2] = (short)(iVar23 + iVar3 + 0x2000 >> 0xe);
    local_2c4[0xd] = -(short)(iVar5 + iVar24 + 0x2000 >> 0xe);
    local_2c4[5] = (short)((iVar8 + iVar28) * -0x2d41 + 0x2000 >> 0xe);
    local_2c4[9] = (short)((iVar20 - iVar6) * 0x2d41 + 0x2000 >> 0xe);
    local_2c4[10] = (short)((iVar8 - iVar28) * 0x2d41 + 0x2000 >> 0xe);
    local_2c4[0xe] = (short)iVar9 + (short)iVar11;
    local_2c4[1] = -((short)iVar7 + (short)iVar1);
    *local_2c4 = (short)iVar4 + (short)iVar15;
    local_2c4[0xf] = -((short)iVar13 + (short)iVar32);
    local_2c4[7] = (short)((iVar27 + iVar21) * -0x2d41 + 0x2000 >> 0xe);
    local_2c4[8] = (short)((iVar27 - iVar21) * 0x2d41 + 0x2000 >> 0xe);
    local_2c4[6] = (short)((iVar6 + iVar20) * 0x2d41 + 0x2000 >> 0xe);
    local_2c4[3] = -(short)(iVar14 + iVar17 + 0x2000 >> 0xe);
    local_2c4[0xc] = (short)(iVar18 + iVar19 + 0x2000 >> 0xe);
    local_2c4[4] = (short)((iVar12 + iVar2) * 0x2d41 + 0x2000 >> 0xe);
    local_2c4[0xb] = (short)((iVar2 - iVar12) * 0x2d41 + 0x2000 >> 0xe);
    local_2cc = (byte *)psVar10;
    local_2c4 = local_2c4 + 0x10;
  } while ((short *)((int)param_3 + 0x1e) != psVar10);
  memset(param_3,0,0x200);
  local_2a0 = (undefined1 *)(param_2 * 10 + param_1 + -1);
  local_2b0 = (undefined1 *)(param_2 * 6 + param_1 + -1);
  local_2c4 = (short *)(param_1 + param_2 + -1);
  iVar15 = param_2 * 0xf;
  local_2cc = (byte *)(param_1 + -1);
  local_2a4 = (undefined1 *)(param_1 + param_2 * 9 + -1);
  local_2ac = (undefined1 *)(param_1 + param_2 * 7 + -1);
  local_2a8 = (undefined1 *)(param_1 + param_2 * 8 + -1);
  local_2b4 = (undefined1 *)(param_1 + param_2 * 5 + -1);
  local_2b8 = (undefined1 *)(param_1 + param_2 * 4 + -1);
  local_2bc = (undefined1 *)(param_1 + param_2 * 3 + -1);
  local_2c0 = (undefined1 *)(param_1 + param_2 * 2 + -1);
  local_298 = (undefined1 *)(param_2 * 0xc + param_1 + -1);
  local_29c = (undefined1 *)(param_2 * 0xb + param_1 + -1);
  local_2c8 = local_228;
  do {
    while( true ) {
      psVar10 = local_2c8 + 1;
      iVar25 = local_2c8[0x50] * 0x36e5 + local_2c8[0xa0] * -0x20e7;
      iVar9 = local_2c8[0xd0] * 0xf8d + local_2c8[0x20] * -0x3e15;
      iVar4 = local_2c8[0x90] * 0x3368 + local_2c8[0x60] * 0x2620;
      iVar21 = local_2c8[0xd0] * 0x3e15 + local_2c8[0x20] * 0xf8d;
      iVar20 = local_2c8[0x10] * 0x964 + local_2c8[0xe0] * 0x3f4f;
      iVar22 = local_2c8[0x50] * 0x20e7 + local_2c8[0xa0] * 0x36e5;
      iVar7 = local_2c8[0x90] * 0x2620 + local_2c8[0x60] * -0x3368;
      iVar8 = local_2c8[0x10] * 0x3f4f + local_2c8[0xe0] * -0x964;
      iVar18 = local_2c8[0xb0] * 0x39db + local_2c8[0x40] * 0x1b5d;
      iVar26 = local_2c8[0xb0] * 0x1b5d + local_2c8[0x40] * -0x39db;
      iVar12 = local_2c8[0x30] * 0x1590 + local_2c8[0xc0] * 0x3c42;
      iVar5 = local_2c8[0x30] * 0x3c42 + local_2c8[0xc0] * -0x1590;
      iVar17 = local_2c8[0x70] * 0x2f6c + local_2c8[0x80] * -0x2afb;
      iVar30 = local_2c8[0x70] * 0x2afb + local_2c8[0x80] * 0x2f6c;
      iVar3 = (iVar9 - iVar25) + 0x2000 >> 0xe;
      iVar6 = (iVar18 - iVar12) + 0x2000 >> 0xe;
      iVar13 = local_2c8[0xf0] * 0x324 + *local_2c8 * -0x3fec;
      iVar31 = local_2c8[0xf0] * 0x3fec + *local_2c8 * 0x324;
      iVar28 = (iVar21 - iVar22) + 0x2000 >> 0xe;
      iVar1 = (iVar4 - iVar20) + 0x2000 >> 0xe;
      iVar27 = (iVar13 - iVar17) + 0x2000 >> 0xe;
      iVar32 = (iVar7 - iVar8) + 0x2000 >> 0xe;
      iVar14 = iVar28 * 0x238e + iVar3 * 0x3537;
      iVar11 = (iVar31 - iVar30) + 0x2000 >> 0xe;
      iVar2 = (iVar26 - iVar5) + 0x2000 >> 0xe;
      iVar29 = iVar28 * 0x3537 + iVar3 * -0x238e;
      iVar28 = iVar7 + iVar8 + 0x2000 >> 0xe;
      iVar23 = iVar32 * 0x238e + iVar1 * -0x3537;
      iVar24 = iVar11 * 0xc7c + iVar27 * -0x3ec5;
      iVar27 = iVar11 * 0x3ec5 + iVar27 * 0xc7c;
      iVar7 = (iVar14 - iVar23) + 0x2000 >> 0xe;
      iVar19 = iVar2 * 0xc7c + iVar6 * 0x3ec5;
      iVar3 = iVar32 * 0x3537 + iVar1 * 0x238e;
      iVar32 = iVar22 + iVar21 + 0x2000 >> 0xe;
      iVar6 = iVar2 * 0x3ec5 + iVar6 * -0xc7c;
      iVar20 = iVar20 + iVar4 + 0x2000 >> 0xe;
      iVar2 = iVar9 + iVar25 + 0x2000 >> 0xe;
      iVar11 = iVar13 + iVar17 + 0x2000 >> 0xe;
      iVar4 = iVar18 + iVar12 + 0x2000 >> 0xe;
      iVar1 = iVar31 + iVar30 + 0x2000 >> 0xe;
      iVar21 = iVar5 + iVar26 + 0x2000 >> 0xe;
      iVar5 = (iVar29 - iVar3) + 0x2000 >> 0xe;
      iVar17 = (iVar24 - iVar19) + 0x2000 >> 0xe;
      iVar12 = (iVar27 - iVar6) + 0x2000 >> 0xe;
      iVar22 = iVar32 - iVar20;
      iVar9 = iVar27 + iVar6 + 0x2000 >> 0xe;
      iVar6 = iVar1 - iVar4;
      iVar26 = iVar11 - iVar21;
      iVar30 = iVar2 - iVar28;
      iVar8 = iVar5 * 0x3b21 + iVar7 * -0x187e;
      iVar25 = iVar5 * 0x187e + iVar7 * 0x3b21;
      iVar13 = iVar12 * 0x3b21 + iVar17 * 0x187e;
      iVar5 = iVar24 + iVar19 + 0x2000 >> 0xe;
      iVar27 = iVar14 + iVar23 + 0x2000 >> 0xe;
      iVar17 = iVar12 * 0x187e + iVar17 * -0x3b21;
      iVar18 = iVar3 + iVar29 + 0x2000 >> 0xe;
      iVar3 = iVar6 * 0x3b21 + iVar26 * 0x187e;
      iVar23 = iVar6 * 0x187e + iVar26 * -0x3b21;
      iVar1 = iVar1 + iVar4;
      iVar4 = (iVar13 - iVar8) + 0x2000 >> 0xe;
      iVar32 = iVar32 + iVar20;
      iVar24 = iVar30 * 0x187e + iVar22 * 0x3b21;
      iVar22 = iVar30 * 0x3b21 + iVar22 * -0x187e;
      iVar11 = iVar11 + iVar21;
      iVar28 = iVar28 + iVar2;
      iVar6 = iVar11 - iVar28;
      iVar7 = iVar9 - iVar27;
      iVar14 = iVar1 - iVar32;
      iVar20 = (iVar17 - iVar25) + 0x2000 >> 0xe;
      iVar2 = (iVar3 - iVar22) + 0x2000 >> 0xe;
      iVar12 = (iVar23 - iVar24) + 0x2000 >> 0xe;
      iVar19 = iVar5 - iVar18;
      local_2cc = local_2cc + 1;
      local_290 = -(short)(iVar22 + iVar3 + 0x2000 >> 0xe);
      local_284 = (short)iVar5 + (short)iVar18;
      uVar16 = (uint)*local_2cc + ((short)((short)iVar32 + (short)iVar1) + 0x20 >> 6);
      bVar33 = (uVar16 & 0xffffff00) != 0;
      if (bVar33) {
        uVar16 = -uVar16;
      }
      if (bVar33) {
        uVar16 = (int)uVar16 >> 0x1f;
      }
      *local_2cc = (byte)uVar16;
      uVar16 = (uint)*(byte *)((int)local_2c4 + 1) +
               ((short)-((short)iVar9 + (short)iVar27) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2c4 = (short *)((int)local_2c4 + 1);
      *(char *)local_2c4 = (char)uVar16;
      uVar16 = (uint)(byte)local_2c0[1] + (((iVar13 + iVar8 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2c0 = local_2c0 + 1;
      *local_2c0 = (char)uVar16;
      uVar16 = (uint)(byte)local_2bc[1] + (local_290 + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2bc = local_2bc + 1;
      *local_2bc = (char)uVar16;
      uVar16 = (uint)(byte)local_2b8[1] +
               ((((iVar2 + iVar12) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2b8 = local_2b8 + 1;
      *local_2b8 = (char)uVar16;
      uVar16 = (uint)(byte)local_2b4[1] +
               ((((iVar4 + iVar20) * -0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2b4 = local_2b4 + 1;
      *local_2b4 = (char)uVar16;
      uVar16 = (uint)(byte)local_2b0[1] +
               ((((iVar7 + iVar19) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2b0 = local_2b0 + 1;
      *local_2b0 = (char)uVar16;
      uVar16 = (uint)(byte)local_2ac[1] +
               ((((iVar14 + iVar6) * -0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2ac = local_2ac + 1;
      *local_2ac = (char)uVar16;
      uVar16 = (uint)(byte)local_2a8[1] +
               ((((iVar14 - iVar6) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2a8 = local_2a8 + 1;
      *local_2a8 = (char)uVar16;
      uVar16 = (uint)(byte)local_2a4[1] +
               ((((iVar19 - iVar7) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2a4 = local_2a4 + 1;
      *local_2a4 = (char)uVar16;
      uVar16 = (uint)(byte)local_2a0[1] +
               ((((iVar4 - iVar20) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2a0 = local_2a0 + 1;
      *local_2a0 = (char)uVar16;
      uVar16 = (uint)(byte)local_29c[1] +
               ((((iVar12 - iVar2) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_29c = local_29c + 1;
      *local_29c = (char)uVar16;
      uVar16 = (uint)(byte)local_298[1] + (((iVar23 + iVar24 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_298 = local_298 + 1;
      *local_298 = (char)uVar16;
      uVar16 = (uint)local_2cc[param_2 * 0xd] +
               ((short)-(short)(iVar17 + iVar25 + 0x2000 >> 0xe) + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2cc[param_2 * 0xd] = (byte)uVar16;
      uVar16 = (uint)local_2cc[param_2 * 0xe] + (local_284 + 0x20 >> 6);
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      local_2cc[param_2 * 0xe] = (byte)uVar16;
      uVar16 = (uint)local_2cc[iVar15] + ((short)-((short)iVar28 + (short)iVar11) + 0x20 >> 6);
      local_2c8 = psVar10;
      if ((uVar16 & 0xffffff00) != 0) break;
      local_2cc[iVar15] = (byte)uVar16;
      if (local_228 + 0x10 == psVar10) {
        return;
      }
    }
    local_2cc[iVar15] = (byte)((int)-uVar16 >> 0x1f);
  } while (local_228 + 0x10 != psVar10);
  return;
}
