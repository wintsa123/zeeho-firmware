// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ZEXT816、VectorCompareGreaterThan、ZEXT016、VectorAbsolute、VectorCountLeadingZeros，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004dcb8
// 地址：0x4dcb8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 *
FUN_0004dcb8(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint *param_6)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulonglong uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  ulonglong uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ulonglong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  ulonglong uVar37;
  undefined8 uVar38;
  undefined1 in_q4 [16];
  undefined1 auVar39 [16];
  ulonglong uVar40;
  undefined1 in_q5 [16];
  ulonglong uVar41;
  undefined8 uVar42;
  undefined1 in_q6 [16];
  ulonglong uVar43;
  undefined1 in_q7 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  ushort local_1a0;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;

  local_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  uStack_70 = in_q5._0_8_;
  uStack_68 = in_q5._8_8_;
  local_60 = in_q6._0_8_;
  uStack_58 = in_q6._8_8_;
  uStack_50 = in_q7._0_8_;
  uStack_48 = in_q7._8_8_;
  puVar19 = param_2 + -1;
  auVar39 = ZEXT816(0x10001000100010) | ZEXT816(0x10001000100010) << 0x40;
  auVar44 = ZEXT816(0x1000100010001) | ZEXT816(0x1000100010001) << 0x40;
  auVar45 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar48 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar50 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar52 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar24 = VectorAbsolute(ZEXT016(0),2);
  auVar27 = VectorAbsolute(ZEXT016(0),2);
  auVar32 = VectorAbsolute(ZEXT016(0),2);
  auVar35 = VectorAbsolute(ZEXT016(0),2);
  auVar25 = VectorCountLeadingZeros(auVar24,2);
  auVar28 = VectorCountLeadingZeros(auVar27,2);
  auVar33 = VectorCountLeadingZeros(auVar32,2);
  auVar36 = VectorCountLeadingZeros(auVar35,2);
  auVar25 = VectorSub(auVar39,auVar25,2);
  auVar29 = VectorSub(auVar39,auVar28,2);
  auVar33 = VectorSub(auVar39,auVar33,2);
  auVar36 = VectorSub(auVar39,auVar36,2);
  auVar28 = VectorShiftLeft(auVar44,auVar25,2,0);
  auVar29 = VectorShiftLeft(auVar44,auVar29,2,0);
  auVar33 = VectorShiftLeft(auVar44,auVar33,2,0);
  auVar36 = VectorShiftLeft(auVar44,auVar36,2,0);
  auVar28 = VectorSub(auVar28,auVar44,2);
  auVar29 = VectorSub(auVar29,auVar44,2);
  auVar33 = VectorSub(auVar33,auVar44,2);
  auVar36 = VectorSub(auVar36,auVar44,2);
  auVar46 = (auVar45 ^ auVar24) & auVar28;
  auVar24 = (auVar48 ^ auVar27) & auVar29;
  auVar27 = (auVar50 ^ auVar32) & auVar33;
  auVar32 = (auVar52 ^ auVar35) & auVar36;
  local_120 = auVar46._0_8_;
  uStack_118 = auVar46._8_8_;
  uStack_110 = auVar24._0_8_;
  uStack_108 = auVar24._8_8_;
  local_100 = auVar27._0_8_;
  uStack_f8 = auVar27._8_8_;
  uStack_f0 = auVar32._0_8_;
  uStack_e8 = auVar32._8_8_;
  auVar47 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar49 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar51 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar53 = VectorCompareGreaterThan((undefined1  [16])0x0,ZEXT016(0),2);
  auVar24 = VectorAbsolute(ZEXT016(0),2);
  auVar32 = VectorAbsolute(ZEXT016(0),2);
  auVar45 = VectorAbsolute(ZEXT016(0),2);
  auVar50 = VectorAbsolute(ZEXT016(0),2);
  auVar27 = VectorCountLeadingZeros(auVar24,2);
  auVar35 = VectorCountLeadingZeros(auVar32,2);
  auVar48 = VectorCountLeadingZeros(auVar45,2);
  auVar52 = VectorCountLeadingZeros(auVar50,2);
  auVar27 = VectorSub(auVar39,auVar27,2);
  auVar35 = VectorSub(auVar39,auVar35,2);
  auVar48 = VectorSub(auVar39,auVar48,2);
  auVar52 = VectorSub(auVar39,auVar52,2);
  auVar39 = VectorShiftLeft(auVar44,auVar27,2,0);
  auVar27 = VectorShiftLeft(auVar44,auVar35,2,0);
  auVar35 = VectorShiftLeft(auVar44,auVar48,2,0);
  auVar48 = VectorShiftLeft(auVar44,auVar52,2,0);
  auVar39 = VectorSub(auVar39,auVar44,2);
  auVar27 = VectorSub(auVar27,auVar44,2);
  auVar35 = VectorSub(auVar35,auVar44,2);
  auVar44 = VectorSub(auVar48,auVar44,2);
  auVar24 = (auVar47 ^ auVar24) & auVar39;
  auVar32 = (auVar49 ^ auVar32) & auVar27;
  auVar45 = (auVar51 ^ auVar45) & auVar35;
  auVar48 = (auVar53 ^ auVar50) & auVar44;
  local_e0 = auVar24._0_8_;
  uStack_d8 = auVar24._8_8_;
  uStack_d0 = auVar32._0_8_;
  uStack_c8 = auVar32._8_8_;
  local_c0 = auVar45._0_8_;
  uStack_b8 = auVar45._8_8_;
  uStack_b0 = auVar48._0_8_;
  uStack_a8 = auVar48._8_8_;
  puVar21 = (ushort *)&local_120;
  local_1a0 = auVar25._0_2_;
  uVar12 = (uint)local_1a0;
  local_120._0_2_ = auVar46._0_2_;
  uVar17 = (uint)*(byte *)(param_5 + 0x400 + uVar12);
  uVar16 = *(int *)(param_1 + 0xc) + uVar17;
  uVar17 = *(uint *)(param_5 + uVar12 * 4) | *(int *)(param_1 + 8) << uVar17;
  if (0xf < (int)uVar16) {
    uVar9 = uVar17 >> (uVar16 - 8 & 0xff);
    *param_2 = (char)uVar9;
    if ((uVar9 & 0xff) == 0xff) {
      param_2 = param_2 + 1;
      *param_2 = 0;
    }
    uVar16 = uVar16 - 0x10;
    uVar9 = uVar17 >> (uVar16 & 0xff);
    puVar19 = param_2 + 1;
    *puVar19 = (char)uVar9;
    if ((uVar9 & 0xff) == 0xff) {
      puVar19 = param_2 + 2;
      *puVar19 = 0;
    }
  }
  uVar16 = uVar16 + uVar12;
  uVar12 = (uint)(ushort)local_120 | uVar17 << (uVar12 & 0xff);
  if (0xf < (int)uVar16) {
    uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
    puVar20 = puVar19 + 1;
    *puVar20 = (char)uVar17;
    if ((uVar17 & 0xff) == 0xff) {
      puVar20 = puVar19 + 2;
      *puVar20 = 0;
    }
    uVar16 = uVar16 - 0x10;
    uVar17 = uVar12 >> (uVar16 & 0xff);
    puVar19 = puVar20 + 1;
    *puVar19 = (char)uVar17;
    if ((uVar17 & 0xff) == 0xff) {
      puVar19 = puVar20 + 2;
      *puVar19 = 0;
    }
  }
  puVar18 = param_6 + 0x100;
  bVar2 = (byte)param_6[0x13c];
  auVar24 = VectorCompareEqual(auVar28,(undefined1  [16])0x0,2);
  auVar25 = VectorCompareEqual(auVar29,(undefined1  [16])0x0,2);
  auVar28 = VectorCompareEqual(auVar33,(undefined1  [16])0x0,2);
  auVar29 = VectorCompareEqual(auVar36,(undefined1  [16])0x0,2);
  auVar39 = VectorCompareEqual(auVar39,(undefined1  [16])0x0,2);
  auVar27 = VectorCompareEqual(auVar27,(undefined1  [16])0x0,2);
  auVar32 = VectorCompareEqual(auVar35,(undefined1  [16])0x0,2);
  auVar44 = VectorCompareEqual(auVar44,(undefined1  [16])0x0,2);
  uVar22 = VectorCopyNarrow(auVar24,2);
  uVar26 = VectorCopyNarrow(auVar25,2);
  uVar30 = VectorCopyNarrow(auVar28,2);
  uVar34 = VectorCopyNarrow(auVar29,2);
  uVar37 = VectorCopyNarrow(auVar39,2);
  uVar40 = VectorCopyNarrow(auVar27,2);
  uVar41 = VectorCopyNarrow(auVar32,2);
  uVar43 = VectorCopyNarrow(auVar44,2);
  uVar23 = VectorPairwiseAdd(uVar22 & 0x8040201008040201,uVar26 & 0x8040201008040201,1);
  uVar31 = VectorPairwiseAdd(uVar30 & 0x8040201008040201,uVar34 & 0x8040201008040201,1);
  uVar38 = VectorPairwiseAdd(uVar37 & 0x8040201008040201,uVar40 & 0x8040201008040201,1);
  uVar42 = VectorPairwiseAdd(uVar41 & 0x8040201008040201,uVar43 & 0x8040201008040201,1);
  uVar23 = VectorPairwiseAdd(uVar23,uVar31,1);
  uVar31 = VectorPairwiseAdd(uVar38,uVar42,1);
  uVar23 = VectorPairwiseAdd(uVar23,uVar31,1);
  uVar10 = ~(uint)((ulonglong)uVar23 >> 0x20);
  uVar17 = ~(uint)uVar23 >> 1;
  bVar8 = (byte)(~(uint)uVar23 >> 0x18);
  bVar7 = bVar8 >> 1;
  bVar3 = (byte)(uVar10 >> 1);
  bVar4 = (byte)(uVar10 >> 9);
  bVar5 = (byte)(uVar10 >> 0x11);
  bVar6 = (byte)(uVar10 >> 0x18);
  uVar11 = (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
           (uint)(byte)((((((((bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                           bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 |
                        bVar6 >> 7) << 1);
  bVar3 = (byte)uVar17;
  bVar4 = (byte)(uVar17 >> 8);
  bVar5 = (byte)(uVar17 >> 0x10);
  uVar9 = param_6[0xf0];
  for (uVar17 = (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                             bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                (uint)(byte)((((((((bVar7 & 1) << 1 | (bVar7 & 2) >> 1) << 1 | (bVar7 & 4) >> 2) <<
                                 1 | (bVar7 & 8) >> 3) << 1 | (bVar7 & 0x10) >> 4) << 1 |
                              (bVar7 & 0x20) >> 5) << 1 | bVar8 >> 7) << 1 |
                            (byte)(((uint)((byte)uVar10 & 1) << 0x1f) >> 0x1f)); uVar17 != 0;
      uVar17 = (uVar17 << iVar13) << 1) {
    iVar13 = LZCOUNT(uVar17);
    uVar10 = (uint)puVar21[iVar13 + -0x3f];
    iVar14 = iVar13;
    while (0xf < iVar14) {
      iVar14 = iVar14 + -0x10;
      uVar16 = uVar16 + (int)(char)bVar2;
      uVar12 = uVar9 | uVar12 << (uint)bVar2;
      if (0xf < (int)uVar16) {
        uVar15 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar15 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
    }
    iVar14 = uVar10 + iVar14 * 0x10;
    puVar21 = puVar21 + iVar13 + 1;
    uVar1 = *puVar21;
    uVar15 = (uint)*(byte *)((int)puVar18 + iVar14);
    uVar16 = uVar16 + uVar15;
    uVar12 = param_6[iVar14] | uVar12 << uVar15;
    if (0xf < (int)uVar16) {
      uVar15 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar15 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
    uVar16 = uVar16 + uVar10;
    uVar12 = (uint)uVar1 | uVar12 << (uVar10 & 0xff);
    if (0xf < (int)uVar16) {
      uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar10;
      if ((uVar10 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar10 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar10;
      if ((uVar10 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
  }
  if (uVar11 != 0) {
    iVar14 = uVar11 << LZCOUNT(uVar11);
    iVar13 = LZCOUNT(uVar11) + ((uint)((int)&local_e0 - (int)puVar21) >> 1);
    puVar21 = puVar21 + iVar13;
    while( true ) {
      uVar17 = (uint)puVar21[-0x3f];
      while (0xf < iVar13) {
        iVar13 = iVar13 + -0x10;
        uVar16 = uVar16 + (int)(char)bVar2;
        uVar12 = uVar9 | uVar12 << (uint)bVar2;
        if (0xf < (int)uVar16) {
          uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
          puVar20 = puVar19 + 1;
          *puVar20 = (char)uVar10;
          if ((uVar10 & 0xff) == 0xff) {
            puVar20 = puVar19 + 2;
            *puVar20 = 0;
          }
          uVar16 = uVar16 - 0x10;
          uVar10 = uVar12 >> (uVar16 & 0xff);
          puVar19 = puVar20 + 1;
          *puVar19 = (char)uVar10;
          if ((uVar10 & 0xff) == 0xff) {
            puVar19 = puVar20 + 2;
            *puVar19 = 0;
          }
        }
      }
      iVar13 = uVar17 + iVar13 * 0x10;
      puVar21 = puVar21 + 1;
      uVar1 = *puVar21;
      uVar10 = (uint)*(byte *)((int)puVar18 + iVar13);
      uVar16 = uVar16 + uVar10;
      uVar12 = param_6[iVar13] | uVar12 << uVar10;
      if (0xf < (int)uVar16) {
        uVar10 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar10;
        if ((uVar10 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar10 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar10;
        if ((uVar10 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
      uVar16 = uVar16 + uVar17;
      uVar12 = (uint)uVar1 | uVar12 << (uVar17 & 0xff);
      if (0xf < (int)uVar16) {
        uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
        puVar20 = puVar19 + 1;
        *puVar20 = (char)uVar17;
        if ((uVar17 & 0xff) == 0xff) {
          puVar20 = puVar19 + 2;
          *puVar20 = 0;
        }
        uVar16 = uVar16 - 0x10;
        uVar17 = uVar12 >> (uVar16 & 0xff);
        puVar19 = puVar20 + 1;
        *puVar19 = (char)uVar17;
        if ((uVar17 & 0xff) == 0xff) {
          puVar19 = puVar20 + 2;
          *puVar19 = 0;
        }
      }
      iVar14 = iVar14 << 1;
      if (iVar14 == 0) break;
      iVar13 = LZCOUNT(iVar14);
      puVar21 = puVar21 + iVar13;
      iVar14 = iVar14 << iVar13;
    }
  }
  if (puVar21 < (ushort *)((int)&uStack_a8 + 6)) {
    uVar16 = uVar16 + (byte)*puVar18;
    uVar12 = *param_6 | uVar12 << (uint)(byte)*puVar18;
    if (0xf < (int)uVar16) {
      uVar17 = uVar12 >> (uVar16 - 8 & 0xff);
      puVar20 = puVar19 + 1;
      *puVar20 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar20 = puVar19 + 2;
        *puVar20 = 0;
      }
      uVar16 = uVar16 - 0x10;
      uVar17 = uVar12 >> (uVar16 & 0xff);
      puVar19 = puVar20 + 1;
      *puVar19 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar19 = puVar20 + 2;
        *puVar19 = 0;
      }
    }
  }
  *(uint *)(param_1 + 8) = uVar12;
  *(uint *)(param_1 + 0xc) = uVar16;
  return puVar19 + 1;
}
