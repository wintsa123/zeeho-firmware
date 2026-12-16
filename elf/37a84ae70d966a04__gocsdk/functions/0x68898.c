// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FloatVectorSub、FloatVectorAdd、vrev、FloatVectorMultiplySubtract、FloatVectorMultiplyAccumulate，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068898
// 地址：0x68898
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00068898(int param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];

  auVar1 = _DAT_00094f50;
  auVar10 = cftmdl_wk1r;
  puVar3 = (undefined8 *)(param_1 + 0xe0);
  puVar2 = (undefined8 *)(param_1 + 0x100);
  do {
    auVar15._8_8_ = puVar3[-4];
    auVar15._0_8_ = puVar3[-0x14];
    auVar13._8_8_ = *puVar3;
    auVar13._0_8_ = puVar3[-0x10];
    auVar18._8_8_ = puVar3[-0xc];
    auVar18._0_8_ = puVar3[-0x1c];
    auVar17 = FloatVectorSub(auVar15,auVar13,2,0x20);
    auVar11._8_8_ = puVar3[-8];
    auVar11._0_8_ = puVar3[-0x18];
    auVar13 = FloatVectorAdd(auVar15,auVar13,2);
    FloatVectorSub(auVar18,auVar11,2,0x20);
    auVar11 = FloatVectorAdd(auVar18,auVar11,2);
    auVar18 = vrev(auVar17,4);
    auVar15 = FloatVectorMultiplySubtract(auVar1,auVar18,2,0x10);
    auVar20 = FloatVectorMultiplyAccumulate(auVar1,auVar18,2,0x10);
    auVar19 = FloatVectorSub(auVar11,auVar13,2,0x20);
    auVar18 = FloatVectorAdd(auVar11,auVar13,2);
    auVar17._12_4_ = auVar15._12_4_;
    auVar17._8_4_ = auVar15._12_4_;
    auVar17._4_4_ = auVar20._12_4_;
    auVar17._0_4_ = auVar20._12_4_;
    auVar13 = FloatVectorMultiplyAccumulate(auVar1,auVar17,2,0x10);
    auVar11 = vrev(auVar19,4);
    puVar3[-0x1c] = auVar18._0_8_;
    puVar3[-0xc] = auVar18._8_8_;
    puVar3[-0x14] = auVar19._0_8_;
    puVar3[-4] = auVar11._8_8_;
    auVar11 = FloatVectorMult(auVar10,auVar13,2,0x20);
    auVar18 = vrev(auVar11,4);
    *(float *)(puVar3 + -4) = -*(float *)(puVar3 + -4);
    puVar3[-0x18] = auVar20._0_8_;
    puVar3[-0x10] = auVar15._0_8_;
    puVar3[-8] = auVar11._0_8_;
    *puVar3 = auVar18._8_8_;
    auVar19 = (undefined1  [16])rdft_wk1r._16_16_;
    auVar15 = (undefined1  [16])rdft_wk2r._16_16_;
    auVar17 = (undefined1  [16])rdft_wk3r._16_16_;
    auVar13 = (undefined1  [16])rdft_wk1i._16_16_;
    auVar18 = (undefined1  [16])rdft_wk2i._16_16_;
    auVar11 = (undefined1  [16])rdft_wk3i._16_16_;
    puVar3 = puVar3 + 1;
  } while (puVar3 != puVar2);
  do {
    puVar5 = puVar2 + 0x18;
    puVar3 = puVar2 + 0xc;
    puVar9 = puVar2 + 4;
    puVar8 = puVar2 + 0x14;
    puVar7 = puVar2 + 0x10;
    puVar6 = puVar2 + 8;
    puVar4 = puVar2 + 0x1c;
    auVar10._8_8_ = *puVar8;
    auVar10._0_8_ = *puVar9;
    auVar14._8_8_ = *puVar7;
    auVar14._0_8_ = *puVar2;
    auVar20._8_8_ = *puVar5;
    auVar20._0_8_ = *puVar6;
    auVar16._8_8_ = *puVar4;
    auVar16._0_8_ = *puVar3;
    FloatVectorSub(auVar14,auVar10,2,0x20);
    auVar14 = FloatVectorAdd(auVar14,auVar10,2);
    auVar10 = FloatVectorSub(auVar20,auVar16,2,0x20);
    auVar16 = FloatVectorAdd(auVar20,auVar16,2);
    auVar10 = vrev(auVar10,4);
    auVar20 = FloatVectorMultiplyAccumulate(auVar1,auVar10,2,0x10);
    auVar12 = FloatVectorMultiplySubtract(auVar1,auVar10,2,0x10);
    auVar10 = FloatVectorSub(auVar14,auVar16,2,0x20);
    auVar16 = FloatVectorAdd(auVar14,auVar16,2);
    auVar14 = vrev(auVar20,4);
    FloatVectorMult(auVar19,auVar20,2,0x20);
    auVar20 = vrev(auVar12,4);
    FloatVectorMult(auVar17,auVar12,2,0x20);
    FloatVectorMult(auVar15,auVar10,2,0x20);
    *puVar2 = auVar16._0_8_;
    puVar2 = puVar2 + 1;
    *puVar7 = auVar16._8_8_;
    auVar14 = FloatVectorMultiplyAccumulate(auVar13,auVar14,2,0x10);
    auVar10 = vrev(auVar10,4);
    auVar16 = FloatVectorMultiplyAccumulate(auVar18,auVar10,2,0x10);
    auVar10 = FloatVectorMultiplyAccumulate(auVar11,auVar20,2,0x10);
    *puVar6 = auVar16._0_8_;
    *puVar5 = auVar16._8_8_;
    *puVar9 = auVar14._0_8_;
    *puVar8 = auVar14._8_8_;
    *puVar3 = auVar10._0_8_;
    *puVar4 = auVar10._8_8_;
  } while (puVar2 != (undefined8 *)(param_1 + 0x120));
  return;
}
