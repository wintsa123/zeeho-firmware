// 功能：执行数字 AGC 处理：在 8/16/32 kHz 下处理近端和远端帧，更新 VAD/增益状态并输出压缩后的语音。
// 名称：WebRtcAgc_ProcessDigital
// 地址：0x8559c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WebRtcAgc_ProcessDigital(DigitalAgc_t*, short const*, short const*, short*, short*, unsigned int,
   short) */

undefined4
WebRtcAgc_ProcessDigital
          (DigitalAgc_t *param_1,short *param_2,short *param_3,short *param_4,short *param_5,
          uint param_6,short param_7)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  undefined1 (*pauVar20) [16];
  size_t unaff_r9;
  uint *puVar21;
  uint *puVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 in_q4 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined1 in_q7 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined8 uVar48;
  int local_108;
  int local_104;
  undefined1 (*local_100) [16];
  int local_e4;
  uint uStack_c4;
  uint local_c0 [11];
  uint local_94 [5];
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_70;
  uint auStack_6c [2];
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_64 = in_q4._0_8_;
  uStack_5c = in_q4._8_8_;
  uStack_54 = in_q5._0_8_;
  uStack_4c = in_q5._8_8_;
  uStack_44 = in_q6._0_8_;
  uStack_3c = in_q6._8_8_;
  uStack_34 = in_q7._0_8_;
  uStack_2c = in_q7._8_8_;
  if (param_6 == 8000) {
    uVar13 = 8;
    sVar19 = 0x50;
    local_108 = 1;
    if (param_2 != param_4) {
      unaff_r9 = 0xa0;
    }
    local_e4 = 8;
    bVar1 = false;
    sVar2 = 0x50;
    if (param_2 != param_4) goto LAB_000855ee;
  }
  else {
    bVar1 = param_6 == 32000;
    if (param_6 != 32000 && param_6 != 16000) {
      return 0xffffffff;
    }
    uVar13 = 0x10;
    if (param_2 == param_4) {
      unaff_r9 = 0x140;
      sVar19 = 0xa0;
      local_e4 = 0x10;
      local_108 = 0;
    }
    else {
      unaff_r9 = 0x140;
      local_e4 = 0x10;
      local_108 = 0;
      sVar2 = 0xa0;
LAB_000855ee:
      sVar19 = sVar2;
      memcpy(param_4,param_2,unaff_r9);
    }
    bVar25 = bVar1;
    if (param_3 == param_5) {
      bVar25 = false;
    }
    if (bVar25) {
      memcpy(param_5,param_3,unaff_r9);
      bVar1 = true;
    }
  }
  iVar3 = WebRtcAgc_ProcessVad((AgcVad_t *)(param_1 + 0x90),param_4,sVar19);
  if (10 < *(short *)(param_1 + 0xea)) {
    iVar3 = (iVar3 * 3 - (int)*(short *)(param_1 + 0xec)) * 0x4000 >> 0x10;
  }
  if (iVar3 < 0x401) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (short)-(short)iVar3 * 0x41 >> 10;
    }
  }
  else {
    iVar3 = -0x41;
  }
  if (*(short *)(param_1 + 0x8e) != 3) {
    iVar11 = (int)*(short *)(param_1 + 0xbc);
    if (iVar11 < 4000) {
      iVar3 = 0;
    }
    else if (iVar11 < 0x1fa0) {
      iVar3 = (int)(iVar3 * (iVar11 - 4000U & 0xffff) * 0x10) >> 0x10;
    }
    if (param_7 != 0) {
      iVar3 = 0;
    }
  }
  uVar34 = SUB168(*(undefined1 (*) [16])param_4,0);
  auVar38 = VectorMultiply(uVar34,uVar34,2,0);
  uVar34 = SUB168(*(undefined1 (*) [16])param_4,8);
  auVar35 = VectorMultiply(uVar34,uVar34,2,0);
  auVar35 = VectorMax(auVar38,auVar35,4,0);
  auVar35 = VectorMax(auVar35,(undefined1  [16])0x0,4,0);
  if (uVar13 == 8) {
    local_104 = 0x10;
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x18),0);
    auVar29 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x30),0);
    auVar27 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x30),8);
    auVar40 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x18),8);
    auVar28 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x28),0);
    auVar38 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x28),8);
    auVar44 = VectorMultiply(uVar34,uVar34,2,0);
    local_100 = (undefined1 (*) [16])(param_4 + 8);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x38),0);
    auVar31 = VectorMultiply(uVar34,uVar34,2,0);
    auVar27 = VectorMax(auVar27,auVar40,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x38),8);
    auVar36 = VectorMultiply(uVar34,uVar34,2,0);
    auVar28 = VectorMax(auVar29,auVar28,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x10),0);
    auVar29 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x10),8);
    auVar32 = VectorMultiply(uVar34,uVar34,2,0);
    auVar44 = VectorMax(auVar38,auVar44,4,0);
    uVar34 = SUB168(*local_100,0);
    auVar38 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*local_100,8);
    auVar40 = VectorMultiply(uVar34,uVar34,2,0);
    auVar27 = VectorMax(auVar27,(undefined1  [16])0x0,4,0);
    auVar36 = VectorMax(auVar31,auVar36,4,0);
    auVar28 = VectorMax(auVar28,(undefined1  [16])0x0,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x20),0);
    auVar31 = VectorMultiply(uVar34,uVar34,2,0);
    uVar42 = VectorMax(auVar35._0_8_,auVar35._8_8_,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x20),8);
    auVar35 = VectorMultiply(uVar34,uVar34,2,0);
    auVar32 = VectorMax(auVar29,auVar32,4,0);
    auVar44 = VectorMax(auVar44,(undefined1  [16])0x0,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x40),0);
    auVar29 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = VectorMax(auVar27._0_8_,auVar27._8_8_,4,0);
    uVar39 = SUB168(*(undefined1 (*) [16])(param_4 + 0x40),8);
    auVar27 = VectorMultiply(uVar39,uVar39,2,0);
    auVar38 = VectorMax(auVar38,auVar40,4,0);
    auVar36 = VectorMax(auVar36,(undefined1  [16])0x0,4,0);
    uVar39 = VectorMax(auVar28._0_8_,auVar28._8_8_,4,0);
    uVar42 = VectorPairwiseMax(uVar42,uVar42,4,0);
    auVar35 = VectorMax(auVar31,auVar35,4,0);
    auVar40 = VectorMax(auVar32,(undefined1  [16])0x0,4,0);
    uVar48 = VectorMax(auVar44._0_8_,auVar44._8_8_,4,0);
    uVar34 = VectorPairwiseMax(uVar34,uVar34,4,0);
    local_c0[0] = (uint)uVar42;
    auVar31 = VectorMax(auVar29,auVar27,4,0);
    auVar28 = VectorMax(auVar38,(undefined1  [16])0x0,4,0);
    uVar46 = VectorMax(auVar36._0_8_,auVar36._8_8_,4,0);
    uVar39 = VectorPairwiseMax(uVar39,uVar39,4,0);
    local_c0[6] = (int)uVar34;
    auVar38 = VectorMax(auVar35,(undefined1  [16])0x0,4,0);
    uVar43 = VectorMax(auVar40._0_8_,auVar40._8_8_,4,0);
    uVar34 = VectorPairwiseMax(uVar48,uVar48,4,0);
    local_c0[3] = (int)uVar39;
    auVar27 = VectorMax(auVar31,(undefined1  [16])0x0,4,0);
    uVar42 = VectorMax(auVar28._0_8_,auVar28._8_8_,4,0);
    uVar39 = VectorPairwiseMax(uVar46,uVar46,4,0);
    local_c0[5] = (int)uVar34;
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x48),0);
    auVar31 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 0x48),8);
    auVar35 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = VectorMax(auVar38._0_8_,auVar38._8_8_,4,0);
    uVar43 = VectorPairwiseMax(uVar43,uVar43,4,0);
    local_c0[7] = (int)uVar39;
    uVar39 = VectorMax(auVar27._0_8_,auVar27._8_8_,4,0);
    uVar42 = VectorPairwiseMax(uVar42,uVar42,4,0);
    uVar34 = VectorPairwiseMax(uVar34,uVar34,4,0);
    local_c0[2] = (int)uVar43;
    uVar39 = VectorPairwiseMax(uVar39,uVar39,4,0);
    local_c0[1] = (int)uVar42;
    auVar35 = VectorMax(auVar31,auVar35,4,0);
    local_c0[4] = (int)uVar34;
    auVar35 = VectorMax(auVar35,(undefined1  [16])0x0,4,0);
    local_c0[8] = (int)uVar39;
  }
  else {
    local_104 = uVar13 * 2;
    auVar38 = *(undefined1 (*) [16])(param_4 + uVar13 * 3);
    auVar31 = *(undefined1 (*) [16])(param_4 + uVar13 * 6);
    uVar34 = auVar38._0_8_;
    auVar44 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar31._0_8_;
    auVar27 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar31._8_8_;
    auVar28 = VectorMultiply(uVar34,uVar34,2,0);
    auVar31 = ((undefined1 (*) [16])(param_4 + uVar13 * 6))[1];
    uVar34 = auVar38._8_8_;
    auVar40 = VectorMultiply(uVar34,uVar34,2,0);
    local_100 = (undefined1 (*) [16])(param_4 + uVar13);
    auVar38 = *(undefined1 (*) [16])(param_4 + uVar13 * 5);
    uVar34 = auVar38._0_8_;
    auVar32 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar38._8_8_;
    auVar29 = VectorMultiply(uVar34,uVar34,2,0);
    auVar27 = VectorMax(auVar27,auVar28,4,0);
    auVar38 = *(undefined1 (*) [16])(param_4 + uVar13 * 7);
    uVar34 = auVar31._0_8_;
    auVar28 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar31._8_8_;
    auVar36 = VectorMultiply(uVar34,uVar34,2,0);
    auVar31 = *(undefined1 (*) [16])(param_4 + uVar13 * 2);
    auVar45 = VectorMax(auVar44,auVar40,4,0);
    auVar40 = VectorMax(auVar27,(undefined1  [16])0x0,4,0);
    uVar34 = SUB168(*local_100,8);
    auVar47 = VectorMultiply(uVar34,uVar34,2,0);
    auVar30 = VectorMax(auVar32,auVar29,4,0);
    auVar27 = ((undefined1 (*) [16])(param_4 + uVar13 * 3))[1];
    uVar34 = SUB168(*local_100,0);
    auVar33 = VectorMultiply(uVar34,uVar34,2,0);
    auVar32 = VectorMax(auVar28,auVar36,4,0);
    auVar28 = *(undefined1 (*) [16])(param_4 + uVar13 * 8);
    uVar34 = auVar38._0_8_;
    auVar44 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar38._8_8_;
    auVar29 = VectorMultiply(uVar34,uVar34,2,0);
    auVar38 = *(undefined1 (*) [16])(param_4 + uVar13 * 4);
    uVar34 = auVar31._0_8_;
    auVar36 = VectorMultiply(uVar34,uVar34,2,0);
    auVar37 = VectorMax(auVar32,auVar40,4,0);
    uVar34 = auVar28._0_8_;
    auVar32 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar28._8_8_;
    auVar41 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar31._8_8_;
    auVar40 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = VectorMax(auVar37._0_8_,auVar37._8_8_,4,0);
    auVar28 = VectorMax(auVar44,auVar29,4,0);
    auVar31 = ((undefined1 (*) [16])(param_4 + uVar13 * 5))[1];
    auVar33 = VectorMax(auVar33,auVar47,4,0);
    auVar45 = VectorMax(auVar45,(undefined1  [16])0x0,4,0);
    uVar34 = VectorPairwiseMax(uVar34,uVar34,4,0);
    auVar44 = VectorMax(auVar32,auVar41,4,0);
    uVar39 = auVar27._0_8_;
    auVar41 = VectorMultiply(uVar39,uVar39,2,0);
    uVar39 = auVar27._8_8_;
    auVar27 = VectorMultiply(uVar39,uVar39,2,0);
    auVar29 = VectorMax(auVar36,auVar40,4,0);
    auVar37 = VectorMax(auVar33,(undefined1  [16])0x0,4,0);
    local_c0[6] = (int)uVar34;
    uVar34 = SUB168(local_100[1],0);
    auVar33 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(local_100[1],8);
    auVar32 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar38._0_8_;
    auVar36 = VectorMultiply(uVar34,uVar34,2,0);
    auVar41 = VectorMax(auVar41,auVar27,4,0);
    auVar27 = ((undefined1 (*) [16])(param_4 + uVar13 * 2))[1];
    uVar34 = auVar38._8_8_;
    auVar47 = VectorMultiply(uVar34,uVar34,2,0);
    auVar30 = VectorMax(auVar30,(undefined1  [16])0x0,4,0);
    auVar40 = VectorMax(auVar28,(undefined1  [16])0x0,4,0);
    auVar33 = VectorMax(auVar33,auVar32,4,0);
    auVar38 = ((undefined1 (*) [16])(param_4 + uVar13 * 8))[1];
    auVar41 = VectorMax(auVar41,auVar45,4,0);
    auVar28 = ((undefined1 (*) [16])(param_4 + uVar13 * 4))[1];
    auVar32 = VectorMax(auVar29,(undefined1  [16])0x0,4,0);
    auVar36 = VectorMax(auVar36,auVar47,4,0);
    auVar37 = VectorMax(auVar33,auVar37,4,0);
    auVar29 = ((undefined1 (*) [16])(param_4 + uVar13 * 7))[1];
    uVar34 = auVar31._0_8_;
    auVar33 = VectorMultiply(uVar34,uVar34,2,0);
    uVar39 = VectorMax(auVar41._0_8_,auVar41._8_8_,4,0);
    uVar34 = auVar31._8_8_;
    auVar31 = VectorMultiply(uVar34,uVar34,2,0);
    uVar42 = VectorMax(auVar37._0_8_,auVar37._8_8_,4,0);
    uVar34 = auVar29._0_8_;
    auVar37 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = VectorPairwiseMax(uVar39,uVar39,4,0);
    uVar39 = auVar29._8_8_;
    auVar47 = VectorMultiply(uVar39,uVar39,2,0);
    uVar39 = VectorPairwiseMax(uVar42,uVar42,4,0);
    auVar31 = VectorMax(auVar33,auVar31,4,0);
    local_c0[3] = (int)uVar34;
    uVar34 = auVar27._0_8_;
    auVar33 = VectorMultiply(uVar34,uVar34,2,0);
    local_c0[1] = (int)uVar39;
    uVar34 = auVar28._0_8_;
    auVar41 = VectorMultiply(uVar34,uVar34,2,0);
    auVar29 = VectorMax(auVar31,auVar30,4,0);
    uVar34 = auVar28._8_8_;
    auVar45 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar27._8_8_;
    auVar28 = VectorMultiply(uVar34,uVar34,2,0);
    auVar27 = VectorMax(auVar37,auVar47,4,0);
    auVar31 = *(undefined1 (*) [16])(param_4 + uVar13 * 9);
    uVar42 = VectorMax(auVar29._0_8_,auVar29._8_8_,4,0);
    uVar34 = auVar38._0_8_;
    auVar30 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = auVar38._8_8_;
    auVar37 = VectorMultiply(uVar34,uVar34,2,0);
    auVar27 = VectorMax(auVar27,auVar40,4,0);
    auVar38 = VectorMax(auVar33,auVar28,4,0);
    auVar41 = VectorMax(auVar41,auVar45,4,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 8),0);
    auVar33 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = SUB168(*(undefined1 (*) [16])(param_4 + 8),8);
    auVar45 = VectorMultiply(uVar34,uVar34,2,0);
    auVar29 = VectorMax(auVar36,(undefined1  [16])0x0,4,0);
    auVar28 = VectorMax(auVar38,auVar32,4,0);
    auVar38 = ((undefined1 (*) [16])(param_4 + uVar13 * 9))[1];
    uVar39 = VectorMax(auVar27._0_8_,auVar27._8_8_,4,0);
    uVar34 = auVar31._0_8_;
    auVar27 = VectorMultiply(uVar34,uVar34,2,0);
    auVar32 = VectorMax(auVar30,auVar37,4,0);
    uVar34 = auVar31._8_8_;
    auVar30 = VectorMultiply(uVar34,uVar34,2,0);
    auVar40 = VectorMax(auVar44,(undefined1  [16])0x0,4,0);
    auVar44 = VectorMax(auVar33,auVar45,4,0);
    auVar31 = VectorMax(auVar41,auVar29,4,0);
    uVar34 = auVar38._8_8_;
    auVar36 = VectorMultiply(uVar34,uVar34,2,0);
    auVar29 = VectorMax(auVar32,auVar40,4,0);
    uVar34 = auVar38._0_8_;
    auVar38 = VectorMultiply(uVar34,uVar34,2,0);
    uVar34 = VectorMax(auVar28._0_8_,auVar28._8_8_,4,0);
    uVar42 = VectorPairwiseMax(uVar42,uVar42,4,0);
    auVar28 = VectorMax(auVar44,auVar35,4,0);
    auVar35 = VectorMax(auVar27,auVar30,4,0);
    uVar43 = VectorMax(auVar31._0_8_,auVar31._8_8_,4,0);
    uVar39 = VectorPairwiseMax(uVar39,uVar39,4,0);
    local_c0[5] = (int)uVar42;
    uVar42 = VectorMax(auVar29._0_8_,auVar29._8_8_,4,0);
    uVar34 = VectorPairwiseMax(uVar34,uVar34,4,0);
    auVar31 = VectorMax(auVar35,(undefined1  [16])0x0,4,0);
    local_c0[7] = (int)uVar39;
    auVar35 = VectorMax(auVar36,auVar38,4,0);
    uVar39 = VectorMax(auVar28._0_8_,auVar28._8_8_,4,0);
    uVar43 = VectorPairwiseMax(uVar43,uVar43,4,0);
    local_c0[2] = (int)uVar34;
    uVar42 = VectorPairwiseMax(uVar42,uVar42,4,0);
    auVar35 = VectorMax(auVar35,auVar31,4,0);
    uVar34 = VectorPairwiseMax(uVar39,uVar39,4,0);
    local_c0[4] = (int)uVar43;
    local_c0[8] = (int)uVar42;
    local_c0[0] = (uint)uVar34;
  }
  uVar34 = VectorMax(auVar35._0_8_,auVar35._8_8_,4,0);
  iVar11 = *(int *)(param_1 + 8);
  puVar21 = &uStack_c4;
  uVar34 = VectorPairwiseMax(uVar34,uVar34,4,0);
  uVar10 = *(uint *)(param_1 + 4);
  uVar12 = *(uint *)param_1;
  local_c0[9] = (int)uVar34;
  puVar4 = puVar21;
  puVar22 = local_94;
  do {
    puVar4 = puVar4 + 1;
    uVar7 = *puVar4;
    uVar10 = ((int)uVar10 >> 0x10) * -1000 + uVar10 + ((int)((uVar10 & 0xffff) * -1000) >> 0x10);
    if ((int)uVar10 < (int)uVar7) {
      uVar10 = uVar7;
    }
    if ((int)uVar12 < (int)uVar7) {
      uVar12 = ((int)(uVar7 - uVar12) >> 0x10) * 500 + uVar12 +
               ((uVar7 - uVar12 & 0xffff) * 500 >> 0x10);
      uVar7 = uVar12;
      if ((int)uVar12 < (int)uVar10) {
        uVar7 = uVar10;
      }
      if (uVar7 != 0) goto LAB_00085950;
LAB_000859fa:
      iVar17 = 0x1e;
      iVar16 = 0x1f;
    }
    else {
      uVar12 = iVar3 * ((int)uVar12 >> 0x10) + uVar12 + ((int)(iVar3 * (uVar12 & 0xffff)) >> 0x10);
      uVar7 = uVar12;
      if ((int)uVar12 < (int)uVar10) {
        uVar7 = uVar10;
      }
      if (uVar7 == 0) goto LAB_000859fa;
LAB_00085950:
      if ((uVar7 & 0xffff0000) == 0) {
        iVar16 = 0x10;
        iVar17 = 0x18;
        uVar6 = uVar7 << 0x10;
      }
      else {
        iVar16 = 0;
        iVar17 = 8;
        uVar6 = uVar7;
      }
      if ((uVar6 & 0xff000000) == 0) {
        uVar6 = uVar7 << iVar17;
        iVar16 = iVar17;
      }
      if ((uVar6 & 0xf0000000) == 0) {
        iVar16 = iVar16 + 4;
        uVar6 = uVar7 << iVar16;
      }
      if ((uVar6 & 0xc0000000) == 0) {
        iVar16 = iVar16 + 2;
        uVar6 = uVar7 << iVar16;
      }
      if (-1 < (int)uVar6) {
        iVar16 = iVar16 + 1;
      }
      if (uVar7 == 0) {
        iVar16 = 0x1f;
        iVar17 = 0x1e;
      }
      else {
        iVar17 = iVar16 + -1;
      }
    }
    uVar7 = uVar7 << iVar16 & 0x7fffffff;
    *puVar22 = *(int *)(param_1 + iVar16 * 4 + 0xc) +
               ((int)((uVar7 >> 0x13) *
                     (*(int *)(param_1 + iVar17 * 4 + 0xc) - *(int *)(param_1 + iVar16 * 4 + 0xc)))
               >> 0xc);
    puVar22 = puVar22 + 1;
  } while (puVar4 != local_c0 + 9);
  *(uint *)param_1 = uVar12;
  *(uint *)(param_1 + 4) = uVar10;
  if (uVar10 != 0) {
    if (uVar10 >> 0x10 == 0) {
      iVar17 = 0x18;
      iVar3 = 0x10;
      uVar12 = uVar10 << 0x10;
    }
    else {
      iVar17 = 8;
      iVar3 = 0;
      uVar12 = uVar10;
    }
    if ((uVar12 & 0xff000000) == 0) {
      uVar12 = uVar10 << iVar17;
      iVar3 = iVar17;
    }
    if ((uVar12 & 0xf0000000) == 0) {
      iVar3 = iVar3 + 4;
      uVar12 = uVar10 << iVar3;
    }
    if ((uVar12 & 0xc0000000) == 0) {
      iVar3 = iVar3 + 2;
      uVar12 = uVar10 << iVar3;
    }
    if (-1 < (int)uVar12) {
      iVar3 = iVar3 + 1;
    }
    if (uVar10 != 0) {
      sVar19 = (short)(iVar3 << 9);
      goto LAB_00085a76;
    }
  }
  sVar19 = 0x3e00;
  iVar3 = 0x1f;
LAB_00085a76:
  iVar3 = (int)(short)(((ushort)(uVar7 >> 0x16) +
                        (1000 - *(short *)(param_1 + 0xc4)) + (short)iVar16 * -0x200 + sVar19) -
                      (((ushort)((uVar10 << iVar3) >> 0x10) & 0x7fff) >> 6));
  if (iVar3 < 0) {
    *(undefined2 *)(param_1 + 0x8c) = 0;
  }
  else {
    iVar3 = *(short *)(param_1 + 0x8c) * 7 + iVar3;
    iVar17 = iVar3 * 0x2000;
    iVar16 = iVar17 >> 0x10;
    *(short *)(param_1 + 0x8c) = (short)((uint)iVar17 >> 0x10);
    if (7 < iVar3) {
      iVar17 = 0x9c3;
      iVar3 = iVar16;
      if (iVar16 < 0x9c4) {
        iVar3 = 0x9c0 - iVar16;
      }
      iVar8 = *(int *)(param_1 + 0xc);
      if (iVar16 < 0x9c4) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar17 = 0xb2;
      }
      auVar35._4_4_ = uStack_80;
      auVar35._0_4_ = local_94[4];
      auVar35._8_4_ = local_7c;
      auVar35._12_4_ = local_78;
      if (iVar16 < 0x9c4) {
        iVar17 = (iVar3 >> 5) + 0xb2;
      }
      auVar38._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar38._0_8_ = 0x80000000800000;
      auVar38 = *(undefined1 (*) [16])(auVar38 << 0x40 | auVar38);
      auVar31._8_8_ = CONCAT44(iVar8,iVar8);
      auVar31._0_8_ = CONCAT44(iVar8,iVar8);
      auVar29 = VectorSub(auVar35,auVar31,4);
      auVar27._8_8_ = CONCAT44(iVar17,iVar17);
      auVar27._0_8_ = CONCAT44(iVar17,iVar17);
      auVar28._4_4_ = local_94[1];
      auVar28._0_4_ = local_94[0];
      auVar28._8_4_ = local_94[2];
      auVar28._12_4_ = local_94[3];
      auVar40 = VectorMultiply(auVar27,auVar29,4);
      auVar35 = VectorSignedFixedToFloat(auVar29,8);
      auVar28 = VectorSub(auVar28,auVar31,4);
      auVar32 = VectorMultiply(auVar35,auVar27,4);
      auVar35 = VectorMultiply(auVar27,auVar28,4);
      auVar36 = VectorSignedFixedToFloat(auVar28,8);
      auVar28 = VectorCompareGreaterThan(auVar28,auVar38,4);
      auVar38 = VectorCompareGreaterThanOrEqual(auVar38,auVar29,4,0);
      auVar29 = VectorMultiply(auVar36,auVar27,4);
      auVar27 = VectorSignedFixedToFloat(auVar40,8);
      auVar35 = VectorSignedFixedToFloat(auVar35,8);
      auVar38 = VectorBitwiseSelect(auVar38,auVar27,auVar32);
      auVar35 = VectorBitwiseSelect(auVar28,auVar29,auVar35);
      VectorAdd(auVar38,auVar31,4);
      auVar35 = VectorAdd(auVar35,auVar31,4);
      local_94[0] = auVar35._0_4_;
      local_94[1] = auVar35._4_4_;
      iVar3 = local_70 - iVar8;
      if (iVar3 < 0x800001) {
        iVar17 = iVar17 * iVar3 >> 8;
      }
      else {
        iVar17 = iVar17 * (iVar3 >> 8);
      }
      local_70 = iVar17 + iVar8;
    }
  }
  puVar4 = local_94;
  do {
    puVar22 = puVar4 + 1;
    uVar10 = *puVar4;
    if ((int)uVar10 < 0x2d413cd) {
      iVar3 = 0x1fffc;
      iVar16 = 10;
    }
    else {
      if ((uVar10 & 0xf8000000) == 0) {
        iVar17 = 0x7fff;
        iVar18 = 0xb;
        iVar3 = 0x1fff;
        iVar16 = 0xc;
        iVar8 = 4;
      }
      else {
        iVar17 = 0x7ff;
        iVar3 = 0x1ff;
        if ((uVar10 & 0xe0000000) == 0) {
          iVar18 = 0xd;
          iVar16 = 0xe;
          iVar8 = 2;
        }
        else {
          iVar17 = 0x7f;
          iVar18 = 0xf;
          iVar3 = 0x1f;
          iVar16 = 0x10;
          iVar8 = 0;
        }
      }
      if ((uVar10 << iVar8 & 0xc0000000) == 0) {
        iVar3 = iVar17;
        iVar16 = iVar18;
      }
    }
    puVar21 = puVar21 + 1;
    iVar17 = ((int)uVar10 >> iVar16) + 1;
    uVar12 = iVar17 * iVar17;
    iVar18 = (int)*puVar21 >> 0xc;
    iVar8 = iVar18 + 1;
    uVar7 = uVar12 & 0x1fff;
    iVar17 = (int)uVar12 >> 0xd;
    if (iVar3 < iVar18 * iVar17 + iVar17 + ((int)(iVar18 * uVar7 + uVar7) >> 0xd)) {
      do {
        while( true ) {
          if ((int)uVar10 < 0x800000) break;
          uVar10 = ((int)uVar10 >> 8) * 0xfd;
          iVar17 = ((int)uVar10 >> iVar16) + 1;
          uVar12 = iVar17 * iVar17;
          if (iVar8 * ((int)uVar12 >> 0xd) + ((int)(iVar8 * (uVar12 & 0x1fff)) >> 0xd) <= iVar3)
          goto LAB_00085c0e;
        }
        uVar10 = (int)(uVar10 * 0xfd) >> 8;
        iVar17 = ((int)uVar10 >> iVar16) + 1;
        uVar12 = iVar17 * iVar17;
      } while (iVar3 < iVar8 * ((int)uVar12 >> 0xd) + ((int)(iVar8 * (uVar12 & 0x1fff)) >> 0xd));
LAB_00085c0e:
      *puVar4 = uVar10;
    }
    puVar4 = puVar22;
  } while (auStack_6c != puVar22);
  if ((int)local_94[1] < (int)local_94[0]) {
    local_94[0] = local_94[1];
  }
  *(uint *)(param_1 + 8) = local_70;
  iVar16 = iVar11 << 4;
  iVar3 = local_94[0] - iVar11 << local_108;
  if (bVar1) {
    psVar5 = param_4 + -1;
    psVar15 = param_5;
    do {
      psVar5 = psVar5 + 1;
      sVar19 = *psVar5;
      iVar11 = iVar16 + 0x7f >> 7;
      iVar17 = iVar11 * sVar19;
      if (0xfffffff < iVar17) {
        *psVar5 = 0x7fff;
      }
      if (iVar17 < 0x10000000) {
        if (iVar17 >> 0x10 < -0x1000) {
          *psVar5 = -0x8000;
        }
        else {
          *psVar5 = (short)((uint)((iVar16 >> 4) * (int)sVar19) >> 0x10);
        }
      }
      sVar19 = *psVar15;
      iVar11 = sVar19 * iVar11;
      if (0xfffffff < iVar11) {
        *psVar15 = 0x7fff;
      }
      if (iVar11 < 0x10000000) {
        if (iVar11 >> 0x10 < -0x1000) {
          *psVar15 = -0x8000;
        }
        else {
          *psVar15 = (short)((uint)((int)sVar19 * (iVar16 >> 4)) >> 0x10);
        }
      }
      iVar16 = iVar16 + iVar3;
      psVar15 = psVar15 + 1;
    } while (param_4 + (uVar13 - 1 & 0xffff) != psVar5);
  }
  else {
    psVar5 = param_4 + -1;
    do {
      psVar5 = psVar5 + 1;
      sVar19 = *psVar5;
      iVar11 = (int)sVar19 * (iVar16 + 0x7f >> 7);
      if (0xfffffff < iVar11) {
        *psVar5 = 0x7fff;
      }
      if (iVar11 < 0x10000000) {
        if (iVar11 >> 0x10 < -0x1000) {
          *psVar5 = -0x8000;
        }
        if (-0x1001 < iVar11 >> 0x10) {
          *psVar5 = (short)((uint)((int)sVar19 * (iVar16 >> 4)) >> 0x10);
        }
      }
      iVar16 = iVar16 + iVar3;
    } while (param_4 + (uVar13 - 1 & 0xffff) != psVar5);
  }
  pauVar9 = (undefined1 (*) [16])((int)param_5 + local_104);
  puVar4 = local_94;
  do {
    while( true ) {
      puVar21 = puVar4 + 1;
      iVar11 = *puVar4 * 0x10;
      iVar3 = puVar4[1] - *puVar4 << local_108;
      puVar4 = puVar21;
      if (bVar1) break;
      iVar16 = iVar3 + iVar3 + iVar11;
      auVar30._4_4_ = iVar3 + iVar11;
      auVar30._0_4_ = iVar11;
      auVar30._8_4_ = iVar16;
      auVar30._12_4_ = iVar16 + iVar3;
      uVar34 = CONCAT44(iVar3 << 2,iVar3 << 2);
      auVar36._8_8_ = uVar34;
      auVar36._0_8_ = uVar34;
      auVar28 = VectorSignedFixedToFloat(auVar30,4);
      auVar35 = VectorAdd(auVar36,auVar30,4);
      auVar31 = VectorSignedFixedToFloat(auVar35,4);
      uVar34 = CONCAT44(iVar3 << 3,iVar3 << 3);
      auVar44._8_8_ = uVar34;
      auVar44._0_8_ = uVar34;
      auVar27 = VectorCopyLong(SUB168(*local_100,8),2,0);
      auVar35 = VectorCopyLong(SUB168(*local_100,0),2,0);
      auVar38 = VectorAdd(auVar44,auVar30,4);
      auVar31 = VectorMultiply(auVar31,auVar27,4);
      auVar35 = VectorMultiply(auVar35,auVar28,4);
      auVar31 = VectorSignedFixedToFloat(auVar31,0x10);
      auVar35 = VectorSignedFixedToFloat(auVar35,0x10);
      uVar34 = VectorCopyNarrow(auVar35,4);
      uVar39 = VectorCopyNarrow(auVar31,4);
      *(undefined8 *)*local_100 = uVar34;
      *(undefined8 *)(*local_100 + 8) = uVar39;
      if (uVar13 >> 3 != 1) {
        auVar31 = VectorAdd(auVar38,auVar36,4);
        auVar35 = local_100[1];
        auVar38 = VectorSignedFixedToFloat(auVar38,4);
        auVar27 = VectorCopyLong(auVar35._8_8_,2,0);
        auVar31 = VectorSignedFixedToFloat(auVar31,4);
        auVar35 = VectorCopyLong(auVar35._0_8_,2,0);
        auVar31 = VectorMultiply(auVar31,auVar27,4);
        auVar35 = VectorMultiply(auVar38,auVar35,4);
        auVar38 = VectorSignedFixedToFloat(auVar31,0x10);
        auVar35 = VectorSignedFixedToFloat(auVar35,0x10);
        uVar34 = VectorCopyNarrow(auVar35,4);
        uVar39 = VectorCopyNarrow(auVar38,4);
        *(undefined8 *)local_100[1] = uVar34;
        *(undefined8 *)(local_100[1] + 8) = uVar39;
      }
LAB_00085d7a:
      local_100 = (undefined1 (*) [16])(*local_100 + local_104);
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + local_104);
      if (&local_70 == puVar21) {
        return 0;
      }
    }
    pauVar20 = local_100 + 1;
    pauVar23 = pauVar9 + 1;
    bVar26 = pauVar9 <= pauVar20;
    bVar25 = pauVar20 == pauVar9;
    if (bVar26 && !bVar25) {
      bVar26 = local_100 <= pauVar23;
      bVar25 = pauVar23 == local_100;
    }
    if (bVar26 && !bVar25) {
      iVar17 = iVar3 + iVar11 + iVar3;
      iVar16 = iVar17 >> 4;
      iVar17 = iVar17 + iVar3;
      iVar14 = iVar11 + iVar3 >> 4;
      iVar24 = iVar3 + iVar17;
      iVar17 = iVar17 >> 4;
      *(short *)*local_100 = (short)((uint)((iVar11 >> 4) * (int)*(short *)*local_100) >> 0x10);
      iVar8 = iVar24 >> 4;
      iVar24 = iVar24 + iVar3;
      *(short *)*pauVar9 = (short)((uint)((iVar11 >> 4) * (int)*(short *)*pauVar9) >> 0x10);
      iVar11 = iVar24 >> 4;
      iVar24 = iVar24 + iVar3;
      *(short *)(*local_100 + 2) = (short)((uint)(iVar14 * *(short *)(*local_100 + 2)) >> 0x10);
      iVar18 = iVar24 >> 4;
      iVar24 = iVar3 + iVar24;
      *(short *)(*pauVar9 + 2) = (short)((uint)(iVar14 * *(short *)(*pauVar9 + 2)) >> 0x10);
      iVar14 = iVar24 >> 4;
      iVar24 = iVar24 + iVar3;
      *(short *)(*local_100 + 4) = (short)((uint)(iVar16 * *(short *)(*local_100 + 4)) >> 0x10);
      *(short *)(*pauVar9 + 4) = (short)((uint)(iVar16 * *(short *)(*pauVar9 + 4)) >> 0x10);
      *(short *)(*local_100 + 6) = (short)((uint)(iVar17 * *(short *)(*local_100 + 6)) >> 0x10);
      *(short *)(*pauVar9 + 6) = (short)((uint)(iVar17 * *(short *)(*pauVar9 + 6)) >> 0x10);
      *(short *)(*local_100 + 8) = (short)((uint)(iVar8 * *(short *)(*local_100 + 8)) >> 0x10);
      *(short *)(*pauVar9 + 8) = (short)((uint)(iVar8 * *(short *)(*pauVar9 + 8)) >> 0x10);
      *(short *)(*local_100 + 10) = (short)((uint)(iVar11 * *(short *)(*local_100 + 10)) >> 0x10);
      *(short *)(*pauVar9 + 10) = (short)((uint)(iVar11 * *(short *)(*pauVar9 + 10)) >> 0x10);
      *(short *)(*local_100 + 0xc) = (short)((uint)(iVar18 * *(short *)(*local_100 + 0xc)) >> 0x10);
      *(short *)(*pauVar9 + 0xc) = (short)((uint)(iVar18 * *(short *)(*pauVar9 + 0xc)) >> 0x10);
      *(short *)(*local_100 + 0xe) = (short)((uint)(iVar14 * *(short *)(*local_100 + 0xe)) >> 0x10);
      *(short *)(*pauVar9 + 0xe) = (short)((uint)(iVar14 * *(short *)(*pauVar9 + 0xe)) >> 0x10);
      if (local_e4 != 8) {
        iVar11 = iVar24 >> 4;
        iVar24 = iVar24 + iVar3;
        iVar8 = iVar3 + iVar24;
        iVar24 = iVar24 >> 4;
        iVar16 = iVar3 + iVar8;
        iVar8 = iVar8 >> 4;
        iVar18 = iVar16 + iVar3;
        iVar16 = iVar16 >> 4;
        *(short *)local_100[1] = (short)((uint)(iVar11 * *(short *)local_100[1]) >> 0x10);
        iVar17 = iVar18 >> 4;
        iVar18 = iVar18 + iVar3;
        *(short *)pauVar9[1] = (short)((uint)(iVar11 * *(short *)pauVar9[1]) >> 0x10);
        iVar11 = iVar18 >> 4;
        iVar18 = iVar18 + iVar3;
        iVar3 = iVar3 + iVar18 >> 4;
        iVar18 = iVar18 >> 4;
        *(short *)(local_100[1] + 2) =
             (short)((uint)(iVar24 * *(short *)(local_100[1] + 2)) >> 0x10);
        *(short *)(pauVar9[1] + 2) = (short)((uint)(iVar24 * *(short *)(pauVar9[1] + 2)) >> 0x10);
        *(short *)(local_100[1] + 4) = (short)((uint)(iVar8 * *(short *)(local_100[1] + 4)) >> 0x10)
        ;
        *(short *)(pauVar9[1] + 4) = (short)((uint)(iVar8 * *(short *)(pauVar9[1] + 4)) >> 0x10);
        *(short *)(local_100[1] + 6) =
             (short)((uint)(iVar16 * *(short *)(local_100[1] + 6)) >> 0x10);
        *(short *)(pauVar9[1] + 6) = (short)((uint)(iVar16 * *(short *)(pauVar9[1] + 6)) >> 0x10);
        *(short *)(local_100[1] + 8) =
             (short)((uint)(iVar17 * *(short *)(local_100[1] + 8)) >> 0x10);
        *(short *)(pauVar9[1] + 8) = (short)((uint)(iVar17 * *(short *)(pauVar9[1] + 8)) >> 0x10);
        *(short *)(local_100[1] + 10) =
             (short)((uint)(iVar11 * *(short *)(local_100[1] + 10)) >> 0x10);
        *(short *)(pauVar9[1] + 10) = (short)((uint)(iVar11 * *(short *)(pauVar9[1] + 10)) >> 0x10);
        *(short *)(local_100[1] + 0xc) =
             (short)((uint)(iVar18 * *(short *)(local_100[1] + 0xc)) >> 0x10);
        *(short *)(pauVar9[1] + 0xc) =
             (short)((uint)(iVar18 * *(short *)(pauVar9[1] + 0xc)) >> 0x10);
        *(short *)(local_100[1] + 0xe) =
             (short)((uint)(iVar3 * *(short *)(local_100[1] + 0xe)) >> 0x10);
        *(short *)(pauVar9[1] + 0xe) = (short)((uint)(iVar3 * *(short *)(pauVar9[1] + 0xe)) >> 0x10)
        ;
      }
      goto LAB_00085d7a;
    }
    iVar16 = iVar3 + iVar3 + iVar11;
    auVar32._4_4_ = iVar3 + iVar11;
    auVar32._0_4_ = iVar11;
    auVar32._8_4_ = iVar16;
    auVar32._12_4_ = iVar16 + iVar3;
    uVar34 = CONCAT44(iVar3 << 2,iVar3 << 2);
    auVar29._8_8_ = uVar34;
    auVar29._0_8_ = uVar34;
    auVar28 = VectorSignedFixedToFloat(auVar32,4);
    auVar35 = VectorAdd(auVar29,auVar32,4);
    auVar27 = VectorSignedFixedToFloat(auVar35,4);
    uVar34 = CONCAT44(iVar3 << 3,iVar3 << 3);
    auVar40._8_8_ = uVar34;
    auVar40._0_8_ = uVar34;
    auVar38 = VectorCopyLong(SUB168(*local_100,8),2,0);
    auVar35 = VectorCopyLong(SUB168(*local_100,0),2,0);
    auVar31 = VectorAdd(auVar40,auVar32,4);
    auVar38 = VectorMultiply(auVar38,auVar27,4);
    auVar35 = VectorMultiply(auVar35,auVar28,4);
    auVar38 = VectorSignedFixedToFloat(auVar38,0x10);
    auVar35 = VectorSignedFixedToFloat(auVar35,0x10);
    uVar34 = VectorCopyNarrow(auVar35,4);
    uVar39 = VectorCopyNarrow(auVar38,4);
    *(undefined8 *)*local_100 = uVar34;
    *(undefined8 *)(*local_100 + 8) = uVar39;
    auVar38 = VectorCopyLong(SUB168(*pauVar9,8),2,0);
    auVar35 = VectorCopyLong(SUB168(*pauVar9,0),2,0);
    auVar38 = VectorMultiply(auVar38,auVar27,4);
    auVar35 = VectorMultiply(auVar35,auVar28,4);
    auVar38 = VectorSignedFixedToFloat(auVar38,0x10);
    auVar35 = VectorSignedFixedToFloat(auVar35,0x10);
    uVar34 = VectorCopyNarrow(auVar35,4);
    uVar39 = VectorCopyNarrow(auVar38,4);
    *(undefined8 *)*pauVar9 = uVar34;
    *(undefined8 *)(*pauVar9 + 8) = uVar39;
    if (uVar13 >> 3 == 1) goto LAB_00085d7a;
    auVar35 = VectorAdd(auVar29,auVar31,4);
    auVar31 = VectorSignedFixedToFloat(auVar31,4);
    auVar35 = VectorSignedFixedToFloat(auVar35,4);
    auVar27 = VectorCopyLong(SUB168(*pauVar20,8),2,0);
    auVar38 = VectorCopyLong(SUB168(*pauVar20,0),2,0);
    auVar27 = VectorMultiply(auVar27,auVar35,4);
    auVar38 = VectorMultiply(auVar38,auVar31,4);
    auVar27 = VectorSignedFixedToFloat(auVar27,0x10);
    auVar38 = VectorSignedFixedToFloat(auVar38,0x10);
    uVar34 = VectorCopyNarrow(auVar38,4);
    uVar39 = VectorCopyNarrow(auVar27,4);
    *(undefined8 *)*pauVar20 = uVar34;
    *(undefined8 *)(local_100[1] + 8) = uVar39;
    auVar27 = VectorCopyLong(SUB168(*pauVar23,8),2,0);
    auVar38 = VectorCopyLong(SUB168(*pauVar23,0),2,0);
    auVar27 = VectorMultiply(auVar27,auVar35,4);
    auVar35 = VectorMultiply(auVar38,auVar31,4);
    auVar38 = VectorSignedFixedToFloat(auVar27,0x10);
    auVar35 = VectorSignedFixedToFloat(auVar35,0x10);
    uVar34 = VectorCopyNarrow(auVar35,4);
    uVar39 = VectorCopyNarrow(auVar38,4);
    *(undefined8 *)*pauVar23 = uVar34;
    *(undefined8 *)(pauVar9[1] + 8) = uVar39;
    pauVar9 = (undefined1 (*) [16])(*pauVar9 + local_104);
    local_100 = (undefined1 (*) [16])(*local_100 + local_104);
    if (&local_70 == puVar21) {
      return 0;
    }
  } while( true );
}
