// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f9832
// 地址：0x2f9832
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002f9832(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,int param_18,
                 int param_19,int param_20,int param_21,int param_22,int param_23,int param_24,
                 int param_25,undefined4 param_26,int param_27,int param_28,int param_29,
                 int param_30,int param_31,int param_32,int param_33,int param_34,int param_35,
                 int param_36,undefined4 param_37,undefined4 param_38,int param_39,int param_40,
                 int param_41,int param_42,int param_43,short param_44,short param_45,int param_46,
                 int param_47,int param_48,undefined4 param_49,int param_50)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int unaff_r6;
  uint uVar31;
  uint uVar32;
  uint unaff_r7;
  int unaff_r8;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint unaff_r9;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  uint unaff_r11;
  int iVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int in_r12;
  uint uVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  uint uVar68;
  int iVar69;
  int iStack000000b8;
  int iStack000000bc;
  int iStack000000c0;
  int in_stack_000000c4;
  int iStack000000c8;
  int iStack000000cc;
  int iStack000000d0;
  int iStack000000d4;
  int iStack000000d8;
  int iStack000000dc;
  int iStack000000e0;
  int iStack000000e4;
  int iStack000000e8;
  int iStack000000ec;
  int in_stack_00000110;
  int *in_stack_00000114;
  int in_stack_0000011c;

  while( true ) {
    uVar41 = param_2 + (unaff_r6 + param_3) * 0x10000;
    iVar15 = unaff_r6 + param_3 + (param_2 >> 0x10) >> 0x10;
    if (~uVar41 <= unaff_r7) {
      iVar15 = iVar15 + 1;
    }
    uVar41 = uVar41 + unaff_r7;
    uVar23 = (unaff_r11 & 0xffff) * 0x910c;
    iVar16 = ((int)unaff_r11 >> 0x10) * 0x910c + (unaff_r11 & 0xffff) * 0x41;
    uVar17 = uVar23 + iVar16 * 0x10000;
    iVar16 = ((int)unaff_r11 >> 0x10) * 0x41 + ((int)(iVar16 + (uVar23 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar41) {
      iVar16 = iVar16 + 1;
    }
    uVar17 = uVar17 + uVar41;
    iVar36 = unaff_r9 * 0x313 + unaff_r8 * 0xc8ae;
    iVar42 = (int)*(short *)(param_5 + 0x4ba);
    uVar41 = unaff_r9 * 0xc8ae + iVar36 * 0x10000;
    iVar36 = unaff_r8 * 0x313 + ((int)(iVar36 + (unaff_r9 * 0xc8ae >> 0x10)) >> 0x10);
    if (~uVar41 <= uVar17) {
      iVar36 = iVar36 + 1;
    }
    iVar43 = (int)*(short *)(param_5 + 0x48a);
    uVar23 = param_1 * 0x1130 + param_42 * 0x10000;
    iVar12 = param_42 + (param_1 * 0x1130 >> 0x10) >> 0x10;
    uVar17 = uVar41 + uVar17 >> 0xf |
             (param_24 * 0x17 + (param_46 >> 0x10) + in_r12 + iVar15 + iVar16 + iVar36) * 0x20000;
    uVar41 = param_30 + param_11 * 0x220000;
    iVar16 = (int)*(short *)(param_5 + 0x482);
    iVar15 = param_17 * 0x91 + (param_17 * 0x1f5d >> 0x10) >> 0x10;
    uVar53 = uVar41 + param_17 * 0x911f5d;
    if ((uint)~(param_17 * 0x911f5d) <= uVar41) {
      iVar15 = iVar15 + 1;
    }
    iVar36 = (int)*(short *)(param_5 + 0x4f2);
    if (~uVar23 <= uVar53) {
      iVar12 = iVar12 + 1;
    }
    uVar23 = uVar23 + uVar53;
    iVar54 = (int)*(short *)(param_5 + 0x492);
    iVar55 = (int)*(short *)(param_5 + 0x412);
    sVar5 = *(short *)(param_5 + 0x51a);
    iVar24 = (param_12 * 0xfa12 >> 0x10) + param_12 * 0xfa >> 0x10;
    uVar41 = uVar23 + param_12 * 0xfafa12;
    if ((uint)~(param_12 * 0xfafa12) <= uVar23) {
      iVar24 = iVar24 + 1;
    }
    iVar25 = param_8 * 0x1d + (param_8 * 0x3973 >> 0x10) >> 0x10;
    if ((uint)~(param_8 * 0x1d3973) <= uVar41) {
      iVar25 = iVar25 + 1;
    }
    iVar7 = param_7 * 0xf0 + (param_7 * 0x1126 >> 0x10) >> 0x10;
    uVar23 = param_27 * 0xd7fc5 + param_7 * 0xf01126;
    sVar6 = *(short *)(param_5 + 0x432);
    if ((uint)~(param_7 * 0xf01126) <= (uint)(param_27 * 0xd7fc5)) {
      iVar7 = iVar7 + 1;
    }
    uVar53 = param_39 + param_28 * 0x7e30000;
    iVar33 = param_28 * 0x7e3 + (param_39 >> 0x10) >> 0x10;
    uVar31 = uVar53 + uVar23;
    if (~uVar53 <= uVar23) {
      iVar33 = iVar33 + 1;
    }
    iStack000000dc = in_stack_000000c4 * 0x163f;
    iStack000000d8 = in_stack_000000c4 * 9;
    uVar53 = param_48 + param_47 * 0x100000;
    iVar28 = (param_48 >> 0x10) + param_47 * 0x10 >> 0x10;
    uVar23 = uVar31 + uVar53;
    iVar67 = (int)*(short *)(param_5 + 0x532);
    if (~uVar53 <= uVar31) {
      iVar28 = iVar28 + 1;
    }
    uVar53 = param_40 + param_29 * 0xe0000;
    iVar18 = param_29 * 0xe + (param_40 >> 0x10) >> 0x10;
    iVar37 = (int)*(short *)(param_5 + 0x452);
    if (~uVar53 <= uVar23) {
      iVar18 = iVar18 + 1;
    }
    uVar38 = uVar53 + uVar23 >> 0xf |
             (iVar28 + iVar33 + iVar7 + (param_27 * 0xd + (param_27 * 0x7fc5 >> 0x10) >> 0x10) +
             iVar18) * 0x20000;
    iVar33 = param_43 + (param_34 * 0x1130 >> 0x10) >> 0x10;
    uVar23 = param_34 * 0x1130 + param_43 * 0x10000;
    uVar31 = param_18 * 0x1d3973 + param_31 * 0xfafa12;
    uVar53 = uVar31 + uVar23;
    iVar7 = (param_31 * 0xfa12 >> 0x10) + param_31 * 0xfa >> 0x10;
    if ((uint)~(param_31 * 0xfafa12) <= (uint)(param_18 * 0x1d3973)) {
      iVar7 = iVar7 + 1;
    }
    if (~uVar23 <= uVar31) {
      iVar33 = iVar33 + 1;
    }
    param_49 = param_21 * 0x6780;
    iVar34 = (int)*(short *)(param_5 + 0x40a);
    iVar18 = (int)*(short *)(param_5 + 0x44a);
    iVar28 = param_20 * -0x368 + (param_20 * 0x9448 >> 0x10) >> 0x10;
    if ((uint)~(param_20 * -0x3676bb8) <= (uint)(param_50 * -0x394c36)) {
      iVar28 = iVar28 + 1;
    }
    uVar23 = param_50 * -0x394c36 + param_20 * -0x3676bb8;
    iVar39 = (int)*(short *)(param_5 + 0x442);
    iVar40 = (int)*(short *)(param_5 + 0x512);
    iVar26 = iVar43 * 0x54f + (iVar43 * 0x9f50 >> 0x10) >> 0x10;
    uVar31 = iVar43 * 0x54f9f50 + uVar23;
    if ((uint)~(iVar43 * 0x54f9f50) <= uVar23) {
      iVar26 = iVar26 + 1;
    }
    iStack000000e4 = iVar42 * 0x71d;
    iVar43 = iVar18 * 0x83 + (iVar18 * 0x8dcb >> 0x10) >> 0x10;
    uVar23 = uVar31 + iVar18 * 0x838dcb;
    if ((uint)~(iVar18 * 0x838dcb) <= uVar31) {
      iVar43 = iVar43 + 1;
    }
    iVar18 = (iVar34 * 0x90b9 >> 0x10) + iVar34 * 2 >> 0x10;
    if ((uint)~(iVar34 * 0x290b9) <= uVar23) {
      iVar18 = iVar18 + 1;
    }
    iVar47 = (int)*(short *)(param_5 + 0x43a);
    iStack000000cc = iVar54 * 0x71d;
    uVar23 = (param_8 * 0x1d3973 + uVar41 >> 0xf |
             (iVar15 + (param_11 * 0x22 + (param_30 >> 0x10) >> 0x10) + iVar12 + iVar24 + iVar25) *
             0x20000) -
             (iVar34 * 0x290b9 + uVar23 >> 0xf |
             (iVar18 + iVar43 + iVar26 + iVar28 + (param_50 * -0x3a + (param_50 * 0xb3ca >> 0x10) >>
                                                  0x10)) * 0x20000);
    iVar15 = param_19 * 0x91 + (param_19 * 0x1f5d >> 0x10) >> 0x10;
    uVar41 = param_19 * 0x911f5d + uVar53;
    iStack000000d4 = iVar55 * 9;
    if ((uint)~(param_19 * 0x911f5d) <= uVar53) {
      iVar15 = iVar15 + 1;
    }
    iVar43 = (int)*(short *)(param_5 + 0x45a);
    iVar12 = param_9 * 0x22 + (param_9 * 0x77a4 >> 0x10) >> 0x10;
    uVar53 = param_9 * 0x2277a4 + uVar41;
    if ((uint)~(param_9 * 0x2277a4) <= uVar41) {
      iVar12 = iVar12 + 1;
    }
    iVar25 = (int)*(short *)(param_5 + 0x41a);
    iVar24 = (param_35 * 0x90b9 >> 0x10) + param_35 * 2 >> 0x10;
    if ((uint)~(param_35 * 0x290b9) <= uVar53) {
      iVar24 = iVar24 + 1;
    }
    uVar53 = param_35 * 0x290b9 + uVar53;
    iStack000000e0 = (param_36 * 0xd9c6 >> 0x10) + param_36 * 0xd0 >> 0x10;
    iVar28 = param_13 * 0x83 + (param_13 * 0x8dcb >> 0x10) >> 0x10;
    uVar41 = param_13 * 0x838dcb + uVar53;
    if ((uint)~(param_13 * 0x838dcb) <= uVar53) {
      iVar28 = iVar28 + 1;
    }
    iStack000000e8 = param_10 * 0x373f;
    iVar26 = param_14 * 0x54f + (param_14 * 0x9f50 >> 0x10) >> 0x10;
    uVar31 = param_14 * 0x54f9f50 + uVar41;
    iVar18 = iVar36 * 0x104 + (iVar36 * 0x9490 >> 0x10) >> 0x10;
    iStack000000d0 = iVar47 * -3;
    iStack000000ec = iVar47 * 0x1209;
    iVar19 = param_23 * -0x1ac + (param_23 * 0x373f >> 0x10) >> 0x10;
    uVar53 = param_44 * 0x75b9 + param_44 * -0x510000;
    iVar34 = param_44 * -0x51 + (param_44 * 0x75b9 >> 0x10) >> 0x10;
    if ((uint)~(param_14 * 0x54f9f50) <= uVar41) {
      iVar26 = iVar26 + 1;
    }
    iStack000000b8 = param_22 * 0x887 + (param_22 * 0x6780 >> 0x10) >> 0x10;
    uVar48 = sVar6 * 0x7c5b + sVar6 * 0x1a0000;
    iVar8 = (sVar6 * 0x7c5b >> 0x10) + sVar6 * 0x1a >> 0x10;
    iStack000000c8 = iStack000000e4 + (iVar42 * 0xd8b8 >> 0x10) >> 0x10;
    uVar49 = sVar5 * 0x7c5b + sVar5 * 0x1a0000;
    iStack000000c0 = (iVar37 * 0xd9c6 >> 0x10) + iVar37 * 0xd0 >> 0x10;
    uVar41 = param_45 * 0x75b9 + param_45 * -0x510000;
    iVar9 = param_45 * -0x51 + (param_45 * 0x75b9 >> 0x10) >> 0x10;
    iStack000000bc = param_10 * -0x1ac + (iStack000000e8 >> 0x10) >> 0x10;
    iVar29 = iStack000000cc + (iVar54 * 0xd8b8 >> 0x10) >> 0x10;
    iVar20 = param_21 * 0x887 + (param_49 >> 0x10) >> 0x10;
    uVar44 = iVar67 * 0x12ad31 + iVar36 * 0x1049490;
    if ((uint)~(iVar36 * 0x1049490) <= (uint)(iVar67 * 0x12ad31)) {
      iVar18 = iVar18 + 1;
    }
    iVar36 = iStack000000e0;
    if ((uint)~(param_36 * 0xd0d9c6) <= (uint)(in_stack_000000c4 * 0x9163f)) {
      iVar36 = iStack000000e0 + 1;
    }
    uVar32 = in_stack_000000c4 * 0x9163f + param_36 * 0xd0d9c6;
    iVar69 = iStack000000d0 + (iStack000000ec >> 0x10) >> 0x10;
    if ((uint)~(param_23 * -0x1abc8c1) <= (uint)(iVar40 * -0x2edf7)) {
      iVar19 = iVar19 + 1;
    }
    uVar35 = iVar40 * -0x2edf7 + param_23 * -0x1abc8c1;
    iVar21 = iVar43 * 0x104 + (iVar43 * 0x9490 >> 0x10) >> 0x10;
    uVar68 = param_22 * 0x8876780 + uVar44;
    param_38 = iStack000000d4 + (iVar55 * 0x163f >> 0x10) >> 0x10;
    if (~uVar53 <= uVar49) {
      iVar34 = iVar34 + 1;
    }
    uVar22 = uVar41 + uVar68;
    uVar49 = uVar49 + uVar53;
    uVar53 = uVar32 + iVar42 * 0x71dd8b8;
    iVar56 = iStack000000b8;
    if ((uint)~(param_22 * 0x8876780) <= uVar44) {
      iVar56 = iStack000000b8 + 1;
    }
    iVar45 = iStack000000c8;
    if ((uint)~(iVar42 * 0x71dd8b8) <= uVar32) {
      iVar45 = iStack000000c8 + 1;
    }
    uVar44 = uVar53 + param_10 * -0x1abc8c1;
    uVar27 = iVar54 * 0x71dd8b8 + uVar35;
    iVar42 = iVar39 * -0x3a + (iVar39 * 0xb3ca >> 0x10) >> 0x10;
    iVar10 = iVar25 * 0x12 + (iVar25 * 0xad31 >> 0x10) >> 0x10;
    iVar11 = iVar16 * -0x368 + (iVar16 * 0x9448 >> 0x10) >> 0x10;
    uVar32 = param_21 * 0x8876780 + uVar49;
    uVar46 = uVar23 & 0xffff;
    iVar13 = (int)uVar23 >> 0x10;
    if (~uVar41 <= uVar68) {
      iVar9 = iVar9 + 1;
    }
    iVar57 = iStack000000bc;
    if ((uint)~(param_10 * -0x1abc8c1) <= uVar53) {
      iVar57 = iStack000000bc + 1;
    }
    param_37 = uVar46 * 0x3536;
    if ((uint)~(iVar54 * 0x71dd8b8) <= uVar35) {
      iVar29 = iVar29 + 1;
    }
    uVar41 = uVar27 + iVar37 * 0xd0d9c6;
    if ((uint)~(param_21 * 0x8876780) <= uVar49) {
      iVar20 = iVar20 + 1;
    }
    uVar23 = uVar32 + iVar43 * 0x1049490;
    if (~uVar48 <= uVar22) {
      iVar8 = iVar8 + 1;
    }
    if ((uint)~(iVar47 * -0x2edf7) <= uVar44) {
      iVar69 = iVar69 + 1;
    }
    iVar54 = iStack000000c0;
    if ((uint)~(iVar37 * 0xd0d9c6) <= uVar27) {
      iVar54 = iStack000000c0 + 1;
    }
    if ((uint)~(iVar43 * 0x1049490) <= uVar32) {
      iVar21 = iVar21 + 1;
    }
    uVar53 = uVar31 + iVar16 * -0x3676bb8;
    iVar43 = param_38;
    if ((uint)~(iVar55 * 0x9163f) <= uVar41) {
      iVar43 = param_38 + 1;
    }
    if ((uint)~(iVar25 * 0x12ad31) <= uVar23) {
      iVar10 = iVar10 + 1;
    }
    if ((uint)~(iVar16 * -0x3676bb8) <= uVar31) {
      iVar11 = iVar11 + 1;
    }
    uVar31 = (uVar23 + iVar25 * 0x12ad31 >> 0xf |
             (iVar20 + iVar34 + ((sVar5 * 0x7c5b >> 0x10) + sVar5 * 0x1a >> 0x10) + iVar21 + iVar10)
             * 0x20000) -
             (uVar41 + iVar55 * 0x9163f >> 0xf |
             (iVar54 + iVar29 + iVar19 + (iVar40 * -3 + (iVar40 * 0x1209 >> 0x10) >> 0x10) + iVar43)
             * 0x20000);
    uVar41 = uVar31 & 0xffff;
    uVar23 = (uVar22 + uVar48 >> 0xf |
             (iVar8 + iVar9 + iVar56 + iVar18 + (iVar67 * 0x12 + (iVar67 * 0xad31 >> 0x10) >> 0x10))
             * 0x20000) +
             (uVar44 + iVar47 * -0x2edf7 >> 0xf |
             (iVar57 + iVar45 + iVar36 + (iStack000000d8 + (iStack000000dc >> 0x10) >> 0x10) +
             iVar69) * 0x20000);
    uVar44 = uVar53 + iVar39 * -0x394c36 >> 0xf;
    if ((uint)~(iVar39 * -0x394c36) <= uVar53) {
      iVar42 = iVar42 + 1;
    }
    iVar16 = (int)uVar31 >> 0x10;
    iVar43 = (int)uVar23 >> 0x10;
    uVar23 = uVar23 & 0xffff;
    uVar31 = uVar44 & 0xffff;
    iVar36 = (int)(uVar44 | (iVar11 + iVar26 + iVar28 + iVar24 + iVar12 + iVar15 + iVar7 + (param_18
                                                                                            * 0x1d +
                                                                                            (
                                                  param_18 * 0x3973 >> 0x10) >> 0x10) + iVar33 +
                            iVar42) * 0x20000) >> 0x10;
    iVar54 = uVar38 - uVar17;
    iVar25 = uVar38 + uVar17;
    iVar24 = iVar54 + param_25;
    iVar54 = iVar54 - param_25;
    iVar55 = iVar25 + param_41;
    iVar25 = iVar25 - param_41;
    param_26 = iVar43 * 0xc7c;
    iVar15 = iVar16 * 0x5c1e + uVar41 * 0xc7c;
    iVar42 = iVar13 * 0x7673 + uVar46 * 0x238e;
    uVar53 = uVar46 * 0x7673 + iVar42 * 0x10000;
    iVar12 = iVar36 * 0xcc52 + uVar31 * 0x3536;
    uVar17 = uVar41 * 0x5c1e + iVar15 * 0x10000;
    iVar42 = iVar13 * 0x238e + ((int)(iVar42 + (uVar46 * 0x7673 >> 0x10)) >> 0x10);
    uVar38 = uVar31 * 0xcc52 + iVar12 * 0x10000;
    iVar15 = iVar16 * 0xc7c + ((int)(iVar15 + (uVar41 * 0x5c1e >> 0x10)) >> 0x10);
    if (~uVar53 <= uVar38) {
      iVar42 = iVar42 + 1;
    }
    iVar28 = uVar23 * 0x3ec5 + iVar43 * 0x2fa0;
    iVar33 = iVar13 * 0xcc52 + param_37;
    uVar49 = uVar23 * 0x2fa0 + iVar28 * 0x10000;
    iVar7 = iVar36 * 0x898d + param_15 * uVar31;
    uVar48 = uVar46 * 0xcc52 + iVar33 * 0x10000;
    uVar44 = uVar31 * 0x898d + iVar7 * 0x10000;
    iVar33 = iVar13 * 0x3536 + ((int)(iVar33 + (uVar46 * 0xcc52 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar49) {
      iVar15 = iVar15 + 1;
    }
    iVar67 = iVar16 * 0xd060 + param_16 * uVar41;
    iVar15 = (int)((uVar17 + uVar49 >> 0x1d |
                   (iVar43 * 0x3ec5 + ((int)(iVar28 + (uVar23 * 0x2fa0 >> 0x10)) >> 0x10) + iVar15)
                   * 8) + 1) >> 1;
    iVar43 = iVar43 * 0x5c1e + uVar23 * 0xc7c;
    uVar17 = uVar41 * 0xd060 + iVar67 * 0x10000;
    uVar49 = uVar23 * 0x5c1e + iVar43 * 0x10000;
    iVar16 = param_16 * iVar16 + ((int)(iVar67 + (uVar41 * 0xd060 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar49) {
      iVar16 = iVar16 + 1;
    }
    iVar42 = (int)((uVar53 + uVar38 >> 0x1d |
                   (iVar42 + iVar36 * 0x3536 + ((int)(iVar12 + (uVar31 * 0xcc52 >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    if (~uVar48 <= uVar44) {
      iVar33 = iVar33 + 1;
    }
    iVar28 = iVar15 - iVar42;
    iVar16 = (int)((uVar17 + uVar49 >> 0x1d |
                   (param_26 + ((int)(iVar43 + (uVar23 * 0x5c1e >> 0x10)) >> 0x10) + iVar16) * 8) +
                  1) >> 1;
    iVar12 = (int)((uVar48 + uVar44 >> 0x1d |
                   (iVar33 + param_15 * iVar36 + ((int)(iVar7 + (uVar31 * 0x898d >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar15 = iVar15 + iVar42;
    uVar53 = (iVar28 + iVar12) - iVar16;
    uVar17 = (iVar28 - iVar12) + iVar16;
    uVar23 = uVar53 & 0xffff;
    uVar41 = uVar17 & 0xffff;
    iVar36 = (int)uVar53 >> 0x10;
    iVar42 = (int)uVar17 >> 0x10;
    uVar17 = uVar41 * 0x3ccd;
    *(int *)(param_6 + 0x28) = iVar55 + iVar15;
    *(int *)(param_6 + 0x44) = iVar55 - iVar15;
    uVar53 = uVar23 * 0x3ccd;
    iVar15 = iVar42 * 0x3ccd + uVar41 * 0x2d41;
    iVar43 = iVar36 * 0x3ccd + uVar23 * 0x2d41;
    iVar42 = (int)((uVar17 + iVar15 * 0x10000 >> 0x1d |
                   (iVar42 * 0x2d41 + ((int)(iVar15 + (uVar17 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    *(int *)(param_6 + 0x34) = iVar25 + iVar12 + iVar16;
    iVar15 = (int)((uVar53 + iVar43 * 0x10000 >> 0x1d |
                   (iVar36 * 0x2d41 + ((int)(iVar43 + (uVar53 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    *(int *)(param_6 + 0x3c) = iVar54 - iVar15;
    *(int *)(param_6 + 0x2c) = iVar24 + iVar42;
    *(int *)(param_6 + 0x40) = iVar24 - iVar42;
    *(int *)(param_6 + 0x30) = iVar54 + iVar15;
    *(int *)(param_6 + 0x38) = iVar25 - (iVar12 + iVar16);
    if ((int)(uint)*(byte *)(in_stack_00000110 + 0x771) <= param_32) break;
    iVar15 = (int)*(short *)(param_5 + 0x50c);
    iVar55 = (int)*(short *)(param_5 + 0x46c);
    iVar20 = (int)*(short *)(param_5 + 0x48c);
    iVar19 = (int)*(short *)(param_5 + 0x4bc);
    iVar16 = (int)*(short *)(param_5 + 0x51c);
    iVar67 = (int)*(short *)(param_5 + 0x44c);
    iVar36 = (int)*(short *)(param_5 + 0x4ac);
    iVar69 = (int)*(short *)(param_5 + 0x4cc);
    sVar5 = *(short *)(param_5 + 0x54c);
    iVar8 = (int)*(short *)(param_5 + 0x4fc);
    iVar28 = (int)*(short *)(param_5 + 0x4ec);
    iVar18 = (int)*(short *)(param_5 + 0x53c);
    iVar37 = (int)*(short *)(param_5 + 0x52c);
    iVar34 = (int)*(short *)(param_5 + 0x4dc);
    iVar21 = (int)*(short *)(param_5 + 0x47c);
    sVar6 = *(short *)(param_5 + 0x43c);
    iVar9 = (int)*(short *)(param_5 + 0x55c);
    iVar39 = (int)*(short *)(param_5 + 0x49c);
    iVar26 = (int)*(short *)(param_5 + 0x42c);
    iVar29 = (int)*(short *)(param_5 + 0x45c);
    iVar40 = iVar15 * 0x109 + (iVar15 * 0xc32a >> 0x10) >> 0x10;
    uVar41 = sVar5 * 0x307a + sVar5 * 0x180000;
    iVar24 = (iVar69 * 0x1afd >> 0x10) + iVar69 * 0x902 >> 0x10;
    iVar25 = iVar8 * 0x2f + (iVar8 * 0xe880 >> 0x10) >> 0x10;
    iVar43 = iVar20 * 0x2f + (iVar20 * 0xe880 >> 0x10) >> 0x10;
    iVar54 = (iVar67 * 0xadbb >> 0x10) + iVar67 * 0x20 >> 0x10;
    iVar7 = iVar28 * -0x281 + (iVar28 * 0xcafc >> 0x10) >> 0x10;
    iVar47 = iVar9 * 5 + (iVar9 * 0x9fb8 >> 0x10) >> 0x10;
    uVar17 = sVar6 * 0x307a + sVar6 * 0x180000;
    iVar42 = iVar55 * 0xab + (iVar55 * 0x59e5 >> 0x10) >> 0x10;
    iVar33 = sVar6 * 0x18 + (sVar6 * 0x307a >> 0x10) >> 0x10;
    iVar12 = iVar26 * 5 + (iVar26 * 0x9fb8 >> 0x10) >> 0x10;
    uVar23 = uVar41 + iVar15 * 0x109c32a;
    if ((uint)~(iVar15 * 0x109c32a) <= uVar41) {
      iVar40 = iVar40 + 1;
    }
    uVar41 = uVar23 + iVar69 * 0x9021afd;
    iVar56 = (iVar19 * 0x1afd >> 0x10) + iVar19 * 0x902 >> 0x10;
    iVar15 = (iVar36 * 0xacd8 >> 0x10) + iVar36 * 0x63e >> 0x10;
    if ((uint)~(iVar69 * 0x9021afd) <= uVar23) {
      iVar24 = iVar24 + 1;
    }
    uVar53 = uVar41 + iVar20 * 0x2fe880;
    iVar69 = iVar21 * 0x109 + (iVar21 * 0xc32a >> 0x10) >> 0x10;
    iVar45 = iVar16 * 0xab + (iVar16 * 0x59e5 >> 0x10) >> 0x10;
    uVar23 = iVar18 * 0x20adbb + iVar8 * 0x2fe880;
    if ((uint)~(iVar8 * 0x2fe880) <= (uint)(iVar18 * 0x20adbb)) {
      iVar25 = iVar25 + 1;
    }
    if ((uint)~(iVar28 * -0x2803504) <= (uint)(iVar37 * -0x1b0779)) {
      iVar7 = iVar7 + 1;
    }
    uVar31 = iVar37 * -0x1b0779 + iVar28 * -0x2803504;
    if ((uint)~(iVar20 * 0x2fe880) <= uVar41) {
      iVar43 = iVar43 + 1;
    }
    iVar28 = (iVar34 * 0xacd8 >> 0x10) + iVar34 * 0x63e >> 0x10;
    uVar41 = iVar67 * 0x20adbb + uVar53;
    iVar8 = iVar39 * -0x281 + (iVar39 * 0xcafc >> 0x10) >> 0x10;
    uVar38 = iVar19 * 0x9021afd + uVar23;
    uVar44 = uVar31 + iVar36 * 0x63eacd8;
    if ((uint)~(iVar67 * 0x20adbb) <= uVar53) {
      iVar54 = iVar54 + 1;
    }
    uVar53 = iVar9 * 0x59fb8 + uVar41;
    if ((uint)~(iVar19 * 0x9021afd) <= uVar23) {
      iVar56 = iVar56 + 1;
    }
    uVar23 = uVar38 + iVar21 * 0x109c32a;
    if ((uint)~(iVar36 * 0x63eacd8) <= uVar31) {
      iVar15 = iVar15 + 1;
    }
    uVar31 = uVar44 + iVar55 * 0xab59e5;
    if ((uint)~(iVar9 * 0x59fb8) <= uVar41) {
      iVar47 = iVar47 + 1;
    }
    uVar41 = uVar53 + iVar16 * 0xab59e5;
    if ((uint)~(iVar16 * 0xab59e5) <= uVar53) {
      iVar45 = iVar45 + 1;
    }
    if ((uint)~(iVar21 * 0x109c32a) <= uVar38) {
      iVar69 = iVar69 + 1;
    }
    if ((uint)~(iVar55 * 0xab59e5) <= uVar44) {
      iVar42 = iVar42 + 1;
    }
    uVar53 = uVar41 + iVar34 * 0x63eacd8;
    if (~uVar17 <= uVar23) {
      iVar33 = iVar33 + 1;
    }
    if ((uint)~(iVar26 * 0x59fb8) <= uVar31) {
      iVar12 = iVar12 + 1;
    }
    iVar16 = (int)*(short *)(param_5 + 0x4c4);
    if ((uint)~(iVar34 * 0x63eacd8) <= uVar41) {
      iVar28 = iVar28 + 1;
    }
    uVar41 = uVar53 + iVar39 * -0x2803504;
    iVar36 = (iVar29 * 0xf887 >> 0x10) + iVar29 * -0x1c >> 0x10;
    iVar55 = (int)*(short *)(param_5 + 0x554);
    iVar67 = (int)*(short *)(param_5 + 0x514);
    iVar19 = (int)*(short *)(param_5 + 0x4d4);
    iVar34 = (int)*(short *)(param_5 + 0x494);
    if ((uint)~(iVar39 * -0x2803504) <= uVar53) {
      iVar8 = iVar8 + 1;
    }
    sVar6 = *(short *)(param_5 + 0x4c0);
    if ((uint)~(iVar29 * -0x1b0779) <= uVar41) {
      iVar36 = iVar36 + 1;
    }
    sVar1 = *(short *)(param_5 + 0x4c8);
    uVar41 = iVar29 * -0x1b0779 + uVar41 >> 0xf;
    iVar39 = (int)*(short *)(param_5 + 0x4e8);
    uVar17 = (uVar23 + uVar17 >> 0xf |
             (iVar56 + iVar25 + ((iVar18 * 0xadbb >> 0x10) + iVar18 * 0x20 >> 0x10) + iVar69 +
             iVar33) * 0x20000) -
             (iVar26 * 0x59fb8 + uVar31 >> 0xf |
             (iVar12 + iVar42 + iVar15 + iVar7 + ((iVar37 * 0xf887 >> 0x10) + iVar37 * -0x1c >> 0x10
                                                 )) * 0x20000);
    iVar69 = (int)*(short *)(param_5 + 0x540);
    uVar23 = (int)*(short *)(param_5 + 0x544) + (int)*(short *)(param_5 + 0x444);
    uVar31 = uVar23 & 0xffff;
    iVar25 = (int)uVar23 >> 0x10;
    iVar21 = (int)*(short *)(param_5 + 0x440);
    iVar10 = (int)*(short *)(param_5 + 0x454);
    iVar56 = (int)*(short *)(param_5 + 0x548);
    iVar11 = (int)*(short *)(param_5 + 0x500);
    iVar58 = (int)*(short *)(param_5 + 0x480);
    uVar53 = (int)*(short *)(param_5 + 0x484) + (int)*(short *)(param_5 + 0x504);
    iVar59 = (int)*(short *)(param_5 + 0x508);
    uVar44 = (int)*(short *)(param_5 + 0x4e4) - (int)*(short *)(param_5 + 0x4a4);
    iVar60 = (int)*(short *)(param_5 + 0x528);
    iVar15 = (int)uVar53 >> 0x10;
    uVar53 = uVar53 & 0xffff;
    iVar61 = (int)*(short *)(param_5 + 0x4a8);
    iVar62 = (int)*(short *)(param_5 + 0x468);
    iVar18 = (int)*(short *)(param_5 + 0x520);
    iVar63 = (int)*(short *)(param_5 + 0x428);
    iVar42 = (int)uVar44 >> 0x10;
    uVar44 = uVar44 & 0xffff;
    iVar37 = (int)*(short *)(param_5 + 0x4e0);
    iVar64 = (int)*(short *)(param_5 + 0x488);
    iVar65 = (int)*(short *)(param_5 + 0x448);
    uVar48 = uVar17 & 0xffff;
    iVar12 = (int)uVar17 >> 0x10;
    iVar66 = (int)*(short *)(param_5 + 0x560);
    iVar26 = (int)*(short *)(param_5 + 0x4a0);
    iVar9 = (int)*(short *)(param_5 + 0x460);
    uVar17 = (int)*(short *)(param_5 + 0x524) - (int)*(short *)(param_5 + 0x464);
    sVar2 = *(short *)(param_5 + 0x538);
    sVar3 = *(short *)(param_5 + 0x4f8);
    iVar29 = (int)*(short *)(param_5 + 0x4b8);
    iVar20 = (int)*(short *)(param_5 + 0x478);
    uVar23 = uVar41 & 0xffff;
    iVar36 = (int)(uVar41 | (iVar8 + iVar54 + iVar43 + iVar24 + iVar40 + (sVar5 * 0x18 +
                                                                          (sVar5 * 0x307a >> 0x10)
                                                                         >> 0x10) + iVar47 + iVar45
                                     + iVar28 + iVar36) * 0x20000) >> 0x10;
    iVar28 = (int)*(short *)(param_5 + 0x438);
    iVar24 = (int)*(short *)(param_5 + 0x550);
    iVar54 = (int)*(short *)(param_5 + 0x510);
    iVar7 = (int)*(short *)(param_5 + 0x4d0);
    sVar5 = *(short *)(param_5 + 0x490);
    iVar47 = (int)*(short *)(param_5 + 0x530);
    sVar4 = *(short *)(param_5 + 0x450);
    iVar8 = (int)*(short *)(param_5 + 0x4f0);
    iVar45 = (int)*(short *)(param_5 + 0x518);
    iVar33 = iVar36 * 0xd79e + uVar23 * 0x3b20;
    iVar13 = (int)*(short *)(param_5 + 0x498);
    param_32 = param_32 + 1;
    iVar40 = (int)*(short *)(param_5 + 0x558);
    iVar57 = (int)*(short *)(param_5 + 0x4d8);
    uVar41 = uVar23 * 0xd79e + iVar33 * 0x10000;
    iVar43 = iVar12 * 0xe2a7 + uVar48 * 0x187d;
    uVar38 = uVar48 * 0xe2a7 + iVar43 * 0x10000;
    iVar43 = iVar12 * 0x187d + ((int)(iVar43 + (uVar48 * 0xe2a7 >> 0x10)) >> 0x10);
    if (~uVar38 <= uVar41) {
      iVar43 = iVar43 + 1;
    }
    iVar50 = (int)*(short *)(param_5 + 0x4b0);
    iVar43 = (int)((uVar38 + uVar41 >> 0x1d |
                   (iVar43 + iVar36 * 0x3b20 + ((int)(iVar33 + (uVar23 * 0xd79e >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar33 = iVar36 * 0xe2a7 + uVar23 * 0x187d;
    iVar51 = (int)*(short *)(param_5 + 0x430);
    iVar52 = (int)*(short *)(param_5 + 0x470);
    uVar38 = uVar23 * 0xe2a7 + iVar33 * 0x10000;
    iVar14 = iVar12 * 0x2862 + param_33 * uVar48;
    uVar41 = uVar17 & 0xffff;
    uVar49 = uVar48 * 0x2862 + iVar14 * 0x10000;
    iVar12 = param_33 * iVar12 + ((int)(iVar14 + (uVar48 * 0x2862 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar38) {
      iVar12 = iVar12 + 1;
    }
    iVar36 = (int)((uVar49 + uVar38 >> 0x1d |
                   (iVar12 + iVar36 * 0x187d + ((int)(iVar33 + (uVar23 * 0xe2a7 >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    uVar23 = uVar53 * 0xe15c;
    iVar14 = iVar25 * 0x4eb7 + uVar31 * 0x17;
    uVar31 = uVar31 * 0x4eb7;
    iVar12 = (int)uVar17 >> 0x10;
    uVar38 = uVar31 + iVar14 * 0x10000;
    iVar33 = uVar53 * 0x95 + iVar15 * 0xe15c;
    uVar17 = uVar23 + iVar33 * 0x10000;
    iVar15 = iVar15 * 0x95 + ((int)(iVar33 + (uVar23 >> 0x10)) >> 0x10);
    uVar23 = uVar17 + uVar38;
    if (~uVar17 <= uVar38) {
      iVar15 = iVar15 + 1;
    }
    iVar33 = iVar16 * 0x6a6 + (iVar16 * 0x8266 >> 0x10) >> 0x10;
    uVar17 = iVar16 * 0x6a68266 + uVar23;
    if ((uint)~(iVar16 * 0x6a68266) <= uVar23) {
      iVar33 = iVar33 + 1;
    }
    iVar16 = iVar12 * 0x910c + uVar41 * 0x41;
    uVar41 = uVar41 * 0x910c;
    iVar30 = uVar44 * 0x313 + iVar42 * 0xc8ae;
    uVar23 = uVar41 + iVar16 * 0x10000;
    iVar16 = iVar12 * 0x41 + ((int)(iVar16 + (uVar41 >> 0x10)) >> 0x10);
    uVar41 = uVar23 + uVar17;
    if (~uVar23 <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    uVar44 = uVar44 * 0xc8ae;
    uVar17 = uVar44 + iVar30 * 0x10000;
    iVar42 = iVar42 * 0x313 + ((int)(iVar30 + (uVar44 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar41) {
      iVar42 = iVar42 + 1;
    }
    uVar41 = uVar17 + uVar41 >> 0xf |
             (iVar25 * 0x17 + ((int)(iVar14 + (uVar31 >> 0x10)) >> 0x10) + iVar15 + iVar33 + iVar16
             + iVar42) * 0x20000;
    iVar15 = iVar67 * 0xf0 + (iVar67 * 0x1126 >> 0x10) >> 0x10;
    if ((uint)~(iVar67 * 0xf01126) <= (uint)(iVar55 * 0xd7fc5)) {
      iVar15 = iVar15 + 1;
    }
    uVar17 = iVar67 * 0xf01126 + iVar55 * 0xd7fc5;
    iVar16 = iVar19 * 0x7e3 + (iVar19 * 0x90fc >> 0x10) >> 0x10;
    uVar23 = iVar19 * 0x7e390fc + uVar17;
    if ((uint)~(iVar19 * 0x7e390fc) <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    iVar42 = (iVar34 * 0x21ae >> 0x10) + iVar34 * -0xf0 >> 0x10;
    uVar17 = uVar23 + iVar34 * -0xefde52;
    if ((uint)~(iVar34 * -0xefde52) <= uVar23) {
      iVar42 = iVar42 + 1;
    }
    iVar12 = iVar10 * 0xe + (iVar10 * 0xc7e9 >> 0x10) >> 0x10;
    if ((uint)~(iVar10 * 0xec7e9) <= uVar17) {
      iVar12 = iVar12 + 1;
    }
    uVar53 = iVar10 * 0xec7e9 + uVar17 >> 0xf |
             (iVar12 + iVar16 + iVar15 + (iVar55 * 0xd + (iVar55 * 0x7fc5 >> 0x10) >> 0x10) + iVar42
             ) * 0x20000;
    uVar17 = sVar6 * 0x1130 + sVar6 * 0x94e0000;
    iVar16 = sVar6 * 0x94e + (sVar6 * 0x1130 >> 0x10) >> 0x10;
    iVar15 = iVar11 * 0x91 + (iVar11 * 0x1f5d >> 0x10) >> 0x10;
    uVar23 = iVar69 * 0x2277a4 + iVar11 * 0x911f5d;
    if ((uint)~(iVar11 * 0x911f5d) <= (uint)(iVar69 * 0x2277a4)) {
      iVar15 = iVar15 + 1;
    }
    if (~uVar17 <= uVar23) {
      iVar16 = iVar16 + 1;
    }
    uVar17 = uVar17 + uVar23;
    iVar42 = (iVar58 * 0xfa12 >> 0x10) + iVar58 * 0xfa >> 0x10;
    uVar23 = iVar58 * 0xfafa12 + uVar17;
    if ((uint)~(iVar58 * 0xfafa12) <= uVar17) {
      iVar42 = iVar42 + 1;
    }
    iVar12 = iVar21 * 0x1d + (iVar21 * 0x3973 >> 0x10) >> 0x10;
    if ((uint)~(iVar21 * 0x1d3973) <= uVar23) {
      iVar12 = iVar12 + 1;
    }
    uVar17 = sVar1 * 0x1130 + sVar1 * 0x94e0000;
    iVar55 = sVar1 * 0x94e + (sVar1 * 0x1130 >> 0x10) >> 0x10;
    iVar25 = (iVar59 * 0xfa12 >> 0x10) + iVar59 * 0xfa >> 0x10;
    if ((uint)~(iVar59 * 0xfafa12) <= (uint)(iVar56 * 0x1d3973)) {
      iVar25 = iVar25 + 1;
    }
    uVar31 = iVar59 * 0xfafa12 + iVar56 * 0x1d3973;
    if (~uVar17 <= uVar31) {
      iVar55 = iVar55 + 1;
    }
    uVar17 = uVar17 + uVar31;
    iVar33 = iVar39 * -0x368 + (iVar39 * 0x9448 >> 0x10) >> 0x10;
    uVar31 = iVar60 * -0x394c36 + iVar39 * -0x3676bb8;
    if ((uint)~(iVar39 * -0x3676bb8) <= (uint)(iVar60 * -0x394c36)) {
      iVar33 = iVar33 + 1;
    }
    iVar67 = iVar61 * 0x54f + (iVar61 * 0x9f50 >> 0x10) >> 0x10;
    uVar38 = iVar61 * 0x54f9f50 + uVar31;
    if ((uint)~(iVar61 * 0x54f9f50) <= uVar31) {
      iVar67 = iVar67 + 1;
    }
    iVar34 = iVar62 * 0x83 + (iVar62 * 0x8dcb >> 0x10) >> 0x10;
    uVar31 = iVar62 * 0x838dcb + uVar38;
    if ((uint)~(iVar62 * 0x838dcb) <= uVar38) {
      iVar34 = iVar34 + 1;
    }
    iVar39 = (iVar63 * 0x90b9 >> 0x10) + iVar63 * 2 >> 0x10;
    if ((uint)~(iVar63 * 0x290b9) <= uVar31) {
      iVar39 = iVar39 + 1;
    }
    iVar19 = iVar64 * 0x91 + (iVar64 * 0x1f5d >> 0x10) >> 0x10;
    uVar38 = uVar17 + iVar64 * 0x911f5d;
    if ((uint)~(iVar64 * 0x911f5d) <= uVar17) {
      iVar19 = iVar19 + 1;
    }
    uVar23 = (iVar21 * 0x1d3973 + uVar23 >> 0xf |
             (iVar12 + iVar42 + iVar16 + iVar15 + (iVar69 * 0x22 + (iVar69 * 0x77a4 >> 0x10) >> 0x10
                                                  )) * 0x20000) -
             (iVar63 * 0x290b9 + uVar31 >> 0xf |
             (iVar39 + iVar34 + iVar67 + iVar33 + (iVar60 * -0x3a + (iVar60 * 0xb3ca >> 0x10) >>
                                                  0x10)) * 0x20000);
    iVar15 = iVar65 * 0x22 + (iVar65 * 0x77a4 >> 0x10) >> 0x10;
    uVar17 = iVar65 * 0x2277a4 + uVar38;
    if ((uint)~(iVar65 * 0x2277a4) <= uVar38) {
      iVar15 = iVar15 + 1;
    }
    iVar16 = (iVar66 * 0x90b9 >> 0x10) + iVar66 * 2 >> 0x10;
    if ((uint)~(iVar66 * 0x290b9) <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    uVar17 = iVar66 * 0x290b9 + uVar17;
    iVar33 = iVar18 * 0x83 + (iVar18 * 0x8dcb >> 0x10) >> 0x10;
    uVar31 = uVar23 & 0xffff;
    iVar42 = (int)uVar23 >> 0x10;
    iVar12 = iVar37 * 0x54f + (iVar37 * 0x9f50 >> 0x10) >> 0x10;
    iVar67 = iVar26 * -0x368 + (iVar26 * 0x9448 >> 0x10) >> 0x10;
    uVar23 = uVar17 + iVar18 * 0x838dcb;
    if ((uint)~(iVar18 * 0x838dcb) <= uVar17) {
      iVar33 = iVar33 + 1;
    }
    iVar18 = iVar9 * -0x3a + (iVar9 * 0xb3ca >> 0x10) >> 0x10;
    if ((uint)~(iVar37 * 0x54f9f50) <= uVar23) {
      iVar12 = iVar12 + 1;
    }
    uVar23 = iVar37 * 0x54f9f50 + uVar23;
    uVar17 = iVar26 * -0x3676bb8 + uVar23;
    if ((uint)~(iVar26 * -0x3676bb8) <= uVar23) {
      iVar67 = iVar67 + 1;
    }
    if ((uint)~(iVar9 * -0x394c36) <= uVar17) {
      iVar18 = iVar18 + 1;
    }
    uVar17 = iVar9 * -0x394c36 + uVar17 >> 0xf;
    iVar37 = (int)*(short *)(param_5 + 0x458);
    uVar48 = uVar17 & 0xffff;
    iVar55 = (int)(uVar17 | (iVar16 + iVar15 + iVar19 + iVar55 + iVar25 + (iVar56 * 0x1d +
                                                                           (iVar56 * 0x3973 >> 0x10)
                                                                          >> 0x10) + iVar33 + iVar12
                             + iVar67 + iVar18) * 0x20000) >> 0x10;
    iVar33 = (iVar45 * 0xd9c6 >> 0x10) + iVar45 * 0xd0 >> 0x10;
    iVar25 = iVar42 * 0x7673 + uVar31 * 0x238e;
    iVar67 = iVar55 * 0xcc52 + uVar48 * 0x3536;
    uVar44 = uVar48 * 0xcc52 + iVar67 * 0x10000;
    iVar15 = iVar54 * 0x104 + (iVar54 * 0x9490 >> 0x10) >> 0x10;
    uVar38 = sVar3 * 0x75b9 + sVar3 * -0x510000;
    uVar23 = uVar31 * 0x7673 + iVar25 * 0x10000;
    iVar16 = sVar3 * -0x51 + (sVar3 * 0x75b9 >> 0x10) >> 0x10;
    iVar12 = iVar8 * -0x1ac + (iVar8 * 0x373f >> 0x10) >> 0x10;
    uVar17 = sVar2 * 0x7c5b + sVar2 * 0x1a0000;
    iVar25 = iVar42 * 0x238e + ((int)(iVar25 + (uVar31 * 0x7673 >> 0x10)) >> 0x10);
    if (~uVar23 <= uVar44) {
      iVar25 = iVar25 + 1;
    }
    iVar18 = (iVar52 * 0xd9c6 >> 0x10) + iVar52 * 0xd0 >> 0x10;
    iVar25 = (int)((uVar23 + uVar44 >> 0x1d |
                   (iVar25 + iVar55 * 0x3536 + ((int)(iVar67 + (uVar48 * 0xcc52 >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar67 = iVar57 * 0x71d + (iVar57 * 0xd8b8 >> 0x10) >> 0x10;
    iVar34 = iVar7 * 0x887 + (iVar7 * 0x6780 >> 0x10) >> 0x10;
    uVar23 = sVar4 * 0x7c5b + sVar4 * 0x1a0000;
    if (~uVar38 <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    iVar39 = (sVar4 * 0x7c5b >> 0x10) + sVar4 * 0x1a >> 0x10;
    uVar17 = uVar17 + uVar38;
    iVar26 = iVar29 * 0x887 + (iVar29 * 0x6780 >> 0x10) >> 0x10;
    uVar38 = iVar29 * 0x8876780 + uVar17;
    if ((uint)~(iVar29 * 0x8876780) <= uVar17) {
      iVar26 = iVar26 + 1;
    }
    iVar19 = iVar20 * 0x104 + (iVar20 * 0x9490 >> 0x10) >> 0x10;
    uVar17 = iVar20 * 0x1049490 + uVar38;
    if ((uint)~(iVar20 * 0x1049490) <= uVar38) {
      iVar19 = iVar19 + 1;
    }
    iVar9 = iVar28 * 0x12 + (iVar28 * 0xad31 >> 0x10) >> 0x10;
    if ((uint)~(iVar28 * 0x12ad31) <= uVar17) {
      iVar9 = iVar9 + 1;
    }
    if ((uint)~(iVar8 * -0x1abc8c1) <= (uint)(iVar47 * -0x2edf7)) {
      iVar12 = iVar12 + 1;
    }
    uVar44 = iVar47 * -0x2edf7 + iVar8 * -0x1abc8c1;
    iVar8 = iVar50 * 0x71d + (iVar50 * 0xd8b8 >> 0x10) >> 0x10;
    uVar38 = iVar50 * 0x71dd8b8 + uVar44;
    if ((uint)~(iVar50 * 0x71dd8b8) <= uVar44) {
      iVar8 = iVar8 + 1;
    }
    uVar44 = uVar38 + iVar52 * 0xd0d9c6;
    if ((uint)~(iVar52 * 0xd0d9c6) <= uVar38) {
      iVar18 = iVar18 + 1;
    }
    uVar38 = iVar40 * 0x9163f + iVar45 * 0xd0d9c6;
    if ((uint)~(iVar45 * 0xd0d9c6) <= (uint)(iVar40 * 0x9163f)) {
      iVar33 = iVar33 + 1;
    }
    uVar49 = iVar57 * 0x71dd8b8 + uVar38;
    if ((uint)~(iVar57 * 0x71dd8b8) <= uVar38) {
      iVar67 = iVar67 + 1;
    }
    iVar29 = iVar51 * 9 + (iVar51 * 0x163f >> 0x10) >> 0x10;
    iVar20 = iVar13 * -0x1ac + (iVar13 * 0x373f >> 0x10) >> 0x10;
    if ((uint)~(iVar13 * -0x1abc8c1) <= uVar49) {
      iVar20 = iVar20 + 1;
    }
    uVar49 = iVar13 * -0x1abc8c1 + uVar49;
    uVar38 = sVar5 * 0x75b9 + sVar5 * -0x510000;
    iVar69 = sVar5 * -0x51 + (sVar5 * 0x75b9 >> 0x10) >> 0x10;
    iVar21 = iVar37 * -3 + (iVar37 * 0x1209 >> 0x10) >> 0x10;
    uVar32 = iVar24 * 0x12ad31 + iVar54 * 0x1049490;
    if ((uint)~(iVar54 * 0x1049490) <= (uint)(iVar24 * 0x12ad31)) {
      iVar15 = iVar15 + 1;
    }
    if ((uint)~(iVar37 * -0x2edf7) <= uVar49) {
      iVar21 = iVar21 + 1;
    }
    uVar35 = uVar32 + iVar7 * 0x8876780;
    if ((uint)~(iVar7 * 0x8876780) <= uVar32) {
      iVar34 = iVar34 + 1;
    }
    if (~uVar38 <= uVar35) {
      iVar69 = iVar69 + 1;
    }
    uVar38 = uVar38 + uVar35;
    if (~uVar23 <= uVar38) {
      iVar39 = iVar39 + 1;
    }
    if ((uint)~(iVar51 * 0x9163f) <= uVar44) {
      iVar29 = iVar29 + 1;
    }
    uVar23 = (uVar38 + uVar23 >> 0xf |
             (iVar69 + iVar15 + (iVar24 * 0x12 + (iVar24 * 0xad31 >> 0x10) >> 0x10) + iVar34 +
             iVar39) * 0x20000) +
             (iVar37 * -0x2edf7 + uVar49 >> 0xf |
             (iVar21 + iVar20 + iVar67 + iVar33 + (iVar40 * 9 + (iVar40 * 0x163f >> 0x10) >> 0x10))
             * 0x20000);
    iVar24 = (int)uVar23 >> 0x10;
    uVar23 = uVar23 & 0xffff;
    iVar33 = (int)*(short *)(param_5 + 0x4ce);
    uVar17 = (iVar28 * 0x12ad31 + uVar17 >> 0xf |
             (iVar9 + iVar16 + ((sVar2 * 0x7c5b >> 0x10) + sVar2 * 0x1a >> 0x10) + iVar26 + iVar19)
             * 0x20000) -
             (iVar51 * 0x9163f + uVar44 >> 0xf |
             (iVar29 + iVar18 + iVar8 + iVar12 + (iVar47 * -3 + (iVar47 * 0x1209 >> 0x10) >> 0x10))
             * 0x20000);
    uVar44 = uVar17 & 0xffff;
    iVar15 = (int)uVar17 >> 0x10;
    iVar16 = iVar15 * 0x5c1e + uVar44 * 0xc7c;
    iVar7 = (int)*(short *)(param_5 + 0x4be);
    iVar12 = uVar23 * 0x3ec5 + iVar24 * 0x2fa0;
    uVar17 = uVar23 * 0x2fa0 + iVar12 * 0x10000;
    uVar38 = uVar44 * 0x5c1e + iVar16 * 0x10000;
    iVar54 = iVar42 * 0xcc52 + uVar31 * 0x3536;
    iVar16 = iVar15 * 0xc7c + ((int)(iVar16 + (uVar44 * 0x5c1e >> 0x10)) >> 0x10);
    if (~uVar38 <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    uVar49 = uVar31 * 0xcc52 + iVar54 * 0x10000;
    iVar28 = iVar42 * 0x3536 + ((int)(iVar54 + (uVar31 * 0xcc52 >> 0x10)) >> 0x10);
    iVar16 = (int)((uVar38 + uVar17 >> 0x1d |
                   (iVar24 * 0x3ec5 + ((int)(iVar12 + (uVar23 * 0x2fa0 >> 0x10)) >> 0x10) + iVar16)
                   * 8) + 1) >> 1;
    iVar67 = iVar55 * 0x898d + param_15 * uVar48;
    iVar18 = (int)*(short *)(param_5 + 0x4fe);
    iVar42 = iVar15 * 0xd060 + param_16 * uVar44;
    iVar37 = (int)*(short *)(param_5 + 0x50e);
    iVar12 = iVar24 * 0x5c1e + uVar23 * 0xc7c;
    iVar54 = (int)*(short *)(param_5 + 0x53e);
    uVar31 = uVar48 * 0x898d + iVar67 * 0x10000;
    uVar17 = uVar44 * 0xd060 + iVar42 * 0x10000;
    uVar38 = uVar23 * 0x5c1e + iVar12 * 0x10000;
    iVar15 = param_16 * iVar15 + ((int)(iVar42 + (uVar44 * 0xd060 >> 0x10)) >> 0x10);
    sVar5 = *(short *)(param_5 + 0x54e);
    if (~uVar49 <= uVar31) {
      iVar28 = iVar28 + 1;
    }
    iVar42 = (int)*(short *)(param_5 + 0x48e);
    if (~uVar17 <= uVar38) {
      iVar15 = iVar15 + 1;
    }
    iVar40 = (int)*(short *)(param_5 + 0x55e);
    iVar34 = (int)*(short *)(param_5 + 0x44e);
    iVar55 = (int)((uVar49 + uVar31 >> 0x1d |
                   (param_15 * iVar55 + ((int)(iVar67 + (uVar48 * 0x898d >> 0x10)) >> 0x10) + iVar28
                   ) * 8) + 1) >> 1;
    iVar24 = (int)((uVar17 + uVar38 >> 0x1d |
                   (iVar24 * 0xc7c + ((int)(iVar12 + (uVar23 * 0x5c1e >> 0x10)) >> 0x10) + iVar15) *
                   8) + 1) >> 1;
    iVar15 = iVar16 - iVar25;
    iVar16 = iVar16 + iVar25;
    uVar38 = (iVar15 - iVar55) + iVar24;
    uVar31 = uVar38 & 0xffff;
    uVar17 = (iVar15 + iVar55) - iVar24;
    uVar23 = uVar17 & 0xffff;
    iVar15 = (int)uVar38 >> 0x10;
    iVar39 = (int)uVar17 >> 0x10;
    uVar38 = uVar31 * 0x3ccd;
    uVar17 = uVar23 * 0x3ccd;
    iVar12 = iVar39 * 0x3ccd + uVar23 * 0x2d41;
    iVar67 = iVar15 * 0x3ccd + uVar31 * 0x2d41;
    iVar47 = (int)*(short *)(param_5 + 0x4de);
    iVar26 = (int)*(short *)(param_5 + 0x51e);
    iVar25 = uVar53 - uVar41;
    iVar28 = uVar53 + uVar41;
    iVar12 = (int)((uVar17 + iVar12 * 0x10000 >> 0x1d |
                   (iVar39 * 0x2d41 + ((int)(iVar12 + (uVar17 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    iVar15 = (int)((uVar38 + iVar67 * 0x10000 >> 0x1d |
                   (iVar15 * 0x2d41 + ((int)(iVar67 + (uVar38 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    iVar67 = iVar25 + iVar36;
    iVar25 = iVar25 - iVar36;
    iVar36 = iVar28 + iVar43;
    iVar28 = iVar28 - iVar43;
    *(int *)(param_6 + 0x60) = iVar67 - iVar15;
    *(int *)(param_6 + 0x4c) = iVar67 + iVar15;
    *(int *)(param_6 + 0x50) = iVar25 + iVar12;
    *(int *)(param_6 + 0x5c) = iVar25 - iVar12;
    *(int *)(param_6 + 0x48) = iVar36 + iVar16;
    *(int *)(param_6 + 100) = iVar36 - iVar16;
    *(int *)(param_6 + 0x54) = iVar28 + iVar24 + iVar55;
    *(int *)(param_6 + 0x58) = iVar28 - (iVar24 + iVar55);
    iVar25 = (int)*(short *)(param_5 + 0x49e);
    sVar6 = *(short *)(param_5 + 0x43e);
    iVar36 = (int)*(short *)(param_5 + 0x47e);
    iVar43 = (int)*(short *)(param_5 + 0x45e);
    iVar24 = (int)*(short *)(param_5 + 0x4ee);
    iVar12 = (int)*(short *)(param_5 + 0x46e);
    iVar28 = (int)*(short *)(param_5 + 0x4ae);
    iVar15 = iVar18 * 0x2f + (iVar18 * 0xe880 >> 0x10) >> 0x10;
    iVar55 = (int)*(short *)(param_5 + 0x52e);
    iVar16 = (iVar33 * 0x1afd >> 0x10) + iVar33 * 0x902 >> 0x10;
    if ((uint)~(iVar18 * 0x2fe880) <= (uint)(iVar54 * 0x20adbb)) {
      iVar15 = iVar15 + 1;
    }
    uVar41 = iVar54 * 0x20adbb + iVar18 * 0x2fe880;
    iVar67 = iVar37 * 0x109 + (iVar37 * 0xc32a >> 0x10) >> 0x10;
    uVar17 = sVar5 * 0x307a + sVar5 * 0x180000;
    uVar23 = uVar17 + iVar37 * 0x109c32a;
    if ((uint)~(iVar37 * 0x109c32a) <= uVar17) {
      iVar67 = iVar67 + 1;
    }
    uVar17 = iVar33 * 0x9021afd + uVar23;
    if ((uint)~(iVar33 * 0x9021afd) <= uVar23) {
      iVar16 = iVar16 + 1;
    }
    iVar33 = iVar42 * 0x2f + (iVar42 * 0xe880 >> 0x10) >> 0x10;
    if ((uint)~(iVar42 * 0x2fe880) <= uVar17) {
      iVar33 = iVar33 + 1;
    }
    iVar18 = (int)*(short *)(param_5 + 0x42e);
    uVar17 = iVar42 * 0x2fe880 + uVar17;
    iVar42 = (iVar34 * 0xadbb >> 0x10) + iVar34 * 0x20 >> 0x10;
    uVar23 = iVar34 * 0x20adbb + uVar17;
    if ((uint)~(iVar34 * 0x20adbb) <= uVar17) {
      iVar42 = iVar42 + 1;
    }
    iVar37 = iVar40 * 5 + (iVar40 * 0x9fb8 >> 0x10) >> 0x10;
    if ((uint)~(iVar40 * 0x59fb8) <= uVar23) {
      iVar37 = iVar37 + 1;
    }
    uVar23 = iVar40 * 0x59fb8 + uVar23;
    iVar34 = iVar26 * 0xab + (iVar26 * 0x59e5 >> 0x10) >> 0x10;
    iVar39 = (iVar7 * 0x1afd >> 0x10) + iVar7 * 0x902 >> 0x10;
    iVar40 = iVar24 * -0x281 + (iVar24 * 0xcafc >> 0x10) >> 0x10;
    iVar19 = (iVar28 * 0xacd8 >> 0x10) + iVar28 * 0x63e >> 0x10;
    uVar17 = iVar26 * 0xab59e5 + uVar23;
    if ((uint)~(iVar26 * 0xab59e5) <= uVar23) {
      iVar34 = iVar34 + 1;
    }
    iVar9 = iVar36 * 0x109 + (iVar36 * 0xc32a >> 0x10) >> 0x10;
    iVar26 = (iVar47 * 0xacd8 >> 0x10) + iVar47 * 0x63e >> 0x10;
    iVar8 = iVar12 * 0xab + (iVar12 * 0x59e5 >> 0x10) >> 0x10;
    if ((uint)~(iVar47 * 0x63eacd8) <= uVar17) {
      iVar26 = iVar26 + 1;
    }
    uVar17 = uVar17 + iVar47 * 0x63eacd8;
    if ((uint)~(iVar24 * -0x2803504) <= (uint)(iVar55 * -0x1b0779)) {
      iVar40 = iVar40 + 1;
    }
    uVar31 = iVar24 * -0x2803504 + iVar55 * -0x1b0779;
    uVar44 = uVar31 + iVar28 * 0x63eacd8;
    uVar23 = sVar6 * 0x307a + sVar6 * 0x180000;
    iVar24 = sVar6 * 0x18 + (sVar6 * 0x307a >> 0x10) >> 0x10;
    iVar47 = iVar18 * 5 + (iVar18 * 0x9fb8 >> 0x10) >> 0x10;
    uVar53 = uVar41 + iVar7 * 0x9021afd;
    iVar29 = (iVar43 * 0xf887 >> 0x10) + iVar43 * -0x1c >> 0x10;
    uVar38 = iVar36 * 0x109c32a + uVar53;
    if ((uint)~(iVar7 * 0x9021afd) <= uVar41) {
      iVar39 = iVar39 + 1;
    }
    if ((uint)~(iVar28 * 0x63eacd8) <= uVar31) {
      iVar19 = iVar19 + 1;
    }
    uVar41 = iVar12 * 0xab59e5 + uVar44;
    iVar7 = iVar25 * -0x281 + (iVar25 * 0xcafc >> 0x10) >> 0x10;
    if ((uint)~(iVar36 * 0x109c32a) <= uVar53) {
      iVar9 = iVar9 + 1;
    }
    if (~uVar23 <= uVar38) {
      iVar24 = iVar24 + 1;
    }
    if ((uint)~(iVar12 * 0xab59e5) <= uVar44) {
      iVar8 = iVar8 + 1;
    }
    if ((uint)~(iVar18 * 0x59fb8) <= uVar41) {
      iVar47 = iVar47 + 1;
    }
    uVar23 = (uVar23 + uVar38 >> 0xf |
             (iVar24 + iVar9 + iVar39 + iVar15 + ((iVar54 * 0xadbb >> 0x10) + iVar54 * 0x20 >> 0x10)
             ) * 0x20000) -
             (uVar41 + iVar18 * 0x59fb8 >> 0xf |
             (iVar47 + iVar8 + iVar19 + iVar40 + ((iVar55 * 0xf887 >> 0x10) + iVar55 * -0x1c >> 0x10
                                                 )) * 0x20000);
    uVar41 = uVar23 & 0xffff;
    iVar15 = (int)uVar23 >> 0x10;
    uVar23 = iVar25 * -0x2803504 + uVar17;
    uVar53 = (int)*(short *)(param_5 + 0x446) + (int)*(short *)(param_5 + 0x546);
    if ((uint)~(iVar25 * -0x2803504) <= uVar17) {
      iVar7 = iVar7 + 1;
    }
    param_11 = (int)*(short *)(param_5 + 0x542);
    uVar17 = uVar23 + iVar43 * -0x1b0779 >> 0xf;
    param_3 = (int)*(short *)(param_5 + 0x4c6);
    param_17 = (int)*(short *)(param_5 + 0x502);
    unaff_r11 = (int)*(short *)(param_5 + 0x526) - (int)*(short *)(param_5 + 0x466);
    if ((uint)~(iVar43 * -0x1b0779) <= uVar23) {
      iVar29 = iVar29 + 1;
    }
    param_12 = (int)*(short *)(param_5 + 0x482);
    uVar38 = uVar53 & 0xffff;
    param_24 = (int)uVar53 >> 0x10;
    param_8 = (int)*(short *)(param_5 + 0x442);
    uVar23 = uVar17 & 0xffff;
    iVar36 = (int)(uVar17 | (iVar7 + iVar26 + iVar34 + iVar37 + iVar42 + iVar33 + iVar67 + (sVar5 *
                                                  0x18 + (sVar5 * 0x307a >> 0x10) >> 0x10) + iVar16
                            + iVar29) * 0x20000) >> 0x10;
    uVar31 = (int)*(short *)(param_5 + 0x486) + (int)*(short *)(param_5 + 0x506);
    param_7 = (int)*(short *)(param_5 + 0x516);
    param_18 = (int)*(short *)(param_5 + 0x54a);
    param_27 = (int)*(short *)(param_5 + 0x556);
    param_31 = (int)*(short *)(param_5 + 0x50a);
    uVar44 = (int)*(short *)(param_5 + 0x4e6) - (int)*(short *)(param_5 + 0x4a6);
    param_19 = (int)*(short *)(param_5 + 0x48a);
    param_28 = (int)*(short *)(param_5 + 0x4d6);
    param_35 = (int)*(short *)(param_5 + 0x562);
    param_9 = (int)*(short *)(param_5 + 0x44a);
    param_29 = (int)*(short *)(param_5 + 0x456);
    param_13 = (int)*(short *)(param_5 + 0x522);
    iVar42 = iVar15 * 0xe2a7 + uVar41 * 0x187d;
    param_14 = (int)*(short *)(param_5 + 0x4e2);
    param_2 = param_3 * 0x8266;
    param_20 = (int)*(short *)(param_5 + 0x4ea);
    param_39 = param_28 * 0x90fc;
    param_23 = (int)*(short *)(param_5 + 0x4f2);
    iVar12 = iVar36 * 0xd79e + uVar23 * 0x3b20;
    param_22 = (int)*(short *)(param_5 + 0x4d2);
    param_40 = param_29 * 0xc7e9;
    iVar16 = (int)uVar31 >> 0x10;
    in_stack_000000c4 = (int)*(short *)(param_5 + 0x55a);
    uVar31 = uVar31 & 0xffff;
    param_1 = (int)*(short *)(param_5 + 0x4c2);
    param_42 = *(short *)(param_5 + 0x4c2) * 0x94e;
    uVar53 = uVar23 * 0xd79e + iVar12 * 0x10000;
    param_43 = *(short *)(param_5 + 0x4ca) * 0x94e;
    param_34 = (int)*(short *)(param_5 + 0x4ca);
    uVar17 = uVar41 * 0xe2a7 + iVar42 * 0x10000;
    param_47 = *(short *)(param_5 + 0x496) * -0xf;
    iVar42 = iVar15 * 0x187d + ((int)(iVar42 + (uVar41 * 0xe2a7 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar53) {
      iVar42 = iVar42 + 1;
    }
    param_48 = *(short *)(param_5 + 0x496) * 0x21ae;
    param_41 = (int)((uVar17 + uVar53 >> 0x1d |
                     (iVar42 + iVar36 * 0x3b20 + ((int)(iVar12 + (uVar23 * 0xd79e >> 0x10)) >> 0x10)
                     ) * 8) + 1) >> 1;
    param_44 = *(short *)(param_5 + 0x4fa);
    uVar48 = uVar38 * 0x4eb7;
    iVar42 = iVar36 * 0xe2a7 + uVar23 * 0x187d;
    param_36 = (int)*(short *)(param_5 + 0x51a);
    param_46 = param_24 * 0x4eb7 + uVar38 * 0x17;
    param_10 = (int)*(short *)(param_5 + 0x49a);
    uVar53 = uVar23 * 0xe2a7 + iVar42 * 0x10000;
    unaff_r8 = (int)uVar44 >> 0x10;
    unaff_r9 = uVar44 & 0xffff;
    param_30 = param_11 * 0x77a4;
    iVar12 = iVar15 * 0x2862 + param_33 * uVar41;
    uVar17 = uVar41 * 0x2862 + iVar12 * 0x10000;
    iVar15 = param_33 * iVar15 + ((int)(iVar12 + (uVar41 * 0x2862 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar53) {
      iVar15 = iVar15 + 1;
    }
    param_21 = (int)*(short *)(param_5 + 0x4ba);
    uVar41 = uVar31 * 0xe15c;
    uVar38 = uVar48 + param_46 * 0x10000;
    param_46 = param_46 + (uVar48 >> 0x10);
    param_25 = (int)((uVar17 + uVar53 >> 0x1d |
                     (iVar15 + iVar36 * 0x187d + ((int)(iVar42 + (uVar23 * 0xe2a7 >> 0x10)) >> 0x10)
                     ) * 8) + 1) >> 1;
    param_50 = (int)*(short *)(param_5 + 0x52a);
    iVar15 = uVar31 * 0x95 + iVar16 * 0xe15c;
    param_45 = *(short *)(param_5 + 0x492);
    uVar17 = uVar41 + iVar15 * 0x10000;
    unaff_r7 = uVar38 + uVar17;
    in_r12 = iVar16 * 0x95 + ((int)(iVar15 + (uVar41 >> 0x10)) >> 0x10);
    if (~uVar17 <= uVar38) {
      in_r12 = in_r12 + 1;
    }
    unaff_r6 = param_3 * 0x6a5;
    param_5 = param_5 + 0x20;
    param_6 = param_6 + 0x40;
  }
  if (in_stack_0000011c != *in_stack_00000114) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(in_stack_00000110 + 0x408),
          (void *)(in_stack_00000110 + (uint)*(byte *)(in_stack_00000110 + 0x771) * 0x20 + 0x408),
          0x120);
  return;
}
