// 功能：实现 sbc_encoder_analysis_filter_8_2：处理相关业务逻辑；调用 memcpy、__stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_encoder_analysis_filter_8_2
// 地址：0x2f7670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_analysis_filter_8_2(undefined4 *param_1)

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
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  int iVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  uint uVar70;
  undefined4 *local_148;
  undefined4 *local_144;
  int local_dc;

  iVar7 = __stack_chk_guard;
  memcpy(param_1 + 0x14a,(void *)*param_1,(uint)*(byte *)((int)param_1 + 0x771) << 5);
  local_dc = 0;
  local_148 = param_1;
  local_144 = param_1;
  do {
    iVar8 = (int)*(short *)(local_148 + 0x13b);
    iVar22 = (int)*(short *)(local_148 + 0x113);
    iVar48 = (int)*(short *)(local_148 + 0x11b);
    iVar40 = (int)*(short *)(local_148 + 0x127);
    iVar9 = (int)*(short *)(local_148 + 0x13f);
    iVar29 = (int)*(short *)(local_148 + 0x10b);
    iVar10 = (int)*(short *)(local_148 + 0x123);
    iVar51 = (int)*(short *)(local_148 + 299);
    sVar1 = *(short *)(local_148 + 0x14b);
    iVar41 = (int)*(short *)(local_148 + 0x137);
    iVar28 = (int)*(short *)(local_148 + 0x133);
    iVar30 = (int)*(short *)(local_148 + 0x147);
    iVar31 = (int)*(short *)(local_148 + 0x143);
    iVar32 = (int)*(short *)(local_148 + 0x12f);
    iVar59 = (int)*(short *)(local_148 + 0x117);
    sVar2 = *(short *)(local_148 + 0x107);
    iVar43 = (int)*(short *)(local_148 + 0x14f);
    iVar35 = (int)*(short *)(local_148 + 0x11f);
    iVar33 = (int)*(short *)(local_148 + 0x103);
    iVar44 = (int)*(short *)(local_148 + 0x10f);
    iVar36 = iVar8 * 0x109 + (iVar8 * 0xc32a >> 0x10) >> 0x10;
    uVar37 = sVar1 * 0x307a + sVar1 * 0x180000;
    iVar16 = (iVar51 * 0x1afd >> 0x10) + iVar51 * 0x902 >> 0x10;
    iVar23 = iVar41 * 0x2f + (iVar41 * 0xe880 >> 0x10) >> 0x10;
    iVar14 = iVar48 * 0x2f + (iVar48 * 0xe880 >> 0x10) >> 0x10;
    iVar17 = (iVar29 * 0xadbb >> 0x10) + iVar29 * 0x20 >> 0x10;
    iVar24 = iVar28 * -0x281 + (iVar28 * 0xcafc >> 0x10) >> 0x10;
    iVar38 = iVar43 * 5 + (iVar43 * 0x9fb8 >> 0x10) >> 0x10;
    uVar42 = sVar2 * 0x307a + sVar2 * 0x180000;
    iVar11 = iVar22 * 0xab + (iVar22 * 0x59e5 >> 0x10) >> 0x10;
    iVar25 = sVar2 * 0x18 + (sVar2 * 0x307a >> 0x10) >> 0x10;
    iVar12 = iVar33 * 5 + (iVar33 * 0x9fb8 >> 0x10) >> 0x10;
    uVar49 = uVar37 + iVar8 * 0x109c32a;
    if ((uint)~(iVar8 * 0x109c32a) <= uVar37) {
      iVar36 = iVar36 + 1;
    }
    uVar37 = uVar49 + iVar51 * 0x9021afd;
    iVar39 = (iVar40 * 0x1afd >> 0x10) + iVar40 * 0x902 >> 0x10;
    iVar8 = (iVar10 * 0xacd8 >> 0x10) + iVar10 * 0x63e >> 0x10;
    if ((uint)~(iVar51 * 0x9021afd) <= uVar49) {
      iVar16 = iVar16 + 1;
    }
    uVar50 = uVar37 + iVar48 * 0x2fe880;
    iVar51 = iVar59 * 0x109 + (iVar59 * 0xc32a >> 0x10) >> 0x10;
    iVar15 = iVar9 * 0xab + (iVar9 * 0x59e5 >> 0x10) >> 0x10;
    uVar49 = iVar30 * 0x20adbb + iVar41 * 0x2fe880;
    if ((uint)~(iVar41 * 0x2fe880) <= (uint)(iVar30 * 0x20adbb)) {
      iVar23 = iVar23 + 1;
    }
    if ((uint)~(iVar28 * -0x2803504) <= (uint)(iVar31 * -0x1b0779)) {
      iVar24 = iVar24 + 1;
    }
    uVar60 = iVar31 * -0x1b0779 + iVar28 * -0x2803504;
    if ((uint)~(iVar48 * 0x2fe880) <= uVar37) {
      iVar14 = iVar14 + 1;
    }
    iVar28 = (iVar32 * 0xacd8 >> 0x10) + iVar32 * 0x63e >> 0x10;
    uVar37 = iVar29 * 0x20adbb + uVar50;
    iVar41 = iVar35 * -0x281 + (iVar35 * 0xcafc >> 0x10) >> 0x10;
    uVar18 = iVar40 * 0x9021afd + uVar49;
    uVar26 = uVar60 + iVar10 * 0x63eacd8;
    if ((uint)~(iVar29 * 0x20adbb) <= uVar50) {
      iVar17 = iVar17 + 1;
    }
    uVar50 = iVar43 * 0x59fb8 + uVar37;
    if ((uint)~(iVar40 * 0x9021afd) <= uVar49) {
      iVar39 = iVar39 + 1;
    }
    uVar49 = uVar18 + iVar59 * 0x109c32a;
    if ((uint)~(iVar10 * 0x63eacd8) <= uVar60) {
      iVar8 = iVar8 + 1;
    }
    uVar60 = uVar26 + iVar22 * 0xab59e5;
    if ((uint)~(iVar43 * 0x59fb8) <= uVar37) {
      iVar38 = iVar38 + 1;
    }
    uVar37 = uVar50 + iVar9 * 0xab59e5;
    if ((uint)~(iVar9 * 0xab59e5) <= uVar50) {
      iVar15 = iVar15 + 1;
    }
    if ((uint)~(iVar59 * 0x109c32a) <= uVar18) {
      iVar51 = iVar51 + 1;
    }
    if ((uint)~(iVar22 * 0xab59e5) <= uVar26) {
      iVar11 = iVar11 + 1;
    }
    uVar50 = uVar37 + iVar32 * 0x63eacd8;
    if (~uVar42 <= uVar49) {
      iVar25 = iVar25 + 1;
    }
    if ((uint)~(iVar33 * 0x59fb8) <= uVar60) {
      iVar12 = iVar12 + 1;
    }
    iVar9 = (int)*(short *)(local_148 + 0x129);
    if ((uint)~(iVar32 * 0x63eacd8) <= uVar37) {
      iVar28 = iVar28 + 1;
    }
    uVar37 = uVar50 + iVar35 * -0x2803504;
    iVar10 = (iVar44 * 0xf887 >> 0x10) + iVar44 * -0x1c >> 0x10;
    iVar22 = (int)*(short *)(local_148 + 0x14d);
    iVar29 = (int)*(short *)(local_148 + 0x13d);
    iVar40 = (int)*(short *)(local_148 + 0x12d);
    iVar32 = (int)*(short *)(local_148 + 0x11d);
    if ((uint)~(iVar35 * -0x2803504) <= uVar50) {
      iVar41 = iVar41 + 1;
    }
    sVar2 = *(short *)(local_148 + 0x128);
    if ((uint)~(iVar44 * -0x1b0779) <= uVar37) {
      iVar10 = iVar10 + 1;
    }
    sVar3 = *(short *)(local_148 + 0x12a);
    uVar37 = iVar44 * -0x1b0779 + uVar37 >> 0xf;
    iVar35 = (int)*(short *)(local_148 + 0x132);
    uVar42 = (uVar49 + uVar42 >> 0xf |
             (iVar39 + iVar23 + ((iVar30 * 0xadbb >> 0x10) + iVar30 * 0x20 >> 0x10) + iVar51 +
             iVar25) * 0x20000) -
             (iVar33 * 0x59fb8 + uVar60 >> 0xf |
             (iVar12 + iVar11 + iVar8 + iVar24 + ((iVar31 * 0xf887 >> 0x10) + iVar31 * -0x1c >> 0x10
                                                 )) * 0x20000);
    iVar51 = (int)*(short *)(local_148 + 0x148);
    uVar50 = (int)*(short *)(local_148 + 0x149) + (int)*(short *)(local_148 + 0x109) & 0xffff;
    iVar23 = (int)*(short *)(local_148 + 0x149) + (int)*(short *)(local_148 + 0x109) >> 0x10;
    iVar59 = (int)*(short *)(local_148 + 0x108);
    iVar52 = (int)*(short *)(local_148 + 0x10d);
    iVar39 = (int)*(short *)(local_148 + 0x14a);
    iVar53 = (int)*(short *)(local_148 + 0x138);
    iVar61 = (int)*(short *)(local_148 + 0x118);
    iVar62 = (int)*(short *)(local_148 + 0x13a);
    iVar63 = (int)*(short *)(local_148 + 0x142);
    iVar8 = (int)*(short *)(local_148 + 0x119) + (int)*(short *)(local_148 + 0x139) >> 0x10;
    uVar49 = (int)*(short *)(local_148 + 0x119) + (int)*(short *)(local_148 + 0x139) & 0xffff;
    iVar64 = (int)*(short *)(local_148 + 0x122);
    iVar65 = (int)*(short *)(local_148 + 0x112);
    iVar30 = (int)*(short *)(local_148 + 0x140);
    iVar66 = (int)*(short *)(local_148 + 0x102);
    iVar11 = (int)*(short *)(local_148 + 0x131) - (int)*(short *)(local_148 + 0x121) >> 0x10;
    uVar18 = (int)*(short *)(local_148 + 0x131) - (int)*(short *)(local_148 + 0x121) & 0xffff;
    iVar31 = (int)*(short *)(local_148 + 0x130);
    iVar67 = (int)*(short *)(local_148 + 0x11a);
    iVar68 = (int)*(short *)(local_148 + 0x10a);
    uVar26 = uVar42 & 0xffff;
    iVar12 = (int)uVar42 >> 0x10;
    iVar69 = (int)*(short *)(local_148 + 0x150);
    iVar33 = (int)*(short *)(local_148 + 0x120);
    iVar43 = (int)*(short *)(local_148 + 0x110);
    sVar4 = *(short *)(local_148 + 0x146);
    sVar5 = *(short *)(local_148 + 0x136);
    iVar44 = (int)*(short *)(local_148 + 0x126);
    iVar48 = (int)*(short *)(local_148 + 0x116);
    uVar42 = uVar37 & 0xffff;
    iVar10 = (int)(uVar37 | (iVar41 + iVar17 + iVar14 + iVar16 + iVar36 + (sVar1 * 0x18 +
                                                                           (sVar1 * 0x307a >> 0x10)
                                                                          >> 0x10) + iVar38 + iVar15
                                      + iVar28 + iVar10) * 0x20000) >> 0x10;
    iVar28 = (int)*(short *)(local_148 + 0x106);
    iVar16 = (int)*(short *)(local_148 + 0x14c);
    iVar17 = (int)*(short *)(local_148 + 0x13c);
    iVar24 = (int)*(short *)(local_148 + 300);
    sVar1 = *(short *)(local_148 + 0x11c);
    iVar38 = (int)*(short *)(local_148 + 0x144);
    sVar6 = *(short *)(local_148 + 0x10c);
    iVar41 = (int)*(short *)(local_148 + 0x134);
    iVar15 = (int)*(short *)(local_148 + 0x13e);
    iVar25 = iVar10 * 0xd79e + uVar42 * 0x3b20;
    iVar54 = (int)*(short *)(local_148 + 0x11e);
    local_dc = local_dc + 1;
    iVar36 = (int)*(short *)(local_148 + 0x14e);
    iVar55 = (int)*(short *)(local_148 + 0x12e);
    uVar37 = uVar42 * 0xd79e + iVar25 * 0x10000;
    iVar14 = iVar12 * 0xe2a7 + uVar26 * 0x187d;
    uVar60 = uVar26 * 0xe2a7 + iVar14 * 0x10000;
    iVar14 = iVar12 * 0x187d + ((int)(iVar14 + (uVar26 * 0xe2a7 >> 0x10)) >> 0x10);
    if (~uVar60 <= uVar37) {
      iVar14 = iVar14 + 1;
    }
    iVar56 = (int)*(short *)(local_148 + 0x124);
    iVar14 = (int)((uVar60 + uVar37 >> 0x1d |
                   (iVar14 + iVar10 * 0x3b20 + ((int)(iVar25 + (uVar42 * 0xd79e >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar25 = iVar10 * 0xe2a7 + uVar42 * 0x187d;
    iVar57 = (int)*(short *)(local_148 + 0x104);
    iVar58 = (int)*(short *)(local_148 + 0x114);
    uVar60 = uVar42 * 0xe2a7 + iVar25 * 0x10000;
    iVar19 = iVar12 * 0x2862 + uVar26 * -0x3b21;
    uVar37 = (int)*(short *)(local_148 + 0x141) - (int)*(short *)(local_148 + 0x111) & 0xffff;
    uVar20 = uVar26 * 0x2862 + iVar19 * 0x10000;
    iVar12 = iVar12 * -0x3b21 + ((int)(iVar19 + (uVar26 * 0x2862 >> 0x10)) >> 0x10);
    if (~uVar20 <= uVar60) {
      iVar12 = iVar12 + 1;
    }
    iVar10 = (int)((uVar20 + uVar60 >> 0x1d |
                   (iVar12 + iVar10 * 0x187d + ((int)(iVar25 + (uVar42 * 0xe2a7 >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    uVar60 = uVar49 * 0xe15c;
    iVar19 = iVar23 * 0x4eb7 + uVar50 * 0x17;
    uVar50 = uVar50 * 0x4eb7;
    iVar12 = (int)*(short *)(local_148 + 0x141) - (int)*(short *)(local_148 + 0x111) >> 0x10;
    uVar26 = uVar50 + iVar19 * 0x10000;
    iVar25 = uVar49 * 0x95 + iVar8 * 0xe15c;
    uVar42 = uVar60 + iVar25 * 0x10000;
    iVar8 = iVar8 * 0x95 + ((int)(iVar25 + (uVar60 >> 0x10)) >> 0x10);
    uVar49 = uVar42 + uVar26;
    if (~uVar42 <= uVar26) {
      iVar8 = iVar8 + 1;
    }
    iVar25 = iVar9 * 0x6a6 + (iVar9 * 0x8266 >> 0x10) >> 0x10;
    uVar42 = iVar9 * 0x6a68266 + uVar49;
    if ((uint)~(iVar9 * 0x6a68266) <= uVar49) {
      iVar25 = iVar25 + 1;
    }
    iVar9 = iVar12 * 0x910c + uVar37 * 0x41;
    uVar37 = uVar37 * 0x910c;
    iVar34 = uVar18 * 0x313 + iVar11 * 0xc8ae;
    uVar49 = uVar37 + iVar9 * 0x10000;
    iVar9 = iVar12 * 0x41 + ((int)(iVar9 + (uVar37 >> 0x10)) >> 0x10);
    uVar37 = uVar49 + uVar42;
    if (~uVar49 <= uVar42) {
      iVar9 = iVar9 + 1;
    }
    uVar18 = uVar18 * 0xc8ae;
    uVar42 = uVar18 + iVar34 * 0x10000;
    iVar11 = iVar11 * 0x313 + ((int)(iVar34 + (uVar18 >> 0x10)) >> 0x10);
    if (~uVar42 <= uVar37) {
      iVar11 = iVar11 + 1;
    }
    uVar37 = uVar42 + uVar37 >> 0xf |
             (iVar23 * 0x17 + ((int)(iVar19 + (uVar50 >> 0x10)) >> 0x10) + iVar8 + iVar25 + iVar9 +
             iVar11) * 0x20000;
    iVar8 = iVar29 * 0xf0 + (iVar29 * 0x1126 >> 0x10) >> 0x10;
    if ((uint)~(iVar29 * 0xf01126) <= (uint)(iVar22 * 0xd7fc5)) {
      iVar8 = iVar8 + 1;
    }
    uVar42 = iVar29 * 0xf01126 + iVar22 * 0xd7fc5;
    iVar9 = iVar40 * 0x7e3 + (iVar40 * 0x90fc >> 0x10) >> 0x10;
    uVar49 = iVar40 * 0x7e390fc + uVar42;
    if ((uint)~(iVar40 * 0x7e390fc) <= uVar42) {
      iVar9 = iVar9 + 1;
    }
    iVar11 = (iVar32 * 0x21ae >> 0x10) + iVar32 * -0xf0 >> 0x10;
    uVar42 = uVar49 + iVar32 * -0xefde52;
    if ((uint)~(iVar32 * -0xefde52) <= uVar49) {
      iVar11 = iVar11 + 1;
    }
    iVar12 = iVar52 * 0xe + (iVar52 * 0xc7e9 >> 0x10) >> 0x10;
    if ((uint)~(iVar52 * 0xec7e9) <= uVar42) {
      iVar12 = iVar12 + 1;
    }
    uVar50 = iVar52 * 0xec7e9 + uVar42 >> 0xf |
             (iVar12 + iVar9 + iVar8 + (iVar22 * 0xd + (iVar22 * 0x7fc5 >> 0x10) >> 0x10) + iVar11)
             * 0x20000;
    uVar42 = sVar2 * 0x1130 + sVar2 * 0x94e0000;
    iVar9 = sVar2 * 0x94e + (sVar2 * 0x1130 >> 0x10) >> 0x10;
    iVar8 = iVar53 * 0x91 + (iVar53 * 0x1f5d >> 0x10) >> 0x10;
    uVar49 = iVar51 * 0x2277a4 + iVar53 * 0x911f5d;
    if ((uint)~(iVar53 * 0x911f5d) <= (uint)(iVar51 * 0x2277a4)) {
      iVar8 = iVar8 + 1;
    }
    if (~uVar42 <= uVar49) {
      iVar9 = iVar9 + 1;
    }
    uVar42 = uVar42 + uVar49;
    iVar11 = (iVar61 * 0xfa12 >> 0x10) + iVar61 * 0xfa >> 0x10;
    uVar49 = iVar61 * 0xfafa12 + uVar42;
    if ((uint)~(iVar61 * 0xfafa12) <= uVar42) {
      iVar11 = iVar11 + 1;
    }
    iVar12 = iVar59 * 0x1d + (iVar59 * 0x3973 >> 0x10) >> 0x10;
    if ((uint)~(iVar59 * 0x1d3973) <= uVar49) {
      iVar12 = iVar12 + 1;
    }
    uVar42 = sVar3 * 0x1130 + sVar3 * 0x94e0000;
    iVar22 = sVar3 * 0x94e + (sVar3 * 0x1130 >> 0x10) >> 0x10;
    iVar23 = (iVar62 * 0xfa12 >> 0x10) + iVar62 * 0xfa >> 0x10;
    if ((uint)~(iVar62 * 0xfafa12) <= (uint)(iVar39 * 0x1d3973)) {
      iVar23 = iVar23 + 1;
    }
    uVar60 = iVar62 * 0xfafa12 + iVar39 * 0x1d3973;
    if (~uVar42 <= uVar60) {
      iVar22 = iVar22 + 1;
    }
    uVar42 = uVar42 + uVar60;
    iVar25 = iVar35 * -0x368 + (iVar35 * 0x9448 >> 0x10) >> 0x10;
    uVar60 = iVar63 * -0x394c36 + iVar35 * -0x3676bb8;
    if ((uint)~(iVar35 * -0x3676bb8) <= (uint)(iVar63 * -0x394c36)) {
      iVar25 = iVar25 + 1;
    }
    iVar29 = iVar64 * 0x54f + (iVar64 * 0x9f50 >> 0x10) >> 0x10;
    uVar18 = iVar64 * 0x54f9f50 + uVar60;
    if ((uint)~(iVar64 * 0x54f9f50) <= uVar60) {
      iVar29 = iVar29 + 1;
    }
    iVar32 = iVar65 * 0x83 + (iVar65 * 0x8dcb >> 0x10) >> 0x10;
    uVar60 = iVar65 * 0x838dcb + uVar18;
    if ((uint)~(iVar65 * 0x838dcb) <= uVar18) {
      iVar32 = iVar32 + 1;
    }
    iVar35 = (iVar66 * 0x90b9 >> 0x10) + iVar66 * 2 >> 0x10;
    if ((uint)~(iVar66 * 0x290b9) <= uVar60) {
      iVar35 = iVar35 + 1;
    }
    iVar40 = iVar67 * 0x91 + (iVar67 * 0x1f5d >> 0x10) >> 0x10;
    uVar18 = uVar42 + iVar67 * 0x911f5d;
    if ((uint)~(iVar67 * 0x911f5d) <= uVar42) {
      iVar40 = iVar40 + 1;
    }
    uVar49 = (iVar59 * 0x1d3973 + uVar49 >> 0xf |
             (iVar12 + iVar11 + iVar9 + iVar8 + (iVar51 * 0x22 + (iVar51 * 0x77a4 >> 0x10) >> 0x10))
             * 0x20000) -
             (iVar66 * 0x290b9 + uVar60 >> 0xf |
             (iVar35 + iVar32 + iVar29 + iVar25 + (iVar63 * -0x3a + (iVar63 * 0xb3ca >> 0x10) >>
                                                  0x10)) * 0x20000);
    iVar8 = iVar68 * 0x22 + (iVar68 * 0x77a4 >> 0x10) >> 0x10;
    uVar42 = iVar68 * 0x2277a4 + uVar18;
    if ((uint)~(iVar68 * 0x2277a4) <= uVar18) {
      iVar8 = iVar8 + 1;
    }
    iVar9 = (iVar69 * 0x90b9 >> 0x10) + iVar69 * 2 >> 0x10;
    if ((uint)~(iVar69 * 0x290b9) <= uVar42) {
      iVar9 = iVar9 + 1;
    }
    uVar42 = iVar69 * 0x290b9 + uVar42;
    iVar25 = iVar30 * 0x83 + (iVar30 * 0x8dcb >> 0x10) >> 0x10;
    uVar60 = uVar49 & 0xffff;
    iVar11 = (int)uVar49 >> 0x10;
    iVar12 = iVar31 * 0x54f + (iVar31 * 0x9f50 >> 0x10) >> 0x10;
    iVar29 = iVar33 * -0x368 + (iVar33 * 0x9448 >> 0x10) >> 0x10;
    uVar49 = uVar42 + iVar30 * 0x838dcb;
    if ((uint)~(iVar30 * 0x838dcb) <= uVar42) {
      iVar25 = iVar25 + 1;
    }
    iVar30 = iVar43 * -0x3a + (iVar43 * 0xb3ca >> 0x10) >> 0x10;
    if ((uint)~(iVar31 * 0x54f9f50) <= uVar49) {
      iVar12 = iVar12 + 1;
    }
    uVar49 = iVar31 * 0x54f9f50 + uVar49;
    uVar42 = iVar33 * -0x3676bb8 + uVar49;
    if ((uint)~(iVar33 * -0x3676bb8) <= uVar49) {
      iVar29 = iVar29 + 1;
    }
    if ((uint)~(iVar43 * -0x394c36) <= uVar42) {
      iVar30 = iVar30 + 1;
    }
    uVar42 = iVar43 * -0x394c36 + uVar42 >> 0xf;
    iVar31 = (int)*(short *)(local_148 + 0x10e);
    uVar20 = uVar42 & 0xffff;
    iVar22 = (int)(uVar42 | (iVar9 + iVar8 + iVar40 + iVar22 + iVar23 + (iVar39 * 0x1d +
                                                                         (iVar39 * 0x3973 >> 0x10)
                                                                        >> 0x10) + iVar25 + iVar12 +
                             iVar29 + iVar30) * 0x20000) >> 0x10;
    iVar25 = (iVar15 * 0xd9c6 >> 0x10) + iVar15 * 0xd0 >> 0x10;
    iVar23 = iVar11 * 0x7673 + uVar60 * 0x238e;
    iVar29 = iVar22 * 0xcc52 + uVar20 * 0x3536;
    uVar26 = uVar20 * 0xcc52 + iVar29 * 0x10000;
    iVar8 = iVar17 * 0x104 + (iVar17 * 0x9490 >> 0x10) >> 0x10;
    uVar18 = sVar5 * 0x75b9 + sVar5 * -0x510000;
    uVar49 = uVar60 * 0x7673 + iVar23 * 0x10000;
    iVar9 = sVar5 * -0x51 + (sVar5 * 0x75b9 >> 0x10) >> 0x10;
    iVar12 = iVar41 * -0x1ac + (iVar41 * 0x373f >> 0x10) >> 0x10;
    uVar42 = sVar4 * 0x7c5b + sVar4 * 0x1a0000;
    iVar23 = iVar11 * 0x238e + ((int)(iVar23 + (uVar60 * 0x7673 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar26) {
      iVar23 = iVar23 + 1;
    }
    iVar30 = (iVar58 * 0xd9c6 >> 0x10) + iVar58 * 0xd0 >> 0x10;
    iVar23 = (int)((uVar49 + uVar26 >> 0x1d |
                   (iVar23 + iVar22 * 0x3536 + ((int)(iVar29 + (uVar20 * 0xcc52 >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar29 = iVar55 * 0x71d + (iVar55 * 0xd8b8 >> 0x10) >> 0x10;
    iVar32 = iVar24 * 0x887 + (iVar24 * 0x6780 >> 0x10) >> 0x10;
    uVar49 = sVar6 * 0x7c5b + sVar6 * 0x1a0000;
    if (~uVar18 <= uVar42) {
      iVar9 = iVar9 + 1;
    }
    iVar35 = (sVar6 * 0x7c5b >> 0x10) + sVar6 * 0x1a >> 0x10;
    uVar42 = uVar42 + uVar18;
    iVar33 = iVar44 * 0x887 + (iVar44 * 0x6780 >> 0x10) >> 0x10;
    uVar18 = iVar44 * 0x8876780 + uVar42;
    if ((uint)~(iVar44 * 0x8876780) <= uVar42) {
      iVar33 = iVar33 + 1;
    }
    iVar40 = iVar48 * 0x104 + (iVar48 * 0x9490 >> 0x10) >> 0x10;
    uVar42 = iVar48 * 0x1049490 + uVar18;
    if ((uint)~(iVar48 * 0x1049490) <= uVar18) {
      iVar40 = iVar40 + 1;
    }
    iVar43 = iVar28 * 0x12 + (iVar28 * 0xad31 >> 0x10) >> 0x10;
    if ((uint)~(iVar28 * 0x12ad31) <= uVar42) {
      iVar43 = iVar43 + 1;
    }
    if ((uint)~(iVar41 * -0x1abc8c1) <= (uint)(iVar38 * -0x2edf7)) {
      iVar12 = iVar12 + 1;
    }
    uVar26 = iVar38 * -0x2edf7 + iVar41 * -0x1abc8c1;
    iVar41 = iVar56 * 0x71d + (iVar56 * 0xd8b8 >> 0x10) >> 0x10;
    uVar18 = iVar56 * 0x71dd8b8 + uVar26;
    if ((uint)~(iVar56 * 0x71dd8b8) <= uVar26) {
      iVar41 = iVar41 + 1;
    }
    uVar26 = uVar18 + iVar58 * 0xd0d9c6;
    if ((uint)~(iVar58 * 0xd0d9c6) <= uVar18) {
      iVar30 = iVar30 + 1;
    }
    uVar18 = iVar36 * 0x9163f + iVar15 * 0xd0d9c6;
    if ((uint)~(iVar15 * 0xd0d9c6) <= (uint)(iVar36 * 0x9163f)) {
      iVar25 = iVar25 + 1;
    }
    uVar45 = iVar55 * 0x71dd8b8 + uVar18;
    if ((uint)~(iVar55 * 0x71dd8b8) <= uVar18) {
      iVar29 = iVar29 + 1;
    }
    iVar44 = iVar57 * 9 + (iVar57 * 0x163f >> 0x10) >> 0x10;
    iVar48 = iVar54 * -0x1ac + (iVar54 * 0x373f >> 0x10) >> 0x10;
    if ((uint)~(iVar54 * -0x1abc8c1) <= uVar45) {
      iVar48 = iVar48 + 1;
    }
    uVar45 = iVar54 * -0x1abc8c1 + uVar45;
    uVar18 = sVar1 * 0x75b9 + sVar1 * -0x510000;
    iVar51 = sVar1 * -0x51 + (sVar1 * 0x75b9 >> 0x10) >> 0x10;
    iVar59 = iVar31 * -3 + (iVar31 * 0x1209 >> 0x10) >> 0x10;
    uVar13 = iVar16 * 0x12ad31 + iVar17 * 0x1049490;
    if ((uint)~(iVar17 * 0x1049490) <= (uint)(iVar16 * 0x12ad31)) {
      iVar8 = iVar8 + 1;
    }
    if ((uint)~(iVar31 * -0x2edf7) <= uVar45) {
      iVar59 = iVar59 + 1;
    }
    uVar46 = uVar13 + iVar24 * 0x8876780;
    if ((uint)~(iVar24 * 0x8876780) <= uVar13) {
      iVar32 = iVar32 + 1;
    }
    if (~uVar18 <= uVar46) {
      iVar51 = iVar51 + 1;
    }
    uVar18 = uVar18 + uVar46;
    if (~uVar49 <= uVar18) {
      iVar35 = iVar35 + 1;
    }
    if ((uint)~(iVar57 * 0x9163f) <= uVar26) {
      iVar44 = iVar44 + 1;
    }
    uVar49 = (uVar18 + uVar49 >> 0xf |
             (iVar51 + iVar8 + (iVar16 * 0x12 + (iVar16 * 0xad31 >> 0x10) >> 0x10) + iVar32 + iVar35
             ) * 0x20000) +
             (iVar31 * -0x2edf7 + uVar45 >> 0xf |
             (iVar59 + iVar48 + iVar29 + iVar25 + (iVar36 * 9 + (iVar36 * 0x163f >> 0x10) >> 0x10))
             * 0x20000);
    iVar16 = (int)uVar49 >> 0x10;
    uVar49 = uVar49 & 0xffff;
    iVar25 = (int)*(short *)((int)local_148 + 0x4ae);
    uVar42 = (iVar28 * 0x12ad31 + uVar42 >> 0xf |
             (iVar43 + iVar9 + ((sVar4 * 0x7c5b >> 0x10) + sVar4 * 0x1a >> 0x10) + iVar33 + iVar40)
             * 0x20000) -
             (iVar57 * 0x9163f + uVar26 >> 0xf |
             (iVar44 + iVar30 + iVar41 + iVar12 + (iVar38 * -3 + (iVar38 * 0x1209 >> 0x10) >> 0x10))
             * 0x20000);
    uVar26 = uVar42 & 0xffff;
    iVar8 = (int)uVar42 >> 0x10;
    iVar9 = iVar8 * 0x5c1e + uVar26 * 0xc7c;
    iVar24 = (int)*(short *)((int)local_148 + 0x49e);
    iVar12 = uVar49 * 0x3ec5 + iVar16 * 0x2fa0;
    uVar42 = uVar49 * 0x2fa0 + iVar12 * 0x10000;
    uVar18 = uVar26 * 0x5c1e + iVar9 * 0x10000;
    iVar17 = iVar11 * 0xcc52 + uVar60 * 0x3536;
    iVar9 = iVar8 * 0xc7c + ((int)(iVar9 + (uVar26 * 0x5c1e >> 0x10)) >> 0x10);
    if (~uVar18 <= uVar42) {
      iVar9 = iVar9 + 1;
    }
    uVar45 = uVar60 * 0xcc52 + iVar17 * 0x10000;
    iVar28 = iVar11 * 0x3536 + ((int)(iVar17 + (uVar60 * 0xcc52 >> 0x10)) >> 0x10);
    iVar9 = (int)((uVar18 + uVar42 >> 0x1d |
                  (iVar16 * 0x3ec5 + ((int)(iVar12 + (uVar49 * 0x2fa0 >> 0x10)) >> 0x10) + iVar9) *
                  8) + 1) >> 1;
    iVar29 = iVar22 * 0x898d + uVar20 * -0x238f;
    iVar30 = (int)*(short *)((int)local_148 + 0x4de);
    iVar11 = iVar8 * 0xd060 + uVar26 * -0x3ec6;
    iVar31 = (int)*(short *)((int)local_148 + 0x4ee);
    iVar12 = iVar16 * 0x5c1e + uVar49 * 0xc7c;
    iVar17 = (int)*(short *)((int)local_148 + 0x51e);
    uVar60 = uVar20 * 0x898d + iVar29 * 0x10000;
    uVar42 = uVar26 * 0xd060 + iVar11 * 0x10000;
    uVar18 = uVar49 * 0x5c1e + iVar12 * 0x10000;
    iVar8 = iVar8 * -0x3ec6 + ((int)(iVar11 + (uVar26 * 0xd060 >> 0x10)) >> 0x10);
    sVar1 = *(short *)((int)local_148 + 0x52e);
    if (~uVar45 <= uVar60) {
      iVar28 = iVar28 + 1;
    }
    iVar11 = (int)*(short *)((int)local_148 + 0x46e);
    if (~uVar42 <= uVar18) {
      iVar8 = iVar8 + 1;
    }
    iVar36 = (int)*(short *)((int)local_148 + 0x53e);
    iVar32 = (int)*(short *)((int)local_148 + 0x42e);
    iVar22 = (int)((uVar45 + uVar60 >> 0x1d |
                   (iVar22 * -0x238f + ((int)(iVar29 + (uVar20 * 0x898d >> 0x10)) >> 0x10) + iVar28)
                   * 8) + 1) >> 1;
    iVar16 = (int)((uVar42 + uVar18 >> 0x1d |
                   (iVar16 * 0xc7c + ((int)(iVar12 + (uVar49 * 0x5c1e >> 0x10)) >> 0x10) + iVar8) *
                   8) + 1) >> 1;
    iVar8 = iVar9 - iVar23;
    iVar9 = iVar9 + iVar23;
    uVar18 = (iVar8 - iVar22) + iVar16;
    uVar60 = uVar18 & 0xffff;
    uVar42 = (iVar8 + iVar22) - iVar16;
    uVar49 = uVar42 & 0xffff;
    iVar8 = (int)uVar18 >> 0x10;
    iVar35 = (int)uVar42 >> 0x10;
    uVar18 = uVar60 * 0x3ccd;
    uVar42 = uVar49 * 0x3ccd;
    iVar12 = iVar35 * 0x3ccd + uVar49 * 0x2d41;
    iVar29 = iVar8 * 0x3ccd + uVar60 * 0x2d41;
    iVar38 = (int)*(short *)((int)local_148 + 0x4be);
    iVar33 = (int)*(short *)((int)local_148 + 0x4fe);
    iVar23 = uVar50 - uVar37;
    iVar28 = uVar50 + uVar37;
    iVar12 = (int)((uVar42 + iVar12 * 0x10000 >> 0x1d |
                   (iVar35 * 0x2d41 + ((int)(iVar12 + (uVar42 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    iVar8 = (int)((uVar18 + iVar29 * 0x10000 >> 0x1d |
                  (iVar8 * 0x2d41 + ((int)(iVar29 + (uVar18 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    iVar29 = iVar23 + iVar10;
    iVar23 = iVar23 - iVar10;
    iVar10 = iVar28 + iVar14;
    iVar28 = iVar28 - iVar14;
    local_144[8] = iVar29 - iVar8;
    local_144[3] = iVar29 + iVar8;
    local_144[4] = iVar23 + iVar12;
    local_144[7] = iVar23 - iVar12;
    local_144[2] = iVar10 + iVar9;
    local_144[9] = iVar10 - iVar9;
    local_144[5] = iVar28 + iVar16 + iVar22;
    local_144[6] = iVar28 - (iVar16 + iVar22);
    iVar23 = (int)*(short *)((int)local_148 + 0x47e);
    sVar2 = *(short *)((int)local_148 + 0x41e);
    iVar10 = (int)*(short *)((int)local_148 + 0x45e);
    iVar14 = (int)*(short *)((int)local_148 + 0x43e);
    iVar16 = (int)*(short *)((int)local_148 + 0x4ce);
    iVar12 = (int)*(short *)((int)local_148 + 0x44e);
    iVar28 = (int)*(short *)((int)local_148 + 0x48e);
    iVar8 = iVar30 * 0x2f + (iVar30 * 0xe880 >> 0x10) >> 0x10;
    iVar22 = (int)*(short *)((int)local_148 + 0x50e);
    iVar9 = (iVar25 * 0x1afd >> 0x10) + iVar25 * 0x902 >> 0x10;
    if ((uint)~(iVar30 * 0x2fe880) <= (uint)(iVar17 * 0x20adbb)) {
      iVar8 = iVar8 + 1;
    }
    uVar37 = iVar17 * 0x20adbb + iVar30 * 0x2fe880;
    iVar29 = iVar31 * 0x109 + (iVar31 * 0xc32a >> 0x10) >> 0x10;
    uVar42 = sVar1 * 0x307a + sVar1 * 0x180000;
    uVar49 = uVar42 + iVar31 * 0x109c32a;
    if ((uint)~(iVar31 * 0x109c32a) <= uVar42) {
      iVar29 = iVar29 + 1;
    }
    uVar42 = iVar25 * 0x9021afd + uVar49;
    if ((uint)~(iVar25 * 0x9021afd) <= uVar49) {
      iVar9 = iVar9 + 1;
    }
    iVar25 = iVar11 * 0x2f + (iVar11 * 0xe880 >> 0x10) >> 0x10;
    if ((uint)~(iVar11 * 0x2fe880) <= uVar42) {
      iVar25 = iVar25 + 1;
    }
    iVar30 = (int)*(short *)((int)local_148 + 0x40e);
    uVar42 = iVar11 * 0x2fe880 + uVar42;
    iVar11 = (iVar32 * 0xadbb >> 0x10) + iVar32 * 0x20 >> 0x10;
    uVar49 = iVar32 * 0x20adbb + uVar42;
    if ((uint)~(iVar32 * 0x20adbb) <= uVar42) {
      iVar11 = iVar11 + 1;
    }
    iVar31 = iVar36 * 5 + (iVar36 * 0x9fb8 >> 0x10) >> 0x10;
    if ((uint)~(iVar36 * 0x59fb8) <= uVar49) {
      iVar31 = iVar31 + 1;
    }
    uVar49 = iVar36 * 0x59fb8 + uVar49;
    iVar32 = iVar33 * 0xab + (iVar33 * 0x59e5 >> 0x10) >> 0x10;
    iVar35 = (iVar24 * 0x1afd >> 0x10) + iVar24 * 0x902 >> 0x10;
    iVar36 = iVar16 * -0x281 + (iVar16 * 0xcafc >> 0x10) >> 0x10;
    iVar40 = (iVar28 * 0xacd8 >> 0x10) + iVar28 * 0x63e >> 0x10;
    uVar42 = iVar33 * 0xab59e5 + uVar49;
    if ((uint)~(iVar33 * 0xab59e5) <= uVar49) {
      iVar32 = iVar32 + 1;
    }
    iVar43 = iVar10 * 0x109 + (iVar10 * 0xc32a >> 0x10) >> 0x10;
    iVar33 = (iVar38 * 0xacd8 >> 0x10) + iVar38 * 0x63e >> 0x10;
    iVar41 = iVar12 * 0xab + (iVar12 * 0x59e5 >> 0x10) >> 0x10;
    if ((uint)~(iVar38 * 0x63eacd8) <= uVar42) {
      iVar33 = iVar33 + 1;
    }
    uVar42 = uVar42 + iVar38 * 0x63eacd8;
    if ((uint)~(iVar16 * -0x2803504) <= (uint)(iVar22 * -0x1b0779)) {
      iVar36 = iVar36 + 1;
    }
    uVar60 = iVar16 * -0x2803504 + iVar22 * -0x1b0779;
    uVar26 = uVar60 + iVar28 * 0x63eacd8;
    uVar49 = sVar2 * 0x307a + sVar2 * 0x180000;
    iVar16 = sVar2 * 0x18 + (sVar2 * 0x307a >> 0x10) >> 0x10;
    iVar38 = iVar30 * 5 + (iVar30 * 0x9fb8 >> 0x10) >> 0x10;
    uVar50 = uVar37 + iVar24 * 0x9021afd;
    iVar44 = (iVar14 * 0xf887 >> 0x10) + iVar14 * -0x1c >> 0x10;
    uVar18 = iVar10 * 0x109c32a + uVar50;
    if ((uint)~(iVar24 * 0x9021afd) <= uVar37) {
      iVar35 = iVar35 + 1;
    }
    if ((uint)~(iVar28 * 0x63eacd8) <= uVar60) {
      iVar40 = iVar40 + 1;
    }
    uVar37 = iVar12 * 0xab59e5 + uVar26;
    iVar24 = iVar23 * -0x281 + (iVar23 * 0xcafc >> 0x10) >> 0x10;
    if ((uint)~(iVar10 * 0x109c32a) <= uVar50) {
      iVar43 = iVar43 + 1;
    }
    if (~uVar49 <= uVar18) {
      iVar16 = iVar16 + 1;
    }
    if ((uint)~(iVar12 * 0xab59e5) <= uVar26) {
      iVar41 = iVar41 + 1;
    }
    if ((uint)~(iVar30 * 0x59fb8) <= uVar37) {
      iVar38 = iVar38 + 1;
    }
    uVar49 = (uVar49 + uVar18 >> 0xf |
             (iVar16 + iVar43 + iVar35 + iVar8 + ((iVar17 * 0xadbb >> 0x10) + iVar17 * 0x20 >> 0x10)
             ) * 0x20000) -
             (uVar37 + iVar30 * 0x59fb8 >> 0xf |
             (iVar38 + iVar41 + iVar40 + iVar36 + ((iVar22 * 0xf887 >> 0x10) + iVar22 * -0x1c >>
                                                  0x10)) * 0x20000);
    uVar37 = uVar49 & 0xffff;
    iVar8 = (int)uVar49 >> 0x10;
    uVar49 = iVar23 * -0x2803504 + uVar42;
    sVar2 = *(short *)((int)local_148 + 0x4a2);
    uVar50 = (int)*(short *)((int)local_148 + 0x426) + (int)*(short *)((int)local_148 + 0x526);
    iVar10 = (int)*(short *)((int)local_148 + 0x476);
    sVar3 = *(short *)((int)local_148 + 0x4aa);
    if ((uint)~(iVar23 * -0x2803504) <= uVar42) {
      iVar24 = iVar24 + 1;
    }
    iVar17 = (int)*(short *)((int)local_148 + 0x522);
    uVar60 = uVar49 + iVar14 * -0x1b0779 >> 0xf;
    iVar12 = (int)*(short *)((int)local_148 + 0x4a6);
    iVar16 = (int)*(short *)((int)local_148 + 0x4e2);
    uVar42 = (int)*(short *)((int)local_148 + 0x506) - (int)*(short *)((int)local_148 + 0x446);
    if ((uint)~(iVar14 * -0x1b0779) <= uVar49) {
      iVar44 = iVar44 + 1;
    }
    iVar30 = (int)*(short *)((int)local_148 + 0x462);
    uVar20 = uVar50 & 0xffff;
    iVar14 = (int)uVar50 >> 0x10;
    iVar35 = (int)*(short *)((int)local_148 + 0x422);
    uVar50 = uVar60 & 0xffff;
    iVar11 = (int)(uVar60 | (iVar24 + iVar33 + iVar32 + iVar31 + iVar11 + iVar25 + iVar29 + (sVar1 *
                                                                                             0x18 +
                                                  (sVar1 * 0x307a >> 0x10) >> 0x10) + iVar9 + iVar44
                            ) * 0x20000) >> 0x10;
    uVar18 = (int)*(short *)((int)local_148 + 0x466) + (int)*(short *)((int)local_148 + 0x4e6);
    iVar29 = (int)*(short *)((int)local_148 + 0x4f6);
    iVar36 = (int)*(short *)((int)local_148 + 0x52a);
    iVar31 = (int)*(short *)((int)local_148 + 0x536);
    iVar38 = (int)*(short *)((int)local_148 + 0x4ea);
    uVar26 = (int)*(short *)((int)local_148 + 0x4c6) - (int)*(short *)((int)local_148 + 0x486);
    iVar40 = (int)*(short *)((int)local_148 + 0x46a);
    iVar32 = (int)*(short *)((int)local_148 + 0x4b6);
    iVar43 = (int)*(short *)((int)local_148 + 0x542);
    iVar41 = (int)*(short *)((int)local_148 + 0x42a);
    iVar33 = (int)*(short *)((int)local_148 + 0x436);
    iVar44 = (int)*(short *)((int)local_148 + 0x502);
    iVar22 = iVar8 * 0xe2a7 + uVar37 * 0x187d;
    iVar48 = (int)*(short *)((int)local_148 + 0x4c2);
    iVar51 = (int)*(short *)((int)local_148 + 0x4ca);
    iVar24 = (int)*(short *)((int)local_148 + 0x4d2);
    iVar23 = iVar11 * 0xd79e + uVar50 * 0x3b20;
    iVar25 = (int)*(short *)((int)local_148 + 0x4b2);
    iVar9 = (int)uVar18 >> 0x10;
    iVar28 = (int)*(short *)((int)local_148 + 0x53a);
    uVar18 = uVar18 & 0xffff;
    uVar60 = uVar50 * 0xd79e + iVar23 * 0x10000;
    uVar49 = uVar37 * 0xe2a7 + iVar22 * 0x10000;
    iVar22 = iVar8 * 0x187d + ((int)(iVar22 + (uVar37 * 0xe2a7 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar60) {
      iVar22 = iVar22 + 1;
    }
    iVar59 = (int)((uVar49 + uVar60 >> 0x1d |
                   (iVar22 + iVar11 * 0x3b20 + ((int)(iVar23 + (uVar50 * 0xd79e >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    sVar1 = *(short *)((int)local_148 + 0x4da);
    uVar45 = uVar20 * 0x4eb7;
    iVar23 = iVar11 * 0xe2a7 + uVar50 * 0x187d;
    iVar52 = (int)*(short *)((int)local_148 + 0x4fa);
    iVar39 = iVar14 * 0x4eb7 + uVar20 * 0x17;
    iVar53 = (int)*(short *)((int)local_148 + 0x47a);
    uVar60 = uVar50 * 0xe2a7 + iVar23 * 0x10000;
    iVar22 = (int)uVar26 >> 0x10;
    uVar26 = uVar26 & 0xffff;
    iVar15 = iVar8 * 0x2862 + uVar37 * -0x3b21;
    uVar49 = uVar37 * 0x2862 + iVar15 * 0x10000;
    iVar8 = iVar8 * -0x3b21 + ((int)(iVar15 + (uVar37 * 0x2862 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar60) {
      iVar8 = iVar8 + 1;
    }
    iVar15 = (int)*(short *)((int)local_148 + 0x49a);
    uVar37 = uVar18 * 0xe15c;
    uVar20 = uVar45 + iVar39 * 0x10000;
    iVar8 = (int)((uVar49 + uVar60 >> 0x1d |
                  (iVar8 + iVar11 * 0x187d + ((int)(iVar23 + (uVar50 * 0xe2a7 >> 0x10)) >> 0x10)) *
                  8) + 1) >> 1;
    iVar23 = (int)*(short *)((int)local_148 + 0x50a);
    iVar11 = uVar18 * 0x95 + iVar9 * 0xe15c;
    sVar4 = *(short *)((int)local_148 + 0x472);
    uVar49 = uVar37 + iVar11 * 0x10000;
    uVar50 = uVar20 + uVar49;
    iVar9 = iVar9 * 0x95 + ((int)(iVar11 + (uVar37 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar20) {
      iVar9 = iVar9 + 1;
    }
    uVar37 = uVar42 & 0xffff;
    iVar54 = iVar12 * 0x6a6 + (iVar12 * 0x8266 >> 0x10) >> 0x10;
    iVar11 = (int)uVar42 >> 0x10;
    if ((uint)~(iVar12 * 0x6a68266) <= uVar50) {
      iVar54 = iVar54 + 1;
    }
    uVar50 = iVar12 * 0x6a68266 + uVar50;
    uVar42 = uVar37 * 0x910c;
    iVar12 = iVar11 * 0x910c + uVar37 * 0x41;
    uVar37 = uVar42 + iVar12 * 0x10000;
    iVar11 = iVar11 * 0x41 + ((int)(iVar12 + (uVar42 >> 0x10)) >> 0x10);
    if (~uVar37 <= uVar50) {
      iVar11 = iVar11 + 1;
    }
    uVar37 = uVar37 + uVar50;
    uVar42 = uVar26 * 0xc8ae;
    iVar12 = uVar26 * 0x313 + iVar22 * 0xc8ae;
    iVar55 = (int)*(short *)((int)local_148 + 0x4ba);
    uVar49 = uVar42 + iVar12 * 0x10000;
    iVar12 = iVar22 * 0x313 + ((int)(iVar12 + (uVar42 >> 0x10)) >> 0x10);
    if (~uVar49 <= uVar37) {
      iVar12 = iVar12 + 1;
    }
    iVar61 = (int)*(short *)((int)local_148 + 0x48a);
    uVar42 = sVar2 * 0x1130 + sVar2 * 0x94e0000;
    iVar22 = sVar2 * 0x94e + (sVar2 * 0x1130 >> 0x10) >> 0x10;
    uVar37 = uVar49 + uVar37 >> 0xf |
             (iVar14 * 0x17 + ((int)(iVar39 + (uVar45 >> 0x10)) >> 0x10) + iVar9 + iVar54 + iVar11 +
             iVar12) * 0x20000;
    iVar11 = (int)*(short *)((int)local_148 + 0x482);
    iVar9 = iVar16 * 0x91 + (iVar16 * 0x1f5d >> 0x10) >> 0x10;
    uVar49 = iVar17 * 0x2277a4 + iVar16 * 0x911f5d;
    if ((uint)~(iVar16 * 0x911f5d) <= (uint)(iVar17 * 0x2277a4)) {
      iVar9 = iVar9 + 1;
    }
    iVar12 = (int)*(short *)((int)local_148 + 0x4f2);
    if (~uVar42 <= uVar49) {
      iVar22 = iVar22 + 1;
    }
    uVar42 = uVar42 + uVar49;
    iVar16 = (int)*(short *)((int)local_148 + 0x492);
    iVar39 = (int)*(short *)((int)local_148 + 0x412);
    sVar2 = *(short *)((int)local_148 + 0x51a);
    iVar14 = (iVar30 * 0xfa12 >> 0x10) + iVar30 * 0xfa >> 0x10;
    uVar49 = uVar42 + iVar30 * 0xfafa12;
    if ((uint)~(iVar30 * 0xfafa12) <= uVar42) {
      iVar14 = iVar14 + 1;
    }
    iVar30 = iVar35 * 0x1d + (iVar35 * 0x3973 >> 0x10) >> 0x10;
    if ((uint)~(iVar35 * 0x1d3973) <= uVar49) {
      iVar30 = iVar30 + 1;
    }
    iVar54 = iVar29 * 0xf0 + (iVar29 * 0x1126 >> 0x10) >> 0x10;
    uVar42 = iVar31 * 0xd7fc5 + iVar29 * 0xf01126;
    sVar5 = *(short *)((int)local_148 + 0x432);
    if ((uint)~(iVar29 * 0xf01126) <= (uint)(iVar31 * 0xd7fc5)) {
      iVar54 = iVar54 + 1;
    }
    iVar29 = iVar32 * 0x7e3 + (iVar32 * 0x90fc >> 0x10) >> 0x10;
    uVar50 = iVar32 * 0x7e390fc + uVar42;
    if ((uint)~(iVar32 * 0x7e390fc) <= uVar42) {
      iVar29 = iVar29 + 1;
    }
    iVar32 = (iVar10 * 0x21ae >> 0x10) + iVar10 * -0xf0 >> 0x10;
    uVar42 = uVar50 + iVar10 * -0xefde52;
    iVar62 = (int)*(short *)((int)local_148 + 0x532);
    if ((uint)~(iVar10 * -0xefde52) <= uVar50) {
      iVar32 = iVar32 + 1;
    }
    iVar10 = iVar33 * 0xe + (iVar33 * 0xc7e9 >> 0x10) >> 0x10;
    iVar63 = (int)*(short *)((int)local_148 + 0x452);
    if ((uint)~(iVar33 * 0xec7e9) <= uVar42) {
      iVar10 = iVar10 + 1;
    }
    uVar18 = iVar33 * 0xec7e9 + uVar42 >> 0xf |
             (iVar32 + iVar29 + iVar54 + (iVar31 * 0xd + (iVar31 * 0x7fc5 >> 0x10) >> 0x10) + iVar10
             ) * 0x20000;
    iVar29 = sVar3 * 0x94e + (sVar3 * 0x1130 >> 0x10) >> 0x10;
    uVar42 = sVar3 * 0x1130 + sVar3 * 0x94e0000;
    uVar60 = iVar36 * 0x1d3973 + iVar38 * 0xfafa12;
    uVar50 = uVar60 + uVar42;
    iVar10 = (iVar38 * 0xfa12 >> 0x10) + iVar38 * 0xfa >> 0x10;
    if ((uint)~(iVar38 * 0xfafa12) <= (uint)(iVar36 * 0x1d3973)) {
      iVar10 = iVar10 + 1;
    }
    if (~uVar42 <= uVar60) {
      iVar29 = iVar29 + 1;
    }
    iVar33 = (int)*(short *)((int)local_148 + 0x40a);
    iVar32 = (int)*(short *)((int)local_148 + 0x44a);
    iVar31 = iVar51 * -0x368 + (iVar51 * 0x9448 >> 0x10) >> 0x10;
    if ((uint)~(iVar51 * -0x3676bb8) <= (uint)(iVar23 * -0x394c36)) {
      iVar31 = iVar31 + 1;
    }
    uVar42 = iVar23 * -0x394c36 + iVar51 * -0x3676bb8;
    iVar51 = (int)*(short *)((int)local_148 + 0x442);
    iVar54 = (int)*(short *)((int)local_148 + 0x512);
    iVar38 = iVar61 * 0x54f + (iVar61 * 0x9f50 >> 0x10) >> 0x10;
    uVar60 = iVar61 * 0x54f9f50 + uVar42;
    if ((uint)~(iVar61 * 0x54f9f50) <= uVar42) {
      iVar38 = iVar38 + 1;
    }
    iVar61 = iVar32 * 0x83 + (iVar32 * 0x8dcb >> 0x10) >> 0x10;
    uVar42 = uVar60 + iVar32 * 0x838dcb;
    if ((uint)~(iVar32 * 0x838dcb) <= uVar60) {
      iVar61 = iVar61 + 1;
    }
    iVar32 = (iVar33 * 0x90b9 >> 0x10) + iVar33 * 2 >> 0x10;
    if ((uint)~(iVar33 * 0x290b9) <= uVar42) {
      iVar32 = iVar32 + 1;
    }
    iVar64 = (int)*(short *)((int)local_148 + 0x43a);
    uVar49 = (iVar35 * 0x1d3973 + uVar49 >> 0xf |
             (iVar9 + (iVar17 * 0x22 + (iVar17 * 0x77a4 >> 0x10) >> 0x10) + iVar22 + iVar14 + iVar30
             ) * 0x20000) -
             (iVar33 * 0x290b9 + uVar42 >> 0xf |
             (iVar32 + iVar61 + iVar38 + iVar31 + (iVar23 * -0x3a + (iVar23 * 0xb3ca >> 0x10) >>
                                                  0x10)) * 0x20000);
    iVar9 = iVar40 * 0x91 + (iVar40 * 0x1f5d >> 0x10) >> 0x10;
    uVar42 = iVar40 * 0x911f5d + uVar50;
    if ((uint)~(iVar40 * 0x911f5d) <= uVar50) {
      iVar9 = iVar9 + 1;
    }
    iVar17 = (int)*(short *)((int)local_148 + 0x45a);
    iVar14 = iVar41 * 0x22 + (iVar41 * 0x77a4 >> 0x10) >> 0x10;
    uVar50 = iVar41 * 0x2277a4 + uVar42;
    if ((uint)~(iVar41 * 0x2277a4) <= uVar42) {
      iVar14 = iVar14 + 1;
    }
    iVar23 = (int)*(short *)((int)local_148 + 0x41a);
    iVar22 = (iVar43 * 0x90b9 >> 0x10) + iVar43 * 2 >> 0x10;
    if ((uint)~(iVar43 * 0x290b9) <= uVar50) {
      iVar22 = iVar22 + 1;
    }
    uVar50 = iVar43 * 0x290b9 + uVar50;
    local_148 = local_148 + 8;
    iVar31 = (iVar52 * 0xd9c6 >> 0x10) + iVar52 * 0xd0 >> 0x10;
    iVar30 = iVar44 * 0x83 + (iVar44 * 0x8dcb >> 0x10) >> 0x10;
    uVar42 = iVar44 * 0x838dcb + uVar50;
    if ((uint)~(iVar44 * 0x838dcb) <= uVar50) {
      iVar30 = iVar30 + 1;
    }
    iVar35 = iVar48 * 0x54f + (iVar48 * 0x9f50 >> 0x10) >> 0x10;
    uVar60 = iVar48 * 0x54f9f50 + uVar42;
    iVar32 = iVar12 * 0x104 + (iVar12 * 0x9490 >> 0x10) >> 0x10;
    iVar38 = iVar24 * -0x1ac + (iVar24 * 0x373f >> 0x10) >> 0x10;
    uVar50 = sVar1 * 0x75b9 + sVar1 * -0x510000;
    iVar33 = sVar1 * -0x51 + (sVar1 * 0x75b9 >> 0x10) >> 0x10;
    if ((uint)~(iVar48 * 0x54f9f50) <= uVar42) {
      iVar35 = iVar35 + 1;
    }
    iVar48 = iVar25 * 0x887 + (iVar25 * 0x6780 >> 0x10) >> 0x10;
    uVar20 = sVar5 * 0x7c5b + sVar5 * 0x1a0000;
    iVar41 = (sVar5 * 0x7c5b >> 0x10) + sVar5 * 0x1a >> 0x10;
    iVar66 = iVar55 * 0x71d + (iVar55 * 0xd8b8 >> 0x10) >> 0x10;
    uVar45 = sVar2 * 0x7c5b + sVar2 * 0x1a0000;
    iVar40 = (iVar63 * 0xd9c6 >> 0x10) + iVar63 * 0xd0 >> 0x10;
    uVar42 = sVar4 * 0x75b9 + sVar4 * -0x510000;
    iVar43 = sVar4 * -0x51 + (sVar4 * 0x75b9 >> 0x10) >> 0x10;
    iVar65 = iVar53 * -0x1ac + (iVar53 * 0x373f >> 0x10) >> 0x10;
    iVar44 = iVar16 * 0x71d + (iVar16 * 0xd8b8 >> 0x10) >> 0x10;
    iVar61 = iVar15 * 0x887 + (iVar15 * 0x6780 >> 0x10) >> 0x10;
    uVar26 = iVar62 * 0x12ad31 + iVar12 * 0x1049490;
    if ((uint)~(iVar12 * 0x1049490) <= (uint)(iVar62 * 0x12ad31)) {
      iVar32 = iVar32 + 1;
    }
    if ((uint)~(iVar52 * 0xd0d9c6) <= (uint)(iVar28 * 0x9163f)) {
      iVar31 = iVar31 + 1;
    }
    uVar13 = iVar28 * 0x9163f + iVar52 * 0xd0d9c6;
    iVar12 = iVar64 * -3 + (iVar64 * 0x1209 >> 0x10) >> 0x10;
    if ((uint)~(iVar24 * -0x1abc8c1) <= (uint)(iVar54 * -0x2edf7)) {
      iVar38 = iVar38 + 1;
    }
    uVar46 = iVar54 * -0x2edf7 + iVar24 * -0x1abc8c1;
    iVar52 = iVar17 * 0x104 + (iVar17 * 0x9490 >> 0x10) >> 0x10;
    uVar70 = iVar25 * 0x8876780 + uVar26;
    iVar24 = iVar39 * 9 + (iVar39 * 0x163f >> 0x10) >> 0x10;
    if (~uVar50 <= uVar45) {
      iVar33 = iVar33 + 1;
    }
    uVar21 = uVar42 + uVar70;
    uVar45 = uVar45 + uVar50;
    uVar50 = uVar13 + iVar55 * 0x71dd8b8;
    if ((uint)~(iVar25 * 0x8876780) <= uVar26) {
      iVar48 = iVar48 + 1;
    }
    if ((uint)~(iVar55 * 0x71dd8b8) <= uVar13) {
      iVar66 = iVar66 + 1;
    }
    uVar26 = uVar50 + iVar53 * -0x1abc8c1;
    uVar27 = iVar16 * 0x71dd8b8 + uVar46;
    iVar25 = iVar51 * -0x3a + (iVar51 * 0xb3ca >> 0x10) >> 0x10;
    iVar55 = iVar23 * 0x12 + (iVar23 * 0xad31 >> 0x10) >> 0x10;
    iVar67 = iVar11 * -0x368 + (iVar11 * 0x9448 >> 0x10) >> 0x10;
    uVar13 = iVar15 * 0x8876780 + uVar45;
    uVar47 = uVar49 & 0xffff;
    iVar68 = (int)uVar49 >> 0x10;
    if (~uVar42 <= uVar70) {
      iVar43 = iVar43 + 1;
    }
    if ((uint)~(iVar53 * -0x1abc8c1) <= uVar50) {
      iVar65 = iVar65 + 1;
    }
    if ((uint)~(iVar16 * 0x71dd8b8) <= uVar46) {
      iVar44 = iVar44 + 1;
    }
    uVar42 = uVar27 + iVar63 * 0xd0d9c6;
    if ((uint)~(iVar15 * 0x8876780) <= uVar45) {
      iVar61 = iVar61 + 1;
    }
    uVar49 = uVar13 + iVar17 * 0x1049490;
    if (~uVar20 <= uVar21) {
      iVar41 = iVar41 + 1;
    }
    if ((uint)~(iVar64 * -0x2edf7) <= uVar26) {
      iVar12 = iVar12 + 1;
    }
    if ((uint)~(iVar63 * 0xd0d9c6) <= uVar27) {
      iVar40 = iVar40 + 1;
    }
    if ((uint)~(iVar17 * 0x1049490) <= uVar13) {
      iVar52 = iVar52 + 1;
    }
    uVar50 = uVar60 + iVar11 * -0x3676bb8;
    if ((uint)~(iVar39 * 0x9163f) <= uVar42) {
      iVar24 = iVar24 + 1;
    }
    if ((uint)~(iVar23 * 0x12ad31) <= uVar49) {
      iVar55 = iVar55 + 1;
    }
    if ((uint)~(iVar11 * -0x3676bb8) <= uVar60) {
      iVar67 = iVar67 + 1;
    }
    uVar60 = (uVar49 + iVar23 * 0x12ad31 >> 0xf |
             (iVar61 + iVar33 + ((sVar2 * 0x7c5b >> 0x10) + sVar2 * 0x1a >> 0x10) + iVar52 + iVar55)
             * 0x20000) -
             (uVar42 + iVar39 * 0x9163f >> 0xf |
             (iVar40 + iVar44 + iVar38 + (iVar54 * -3 + (iVar54 * 0x1209 >> 0x10) >> 0x10) + iVar24)
             * 0x20000);
    uVar42 = uVar60 & 0xffff;
    uVar49 = (uVar21 + uVar20 >> 0xf |
             (iVar41 + iVar43 + iVar48 + iVar32 + (iVar62 * 0x12 + (iVar62 * 0xad31 >> 0x10) >> 0x10
                                                  )) * 0x20000) +
             (uVar26 + iVar64 * -0x2edf7 >> 0xf |
             (iVar65 + iVar66 + iVar31 + (iVar28 * 9 + (iVar28 * 0x163f >> 0x10) >> 0x10) + iVar12)
             * 0x20000);
    uVar26 = uVar50 + iVar51 * -0x394c36 >> 0xf;
    if ((uint)~(iVar51 * -0x394c36) <= uVar50) {
      iVar25 = iVar25 + 1;
    }
    iVar11 = (int)uVar60 >> 0x10;
    iVar16 = (int)uVar49 >> 0x10;
    uVar49 = uVar49 & 0xffff;
    uVar60 = uVar26 & 0xffff;
    iVar9 = (int)(uVar26 | (iVar67 + iVar35 + iVar30 + iVar22 + iVar14 + iVar9 + iVar10 + (iVar36 *
                                                  0x1d + (iVar36 * 0x3973 >> 0x10) >> 0x10) + iVar29
                           + iVar25) * 0x20000) >> 0x10;
    iVar17 = uVar18 - uVar37;
    iVar23 = uVar18 + uVar37;
    iVar14 = iVar17 + iVar8;
    iVar17 = iVar17 - iVar8;
    iVar22 = iVar23 + iVar59;
    iVar23 = iVar23 - iVar59;
    iVar8 = iVar11 * 0x5c1e + uVar42 * 0xc7c;
    iVar10 = iVar68 * 0x7673 + uVar47 * 0x238e;
    uVar50 = uVar47 * 0x7673 + iVar10 * 0x10000;
    iVar12 = iVar9 * 0xcc52 + uVar60 * 0x3536;
    uVar37 = uVar42 * 0x5c1e + iVar8 * 0x10000;
    iVar10 = iVar68 * 0x238e + ((int)(iVar10 + (uVar47 * 0x7673 >> 0x10)) >> 0x10);
    uVar18 = uVar60 * 0xcc52 + iVar12 * 0x10000;
    iVar8 = iVar11 * 0xc7c + ((int)(iVar8 + (uVar42 * 0x5c1e >> 0x10)) >> 0x10);
    if (~uVar50 <= uVar18) {
      iVar10 = iVar10 + 1;
    }
    iVar28 = uVar49 * 0x3ec5 + iVar16 * 0x2fa0;
    iVar25 = iVar68 * 0xcc52 + uVar47 * 0x3536;
    uVar45 = uVar49 * 0x2fa0 + iVar28 * 0x10000;
    iVar24 = iVar9 * 0x898d + uVar60 * -0x238f;
    uVar20 = uVar47 * 0xcc52 + iVar25 * 0x10000;
    uVar26 = uVar60 * 0x898d + iVar24 * 0x10000;
    iVar25 = iVar68 * 0x3536 + ((int)(iVar25 + (uVar47 * 0xcc52 >> 0x10)) >> 0x10);
    if (~uVar37 <= uVar45) {
      iVar8 = iVar8 + 1;
    }
    iVar29 = iVar11 * 0xd060 + uVar42 * -0x3ec6;
    iVar8 = (int)((uVar37 + uVar45 >> 0x1d |
                  (iVar16 * 0x3ec5 + ((int)(iVar28 + (uVar49 * 0x2fa0 >> 0x10)) >> 0x10) + iVar8) *
                  8) + 1) >> 1;
    iVar28 = iVar16 * 0x5c1e + uVar49 * 0xc7c;
    uVar37 = uVar42 * 0xd060 + iVar29 * 0x10000;
    uVar45 = uVar49 * 0x5c1e + iVar28 * 0x10000;
    iVar11 = iVar11 * -0x3ec6 + ((int)(iVar29 + (uVar42 * 0xd060 >> 0x10)) >> 0x10);
    if (~uVar37 <= uVar45) {
      iVar11 = iVar11 + 1;
    }
    iVar10 = (int)((uVar50 + uVar18 >> 0x1d |
                   (iVar10 + iVar9 * 0x3536 + ((int)(iVar12 + (uVar60 * 0xcc52 >> 0x10)) >> 0x10)) *
                   8) + 1) >> 1;
    if (~uVar20 <= uVar26) {
      iVar25 = iVar25 + 1;
    }
    iVar29 = iVar8 - iVar10;
    iVar11 = (int)((uVar37 + uVar45 >> 0x1d |
                   (iVar16 * 0xc7c + ((int)(iVar28 + (uVar49 * 0x5c1e >> 0x10)) >> 0x10) + iVar11) *
                   8) + 1) >> 1;
    iVar12 = (int)((uVar20 + uVar26 >> 0x1d |
                   (iVar25 + iVar9 * -0x238f + ((int)(iVar24 + (uVar60 * 0x898d >> 0x10)) >> 0x10))
                   * 8) + 1) >> 1;
    iVar8 = iVar8 + iVar10;
    uVar50 = (iVar29 + iVar12) - iVar11;
    uVar42 = (iVar29 - iVar12) + iVar11;
    uVar49 = uVar50 & 0xffff;
    uVar37 = uVar42 & 0xffff;
    iVar9 = (int)uVar50 >> 0x10;
    iVar10 = (int)uVar42 >> 0x10;
    uVar42 = uVar37 * 0x3ccd;
    local_144[10] = iVar22 + iVar8;
    local_144[0x11] = iVar22 - iVar8;
    uVar50 = uVar49 * 0x3ccd;
    iVar8 = iVar10 * 0x3ccd + uVar37 * 0x2d41;
    iVar16 = iVar9 * 0x3ccd + uVar49 * 0x2d41;
    iVar10 = (int)((uVar42 + iVar8 * 0x10000 >> 0x1d |
                   (iVar10 * 0x2d41 + ((int)(iVar8 + (uVar42 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    local_144[0xd] = iVar23 + iVar12 + iVar11;
    iVar8 = (int)((uVar50 + iVar16 * 0x10000 >> 0x1d |
                  (iVar9 * 0x2d41 + ((int)(iVar16 + (uVar50 >> 0x10)) >> 0x10)) * 8) + 1) >> 1;
    local_144[0xf] = iVar17 - iVar8;
    local_144[0xb] = iVar14 + iVar10;
    local_144[0x10] = iVar14 - iVar10;
    local_144[0xc] = iVar17 + iVar8;
    local_144[0xe] = iVar23 - (iVar12 + iVar11);
    local_144 = local_144 + 0x10;
  } while (local_dc < (int)(uint)*(byte *)((int)param_1 + 0x771));
  if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove(param_1 + 0x102,param_1 + (uint)*(byte *)((int)param_1 + 0x771) * 8 + 0x102,0x120);
  return;
}
