// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、FloatVectorSub、FloatVectorMult、FloatVectorCompareGreaterThan，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064188
// 地址：0x64188
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00064188(float param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];

  iVar10 = 0;
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0xbf800000bf800000;
  uVar4 = CONCAT44(*(undefined4 *)(param_2 + 0xd77c),*(undefined4 *)(param_2 + 0xd77c));
  auVar3._8_8_ = CONCAT44(param_1,param_1);
  auVar3._0_8_ = CONCAT44(param_1,param_1);
  do {
    pauVar11 = (undefined1 (*) [16])(param_3 + iVar10);
    auVar19._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar19._0_8_ = 0x7fffff007fffff;
    auVar23 = FloatVectorSub(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),
                             *(undefined1 (*) [16])(WebRtcAec_weightCurve + iVar10),2,0x20);
    pauVar12 = (undefined1 (*) [16])(WebRtcAec_overDriveCurve + iVar10);
    auVar14 = *pauVar11;
    pauVar9 = (undefined1 (*) [16])(param_4 + iVar10 + 0x104);
    pauVar8 = (undefined1 (*) [16])(param_4 + iVar10);
    auVar22 = FloatVectorMult(*(undefined1 (*) [16])(WebRtcAec_weightCurve + iVar10),auVar3,2,0x20);
    iVar10 = iVar10 + 0x10;
    auVar16 = FloatVectorCompareGreaterThan(auVar14,auVar3,2);
    auVar23 = FloatVectorMult(auVar23,auVar14,2,0x20);
    auVar23 = FloatVectorAdd(auVar22,auVar23,2);
    auVar22._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar22._0_8_ = 0x3f8000003f800000;
    auVar16 = auVar16 & auVar23 | auVar14 & ~auVar16;
    auVar17._8_8_ = 0x43bf800043bf8000;
    auVar17._0_8_ = 0x43bf800043bf8000;
    auVar23._8_8_ = 0x7f8000007f800000;
    auVar23._0_8_ = 0x7f8000007f800000;
    auVar20._8_8_ = 0x3f8000003f800000;
    auVar20._0_8_ = 0x3f8000003f800000;
    auVar20 = auVar16 & *(undefined1 (*) [16])(auVar19 << 0x40 | auVar19) | auVar20;
    auVar7._8_8_ = 0xbd0d0cc5bd0d0cc5;
    auVar7._0_8_ = 0xbd0d0cc5bd0d0cc5;
    auVar14 = FloatVectorMultiplyAccumulate(auVar20,auVar7,2,0x10);
    auVar19 = VectorUnsignedFixedToFloat(auVar16 & auVar23,8);
    auVar5._8_8_ = 0x4380000043800000;
    auVar5._0_8_ = 0x4380000043800000;
    auVar23 = FloatVectorSub(auVar20,*(undefined1 (*) [16])(auVar22 << 0x40 | auVar22),2,0x20);
    auVar19 = FloatVectorSub(auVar19 | auVar5,auVar17,2,0x20);
    auVar14 = FloatVectorMultiplyAccumulate(auVar20,auVar14,2,0x10);
    auVar14 = FloatVectorMultiplyAccumulate(auVar20,auVar14,2,0x10);
    auVar14 = FloatVectorMultiplyAccumulate(auVar20,auVar14,2,0x10);
    auVar15._8_8_ = 0xc2fdffffc2fdffff;
    auVar15._0_8_ = 0xc2fdffffc2fdffff;
    auVar14 = FloatVectorMultiplyAccumulate(auVar20,auVar14,2,0x10);
    auVar16._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar16._0_8_ = 0x3f0000003f000000;
    auVar6._8_8_ = uVar4;
    auVar6._0_8_ = uVar4;
    auVar22 = FloatVectorMult(auVar6,*pauVar12,2,0x20);
    auVar23 = FloatVectorMult(auVar23,auVar14,2,0x20);
    auVar14._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar14._0_8_ = 0x7f0000007f;
    auVar19 = FloatVectorAdd(auVar19,auVar23,2);
    auVar18._8_8_ = 0x4301000043010000;
    auVar18._0_8_ = 0x4301000043010000;
    auVar19 = FloatVectorMult(auVar22,auVar19,2,0x20);
    auVar21._8_8_ = 0x3eaca4183eaca418;
    auVar21._0_8_ = 0x3eaca4183eaca418;
    auVar19 = FloatVectorMin(auVar19,auVar18,2,0x20);
    auVar19 = FloatVectorMax(auVar19,auVar15,2,0x20);
    auVar22 = FloatVectorSub(auVar19,*(undefined1 (*) [16])(auVar16 << 0x40 | auVar16),2,0x20);
    auVar22 = FPToFixed(auVar22,0,0,3,0x20);
    auVar16 = FixedToFP(auVar22,0,0,0,0x20);
    auVar14 = VectorAdd(auVar22,*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),4);
    auVar22 = VectorShiftLeft(auVar14,0x17,0x20,0);
    auVar19 = FloatVectorSub(auVar19,auVar16,2,0x20);
    auVar14 = FloatVectorMultiplyAccumulate(auVar19,auVar21,2,0x10);
    auVar14 = FloatVectorMultiplyAccumulate(auVar19,auVar14,2,0x10);
    auVar19 = FloatVectorMult(auVar14,auVar22,2,0x20);
    *(longlong *)*pauVar11 = auVar19._0_8_;
    *(longlong *)(*pauVar11 + 8) = auVar19._8_8_;
    auVar14 = FloatVectorMult(*pauVar9,auVar19,2,0x20);
    auVar19 = FloatVectorMult(*pauVar8,auVar19,2,0x20);
    auVar14 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,0x20);
    *(longlong *)*pauVar8 = auVar19._0_8_;
    *(longlong *)(*pauVar8 + 8) = auVar19._8_8_;
    *(longlong *)*pauVar9 = auVar14._0_8_;
    *(longlong *)(*pauVar9 + 8) = auVar14._8_8_;
  } while (iVar10 != 0x100);
  fVar13 = *(float *)(param_3 + 0x100);
  if (param_1 < fVar13) {
    fVar13 = fVar13 * 0.6 + param_1 * (float)0x3ecccccd;
    *(float *)(param_3 + 0x100) = fVar13;
  }
  fVar13 = powf(fVar13,*(float *)(param_2 + 0xd77c) * (float)0x40000000);
  *(float *)(param_3 + 0x100) = fVar13;
  *(float *)(param_4 + 0x100) = *(float *)(param_4 + 0x100) * fVar13;
  *(float *)(param_4 + 0x204) = -(*(float *)(param_3 + 0x100) * *(float *)(param_4 + 0x204));
  return;
}
