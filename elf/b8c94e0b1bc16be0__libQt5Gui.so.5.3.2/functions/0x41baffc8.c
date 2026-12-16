// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、undefined1、FloatVectorMax、FloatVectorCompareGreaterThanOrEqual、VectorReciprocalSquareRootEstimate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baffc8
// 地址：0x41baffc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41baffc8(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 float param_5,uint *param_6,uint *param_7,int param_8,int param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint *puVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  int *piVar25;
  uint *puVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_24;
  undefined8 uStack_1c;

  auVar29._4_4_ = (float)param_2;
  auVar29._0_4_ = (float)param_1;
  auVar29._8_4_ = param_3;
  auVar29._12_4_ = (float)param_4;
  iVar19 = 0;
  uStack_24 = in_q6._0_8_;
  uStack_1c = in_q6._8_8_;
  pfVar24 = (float *)&local_98;
  pfVar23 = (float *)&local_88;
  pfVar22 = (float *)&local_78;
  do {
    fVar28 = auVar29._12_4_;
    fVar27 = auVar29._4_4_;
    iVar19 = iVar19 + 1;
    *pfVar24 = auVar29._0_4_;
    pfVar24 = pfVar24 + 1;
    *pfVar22 = fVar28;
    pfVar22 = pfVar22 + 1;
    auVar29._0_4_ = auVar29._0_4_ + fVar27;
    *pfVar23 = fVar27 * 4.0;
    pfVar23 = pfVar23 + 1;
    auVar29._4_4_ = fVar27 + param_3;
    auVar29._12_4_ = fVar28 + param_5;
  } while (iVar19 != 4);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x7ff000007ff;
  auVar29 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
  auVar30._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar30._0_8_ = 0x3ff000003ff;
  uVar5 = CONCAT44(*(undefined4 *)(param_9 + 100),*(undefined4 *)(param_9 + 100));
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = uVar5;
  uVar5 = CONCAT44(*(undefined4 *)(param_8 + 0x20),*(undefined4 *)(param_8 + 0x20));
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = uVar5;
  iVar19 = *(int *)(param_9 + 0x4c);
  uVar11 = -(*(byte *)(param_8 + 0x30) ^ 1);
  uVar5 = CONCAT44(param_3 * 16.0,param_3 * 16.0);
  auVar2._8_8_ = uVar5;
  auVar2._0_8_ = uVar5;
  uVar5 = CONCAT44(param_5 * 4.0,param_5 * 4.0);
  auVar3._8_8_ = uVar5;
  auVar3._0_8_ = uVar5;
  uVar5 = CONCAT44(param_3 * 6.0,param_3 * 6.0);
  auVar4._8_8_ = uVar5;
  auVar4._0_8_ = uVar5;
  auVar31._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar31._0_8_ = 0x3f0000003f000000;
  auVar1 = *(undefined1 (*) [16])(auVar31 << 0x40 | auVar31);
  if (iVar19 == 1) {
    while (puVar18 = param_6 + 4, param_6 < param_7) {
      auVar32._8_8_ = uStack_90;
      auVar32._0_8_ = local_98;
      auVar33 = FloatVectorMax((undefined1  [16])0x0,auVar32,2,0x20);
      auVar31 = FloatVectorCompareGreaterThanOrEqual(auVar32,0,2);
      auVar34 = VectorReciprocalSquareRootEstimate(auVar33,1);
      auVar30 = FloatVectorMult(auVar34,auVar34,2,0x20);
      auVar30 = VectorReciprocalSquareRootStep(auVar33,auVar30);
      auVar30 = FloatVectorMult(auVar34,auVar30,2,0x20);
      auVar35._8_8_ = local_70;
      auVar35._0_8_ = local_78;
      auVar30 = FloatVectorMult(auVar33,auVar30,2,0x20);
      auVar34 = FloatVectorSub(auVar30,auVar35,2,0x20);
      auVar30 = FloatVectorAdd(auVar35,auVar3,2);
      auVar33._8_8_ = 0x447fc000447fc000;
      auVar33._0_8_ = 0x447fc000447fc000;
      auVar35 = FloatVectorMult(auVar34,auVar33,2,0x20);
      auVar33 = FloatVectorMult(auVar7,auVar34,2,0x20);
      local_78 = auVar30._0_8_;
      local_70 = auVar30._8_8_;
      auVar34 = FloatVectorAdd(auVar35,auVar1,2);
      auVar30 = FloatVectorAdd(auVar6,auVar33,2);
      auVar33 = FPToFixed(auVar34,0,0,3,0x20);
      auVar30 = FloatVectorCompareGreaterThanOrEqual(auVar30,0,2);
      auVar33 = auVar29 & auVar33;
      local_68 = SUB168(auVar30 & auVar31,0);
      local_60 = SUB168(auVar30 & auVar31,8);
      auVar30 = VectorSub(auVar29,auVar33,4);
      auVar31 = VectorMin(auVar33,auVar30,4,0);
      auVar34._8_8_ = local_80;
      auVar34._0_8_ = local_88;
      auVar33 = FloatVectorAdd(auVar32,auVar34,2);
      auVar30 = FloatVectorAdd(auVar34,auVar2,2);
      local_58 = auVar31._0_8_;
      local_50 = auVar31._8_8_;
      auVar31 = FloatVectorAdd(auVar33,auVar4,2);
      local_88 = auVar30._0_8_;
      local_80 = auVar30._8_8_;
      local_98 = auVar31._0_8_;
      uStack_90 = auVar31._8_8_;
      puVar20 = param_6;
      piVar25 = (int *)&local_58;
      puVar26 = (uint *)&local_68;
      do {
        puVar21 = puVar20 + 1;
        *puVar20 = *(uint *)(*(int *)(param_9 + 0x68) + *piVar25 * 4) & (*puVar26 | uVar11);
        param_6 = puVar18;
        puVar20 = puVar21;
        piVar25 = piVar25 + 1;
        puVar26 = puVar26 + 1;
      } while (puVar21 != puVar18);
    }
  }
  else if (iVar19 == 2) {
    while (puVar18 = param_6 + 4, param_6 < param_7) {
      auVar13._8_8_ = uStack_90;
      auVar13._0_8_ = local_98;
      auVar32 = FloatVectorMax((undefined1  [16])0x0,auVar13,2,0x20);
      auVar33 = FloatVectorCompareGreaterThanOrEqual(auVar13,0,2);
      auVar29 = VectorReciprocalSquareRootEstimate(auVar32,1);
      auVar31 = FloatVectorMult(auVar29,auVar29,2,0x20);
      auVar31 = VectorReciprocalSquareRootStep(auVar32,auVar31);
      auVar29 = FloatVectorMult(auVar29,auVar31,2,0x20);
      auVar17._8_8_ = local_70;
      auVar17._0_8_ = local_78;
      auVar29 = FloatVectorMult(auVar32,auVar29,2,0x20);
      auVar32 = FloatVectorSub(auVar29,auVar17,2,0x20);
      auVar31 = FloatVectorAdd(auVar17,auVar3,2);
      auVar10._8_8_ = 0x447fc000447fc000;
      auVar10._0_8_ = 0x447fc000447fc000;
      auVar29 = FloatVectorMult(auVar32,auVar10,2,0x20);
      auVar32 = FloatVectorMult(auVar7,auVar32,2,0x20);
      local_78 = auVar31._0_8_;
      local_70 = auVar31._8_8_;
      auVar29 = FloatVectorAdd(auVar29,auVar1,2);
      auVar31 = FloatVectorAdd(auVar6,auVar32,2);
      auVar29 = FPToFixed(auVar29,0,0,3,0x20);
      auVar31 = FloatVectorCompareGreaterThanOrEqual(auVar31,0,2);
      auVar29 = *(undefined1 (*) [16])(auVar30 << 0x40 | auVar30) & auVar29;
      local_58 = auVar29._0_8_;
      local_50 = auVar29._8_8_;
      local_68 = SUB168(auVar31 & auVar33,0);
      local_60 = SUB168(auVar31 & auVar33,8);
      auVar15._8_8_ = local_80;
      auVar15._0_8_ = local_88;
      auVar31 = FloatVectorAdd(auVar13,auVar15,2);
      auVar29 = FloatVectorAdd(auVar15,auVar2,2);
      auVar31 = FloatVectorAdd(auVar31,auVar4,2);
      local_88 = auVar29._0_8_;
      local_80 = auVar29._8_8_;
      local_98 = auVar31._0_8_;
      uStack_90 = auVar31._8_8_;
      puVar20 = param_6;
      piVar25 = (int *)&local_58;
      puVar26 = (uint *)&local_68;
      do {
        puVar21 = puVar20 + 1;
        *puVar20 = *(uint *)(*(int *)(param_9 + 0x68) + *piVar25 * 4) & (*puVar26 | uVar11);
        param_6 = puVar18;
        puVar20 = puVar21;
        piVar25 = piVar25 + 1;
        puVar26 = puVar26 + 1;
      } while (puVar21 != puVar18);
    }
  }
  else if (iVar19 == 0) {
    while (puVar18 = param_6 + 4, param_6 < param_7) {
      auVar12._8_8_ = uStack_90;
      auVar12._0_8_ = local_98;
      auVar31 = FloatVectorMax((undefined1  [16])0x0,auVar12,2,0x20);
      auVar30 = FloatVectorCompareGreaterThanOrEqual(auVar12,0,2);
      auVar33 = VectorReciprocalSquareRootEstimate(auVar31,1);
      auVar29 = FloatVectorMult(auVar33,auVar33,2,0x20);
      auVar29 = VectorReciprocalSquareRootStep(auVar31,auVar29);
      auVar29 = FloatVectorMult(auVar33,auVar29,2,0x20);
      auVar16._8_8_ = local_70;
      auVar16._0_8_ = local_78;
      auVar29 = FloatVectorMult(auVar31,auVar29,2,0x20);
      auVar31 = FloatVectorSub(auVar29,auVar16,2,0x20);
      auVar29 = FloatVectorAdd(auVar16,auVar3,2);
      auVar8._8_8_ = 0x447fc000447fc000;
      auVar8._0_8_ = 0x447fc000447fc000;
      auVar33 = FloatVectorMult(auVar31,auVar8,2,0x20);
      auVar31 = FloatVectorMult(auVar7,auVar31,2,0x20);
      local_78 = auVar29._0_8_;
      local_70 = auVar29._8_8_;
      auVar33 = FloatVectorAdd(auVar33,auVar1,2);
      auVar29 = FloatVectorAdd(auVar6,auVar31,2);
      auVar31 = FloatVectorMax((undefined1  [16])0x0,auVar33,2,0x20);
      auVar29 = FloatVectorCompareGreaterThanOrEqual(auVar29,0,2);
      auVar9._8_8_ = 0x447fc000447fc000;
      auVar9._0_8_ = 0x447fc000447fc000;
      auVar31 = FloatVectorMin(auVar9,auVar31,2,0x20);
      local_68 = SUB168(auVar29 & auVar30,0);
      local_60 = SUB168(auVar29 & auVar30,8);
      auVar30 = FPToFixed(auVar31,0,0,3,0x20);
      auVar14._8_8_ = local_80;
      auVar14._0_8_ = local_88;
      auVar31 = FloatVectorAdd(auVar12,auVar14,2);
      auVar29 = FloatVectorAdd(auVar14,auVar2,2);
      local_58 = auVar30._0_8_;
      local_50 = auVar30._8_8_;
      auVar30 = FloatVectorAdd(auVar31,auVar4,2);
      local_88 = auVar29._0_8_;
      local_80 = auVar29._8_8_;
      local_98 = auVar30._0_8_;
      uStack_90 = auVar30._8_8_;
      puVar20 = param_6;
      piVar25 = (int *)&local_58;
      puVar26 = (uint *)&local_68;
      do {
        puVar21 = puVar20 + 1;
        *puVar20 = *(uint *)(*(int *)(param_9 + 0x68) + *piVar25 * 4) & (*puVar26 | uVar11);
        param_6 = puVar18;
        puVar20 = puVar21;
        piVar25 = piVar25 + 1;
        puVar26 = puVar26 + 1;
      } while (puVar21 != puVar18);
    }
  }
  return;
}
