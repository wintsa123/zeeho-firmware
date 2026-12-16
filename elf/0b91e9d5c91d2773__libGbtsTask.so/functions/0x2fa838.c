// 功能：实现 sbc_encoder_analysis_filter_8_1：处理相关业务逻辑；调用 memcpy、__stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_encoder_analysis_filter_8_1
// 地址：0x2fa838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_analysis_filter_8_1(undefined4 *param_1)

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
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  uint uVar61;
  uint uVar62;
  undefined4 *local_110;
  undefined4 *local_e4;
  int local_ac;

  iVar7 = __stack_chk_guard;
  memcpy(param_1 + 0x126,(void *)*param_1,(uint)*(byte *)((int)param_1 + 0x771) << 4);
  local_ac = 0;
  local_110 = param_1;
  local_e4 = param_1;
  do {
    iVar8 = (int)*(short *)((int)local_110 + 0x45a);
    iVar21 = (int)*(short *)((int)local_110 + 0x452);
    iVar38 = (int)*(short *)((int)local_110 + 0x482);
    iVar30 = (int)*(short *)((int)local_110 + 0x47a);
    iVar42 = (int)*(short *)((int)local_110 + 0x43a);
    sVar1 = *(short *)((int)local_110 + 0x49a);
    uVar13 = (int)*(short *)((int)local_110 + 0x476) + (int)*(short *)((int)local_110 + 0x436);
    iVar29 = (int)*(short *)((int)local_110 + 0x46a);
    iVar34 = (int)*(short *)((int)local_110 + 0x41a);
    iVar35 = (int)*(short *)((int)local_110 + 0x456);
    iVar36 = (int)uVar13 >> 0x10;
    iVar44 = (int)*(short *)((int)local_110 + 0x42a);
    iVar46 = (int)*(short *)((int)local_110 + 0x472);
    iVar22 = (int)*(short *)((int)local_110 + 0x44a);
    iVar23 = (int)*(short *)((int)local_110 + 0x462);
    uVar17 = (int)*(short *)((int)local_110 + 0x496) + (int)*(short *)((int)local_110 + 0x416);
    iVar24 = (int)*(short *)((int)local_110 + 0x4a2);
    uVar25 = (int)*(short *)((int)local_110 + 0x486) - (int)*(short *)((int)local_110 + 0x426);
    iVar26 = (int)*(short *)((int)local_110 + 0x492);
    uVar52 = (int)*(short *)((int)local_110 + 0x466) - (int)*(short *)((int)local_110 + 0x446);
    iVar53 = (int)*(short *)((int)local_110 + 0x48a);
    iVar55 = (iVar8 * 0x1afd >> 0x10) + iVar8 * 0x902 >> 0x10;
    iVar9 = (int)*(short *)((int)local_110 + 0x442);
    uVar13 = uVar13 & 0xffff;
    iVar10 = iVar30 * 0x109 + (iVar30 * 0xc32a >> 0x10) >> 0x10;
    uVar18 = sVar1 * 0x307a + sVar1 * 0x180000;
    uVar11 = uVar13 * 0xf678;
    iVar14 = (int)*(short *)((int)local_110 + 0x432);
    uVar12 = uVar18 + iVar30 * 0x109c32a;
    sVar2 = *(short *)((int)local_110 + 0x412);
    if ((uint)~(iVar30 * 0x109c32a) <= uVar18) {
      iVar10 = iVar10 + 1;
    }
    if ((uint)~(iVar8 * 0x9021afd) <= uVar12) {
      iVar55 = iVar55 + 1;
    }
    uVar12 = uVar12 + iVar8 * 0x9021afd;
    iVar39 = (int)*(short *)((int)local_110 + 0x422);
    iVar8 = (int)uVar17 >> 0x10;
    uVar17 = uVar17 & 0xffff;
    iVar37 = (int)uVar25 >> 0x10;
    uVar25 = uVar25 & 0xffff;
    iVar30 = iVar42 * 0x2f + (iVar42 * 0xe880 >> 0x10) >> 0x10;
    uVar18 = uVar52 & 0xffff;
    iVar31 = (int)uVar52 >> 0x10;
    if ((uint)~(iVar42 * 0x2fe880) <= uVar12) {
      iVar30 = iVar30 + 1;
    }
    uVar12 = iVar42 * 0x2fe880 + uVar12;
    iVar42 = (iVar34 * 0xadbb >> 0x10) + iVar34 * 0x20 >> 0x10;
    uVar52 = iVar34 * 0x20adbb + uVar12;
    if ((uint)~(iVar34 * 0x20adbb) <= uVar12) {
      iVar42 = iVar42 + 1;
    }
    iVar34 = iVar24 * 5 + (iVar24 * 0x9fb8 >> 0x10) >> 0x10;
    local_ac = local_ac + 1;
    iVar27 = (int)*(short *)((int)local_110 + 0x40a);
    if ((uint)~(iVar24 * 0x59fb8) <= uVar52) {
      iVar34 = iVar34 + 1;
    }
    uVar52 = iVar24 * 0x59fb8 + uVar52;
    iVar24 = iVar38 * 0xab + (iVar38 * 0x59e5 >> 0x10) >> 0x10;
    uVar12 = uVar52 + iVar38 * 0xab59e5;
    if ((uint)~(iVar38 * 0xab59e5) <= uVar52) {
      iVar24 = iVar24 + 1;
    }
    uVar52 = uVar17 * 0xf635;
    iVar45 = iVar8 * 0xf635 + uVar17 * 0x20;
    iVar15 = uVar13 * 0xd3 + iVar36 * 0xf678;
    iVar56 = (int)*(short *)((int)local_110 + 0x49e);
    iVar57 = (int)*(short *)((int)local_110 + 0x47e);
    iVar38 = (iVar23 * 0xacd8 >> 0x10) + iVar23 * 0x63e >> 0x10;
    uVar13 = iVar23 * 0x63eacd8 + uVar12;
    if ((uint)~(iVar23 * 0x63eacd8) <= uVar12) {
      iVar38 = iVar38 + 1;
    }
    uVar12 = uVar11 + iVar15 * 0x10000;
    uVar17 = uVar52 + iVar45 * 0x10000;
    iVar23 = (iVar39 * 0xf887 >> 0x10) + iVar39 * -0x1c >> 0x10;
    iVar36 = iVar36 * 0xd3 + ((int)(iVar15 + (uVar11 >> 0x10)) >> 0x10);
    uVar11 = uVar18 * 0x183d;
    if (~uVar12 <= uVar17) {
      iVar36 = iVar36 + 1;
    }
    uVar12 = uVar12 + uVar17;
    uVar17 = uVar25 * 0xb9a4;
    iVar15 = iVar9 * -0x281 + (iVar9 * 0xcafc >> 0x10) >> 0x10;
    if ((uint)~(iVar9 * -0x2803504) <= uVar13) {
      iVar15 = iVar15 + 1;
    }
    iVar47 = (int)*(short *)((int)local_110 + 0x45e);
    iVar19 = iVar37 * 0xb9a4 + uVar25 * 0x5c;
    iVar48 = (int)*(short *)((int)local_110 + 0x43e);
    uVar13 = uVar13 + iVar9 * -0x2803504;
    iVar9 = iVar35 * 0x967 + (iVar35 * 0xb63b >> 0x10) >> 0x10;
    uVar25 = iVar35 * 0x967b63b + uVar12;
    if ((uint)~(iVar35 * 0x967b63b) <= uVar12) {
      iVar9 = iVar9 + 1;
    }
    uVar40 = uVar17 + iVar19 * 0x10000;
    uVar12 = iVar39 * -0x1b0779 + uVar13 >> 0xf;
    iVar35 = iVar37 * 0x5c + ((int)(iVar19 + (uVar17 >> 0x10)) >> 0x10);
    if (~uVar40 <= uVar25) {
      iVar35 = iVar35 + 1;
    }
    uVar40 = uVar40 + uVar25;
    iVar58 = uVar18 * 0x45a + iVar31 * 0x183d;
    iVar37 = iVar46 * 0x2f + (iVar46 * 0xe880 >> 0x10) >> 0x10;
    iVar19 = (iVar21 * 0x1afd >> 0x10) + iVar21 * 0x902 >> 0x10;
    iVar32 = iVar29 * -0x281 + (iVar29 * 0xcafc >> 0x10) >> 0x10;
    iVar28 = (iVar22 * 0xacd8 >> 0x10) + iVar22 * 0x63e >> 0x10;
    if ((uint)~(iVar39 * -0x1b0779) <= uVar13) {
      iVar23 = iVar23 + 1;
    }
    iVar39 = iVar14 * 0x109 + (iVar14 * 0xc32a >> 0x10) >> 0x10;
    uVar17 = uVar11 + iVar58 * 0x10000;
    iVar31 = iVar31 * 0x45a + ((int)(iVar58 + (uVar11 >> 0x10)) >> 0x10);
    iVar58 = iVar44 * 0xab + (iVar44 * 0x59e5 >> 0x10) >> 0x10;
    uVar13 = uVar12 & 0xffff;
    iVar55 = (int)(uVar12 | (iVar23 + iVar15 + iVar38 + iVar24 + iVar34 + iVar42 + iVar30 + iVar10 +
                                                                                            (sVar1 *
                                                                                             0x18 +
                                                  (sVar1 * 0x307a >> 0x10) >> 0x10) + iVar55) *
                            0x20000) >> 0x10;
    if (~uVar17 <= uVar40) {
      iVar31 = iVar31 + 1;
    }
    uVar11 = iVar46 * 0x2fe880 + iVar26 * 0x20adbb;
    if ((uint)~(iVar46 * 0x2fe880) <= (uint)(iVar26 * 0x20adbb)) {
      iVar37 = iVar37 + 1;
    }
    uVar12 = iVar29 * -0x2803504 + iVar53 * -0x1b0779;
    if ((uint)~(iVar29 * -0x2803504) <= (uint)(iVar53 * -0x1b0779)) {
      iVar32 = iVar32 + 1;
    }
    uVar18 = sVar2 * 0x307a + sVar2 * 0x180000;
    uVar25 = uVar17 + uVar40 >> 0xf;
    iVar23 = sVar2 * 0x18 + (sVar2 * 0x307a >> 0x10) >> 0x10;
    iVar10 = iVar27 * 5 + (iVar27 * 0x9fb8 >> 0x10) >> 0x10;
    sVar1 = *(short *)(local_110 + 0x116);
    uVar17 = uVar11 + iVar21 * 0x9021afd;
    iVar24 = (int)*(short *)((int)local_110 + 0x41e);
    if ((uint)~(iVar21 * 0x9021afd) <= uVar11) {
      iVar19 = iVar19 + 1;
    }
    uVar11 = uVar25 & 0xffff;
    iVar8 = (int)(uVar25 | (iVar31 + iVar35 + iVar9 + iVar8 * 0x20 +
                                                      ((int)(iVar45 + (uVar52 >> 0x10)) >> 0x10) +
                                                      iVar36) * 0x20000) >> 0x10;
    iVar9 = (int)*(short *)(local_110 + 0x126);
    if ((uint)~(iVar22 * 0x63eacd8) <= uVar12) {
      iVar28 = iVar28 + 1;
    }
    uVar12 = iVar22 * 0x63eacd8 + uVar12;
    uVar25 = uVar17 + iVar14 * 0x109c32a;
    if ((uint)~(iVar14 * 0x109c32a) <= uVar17) {
      iVar39 = iVar39 + 1;
    }
    uVar17 = iVar44 * 0xab59e5 + uVar12;
    if ((uint)~(iVar44 * 0xab59e5) <= uVar12) {
      iVar58 = iVar58 + 1;
    }
    if (~uVar18 <= uVar25) {
      iVar23 = iVar23 + 1;
    }
    if ((uint)~(iVar27 * 0x59fb8) <= uVar17) {
      iVar10 = iVar10 + 1;
    }
    iVar29 = (int)*(short *)(local_110 + 0x106);
    iVar30 = (int)*(short *)(local_110 + 0x11e);
    iVar21 = iVar57 * 0xf0 + (iVar57 * 0x1126 >> 0x10) >> 0x10;
    iVar34 = (int)*(short *)(local_110 + 0x10e);
    sVar2 = *(short *)(local_110 + 0x115);
    uVar12 = (uVar18 + uVar25 >> 0xf |
             (iVar37 + ((iVar26 * 0xadbb >> 0x10) + iVar26 * 0x20 >> 0x10) + iVar19 + iVar39 +
             iVar23) * 0x20000) -
             (iVar27 * 0x59fb8 + uVar17 >> 0xf |
             (iVar28 + iVar32 + ((iVar53 * 0xf887 >> 0x10) + iVar53 * -0x1c >> 0x10) + iVar58 +
             iVar10) * 0x20000);
    uVar18 = uVar12 & 0xffff;
    iVar35 = (int)*(short *)(local_110 + 0x11a);
    iVar14 = (int)uVar12 >> 0x10;
    iVar36 = (int)*(short *)(local_110 + 0x129);
    iVar23 = (iVar48 * 0x21ae >> 0x10) + iVar48 * -0xf0 >> 0x10;
    iVar38 = (int)*(short *)(local_110 + 0x121);
    iVar42 = (int)*(short *)(local_110 + 0x119);
    iVar44 = (int)*(short *)(local_110 + 0x111);
    iVar46 = (int)*(short *)(local_110 + 0x109);
    iVar53 = (int)*(short *)(local_110 + 0x125);
    iVar31 = (int)*(short *)(local_110 + 0x11d);
    iVar37 = (int)*(short *)(local_110 + 0x10d);
    iVar39 = (int)*(short *)(local_110 + 0x105);
    iVar27 = (int)*(short *)(local_110 + 0x122);
    iVar15 = (int)*(short *)(local_110 + 0x112);
    iVar45 = (int)*(short *)(local_110 + 0x10a);
    iVar19 = (int)*(short *)(local_110 + 0x102);
    iVar10 = iVar55 * 0xd79e + uVar13 * 0x3b20;
    iVar26 = iVar8 * 0x3ccd + uVar11 * 0x2d41;
    sVar3 = *(short *)(local_110 + 0x124);
    uVar17 = uVar13 * 0xd79e + iVar10 * 0x10000;
    sVar4 = *(short *)(local_110 + 0x11c);
    iVar22 = iVar55 * 0x3b20 + ((int)(iVar10 + (uVar13 * 0xd79e >> 0x10)) >> 0x10);
    iVar28 = (int)*(short *)(local_110 + 0x114);
    uVar12 = uVar11 * 0x3ccd + iVar26 * 0x10000;
    iVar10 = iVar8 * 0x2d41 + ((int)(iVar26 + (uVar11 * 0x3ccd >> 0x10)) >> 0x10);
    if ((uint)~(iVar57 * 0xf01126) <= (uint)(iVar56 * 0xd7fc5)) {
      iVar21 = iVar21 + 1;
    }
    uVar25 = iVar56 * 0xd7fc5 + iVar57 * 0xf01126;
    iVar26 = iVar47 * 0x7e3 + (iVar47 * 0x90fc >> 0x10) >> 0x10;
    uVar52 = iVar47 * 0x7e390fc + uVar25;
    if ((uint)~(iVar47 * 0x7e390fc) <= uVar25) {
      iVar26 = iVar26 + 1;
    }
    uVar25 = iVar48 * -0xefde52 + uVar52;
    iVar57 = iVar24 * 0xe + (iVar24 * 0xc7e9 >> 0x10) >> 0x10;
    if ((uint)~(iVar24 * 0xec7e9) <= uVar25) {
      iVar57 = iVar57 + 1;
    }
    if ((uint)~(iVar48 * -0xefde52) <= uVar52) {
      iVar23 = iVar23 + 1;
    }
    uVar25 = iVar24 * 0xec7e9 + uVar25 >> 0xf;
    iVar24 = (int)*(short *)(local_110 + 0x10c);
    iVar47 = (int)*(short *)(local_110 + 0x104);
    iVar48 = (int)*(short *)(local_110 + 0x127);
    uVar52 = uVar25 * 0x40000000;
    iVar32 = (int)*(short *)(local_110 + 0x11f);
    iVar21 = ((int)(uVar25 | (iVar57 + iVar23 + iVar26 + iVar21 + (iVar56 * 0xd +
                                                                   (iVar56 * 0x7fc5 >> 0x10) >> 0x10
                                                                  )) * 0x20000) >> 0x10) * 0x4000 +
             ((uVar25 & 0xffff) >> 2);
    iVar23 = (int)*(short *)(local_110 + 0x117);
    sVar5 = *(short *)(local_110 + 0x10f);
    uVar40 = uVar52 + uVar12;
    sVar6 = *(short *)(local_110 + 0x107);
    uVar25 = uVar40 + uVar17;
    if (~uVar17 <= uVar40) {
      iVar22 = iVar22 + 1;
    }
    iVar26 = iVar14 * 0xe2a7 + uVar18 * 0x187d;
    if (~uVar12 <= uVar52) {
      iVar10 = iVar10 + 1;
    }
    iVar56 = (int)*(short *)(local_110 + 0x123);
    uVar12 = uVar18 * 0xe2a7 + iVar26 * 0x10000;
    iVar26 = iVar14 * 0x187d + ((int)(iVar26 + (uVar18 * 0xe2a7 >> 0x10)) >> 0x10);
    if (~uVar12 <= uVar25) {
      iVar26 = iVar26 + 1;
    }
    iVar10 = iVar10 + iVar21;
    iVar58 = (int)((uVar12 + uVar25 >> 0x1d | (iVar22 + iVar10 + iVar26) * 8) + 1) >> 1;
    iVar57 = iVar55 * 0x2862 + uVar13 * -0x3b21;
    iVar22 = (int)*(short *)(local_110 + 0x11b);
    iVar49 = iVar14 * 0x1d59 + uVar18 * -0x187e;
    iVar26 = (int)*(short *)(local_110 + 0x103);
    uVar12 = uVar13 * 0x2862 + iVar57 * 0x10000;
    iVar57 = iVar55 * -0x3b21 + ((int)(iVar57 + (uVar13 * 0x2862 >> 0x10)) >> 0x10);
    uVar17 = uVar12 + uVar40;
    if (~uVar12 <= uVar40) {
      iVar57 = iVar57 + 1;
    }
    uVar12 = uVar18 * 0x1d59 + iVar49 * 0x10000;
    iVar49 = iVar14 * -0x187e + ((int)(iVar49 + (uVar18 * 0x1d59 >> 0x10)) >> 0x10);
    if (~uVar12 <= uVar17) {
      iVar49 = iVar49 + 1;
    }
    iVar10 = (int)((uVar12 + uVar17 >> 0x1d | (iVar49 + iVar57 + iVar10) * 8) + 1) >> 1;
    iVar57 = iVar8 * 0xc333 + uVar11 * -0x2d42;
    uVar12 = uVar11 * 0xc333 + iVar57 * 0x10000;
    iVar8 = iVar8 * -0x2d42 + ((int)(iVar57 + (uVar11 * 0xc333 >> 0x10)) >> 0x10);
    uVar11 = uVar52 + uVar12;
    if (~uVar12 <= uVar52) {
      iVar8 = iVar8 + 1;
    }
    iVar8 = iVar8 + iVar21;
    iVar21 = iVar55 * 0xe2a7 + uVar13 * 0x187d;
    uVar12 = uVar13 * 0xe2a7 + iVar21 * 0x10000;
    iVar21 = iVar55 * 0x187d + ((int)(iVar21 + (uVar13 * 0xe2a7 >> 0x10)) >> 0x10);
    uVar17 = uVar12 + uVar11;
    if (~uVar12 <= uVar11) {
      iVar21 = iVar21 + 1;
    }
    iVar57 = iVar14 * 0x2862 + uVar18 * -0x3b21;
    uVar12 = uVar18 * 0x2862 + iVar57 * 0x10000;
    iVar57 = iVar14 * -0x3b21 + ((int)(iVar57 + (uVar18 * 0x2862 >> 0x10)) >> 0x10);
    if (~uVar12 <= uVar17) {
      iVar57 = iVar57 + 1;
    }
    iVar57 = (int)((uVar12 + uVar17 >> 0x1d | (iVar57 + iVar21 + iVar8) * 8) + 1) >> 1;
    iVar21 = iVar55 * 0x1d59 + uVar13 * -0x187e;
    uVar12 = uVar13 * 0x1d59 + iVar21 * 0x10000;
    iVar55 = iVar55 * -0x187e + ((int)(iVar21 + (uVar13 * 0x1d59 >> 0x10)) >> 0x10);
    uVar13 = uVar12 + uVar11;
    if (~uVar12 <= uVar11) {
      iVar55 = iVar55 + 1;
    }
    iVar21 = iVar14 * 0xd79e + uVar18 * 0x3b20;
    uVar11 = uVar18 * 0xd79e + iVar21 * 0x10000;
    iVar14 = iVar14 * 0x3b20 + ((int)(iVar21 + (uVar18 * 0xd79e >> 0x10)) >> 0x10);
    if (~uVar11 <= uVar13) {
      iVar14 = iVar14 + 1;
    }
    iVar21 = (int)*(short *)(local_110 + 0x113);
    iVar49 = (int)*(short *)(local_110 + 0x128);
    iVar55 = (int)((uVar11 + uVar13 >> 0x1d | (iVar8 + iVar55 + iVar14) * 8) + 1) >> 1;
    uVar13 = sVar1 * 0x1130 + sVar1 * 0x94e0000;
    iVar14 = sVar1 * 0x94e + (sVar1 * 0x1130 >> 0x10) >> 0x10;
    uVar11 = iVar9 * 0x1d3973 + iVar30 * 0xfafa12;
    iVar8 = (iVar30 * 0xfa12 >> 0x10) + iVar30 * 0xfa >> 0x10;
    if ((uint)~(iVar30 * 0xfafa12) <= (uint)(iVar9 * 0x1d3973)) {
      iVar8 = iVar8 + 1;
    }
    if (~uVar13 <= uVar11) {
      iVar14 = iVar14 + 1;
    }
    uVar13 = uVar13 + uVar11;
    iVar30 = iVar34 * 0x91 + (iVar34 * 0x1f5d >> 0x10) >> 0x10;
    uVar11 = iVar34 * 0x911f5d + uVar13;
    if ((uint)~(iVar34 * 0x911f5d) <= uVar13) {
      iVar30 = iVar30 + 1;
    }
    iVar59 = (int)*(short *)(local_110 + 0x10b);
    iVar60 = (int)*(short *)(local_110 + 0x120);
    iVar34 = iVar29 * 0x22 + (iVar29 * 0x77a4 >> 0x10) >> 0x10;
    uVar13 = uVar11 + iVar29 * 0x2277a4;
    if ((uint)~(iVar29 * 0x2277a4) <= uVar11) {
      iVar34 = iVar34 + 1;
    }
    iVar41 = (int)*(short *)(local_110 + 0x110);
    iVar29 = (iVar36 * 0x90b9 >> 0x10) + iVar36 * 2 >> 0x10;
    if ((uint)~(iVar36 * 0x290b9) <= uVar13) {
      iVar29 = iVar29 + 1;
    }
    uVar13 = iVar36 * 0x290b9 + uVar13;
    iVar36 = iVar38 * 0x83 + (iVar38 * 0x8dcb >> 0x10) >> 0x10;
    if ((uint)~(iVar38 * 0x838dcb) <= uVar13) {
      iVar36 = iVar36 + 1;
    }
    uVar13 = iVar38 * 0x838dcb + uVar13;
    iVar38 = iVar42 * 0x54f + (iVar42 * 0x9f50 >> 0x10) >> 0x10;
    if ((uint)~(iVar42 * 0x54f9f50) <= uVar13) {
      iVar38 = iVar38 + 1;
    }
    uVar13 = iVar42 * 0x54f9f50 + uVar13;
    iVar42 = iVar44 * -0x368 + (iVar44 * 0x9448 >> 0x10) >> 0x10;
    if ((uint)~(iVar44 * -0x3676bb8) <= uVar13) {
      iVar42 = iVar42 + 1;
    }
    uVar13 = iVar44 * -0x3676bb8 + uVar13;
    iVar44 = iVar46 * -0x3a + (iVar46 * 0xb3ca >> 0x10) >> 0x10;
    if ((uint)~(iVar46 * -0x394c36) <= uVar13) {
      iVar44 = iVar44 + 1;
    }
    uVar13 = iVar46 * -0x394c36 + uVar13 >> 0xf;
    iVar46 = iVar35 * -0x368 + (iVar35 * 0x9448 >> 0x10) >> 0x10;
    if ((uint)~(iVar35 * -0x3676bb8) <= (uint)(iVar27 * -0x394c36)) {
      iVar46 = iVar46 + 1;
    }
    uVar12 = iVar35 * -0x3676bb8 + iVar27 * -0x394c36;
    iVar35 = iVar15 * 0x54f + (iVar15 * 0x9f50 >> 0x10) >> 0x10;
    uVar11 = iVar15 * 0x54f9f50 + uVar12;
    if ((uint)~(iVar15 * 0x54f9f50) <= uVar12) {
      iVar35 = iVar35 + 1;
    }
    iVar15 = iVar45 * 0x83 + (iVar45 * 0x8dcb >> 0x10) >> 0x10;
    uVar12 = uVar11 + iVar45 * 0x838dcb;
    if ((uint)~(iVar45 * 0x838dcb) <= uVar11) {
      iVar15 = iVar15 + 1;
    }
    iVar54 = (int)*(short *)(local_110 + 0x118);
    iVar45 = (iVar19 * 0x90b9 >> 0x10) + iVar19 * 2 >> 0x10;
    if ((uint)~(iVar19 * 0x290b9) <= uVar12) {
      iVar45 = iVar45 + 1;
    }
    iVar20 = iVar31 * 0x91 + (iVar31 * 0x1f5d >> 0x10) >> 0x10;
    if ((uint)~(iVar31 * 0x911f5d) <= (uint)(iVar53 * 0x2277a4)) {
      iVar20 = iVar20 + 1;
    }
    uVar18 = iVar31 * 0x911f5d + iVar53 * 0x2277a4;
    uVar11 = sVar2 * 0x1130 + sVar2 * 0x94e0000;
    iVar31 = sVar2 * 0x94e + (sVar2 * 0x1130 >> 0x10) >> 0x10;
    uVar17 = uVar11 + uVar18;
    if (~uVar11 <= uVar18) {
      iVar31 = iVar31 + 1;
    }
    uVar11 = iVar37 * 0xfafa12 + uVar17;
    iVar16 = (iVar37 * 0xfa12 >> 0x10) + iVar37 * 0xfa >> 0x10;
    if ((uint)~(iVar37 * 0xfafa12) <= uVar17) {
      iVar16 = iVar16 + 1;
    }
    iVar37 = iVar39 * 0x1d + (iVar39 * 0x3973 >> 0x10) >> 0x10;
    if ((uint)~(iVar39 * 0x1d3973) <= uVar11) {
      iVar37 = iVar37 + 1;
    }
    uVar17 = sVar3 * 0x7c5b + sVar3 * 0x1a0000;
    uVar11 = (iVar39 * 0x1d3973 + uVar11 >> 0xf |
             (iVar16 + iVar20 + (iVar53 * 0x22 + (iVar53 * 0x77a4 >> 0x10) >> 0x10) + iVar31 +
             iVar37) * 0x20000) -
             (iVar19 * 0x290b9 + uVar12 >> 0xf |
             (iVar45 + iVar46 + (iVar27 * -0x3a + (iVar27 * 0xb3ca >> 0x10) >> 0x10) + iVar35 +
                       iVar15) * 0x20000);
    uVar18 = sVar4 * 0x75b9 + sVar4 * -0x510000;
    iVar35 = sVar4 * -0x51 + (sVar4 * 0x75b9 >> 0x10) >> 0x10;
    uVar12 = uVar18 + uVar17;
    if (~uVar18 <= uVar17) {
      iVar35 = iVar35 + 1;
    }
    iVar46 = iVar28 * 0x887 + (iVar28 * 0x6780 >> 0x10) >> 0x10;
    if ((uint)~(iVar28 * 0x8876780) <= uVar12) {
      iVar46 = iVar46 + 1;
    }
    uVar12 = iVar28 * 0x8876780 + uVar12;
    iVar53 = iVar24 * 0x104 + (iVar24 * 0x9490 >> 0x10) >> 0x10;
    uVar17 = iVar24 * 0x1049490 + uVar12;
    if ((uint)~(iVar24 * 0x1049490) <= uVar12) {
      iVar53 = iVar53 + 1;
    }
    iVar31 = (int)*(short *)(local_110 + 0x108);
    local_110 = local_110 + 4;
    iVar24 = iVar47 * 0x12 + (iVar47 * 0xad31 >> 0x10) >> 0x10;
    if ((uint)~(iVar47 * 0x12ad31) <= uVar17) {
      iVar24 = iVar24 + 1;
    }
    iVar37 = iVar22 * -0x1ac + (iVar22 * 0x373f >> 0x10) >> 0x10;
    uVar12 = sVar6 * 0x7c5b + sVar6 * 0x1a0000;
    iVar15 = (iVar59 * 0xd9c6 >> 0x10) + iVar59 * 0xd0 >> 0x10;
    iVar39 = (sVar6 * 0x7c5b >> 0x10) + sVar6 * 0x1a >> 0x10;
    iVar27 = (iVar60 * 0xd9c6 >> 0x10) + iVar60 * 0xd0 >> 0x10;
    if ((uint)~(iVar22 * -0x1abc8c1) <= (uint)(iVar56 * -0x2edf7)) {
      iVar37 = iVar37 + 1;
    }
    uVar52 = iVar22 * -0x1abc8c1 + iVar56 * -0x2edf7;
    iVar28 = iVar32 * 0x104 + (iVar32 * 0x9490 >> 0x10) >> 0x10;
    iVar20 = iVar21 * 0x71d + (iVar21 * 0xd8b8 >> 0x10) >> 0x10;
    iVar22 = iVar26 * 9 + (iVar26 * 0x163f >> 0x10) >> 0x10;
    uVar18 = sVar5 * 0x75b9 + sVar5 * -0x510000;
    iVar16 = iVar23 * 0x887 + (iVar23 * 0x6780 >> 0x10) >> 0x10;
    iVar19 = sVar5 * -0x51 + (sVar5 * 0x75b9 >> 0x10) >> 0x10;
    iVar45 = iVar54 * 0x71d + (iVar54 * 0xd8b8 >> 0x10) >> 0x10;
    uVar25 = iVar48 * 0x12ad31 + iVar32 * 0x1049490;
    uVar40 = iVar21 * 0x71dd8b8 + uVar52;
    if ((uint)~(iVar21 * 0x71dd8b8) <= uVar52) {
      iVar20 = iVar20 + 1;
    }
    if ((uint)~(iVar32 * 0x1049490) <= (uint)(iVar48 * 0x12ad31)) {
      iVar28 = iVar28 + 1;
    }
    uVar43 = uVar40 + iVar59 * 0xd0d9c6;
    uVar52 = uVar25 + iVar23 * 0x8876780;
    if ((uint)~(iVar59 * 0xd0d9c6) <= uVar40) {
      iVar15 = iVar15 + 1;
    }
    uVar40 = uVar18 + uVar52;
    if ((uint)~(iVar26 * 0x9163f) <= uVar43) {
      iVar22 = iVar22 + 1;
    }
    if ((uint)~(iVar23 * 0x8876780) <= uVar25) {
      iVar16 = iVar16 + 1;
    }
    iVar21 = iVar41 * -0x1ac + (iVar41 * 0x373f >> 0x10) >> 0x10;
    if (~uVar18 <= uVar52) {
      iVar19 = iVar19 + 1;
    }
    if (~uVar12 <= uVar40) {
      iVar39 = iVar39 + 1;
    }
    if ((uint)~(iVar60 * 0xd0d9c6) <= (uint)(iVar49 * 0x9163f)) {
      iVar27 = iVar27 + 1;
    }
    uVar18 = uVar13 & 0xffff;
    iVar23 = iVar31 * -3 + (iVar31 * 0x1209 >> 0x10) >> 0x10;
    uVar52 = iVar49 * 0x9163f + iVar60 * 0xd0d9c6;
    uVar25 = iVar54 * 0x71dd8b8 + uVar52;
    if ((uint)~(iVar54 * 0x71dd8b8) <= uVar52) {
      iVar45 = iVar45 + 1;
    }
    if ((uint)~(iVar41 * -0x1abc8c1) <= uVar25) {
      iVar21 = iVar21 + 1;
    }
    uVar25 = iVar41 * -0x1abc8c1 + uVar25;
    uVar52 = uVar11 & 0xffff;
    if ((uint)~(iVar31 * -0x2edf7) <= uVar25) {
      iVar23 = iVar23 + 1;
    }
    uVar12 = (uVar40 + uVar12 >> 0xf |
             (iVar28 + (iVar48 * 0x12 + (iVar48 * 0xad31 >> 0x10) >> 0x10) + iVar16 + iVar19 +
             iVar39) * 0x20000) +
             (iVar31 * -0x2edf7 + uVar25 >> 0xf |
             (iVar45 + iVar27 + (iVar49 * 9 + (iVar49 * 0x163f >> 0x10) >> 0x10) + iVar21 + iVar23)
             * 0x20000);
    iVar23 = (int)(uVar13 | (iVar42 + iVar38 + iVar36 + iVar29 + iVar34 + iVar14 + iVar8 + (iVar9 *
                                                  0x1d + (iVar9 * 0x3973 >> 0x10) >> 0x10) + iVar30
                            + iVar44) * 0x20000) >> 0x10;
    uVar25 = uVar12 & 0xffff;
    iVar29 = (int)uVar11 >> 0x10;
    iVar8 = (int)uVar12 >> 0x10;
    uVar13 = (iVar47 * 0x12ad31 + uVar17 >> 0xf |
             (iVar24 + iVar53 + iVar46 + iVar35 + ((sVar3 * 0x7c5b >> 0x10) + sVar3 * 0x1a >> 0x10))
             * 0x20000) -
             (uVar43 + iVar26 * 0x9163f >> 0xf |
             (iVar15 + iVar20 + iVar37 + (iVar56 * -3 + (iVar56 * 0x1209 >> 0x10) >> 0x10) + iVar22)
             * 0x20000);
    uVar11 = uVar13 & 0xffff;
    iVar9 = (int)uVar13 >> 0x10;
    iVar26 = uVar25 * 0x3ec5 + iVar8 * 0x2fa0;
    iVar21 = iVar8 * 0x7673 + uVar25 * 0x238e;
    iVar14 = iVar8 * 0xcc52 + uVar25 * 0x3536;
    iVar30 = iVar8 * 0x5c1e + uVar25 * 0xc7c;
    iVar22 = iVar23 * 0xcc52 + uVar18 * 0x3536;
    iVar24 = iVar29 * 0x7673 + uVar52 * 0x238e;
    uVar13 = uVar18 * 0xcc52 + iVar22 * 0x10000;
    iVar34 = iVar23 * 0xd060 + uVar18 * -0x3ec6;
    uVar12 = uVar25 * 0x2fa0 + iVar26 * 0x10000;
    iVar26 = iVar8 * 0x3ec5 + ((int)(iVar26 + (uVar25 * 0x2fa0 >> 0x10)) >> 0x10);
    iVar35 = iVar29 * 0x5c1e + uVar52 * 0xc7c;
    if (~uVar12 <= uVar13) {
      iVar26 = iVar26 + 1;
    }
    uVar12 = uVar12 + uVar13;
    iVar36 = iVar23 * 0xa3e2 + uVar18 * -0xc7d;
    uVar13 = uVar52 * 0x7673 + iVar24 * 0x10000;
    iVar24 = iVar29 * 0x238e + ((int)(iVar24 + (uVar52 * 0x7673 >> 0x10)) >> 0x10);
    uVar17 = uVar13 + uVar12;
    if (~uVar13 <= uVar12) {
      iVar24 = iVar24 + 1;
    }
    iVar42 = iVar29 * 0xd060 + uVar52 * -0x3ec6;
    iVar44 = iVar29 * 0xcc52 + uVar52 * 0x3536;
    iVar38 = iVar9 * 0x5c1e + uVar11 * 0xc7c;
    iVar46 = iVar9 * 0xcc52 + uVar11 * 0x3536;
    uVar13 = uVar11 * 0x5c1e + iVar38 * 0x10000;
    iVar53 = iVar9 * 0xd060 + uVar11 * -0x3ec6;
    iVar38 = iVar9 * 0xc7c + ((int)(iVar38 + (uVar11 * 0x5c1e >> 0x10)) >> 0x10);
    if (~uVar13 <= uVar17) {
      iVar38 = iVar38 + 1;
    }
    uVar12 = uVar25 * 0x7673 + iVar21 * 0x10000;
    iVar22 = (int)((uVar17 + uVar13 >> 0x1d |
                   (iVar23 * 0x3536 + ((int)(iVar22 + (uVar18 * 0xcc52 >> 0x10)) >> 0x10) + iVar26 +
                    iVar24 + iVar38) * 8) + 1) >> 1;
    iVar21 = iVar8 * 0x238e + ((int)(iVar21 + (uVar25 * 0x7673 >> 0x10)) >> 0x10);
    iVar24 = iVar23 * 0x898d + uVar18 * -0x238f;
    iVar26 = iVar9 * 0x898d + uVar11 * -0x238f;
    local_e4[2] = iVar58 + iVar22;
    local_e4[9] = iVar58 - iVar22;
    uVar13 = uVar25 * 0xcc52 + iVar14 * 0x10000;
    uVar40 = uVar18 * 0xd060 + iVar34 * 0x10000;
    uVar17 = uVar40 + uVar12;
    if (~uVar12 <= uVar40) {
      iVar21 = iVar21 + 1;
    }
    uVar50 = uVar25 * 0x5c1e + iVar30 * 0x10000;
    uVar12 = uVar52 * 0x5c1e + iVar35 * 0x10000;
    uVar40 = uVar18 * 0xa3e2 + iVar36 * 0x10000;
    iVar14 = iVar8 * 0x3536 + ((int)(iVar14 + (uVar25 * 0xcc52 >> 0x10)) >> 0x10);
    uVar43 = uVar18 * 0x898d + iVar24 * 0x10000;
    uVar61 = uVar13 + uVar40;
    if (~uVar13 <= uVar40) {
      iVar14 = iVar14 + 1;
    }
    uVar62 = uVar52 * 0xd060 + iVar42 * 0x10000;
    uVar51 = uVar50 + uVar43;
    iVar38 = iVar8 * 0xc7c + ((int)(iVar30 + (uVar25 * 0x5c1e >> 0x10)) >> 0x10);
    uVar40 = uVar52 * 0xcc52 + iVar44 * 0x10000;
    uVar25 = uVar11 * 0xcc52 + iVar46 * 0x10000;
    iVar30 = iVar29 * 0xc7c + ((int)(iVar35 + (uVar52 * 0x5c1e >> 0x10)) >> 0x10);
    uVar13 = uVar12 + uVar17;
    iVar8 = iVar29 * -0x3ec6 + ((int)(iVar42 + (uVar52 * 0xd060 >> 0x10)) >> 0x10);
    uVar33 = uVar11 * 0x898d + iVar26 * 0x10000;
    iVar22 = iVar29 * 0x3536 + ((int)(iVar44 + (uVar52 * 0xcc52 >> 0x10)) >> 0x10);
    uVar52 = uVar11 * 0xd060 + iVar53 * 0x10000;
    iVar29 = iVar9 * 0x3536 + ((int)(iVar46 + (uVar11 * 0xcc52 >> 0x10)) >> 0x10);
    iVar26 = iVar9 * -0x238f + ((int)(iVar26 + (uVar11 * 0x898d >> 0x10)) >> 0x10);
    iVar9 = iVar9 * -0x3ec6 + ((int)(iVar53 + (uVar11 * 0xd060 >> 0x10)) >> 0x10);
    uVar11 = uVar61 + uVar62;
    if (~uVar50 <= uVar43) {
      iVar38 = iVar38 + 1;
    }
    uVar43 = uVar40 + uVar51;
    if (~uVar12 <= uVar17) {
      iVar30 = iVar30 + 1;
    }
    if (~uVar62 <= uVar61) {
      iVar8 = iVar8 + 1;
    }
    if (~uVar40 <= uVar51) {
      iVar22 = iVar22 + 1;
    }
    if (~uVar25 <= uVar13) {
      iVar29 = iVar29 + 1;
    }
    if (~uVar33 <= uVar11) {
      iVar26 = iVar26 + 1;
    }
    if (~uVar52 <= uVar43) {
      iVar9 = iVar9 + 1;
    }
    iVar21 = (int)((uVar25 + uVar13 >> 0x1d |
                   (iVar29 + iVar30 + iVar23 * -0x3ec6 +
                                      ((int)(iVar34 + (uVar18 * 0xd060 >> 0x10)) >> 0x10) + iVar21)
                   * 8) + 1) >> 1;
    iVar9 = (int)((uVar52 + uVar43 >> 0x1d |
                  (iVar22 + iVar38 + iVar23 * -0x238f +
                                     ((int)(iVar24 + (uVar18 * 0x898d >> 0x10)) >> 0x10) + iVar9) *
                  8) + 1) >> 1;
    local_e4[4] = iVar55 + iVar21;
    iVar8 = (int)((uVar33 + uVar11 >> 0x1d |
                  (iVar23 * -0xc7d + ((int)(iVar36 + (uVar18 * 0xa3e2 >> 0x10)) >> 0x10) + iVar14 +
                   iVar8 + iVar26) * 8) + 1) >> 1;
    local_e4[5] = iVar10 + iVar9;
    local_e4[7] = iVar55 - iVar21;
    local_e4[3] = iVar57 + iVar8;
    local_e4[8] = iVar57 - iVar8;
    local_e4[6] = iVar10 - iVar9;
    local_e4 = local_e4 + 0x10;
  } while (local_ac < (int)(uint)*(byte *)((int)param_1 + 0x771));
  if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove(param_1 + 0x102,param_1 + (uint)*(byte *)((int)param_1 + 0x771) * 4 + 0x102,0x90);
  return;
}
