// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 __stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f344e
// 地址：0x2f344e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002f344e(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,int param_11,uint param_12,
                 uint param_13,uint param_14,undefined4 param_15,undefined4 param_16,int param_17,
                 int param_18,int param_19,uint param_20,undefined4 param_21,uint param_22,
                 uint param_23,undefined4 param_24,undefined4 param_25,uint param_26,
                 undefined4 param_27,uint param_28,undefined4 param_29,undefined4 param_30,
                 int param_31,int param_32,int param_33)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_r4;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int unaff_r5;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint unaff_r6;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint unaff_r7;
  int iVar31;
  int iVar32;
  int iVar33;
  int unaff_r8;
  int iVar34;
  uint uVar35;
  int iVar36;
  int unaff_r9;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  int unaff_r11;
  uint uVar41;
  uint in_r12;
  int iVar42;
  int iVar43;
  int iVar44;
  int unaff_lr;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  undefined1 in_ZR;
  undefined1 in_CY;
  int iStack00000074;
  int iStack00000078;
  int iStack0000007c;
  int iStack00000080;
  int iStack00000084;
  int iStack00000088;
  int iStack0000008c;
  undefined2 uStack00000090;
  int iStack00000094;
  int iStack00000098;
  uint uStack0000009c;
  uint uStack000000a0;
  int iStack000000a4;
  int iStack000000a8;
  int iStack000000ac;
  uint uStack000000b0;
  uint uStack000000b4;
  int in_stack_000000b8;
  uint in_stack_000000bc;
  int in_stack_000000c0;
  int *in_stack_000000c4;
  int in_stack_000000cc;

  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      unaff_r5 = unaff_r5 + 1;
    }
    uVar24 = *(uint *)(param_1 + 0x518);
    iVar31 = (int)unaff_r6 >> 0x10;
    uVar1 = *(uint *)(param_1 + 0x460);
    uVar16 = -param_28;
    uVar25 = *(uint *)(param_1 + 0x4e0);
    uVar6 = -param_22;
    *(uint *)(param_5 + 0x540) = param_3 | (unaff_lr + param_19) * 0x20000;
    iVar36 = (int)-param_14 >> 0x10;
    *(uint *)(param_5 + 0x550) = uVar16;
    *(uint *)(param_5 + 0x54c) = param_4 >> 0xf | (unaff_r11 + unaff_r8 + unaff_r9) * 0x20000;
    *(uint *)(param_5 + 0x554) = uVar6;
    *(uint *)(param_5 + 0x548) =
         unaff_r7 + param_13 >> 0xf | (unaff_r5 + (unaff_r4 >> 0x10)) * 0x20000;
    *(uint *)(param_5 + 0x55c) = -in_r12;
    iVar28 = (int)param_26 >> 0x10;
    *(undefined2 *)(param_7 + -0x10) = uStack00000090;
    uVar17 = *(uint *)(param_5 + 0x498);
    uVar37 = uVar1 & 0xffff;
    iVar2 = (int)uVar1 >> 0x10;
    iVar3 = (int)uVar25 >> 0x10;
    uVar25 = uVar25 & 0xffff;
    iVar21 = (param_12 & 0xffff) * -0x29;
    uVar41 = iVar21 + ((int)param_12 >> 0x10) * -0x290000;
    iVar42 = (param_20 & 0xffff) * -0x1d4;
    iVar38 = (param_26 & 0xffff) * -0x1d4;
    iVar32 = (int)-uVar24 >> 0x10;
    iVar7 = (param_26 & 0xffff) * -0x29;
    iVar26 = (-param_14 & 0xffff) * -0x228;
    iVar12 = (unaff_r6 & 0xffff) * -0x228;
    iVar34 = (param_14 & 0xffff) * 0x395;
    uVar1 = iVar38 + iVar28 * -0x1d40000;
    iVar38 = iVar28 * -0x1d4 + (iVar38 >> 0x10) >> 0x10;
    if (~uVar1 <= uVar41) {
      iVar38 = iVar38 + 1;
    }
    uVar1 = uVar1 + uVar41;
    uVar39 = iVar34 + ((int)param_14 >> 0x10) * 0x3950000;
    iVar34 = ((int)param_14 >> 0x10) * 0x395 + (iVar34 >> 0x10) >> 0x10;
    uVar35 = *(uint *)(param_5 + 0x428) & 0xffff;
    uVar41 = iVar12 + iVar31 * -0x2280000;
    iVar12 = iVar31 * -0x228 + (iVar12 >> 0x10) >> 0x10;
    uVar27 = uVar41 + uVar1;
    if (~uVar41 <= uVar1) {
      iVar12 = iVar12 + 1;
    }
    iVar45 = (unaff_r6 & 0xffff) * 0x395;
    iVar18 = (uVar24 & 0xffff) * -0x839;
    iVar4 = uVar37 * -0xfb0;
    uVar1 = uVar39 + uVar27;
    if (~uVar39 <= uVar27) {
      iVar34 = iVar34 + 1;
    }
    iVar46 = uVar37 * -0x839;
    iVar8 = (int)*(uint *)(param_5 + 0x428) >> 0x10;
    iVar9 = uVar25 * -0x912;
    iVar13 = (-uVar24 & 0xffff) * -0xfb0;
    uVar37 = *(uint *)(param_5 + 0x454);
    uVar41 = iVar18 + ((int)uVar24 >> 0x10) * -0x8390000;
    iVar19 = uVar25 * 0x3677;
    uVar25 = *(uint *)(param_5 + 0x514);
    iVar47 = (uVar17 & 0xffff) * 0x3677;
    iVar18 = ((int)uVar24 >> 0x10) * -0x839 + (iVar18 >> 0x10) >> 0x10;
    uVar24 = uVar41 + uVar1;
    if (~uVar41 <= uVar1) {
      iVar18 = iVar18 + 1;
    }
    uVar1 = iVar4 + iVar2 * -0xfb00000;
    iVar20 = iVar2 * -0xfb0 + (iVar4 >> 0x10) >> 0x10;
    iVar4 = (param_22 & 0xffff) * -0x183;
    if (~uVar1 <= uVar24) {
      iVar20 = iVar20 + 1;
    }
    uVar41 = iVar9 + iVar3 * -0x9120000;
    iVar9 = iVar3 * -0x912 + (iVar9 >> 0x10) >> 0x10;
    uVar1 = uVar1 + uVar24;
    iStack000000a4 = uVar35 * -0x183;
    if (~uVar41 <= uVar1) {
      iVar9 = iVar9 + 1;
    }
    uVar1 = uVar1 + uVar41;
    uVar24 = iVar7 + iVar28 * -0x290000;
    iVar48 = uVar35 * -0x5a;
    iVar28 = iVar28 * -0x29 + (iVar7 >> 0x10) >> 0x10;
    uVar41 = iVar42 + ((int)param_20 >> 0x10) * -0x1d40000;
    uVar27 = uVar41 + uVar24;
    if (~uVar24 <= uVar41) {
      iVar28 = iVar28 + 1;
    }
    uVar41 = iVar26 + iVar36 * -0x2280000;
    iVar26 = iVar36 * -0x228 + (iVar26 >> 0x10) >> 0x10;
    uStack000000b4 = *(uint *)(param_5 + 0x4e8);
    uVar24 = *(uint *)(param_5 + 0x528) & 0xffff;
    iVar7 = (int)*(uint *)(param_5 + 0x528) >> 0x10;
    uVar35 = iVar45 + iVar31 * 0x3950000;
    uVar39 = uVar27 + uVar35;
    iVar36 = iVar31 * 0x395 + (iVar45 >> 0x10) >> 0x10;
    if (~uVar35 <= uVar27) {
      iVar36 = iVar36 + 1;
    }
    uVar27 = *(uint *)(param_5 + 0x494);
    uVar35 = uVar39 + uVar41;
    if (~uVar41 <= uVar39) {
      iVar26 = iVar26 + 1;
    }
    iVar45 = (uVar6 & 0xffff) * -0x5a;
    iVar31 = (int)-uVar37 >> 0x10;
    iStack000000a8 = (-uVar37 & 0xffff) * -0x20b;
    uVar41 = iVar13 + iVar32 * -0xfb00000;
    uVar39 = uVar35 + uVar41;
    iVar32 = iVar32 * -0xfb0 + (iVar13 >> 0x10) >> 0x10;
    if (~uVar41 <= uVar35) {
      iVar32 = iVar32 + 1;
    }
    iStack000000ac = ((int)uVar37 >> 0x10) * 0x1b1;
    iVar49 = (uVar37 & 0xffff) * 0x1b1;
    iVar13 = iVar2 * -0x839 + (iVar46 >> 0x10) >> 0x10;
    uVar41 = iVar46 + iVar2 * -0x8390000;
    uVar35 = uVar39 + uVar41;
    if (~uVar41 <= uVar39) {
      iVar13 = iVar13 + 1;
    }
    uVar39 = *(uint *)(param_5 + 0x4d8);
    iVar46 = uVar24 * 0x1b1;
    iVar2 = (int)-uVar17 >> 0x10;
    uVar41 = iVar19 + iVar3 * 0x36770000;
    iVar3 = iVar3 * 0x3677 + (iVar19 >> 0x10) >> 0x10;
    iVar19 = uVar24 * -0x20b;
    if (~uVar41 <= uVar35) {
      iVar3 = iVar3 + 1;
    }
    uVar35 = uVar35 + uVar41;
    uVar24 = *(uint *)(param_5 + 0x4d4);
    uVar41 = iVar47 + ((int)uVar17 >> 0x10) * 0x36770000;
    iVar47 = ((int)uVar17 >> 0x10) * 0x3677 + (iVar47 >> 0x10) >> 0x10;
    iVar23 = (int)-uVar25 >> 0x10;
    iVar10 = (uVar39 & 0xffff) * -0x54fa;
    if (~uVar41 <= uVar1) {
      iVar47 = iVar47 + 1;
    }
    uVar41 = uVar41 + uVar1;
    iVar43 = (-uVar25 & 0xffff) * -0x109c;
    uVar1 = iVar10 + ((int)uVar39 >> 0x10) * -0x54fa0000;
    iVar10 = ((int)uVar39 >> 0x10) * -0x54fa + (iVar10 >> 0x10) >> 0x10;
    if (~uVar1 <= uVar41) {
      iVar10 = iVar10 + 1;
    }
    uVar1 = uVar1 + uVar41;
    iVar44 = (uVar25 & 0xffff) * -0xab6;
    uVar41 = *(uint *)(param_5 + 0x4a0) & 0xffff;
    iVar29 = (int)*(uint *)(param_5 + 0x4a0) >> 0x10;
    iVar14 = uVar41 * -0x54fa;
    iVar11 = uVar41 * -0x94e1;
    uVar40 = *(uint *)(param_5 + 0x468) & 0xffff;
    iVar15 = (int)*(uint *)(param_5 + 0x468) >> 0x10;
    uVar41 = iVar11 + iVar29 * 0x6b1f0000;
    iVar11 = iVar29 * -0x94e1 + (iVar11 >> 0x10) >> 0x10;
    if (~uVar41 <= uVar1) {
      iVar11 = iVar11 + 1;
    }
    iVar33 = (int)uStack000000b4 >> 0x10;
    uVar5 = *(uint *)(param_5 + 0x4a8);
    iVar38 = (int)((uVar41 + uVar1 >> 0x1d |
                   (iVar10 + iVar47 + iVar9 + iVar20 + iVar38 + (((int)param_12 >> 0x10) * -0x29 +
                                                                 (iVar21 >> 0x10) >> 0x10) + iVar12
                                                       + iVar34 + iVar18 + iVar11) * 8) + 1) >> 1;
    if (iVar38 < param_9) {
      iVar38 = param_9;
    }
    if (0x7ffe < iVar38) {
      iVar38 = 0x7fff;
    }
    iVar21 = (-uVar17 & 0xffff) * -0x912;
    *(short *)(param_7 + -0xe) = (short)iVar38;
    uVar1 = iVar21 + iVar2 * -0x9120000;
    iVar38 = iVar2 * -0x912 + (iVar21 >> 0x10) >> 0x10;
    if (~uVar1 <= uVar35) {
      iVar38 = iVar38 + 1;
    }
    uVar1 = uVar1 + uVar35;
    uVar35 = iVar48 + iVar8 * -0x5a0000;
    iVar2 = iVar8 * -0x5a + (iVar48 >> 0x10) >> 0x10;
    iVar21 = (int)-uVar27 >> 0x10;
    uStack000000b0 = -uVar27 & 0xffff;
    iVar12 = (int)-uVar39 >> 0x10;
    iVar34 = (-uVar39 & 0xffff) * -0x94e1;
    uVar17 = iVar34 + iVar12 * 0x6b1f0000;
    iVar12 = iVar12 * -0x94e1 + (iVar34 >> 0x10) >> 0x10;
    uVar41 = uVar17 + uVar1;
    if (~uVar17 <= uVar1) {
      iVar12 = iVar12 + 1;
    }
    uVar17 = iStack000000a4 + iVar8 * -0x1830000;
    iVar34 = iVar8 * -0x183 + (iStack000000a4 >> 0x10) >> 0x10;
    uVar1 = iVar14 + iVar29 * -0x54fa0000;
    iVar18 = iVar29 * -0x54fa + (iVar14 >> 0x10) >> 0x10;
    iVar9 = uVar40 * -0xab6;
    if (~uVar1 <= uVar41) {
      iVar18 = iVar18 + 1;
    }
    iVar8 = uVar40 * -0x109c;
    iVar28 = (int)((uVar1 + uVar41 >> 0x1d |
                   (iVar18 + iVar12 + iVar38 + iVar3 + iVar13 + iVar26 + iVar36 + iVar28 + (((int)
                                                  param_20 >> 0x10) * -0x1d4 + (iVar42 >> 0x10) >>
                                                  0x10) + iVar32) * 8) + 1) >> 1;
    iVar36 = (uStack000000b4 & 0xffff) * -0x2ff;
    if (iVar28 < param_9) {
      iVar28 = param_9;
    }
    iVar26 = (uStack000000b4 & 0xffff) * 0x2803;
    iVar38 = 0x7fff;
    if (iVar28 < 0x8000) {
      iVar38 = iVar28;
    }
    *(short *)(param_7 + -2) = (short)iVar38;
    uVar1 = iVar4 + ((int)param_22 >> 0x10) * -0x1830000;
    iVar28 = (uVar27 & 0xffff) * 0x2803;
    uVar41 = uVar35 + uVar1;
    if (~uVar35 <= uVar1) {
      iVar2 = iVar2 + 1;
    }
    uVar1 = iVar46 + iVar7 * 0x1b10000;
    iVar38 = iVar7 * 0x1b1 + (iVar46 >> 0x10) >> 0x10;
    uVar35 = uVar1 + uVar41;
    if (~uVar1 <= uVar41) {
      iVar38 = iVar38 + 1;
    }
    uVar1 = iStack000000a8 + iVar31 * -0x20b0000;
    iVar12 = iVar31 * -0x20b + (iStack000000a8 >> 0x10) >> 0x10;
    uVar41 = uVar1 + uVar35;
    if (~uVar1 <= uVar35) {
      iVar12 = iVar12 + 1;
    }
    uVar35 = iVar43 + iVar23 * -0x109c0000;
    iVar3 = iVar23 * -0x109c + (iVar43 >> 0x10) >> 0x10;
    uVar1 = uVar35 + uVar41;
    if (~uVar35 <= uVar41) {
      iVar3 = iVar3 + 1;
    }
    uVar41 = iVar9 + iVar15 * -0xab60000;
    iVar31 = (int)-uVar24 >> 0x10;
    iVar32 = iVar15 * -0xab6 + (iVar9 >> 0x10) >> 0x10;
    if (~uVar41 <= uVar1) {
      iVar32 = iVar32 + 1;
    }
    uVar1 = uVar1 + uVar41;
    iVar42 = (-uVar24 & 0xffff) * -0x9022;
    uVar41 = iVar45 + ((int)uVar6 >> 0x10) * -0x5a0000;
    uVar35 = iVar26 + iVar33 * 0x28030000;
    uVar39 = iVar19 + iVar7 * -0x20b0000;
    iVar26 = iVar33 * 0x2803 + (iVar26 >> 0x10) >> 0x10;
    iVar7 = iVar7 * -0x20b + (iVar19 >> 0x10) >> 0x10;
    if (~uVar35 <= uVar1) {
      iVar26 = iVar26 + 1;
    }
    iVar9 = (uVar24 & 0xffff) * -0x63eb;
    uVar1 = uVar1 + uVar35;
    uVar35 = uVar5 & 0xffff;
    iVar18 = (int)uVar5 >> 0x10;
    if (~uVar17 <= uVar41) {
      iVar34 = iVar34 + 1;
    }
    uVar41 = uVar41 + uVar17;
    uVar37 = iVar49 + ((int)uVar37 >> 0x10) * 0x1b10000;
    iVar19 = iStack000000ac + (iVar49 >> 0x10) >> 0x10;
    uVar17 = iVar44 + ((int)uVar25 >> 0x10) * -0xab60000;
    iVar13 = ((int)uVar25 >> 0x10) * -0xab6 + (iVar44 >> 0x10) >> 0x10;
    uVar40 = uStack000000b0 * -0x2ff + iVar21 * -0x2ff0000;
    iVar46 = iVar21 * -0x2ff + ((int)(uStack000000b0 * -0x2ff) >> 0x10) >> 0x10;
    iVar21 = uVar35 * -0x9022;
    iVar47 = uVar35 * -0x63eb;
    uVar25 = uVar39 + uVar41;
    uVar35 = uVar40 + uVar1;
    if (~uVar39 <= uVar41) {
      iVar7 = iVar7 + 1;
    }
    uVar41 = iVar8 + iVar15 * -0x109c0000;
    uVar39 = uVar37 + uVar25;
    if (~uVar37 <= uVar25) {
      iVar19 = iVar19 + 1;
    }
    iVar8 = iVar15 * -0x109c + (iVar8 >> 0x10) >> 0x10;
    if (~uVar17 <= uVar39) {
      iVar13 = iVar13 + 1;
    }
    uVar25 = iVar36 + iVar33 * -0x2ff0000;
    uVar39 = uVar39 + uVar17;
    iVar36 = iVar33 * -0x2ff + (iVar36 >> 0x10) >> 0x10;
    uVar17 = iVar28 + ((int)uVar27 >> 0x10) * 0x28030000;
    iVar20 = ((int)uVar27 >> 0x10) * 0x2803 + (iVar28 >> 0x10) >> 0x10;
    uVar37 = uVar41 + uVar39;
    uVar27 = iVar42 + iVar31 * 0x6fde0000;
    iVar28 = ((int)uVar24 >> 0x10) * -0x63eb + (iVar9 >> 0x10) >> 0x10;
    iVar31 = iVar31 * -0x9022 + (iVar42 >> 0x10) >> 0x10;
    uVar24 = iVar9 + ((int)uVar24 >> 0x10) * -0x63eb0000;
    uVar5 = iVar47 + iVar18 * -0x63eb0000;
    if (~uVar41 <= uVar39) {
      iVar8 = iVar8 + 1;
    }
    iVar42 = (int)*(uint *)(param_5 + 0x42c) >> 0x10;
    uVar39 = *(uint *)(param_5 + 0x42c) & 0xffff;
    uVar41 = uVar25 + uVar37;
    if (~uVar25 <= uVar37) {
      iVar36 = iVar36 + 1;
    }
    iVar9 = iVar18 * -0x9022 + (iVar21 >> 0x10) >> 0x10;
    uVar25 = *(uint *)(param_5 + 0x450);
    uVar37 = uVar17 + uVar41;
    uVar30 = uVar37 + uVar24;
    uVar22 = iVar21 + iVar18 * 0x6fde0000;
    iVar21 = iVar18 * -0x63eb + (iVar47 >> 0x10) >> 0x10;
    if (~uVar40 <= uVar1) {
      iVar46 = iVar46 + 1;
    }
    uVar1 = *(uint *)(param_5 + 0x510);
    if (~uVar24 <= uVar37) {
      iVar28 = iVar28 + 1;
    }
    if (~uVar17 <= uVar41) {
      iVar20 = iVar20 + 1;
    }
    uVar17 = uVar35 + uVar27;
    iVar18 = (int)*(uint *)(param_5 + 0x52c) >> 0x10;
    if (~uVar27 <= uVar35) {
      iVar31 = iVar31 + 1;
    }
    uVar37 = *(uint *)(param_5 + 0x52c) & 0xffff;
    uVar24 = *(uint *)(param_5 + 0x46c);
    if (~uVar5 <= uVar17) {
      iVar21 = iVar21 + 1;
    }
    if (~uVar22 <= uVar30) {
      iVar9 = iVar9 + 1;
    }
    iVar34 = (int)((uVar22 + uVar30 >> 0x1d |
                   (iVar28 + iVar20 + iVar36 + iVar8 + iVar13 + iVar19 + iVar7 + iVar34 + (((int)
                                                  uVar6 >> 0x10) * -0x5a + (iVar45 >> 0x10) >> 0x10)
                   + iVar9) * 8) + 1) >> 1;
    iVar8 = uVar39 * -299;
    uVar6 = *(uint *)(param_5 + 0x4ec);
    uVar41 = *(uint *)(param_5 + 0x490);
    uVar40 = *(uint *)(param_5 + 0x524);
    iVar13 = (param_28 & 0xffff) * -299;
    iVar36 = uVar39 * -0x91;
    iVar9 = (int)*(uint *)(param_5 + 0x4e4) >> 0x10;
    uVar35 = *(uint *)(param_5 + 0x4a4);
    iVar7 = uVar37 * 0x2f;
    iVar45 = (int)-uVar25 >> 0x10;
    iVar21 = (int)((uVar5 + uVar17 >> 0x1d |
                   (iVar31 + iVar46 + iVar32 + iVar3 + iVar12 + iVar38 + iVar2 + (((int)param_22 >>
                                                                                  0x10) * -0x183 +
                                                                                  (iVar4 >> 0x10) >>
                                                                                 0x10) + iVar26 +
                   iVar21) * 8) + 1) >> 1;
    iVar28 = (uVar16 & 0xffff) * -0x91;
    iVar2 = (*(uint *)(param_5 + 0x4e4) & 0xffff) * 0xefe;
    iVar26 = (-uVar25 & 0xffff) * -0x1a8;
    uVar27 = *(uint *)(param_5 + 0x4d0);
    iVar3 = (uVar1 & 0xffff) * -0xd0e;
    iVar12 = uVar37 * -0x1a8;
    uVar17 = *(uint *)(param_5 + 0x464);
    iVar38 = (uVar25 & 0xffff) * 0x2f;
    if (iVar21 < param_9) {
      iVar21 = param_9;
    }
    if (iVar34 < param_9) {
      iVar34 = param_9;
    }
    if (0x7ffe < iVar21) {
      iVar21 = 0x7fff;
    }
    iVar31 = (int)-uVar1 >> 0x10;
    *(short *)(param_7 + -4) = (short)iVar21;
    iStack00000074 = iVar31 * -0x1049;
    if (0x7ffe < iVar34) {
      iVar34 = 0x7fff;
    }
    uVar37 = iVar28 + ((int)uVar16 >> 0x10) * -0x910000;
    *(short *)(param_7 + -0xc) = (short)iVar34;
    iStack00000078 = (-uVar1 & 0xffff) * -0x1049;
    uVar39 = iVar13 + ((int)param_28 >> 0x10) * -0x12b0000;
    uVar5 = iVar36 + iVar42 * -0x910000;
    iVar36 = iVar42 * -0x91 + (iVar36 >> 0x10) >> 0x10;
    uVar22 = uVar39 + uVar5;
    if (~uVar5 <= uVar39) {
      iVar36 = iVar36 + 1;
    }
    iVar32 = (int)uVar24 >> 0x10;
    uVar24 = uVar24 & 0xffff;
    uVar39 = iVar8 + iVar42 * -0x12b0000;
    iVar21 = iVar42 * -299 + (iVar8 >> 0x10) >> 0x10;
    if (~uVar39 <= uVar37) {
      iVar21 = iVar21 + 1;
    }
    uVar37 = uVar37 + uVar39;
    uVar39 = iVar12 + iVar18 * -0x1a80000;
    iVar12 = iVar18 * -0x1a8 + (iVar12 >> 0x10) >> 0x10;
    uVar5 = uVar39 + uVar37;
    if (~uVar39 <= uVar37) {
      iVar12 = iVar12 + 1;
    }
    iVar42 = (int)uVar6 >> 0x10;
    uVar6 = uVar6 & 0xffff;
    param_1 = param_5 + 0x20;
    iVar4 = uVar24 * -0x1049;
    iVar8 = uVar24 * -0xd0e;
    uVar24 = iVar38 + ((int)uVar25 >> 0x10) * 0x2f0000;
    iVar34 = (int)-uVar41 >> 0x10;
    iVar38 = ((int)uVar25 >> 0x10) * 0x2f + (iVar38 >> 0x10) >> 0x10;
    iStack0000007c = iVar34 * 0x509;
    if (~uVar24 <= uVar5) {
      iVar38 = iVar38 + 1;
    }
    uVar24 = uVar24 + uVar5;
    iVar19 = (-uVar41 & 0xffff) * 0x509;
    uVar25 = iVar3 + ((int)uVar1 >> 0x10) * -0xd0e0000;
    iVar3 = ((int)uVar1 >> 0x10) * -0xd0e + (iVar3 >> 0x10) >> 0x10;
    uStack0000009c = uVar40 & 0xffff;
    if (~uVar25 <= uVar24) {
      iVar3 = iVar3 + 1;
    }
    uVar25 = uVar25 + uVar24;
    iVar20 = (int)uVar40 >> 0x10;
    iVar48 = (uVar41 & 0xffff) * 0x1abd;
    uStack000000a0 = uVar17 & 0xffff;
    iVar46 = (int)uVar17 >> 0x10;
    uVar1 = iVar4 + iVar32 * -0x10490000;
    iVar4 = iVar32 * -0x1049 + (iVar4 >> 0x10) >> 0x10;
    iVar47 = (int)uVar35 >> 0x10;
    uVar17 = uVar1 + uVar25;
    if (~uVar1 <= uVar25) {
      iVar4 = iVar4 + 1;
    }
    iStack00000088 = iVar47 * -0x7e39;
    iVar10 = uVar6 * 0x1abd;
    iVar49 = uVar6 * 0x509;
    iStack0000008c = (uVar35 & 0xffff) * -0x7e39;
    uVar6 = iVar49 + iVar42 * 0x5090000;
    uVar24 = iVar7 + iVar18 * 0x2f0000;
    iVar23 = iVar42 * 0x509 + (iVar49 >> 0x10) >> 0x10;
    iVar49 = (int)-uVar27 >> 0x10;
    iStack00000094 = iVar18 * 0x2f + (iVar7 >> 0x10) >> 0x10;
    uVar1 = uVar6 + uVar17;
    if (~uVar6 <= uVar17) {
      iVar23 = iVar23 + 1;
    }
    uVar6 = iVar48 + ((int)uVar41 >> 0x10) * 0x1abd0000;
    iVar7 = ((int)uVar41 >> 0x10) * 0x1abd + (iVar48 >> 0x10) >> 0x10;
    uVar17 = uVar6 + uVar1;
    if (~uVar6 <= uVar1) {
      iVar7 = iVar7 + 1;
    }
    iStack00000080 = (-uVar27 & 0xffff) * -0x8877;
    iVar18 = (uVar27 & 0xffff) * -0x71de;
    uVar37 = *(uint *)(param_5 + 0x4ac) & 0xffff;
    uVar6 = iVar18 + ((int)uVar27 >> 0x10) * -0x71de0000;
    iVar48 = (int)*(uint *)(param_5 + 0x4ac) >> 0x10;
    param_27 = ((int)uVar27 >> 0x10) * -0x71de + (iVar18 >> 0x10) >> 0x10;
    uVar25 = iVar26 + iVar45 * -0x1a80000;
    iStack00000084 = iVar45 * -0x1a8 + (iVar26 >> 0x10) >> 0x10;
    param_29 = iVar2 + iVar9 * 0xefe0000;
    uVar1 = uVar17 + uVar6;
    if (~uVar6 <= uVar17) {
      param_27 = param_27 + 1;
    }
    param_27 = param_27 +
               iVar3 + iVar38 + iVar12 + iVar21 + (((int)uVar16 >> 0x10) * -0x91 + (iVar28 >> 0x10)
                                                  >> 0x10) + iVar4 + iVar23 + iVar7;
    iStack00000098 = (iVar2 >> 0x10) + iVar9 * 0xefe >> 0x10;
    iVar38 = uVar37 * -0x8877;
    iVar21 = uVar37 * -0x71de;
    iVar28 = (int)*(uint *)(param_5 + 0x424) >> 0x10;
    uVar16 = iVar38 + iVar48 * 0x77890000;
    param_25 = iVar48 * -0x8877 + (iVar38 >> 0x10) >> 0x10;
    uVar17 = iStack00000078 + iVar31 * -0x10490000;
    iVar38 = iStack00000074 + (iStack00000078 >> 0x10) >> 0x10;
    uVar6 = iVar8 + iVar32 * -0xd0e0000;
    param_24 = iVar32 * -0xd0e + (iVar8 >> 0x10) >> 0x10;
    if (~uVar16 <= uVar1) {
      param_25 = param_25 + 1;
    }
    iVar26 = (*(uint *)(param_5 + 0x424) & 0xffff) * -0xd8;
    iVar7 = iStack00000094;
    if (~uVar24 <= uVar22) {
      iVar7 = iStack00000094 + 1;
    }
    uVar22 = uVar22 + uVar24;
    uVar37 = iVar10 + iVar42 * 0x1abd0000;
    iVar12 = iVar42 * 0x1abd + (iVar10 >> 0x10) >> 0x10;
    uVar24 = uVar25 + uVar22;
    param_15 = iStack00000084;
    if (~uVar25 <= uVar22) {
      param_15 = iStack00000084 + 1;
    }
    param_15 = param_15 +
               iVar7 + iVar36 + (((int)param_28 >> 0x10) * -299 + (iVar13 >> 0x10) >> 0x10);
    param_16 = iVar19 + iVar34 * 0x5090000;
    param_21 = iStack0000007c + (iVar19 >> 0x10) >> 0x10;
    uVar25 = uVar17 + uVar24;
    if (~uVar17 <= uVar24) {
      iVar38 = iVar38 + 1;
    }
    uVar27 = iStack0000008c + iVar47 * -0x7e390000;
    uVar39 = uStack0000009c * -0xed + iVar20 * -0xed0000;
    iVar36 = iStack00000088 + (iStack0000008c >> 0x10) >> 0x10;
    uVar24 = uStack000000a0 * -0xf01 + iVar46 * -0xf010000;
    uVar41 = iStack00000080 + iVar49 * 0x77890000;
    iVar7 = iVar46 * -0xf01 + ((int)(uStack000000a0 * -0xf01) >> 0x10) >> 0x10;
    iVar2 = iVar49 * -0x8877 + (iStack00000080 >> 0x10) >> 0x10;
    param_10 = iVar21 + iVar48 * -0x71de0000;
    uVar17 = iVar26 + iVar28 * -0xd80000;
    iVar21 = iVar48 * -0x71de + (iVar21 >> 0x10) >> 0x10;
    param_30 = iVar28 * -0xd8 + (iVar26 >> 0x10) >> 0x10;
    uVar35 = uVar25 + uVar6;
    iVar28 = param_24;
    if (~uVar6 <= uVar25) {
      iVar28 = param_24 + 1;
    }
    iVar26 = iStack00000098;
    if (~param_29 <= uVar39) {
      iVar26 = iStack00000098 + 1;
    }
    uVar39 = uVar39 + param_29;
    uVar6 = uVar37 + uVar35;
    if (~uVar37 <= uVar35) {
      iVar12 = iVar12 + 1;
    }
    uVar37 = param_16 + uVar6;
    uVar25 = uVar27 + uVar39;
    iVar3 = param_21;
    if (~param_16 <= uVar6) {
      iVar3 = param_21 + 1;
    }
    if (~uVar27 <= uVar39) {
      iVar36 = iVar36 + 1;
    }
    uVar6 = uVar41 + uVar37;
    if (~uVar41 <= uVar37) {
      iVar2 = iVar2 + 1;
    }
    if (~uVar24 <= uVar25) {
      iVar7 = iVar7 + 1;
    }
    uVar24 = uVar24 + uVar25;
    iVar31 = param_30;
    if (~uVar17 <= uVar24) {
      iVar31 = param_30 + 1;
    }
    if (~param_10 <= uVar6) {
      iVar21 = iVar21 + 1;
    }
    iVar28 = (int)((param_10 + uVar6 >> 0x1d |
                   (iVar38 + param_15 + iVar28 + iVar12 + iVar3 + iVar2 + iVar21) * 8) + 1) >> 1;
    iVar36 = (int)((uVar17 + uVar24 >> 0x1d |
                   (iVar7 + iVar26 + (iVar20 * -0xed + ((int)(uStack0000009c * -0xed) >> 0x10) >>
                                     0x10) + iVar36 + iVar31) * 8) + 1) >> 1;
    iVar38 = (int)((uVar16 + uVar1 >> 0x1d | (param_25 + param_27) * 8) + 1) >> 1;
    if (iVar38 < param_9) {
      iVar38 = param_9;
    }
    if (iVar28 < param_9) {
      iVar28 = param_9;
    }
    if (iVar36 < param_9) {
      iVar36 = param_9;
    }
    if (0x7ffe < iVar38) {
      iVar38 = 0x7fff;
    }
    if (0x7ffe < iVar28) {
      iVar28 = 0x7fff;
    }
    *(short *)(param_7 + -6) = (short)iVar28;
    if (0x7ffe < iVar36) {
      iVar36 = 0x7fff;
    }
    *(short *)(param_7 + -10) = (short)iVar38;
    *(short *)(param_7 + -8) = (short)iVar36;
    if (in_stack_000000bc <= param_23) break;
    uVar6 = -*(int *)(param_5 + 0x45c) - *(int *)(param_5 + 0x55c);
    uVar16 = *(int *)(param_5 + 0x53c) - *(int *)(param_5 + 0x47c);
    uVar1 = -*(int *)(param_5 + 0x49c) - *(int *)(param_5 + 0x51c);
    iVar2 = (int)uVar6 >> 0x10;
    uVar17 = uVar16 & 0xffff;
    uVar6 = uVar6 & 0xffff;
    iVar12 = (int)uVar16 >> 0x10;
    iVar7 = (int)uVar1 >> 0x10;
    uVar1 = uVar1 & 0xffff;
    uVar16 = *(int *)(param_5 + 0x4fc) - *(int *)(param_5 + 0x4bc);
    iVar36 = (int)uVar16 >> 0x10;
    uVar16 = uVar16 & 0xffff;
    uVar41 = uVar17 * 0xfa34;
    iVar38 = iVar12 * 0xfa34 - uVar17;
    uVar27 = uVar6 * 0xfdf1;
    iVar26 = iVar2 * 0xfdf1 - uVar6;
    uVar17 = *(int *)(param_6 + 0x24) - *(int *)(param_6 + 0x38);
    uVar40 = uVar1 * 0xf2c0;
    iVar31 = (int)uVar17 >> 0x10;
    uVar17 = uVar17 & 0xffff;
    unaff_r6 = *(uint *)(param_5 + 0x540);
    iVar8 = *(int *)(param_6 + 0x38) + *(int *)(param_6 + 0x24);
    uVar24 = *(int *)(param_6 + 0x20) - *(int *)(param_6 + 0x3c);
    uVar35 = uVar16 * 0xba5e;
    iVar18 = *(int *)(param_6 + 0x28) + *(int *)(param_6 + 0x34);
    uVar39 = *(int *)(param_6 + 0x28) - *(int *)(param_6 + 0x34);
    iVar32 = iVar7 * 0xf2c0 - uVar1;
    iVar42 = in_stack_000000b8 * (-*(int *)(param_5 + 0x4dc) >> 0x10);
    uVar1 = uVar27 + iVar26 * 0x10000;
    iVar9 = iVar8 + iVar18;
    iVar45 = in_stack_000000b8 * (-*(int *)(param_5 + 0x4dc) & 0xffffU);
    iVar4 = (int)uVar24 >> 0x10;
    uVar24 = uVar24 & 0xffff;
    iVar34 = *(int *)(param_6 + 0x20) + *(int *)(param_6 + 0x3c);
    iVar28 = (int)uVar39 >> 0x10;
    uVar39 = uVar39 & 0xffff;
    uVar25 = *(int *)(param_6 + 0x2c) - *(int *)(param_6 + 0x30);
    iVar21 = *(int *)(param_6 + 0x2c) + *(int *)(param_6 + 0x30);
    iVar3 = iVar36 * 0xba5e - uVar16;
    uVar37 = iVar8 - iVar18;
    uVar16 = uVar41 + iVar38 * 0x10000;
    iVar18 = (int)uVar25 >> 0x10;
    uVar25 = uVar25 & 0xffff;
    uVar6 = uVar16 + uVar1;
    iVar12 = ((int)(iVar38 + (uVar41 >> 0x10)) >> 0x10) - iVar12;
    iVar38 = (int)uVar37 >> 0x10;
    uVar37 = uVar37 & 0xffff;
    if (~uVar16 <= uVar1) {
      iVar12 = iVar12 + 1;
    }
    uVar16 = uVar40 + iVar32 * 0x10000;
    iVar7 = ((int)(iVar32 + (uVar40 >> 0x10)) >> 0x10) - iVar7;
    uVar1 = uVar16 + uVar6;
    if (~uVar16 <= uVar6) {
      iVar7 = iVar7 + 1;
    }
    uVar16 = uVar35 + iVar3 * 0x10000;
    iVar36 = ((int)(iVar3 + (uVar35 >> 0x10)) >> 0x10) - iVar36;
    uVar6 = uVar16 + uVar1;
    if (~uVar16 <= uVar1) {
      iVar36 = iVar36 + 1;
    }
    param_23 = param_23 + 1;
    uVar16 = iVar45 + iVar42 * 0x10000;
    iVar3 = iVar42 + (iVar45 >> 0x10) >> 0x10;
    param_6 = param_6 + 0x40;
    if (~uVar16 <= uVar6) {
      iVar3 = iVar3 + 1;
    }
    uVar35 = uVar17 * 0x7d8a + iVar31 * 0x7d8a0000;
    uVar1 = param_17 * uVar24 + param_17 * iVar4 * 0x10000;
    uVar41 = iVar34 - iVar21;
    iVar34 = iVar34 + iVar21;
    uVar40 = uVar41 & 0xffff;
    iVar32 = (int)uVar41 >> 0x10;
    iVar21 = iVar31 * 0x7d8a + ((int)(uVar17 * 0x7d8a) >> 0x10) >> 0x10;
    uVar41 = uVar35 + uVar1;
    if (~uVar35 <= uVar1) {
      iVar21 = iVar21 + 1;
    }
    iVar7 = (int)((uVar16 + uVar6 >> 0x1d |
                  (iVar36 + (((int)(iVar26 + (uVar27 >> 0x10)) >> 0x10) - iVar2) + iVar12 + iVar7 +
                  iVar3) * 8) + 1) >> 1;
    uVar16 = param_8 * uVar39 + param_8 * iVar28 * 0x10000;
    iVar36 = param_8 * iVar28 + ((int)(param_8 * uVar39) >> 0x10) >> 0x10;
    uVar1 = iVar34 - iVar9;
    uVar6 = uVar16 + uVar41;
    if (~uVar16 <= uVar41) {
      iVar36 = iVar36 + 1;
    }
    uVar16 = param_11 * uVar25 + param_11 * iVar18 * 0x10000;
    iVar12 = uVar37 * 0x7641;
    iVar26 = param_11 * iVar18 + ((int)(param_11 * uVar25) >> 0x10) >> 0x10;
    _uStack00000090 = param_9;
    if (param_9 < iVar7) {
      _uStack00000090 = iVar7;
    }
    if (~uVar16 <= uVar6) {
      iVar26 = iVar26 + 1;
    }
    uVar41 = param_8 * uVar24 + param_8 * iVar4 * 0x10000;
    iVar7 = param_18 * uVar37;
    uVar37 = uVar17 * 0x471c + iVar31 * 0x471c0000;
    param_20 = uVar16 + uVar6 >> 0xf |
               (iVar26 + iVar21 + (param_17 * iVar4 + ((int)(param_17 * uVar24) >> 0x10) >> 0x10) +
                         iVar36) * 0x20000;
    uVar16 = param_11 * uVar39 + param_11 * iVar28 * 0x10000;
    iVar36 = iVar31 * 0x471c + ((int)(uVar17 * 0x471c) >> 0x10) >> 0x10;
    if (~uVar37 <= uVar41) {
      iVar36 = iVar36 + 1;
    }
    uVar41 = uVar41 + uVar37;
    iVar21 = param_11 * iVar28 + ((int)(param_11 * uVar39) >> 0x10) >> 0x10;
    uVar6 = uVar16 + uVar41;
    iVar26 = param_32 * ((int)uVar1 >> 0x10);
    if (~uVar16 <= uVar41) {
      iVar21 = iVar21 + 1;
    }
    param_12 = -param_20;
    iVar3 = param_32 * (uVar1 & 0xffff);
    uVar16 = uVar25 * 0x7d8a + iVar18 * 0x7d8a0000;
    iVar2 = iVar18 * 0x7d8a + ((int)(uVar25 * 0x7d8a) >> 0x10) >> 0x10;
    if (0x7ffe < _uStack00000090) {
      _uStack00000090 = 0x7fff;
    }
    if (~uVar16 <= uVar6) {
      iVar2 = iVar2 + 1;
    }
    uVar37 = param_11 * uVar24 + param_11 * iVar4 * 0x10000;
    uVar1 = uVar17 * 0x18f8 + iVar31 * 0x18f80000;
    iVar42 = iVar31 * 0x18f8 + ((int)(uVar17 * 0x18f8) >> 0x10) >> 0x10;
    if (~uVar1 <= uVar37) {
      iVar42 = iVar42 + 1;
    }
    uVar1 = uVar1 + uVar37;
    *(uint *)(param_5 + 0x578) = param_12;
    uVar37 = param_11 * uVar17 + param_11 * iVar31 * 0x10000;
    iVar31 = param_11 * iVar31 + ((int)(param_11 * uVar17) >> 0x10) >> 0x10;
    uVar17 = uVar39 * 0x7d8a + iVar28 * 0x7d8a0000;
    param_28 = uVar16 + uVar6 >> 0xf |
               (iVar2 + iVar21 + iVar36 + (param_8 * iVar4 + ((int)(param_8 * uVar24) >> 0x10) >>
                                          0x10)) * 0x20000;
    param_19 = iVar28 * 0x7d8a + ((int)(uVar39 * 0x7d8a) >> 0x10) >> 0x10;
    uVar16 = uVar17 + uVar1;
    if (~uVar17 <= uVar1) {
      param_19 = param_19 + 1;
    }
    *(int *)(param_5 + 0x564) = -(iVar34 + iVar9);
    iVar36 = iVar38 * 0x7641 + (iVar12 >> 0x10) >> 0x10;
    uVar6 = iVar12 + iVar38 * 0x76410000;
    iVar12 = param_18 * iVar32;
    iVar32 = param_33 * iVar32;
    uVar1 = param_31 * uVar24 + param_31 * iVar4 * 0x10000;
    iVar21 = param_18 * uVar40;
    if (~uVar37 <= uVar1) {
      iVar31 = iVar31 + 1;
    }
    uVar1 = uVar1 + uVar37;
    iVar2 = param_33 * uVar40;
    uVar37 = param_17 * uVar39 + param_17 * iVar28 * 0x10000;
    unaff_r11 = param_17 * iVar28 + ((int)(param_17 * uVar39) >> 0x10) >> 0x10;
    param_19 = param_19 + iVar42 + (param_11 * iVar4 + ((int)(param_11 * uVar24) >> 0x10) >> 0x10);
    uVar41 = uVar25 * 0x471c + iVar18 * 0x471c0000;
    uVar27 = param_8 * uVar25 + param_8 * iVar18 * 0x10000;
    uVar17 = iVar21 + iVar12 * 0x10000;
    param_13 = iVar7 + param_18 * iVar38 * 0x10000;
    unaff_r5 = param_18 * iVar38 + (iVar7 >> 0x10) >> 0x10;
    unaff_r9 = param_8 * iVar18 + ((int)(param_8 * uVar25) >> 0x10) >> 0x10;
    unaff_lr = iVar18 * 0x471c + ((int)(uVar25 * 0x471c) >> 0x10) >> 0x10;
    unaff_r8 = iVar31 + (param_31 * iVar4 + ((int)(param_31 * uVar24) >> 0x10) >> 0x10);
    unaff_r7 = iVar2 + iVar32 * 0x10000;
    unaff_r4 = iVar32 + (iVar2 >> 0x10);
    param_26 = *(uint *)(param_5 + 0x440);
    if (~uVar6 <= uVar17) {
      iVar36 = iVar36 + 1;
    }
    param_22 = uVar17 + uVar6 >> 0xf | (iVar36 + (iVar12 + (iVar21 >> 0x10) >> 0x10)) * 0x20000;
    uVar6 = uVar37 + uVar1;
    in_r12 = (uint)(iVar3 + iVar26 * 0x10000) >> 0xf | (iVar26 + (iVar3 >> 0x10) >> 0x10) << 0x11;
    param_14 = *(uint *)(param_5 + 0x478);
    if (~uVar41 <= uVar16) {
      unaff_lr = unaff_lr + 1;
    }
    param_3 = uVar41 + uVar16 >> 0xf;
    if (~uVar37 <= uVar1) {
      unaff_r11 = unaff_r11 + 1;
    }
    param_4 = uVar27 + uVar6;
    if (~uVar27 <= uVar6) {
      unaff_r9 = unaff_r9 + 1;
    }
    in_CY = unaff_r7 <= ~param_13;
    in_ZR = ~param_13 == unaff_r7;
    param_5 = param_1;
    param_7 = param_7 + 0x10;
  }
  if (in_stack_000000cc != *in_stack_000000c4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(in_stack_000000c0 + 0x420),(void *)(in_stack_000000c0 + param_23 * 0x20 + 0x420),
          0x120);
  return;
}
