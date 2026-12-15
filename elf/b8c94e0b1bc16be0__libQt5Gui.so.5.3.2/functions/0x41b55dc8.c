// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBezier::bounds、FUN_41b56cd8、QLineF::unitVector、FUN_41b55a10、QBezier::fromPoints，操作全局量 LAB_41b55eb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b55dc8
// 地址：0x41b55dc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b55dc8(float param_1,float param_2,float *param_3,undefined4 *param_4)

{
  undefined1 auVar1 [12];
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QPointF *pQVar9;
  int iVar10;
  float *pfVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar12;
  undefined8 uVar13;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float extraout_s14;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 local_108;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88 [2];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;

  local_88[0] = *param_3;
  fVar17 = param_3[2];
  local_88[1] = param_3[1];
  if (local_88[0] == fVar17) {
    if (param_3[3] == local_88[1]) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
  }
  fVar19 = param_3[4];
  if (fVar17 == fVar19) {
    if (param_3[3] == param_3[5]) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = false;
  }
  fVar15 = param_3[6];
  if (fVar19 == fVar15) {
    if (param_3[5] == param_3[7]) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  else {
    bVar4 = false;
  }
  auVar21 = (undefined1  [16])0x0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  if (bVar2) {
    iVar7 = 1;
  }
  else {
    iVar7 = 2;
    local_80 = CONCAT44(param_3[3],fVar17);
  }
  if (bVar3) {
    iVar10 = iVar7;
    if (bVar4) {
      if (iVar7 == 1) {
        return 1;
      }
      iVar8 = iVar7;
      goto LAB_41b55eb4;
    }
  }
  else {
    fVar17 = param_3[5];
    iVar10 = iVar7 + 1;
    local_88[iVar7 * 2] = fVar19;
    local_88[iVar7 * 2 + 1] = fVar17;
    if (bVar4) {
      iVar8 = iVar10;
      goto LAB_41b55eb4;
    }
  }
  fVar17 = param_3[7];
  local_88[iVar10 * 2] = fVar15;
  local_88[iVar10 * 2 + 1] = fVar17;
  iVar8 = iVar10 + 1;
LAB_41b55eb4:
  QBezier::bounds();
  fVar17 = local_88[1];
  if (((iVar8 == 4) && (extraout_s2 < param_1 * 0.1)) && (extraout_s3 < param_1 * 0.1)) {
    fVar20 = *param_3 - param_3[2];
    fVar16 = param_3[1] - param_3[3];
    fVar19 = param_3[4] - param_3[6];
    fVar15 = param_3[5] - param_3[7];
    fVar18 = fVar16 * fVar15 + fVar20 * fVar19;
    if ((fVar18 < 0.0) &&
       (fVar18 * fVar18 <
        (fVar20 * fVar20 + fVar16 * fVar16 * fVar19 * fVar19 + fVar15 * fVar15) * 0.8)) {
      return 3;
    }
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_c8 = 0;
  local_68 = auVar21._0_8_;
  local_60 = auVar21._8_8_;
  local_c4 = 0;
  iVar8 = iVar8 + -1;
  auVar21._0_4_ = local_88[0];
  pfVar11 = local_88;
  local_108 = 0;
  local_c0 = (float)local_80 - local_88[0];
  local_58 = 0;
  local_50 = 0;
  local_bc = local_80._4_4_ - local_88[1];
  local_d8 = extraout_s0;
  local_d4 = extraout_s1;
  local_d0 = extraout_s2;
  local_cc = extraout_s3;
  uStack_4c = uStack_54;
  FUN_41b56cd8(&local_c8);
  auVar22._8_8_ = auVar21._8_8_;
  auVar22._0_4_ = auVar21._0_4_;
  auVar22._4_4_ = 0x3f800000;
  local_a8._0_4_ = extraout_s0_00;
  local_a8._4_4_ = extraout_s1_00;
  local_a0 = extraout_s2_00;
  local_9c = extraout_s3_00;
  QLineF::unitVector();
  iVar6 = 1;
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = auVar22._0_4_ + extraout_s2_01 * param_1;
  auVar24._12_4_ = auVar22._12_4_;
  auVar24._0_8_ = auVar23._0_8_;
  auVar24._8_4_ = extraout_s3_01;
  local_68 = CONCAT44(fVar17 + extraout_s3_01 * param_1,auVar23._0_4_);
  pQVar9 = (QPointF *)&local_68;
  fVar17 = extraout_s2_01;
  local_98 = extraout_s0_01;
  local_94 = extraout_s1_01;
  local_90 = extraout_s2_01;
  local_8c = extraout_s3_01;
  while (iVar6 < iVar8) {
    auVar25._4_12_ = auVar24._4_12_;
    auVar25._0_4_ = pfVar11[2];
    iVar6 = iVar6 + 1;
    fVar19 = pfVar11[3];
    local_b0 = pfVar11[4] - auVar25._0_4_;
    local_ac = pfVar11[5] - fVar19;
    local_b8 = local_108;
    local_b4 = local_108;
    FUN_41b56cd8(&local_b8);
    local_a8._0_4_ = extraout_s0_02;
    local_a8._4_4_ = extraout_s1_02;
    local_a0 = extraout_s2_02;
    local_9c = extraout_s3_02;
    QLineF::unitVector();
    local_98 = extraout_s0_03;
    local_94 = extraout_s1_03;
    local_90 = extraout_s2_03;
    local_8c = extraout_s3_03;
    iVar5 = FUN_41b55a10(auVar25._4_4_ + extraout_s2_03 * fVar17 + extraout_s3_03 * auVar25._8_4_);
    if (iVar5 == 0) {
      fVar15 = (extraout_s3_04 + auVar25._8_4_) * (param_1 / extraout_s14);
      *(float *)(pQVar9 + 8) = auVar25._0_4_ + (extraout_s2_04 + fVar17) * (param_1 / extraout_s14);
    }
    else {
      fVar15 = param_1 * auVar25._8_4_;
      *(float *)(pQVar9 + 8) = auVar25._0_4_ + param_1 * fVar17;
    }
    auVar24._0_8_ = auVar25._4_8_ << 0x20;
    pfVar11 = pfVar11 + 2;
    *(float *)(pQVar9 + 0xc) = fVar19 + fVar15;
    auVar24._12_4_ = auVar25._12_4_;
    auVar24._8_4_ = extraout_s3_04;
    pQVar9 = pQVar9 + 8;
    fVar17 = extraout_s2_04;
  }
  pQVar9 = (QPointF *)&local_68 + iVar8 * 8;
  fVar19 = local_88[iVar8 * 2];
  *(float *)((int)&local_68 + iVar8 * 8 + 4) = local_88[iVar8 * 2 + 1] + param_1 * auVar24._8_4_;
  *(float *)pQVar9 = fVar19 + param_1 * fVar17;
  QBezier::fromPoints((QBezier *)&local_f8,(QPointF *)&local_68,
                      (QPointF *)&local_68 + (iVar7 + -1) * 8,
                      (QPointF *)&local_68 + (iVar10 + -1) * 8,pQVar9);
  *param_4 = local_f8;
  param_4[1] = uStack_f4;
  param_4[2] = uStack_f0;
  param_4[3] = uStack_ec;
  iVar7 = 3;
  param_4[4] = local_e8;
  param_4[5] = uStack_e4;
  param_4[6] = uStack_e0;
  param_4[7] = uStack_dc;
  auVar1._4_8_ = auVar24._8_8_;
  auVar1._0_4_ = param_1 * param_1;
  auVar26._0_8_ = auVar1._0_8_ << 0x20;
  fVar17 = 0.25;
  auVar26._12_4_ = auVar24._12_4_;
  auVar26._8_4_ = 0x3f800000;
  auVar27._4_12_ = auVar26._4_12_;
  auVar27._0_4_ = 0x3e800000;
  while( true ) {
    uVar12 = FUN_41b56cfe(fVar17,param_3);
    auVar27._12_4_ = (int)uVar12;
    local_a8 = uVar12;
    uVar13 = FUN_41b56cfe(fVar17,param_4);
    fVar16 = (float)((ulonglong)uVar12 >> 0x20) - (float)((ulonglong)uVar13 >> 0x20);
    fVar19 = auVar27._12_4_ - (float)uVar13;
    fVar15 = (fVar16 * fVar16 + fVar19 * fVar19) - auVar27._4_4_;
    if (fVar15 < 0.0) {
      fVar15 = -fVar15;
    }
    if (param_1 * param_1 * param_2 < fVar15) break;
    fVar18 = auVar27._8_4_ - fVar17;
    fVar20 = (param_3[5] - param_3[3]) * fVar17 * fVar18 +
             (param_3[3] - param_3[1]) * fVar18 * fVar18 +
             (param_3[7] - param_3[5]) * fVar17 * fVar17;
    fVar15 = param_3[6] - param_3[4];
    fVar18 = (-((param_3[4] - param_3[2]) * fVar17 * fVar18) +
             -((param_3[2] - *param_3) * fVar18 * fVar18)) - fVar15 * fVar17 * fVar17;
    if (fVar20 < 0.0) {
      fVar15 = -fVar20;
    }
    if (fVar20 >= 0.0) {
      fVar15 = fVar20;
    }
    if (fVar18 < 0.0) {
      fVar14 = -fVar18;
    }
    else {
      fVar14 = fVar18;
    }
    if (fVar15 + fVar14 != 0.0) {
      fVar19 = fVar16 * fVar20 - fVar19 * fVar18;
      if (fVar19 < 0.0) {
        fVar19 = -fVar19;
      }
      if (param_1 * param_2 < fVar19 / (fVar15 + fVar14)) {
        return 2;
      }
    }
    iVar7 = iVar7 + -1;
    fVar17 = fVar17 + auVar27._0_4_;
    if (iVar7 == 0) {
      return 0;
    }
  }
  return 2;
}
