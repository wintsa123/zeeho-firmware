// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorGetElement、VectorMultiplyAccumulate、VectorShiftRightInsert，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000364e0
// 地址：0x364e0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000364e0(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  int in_r3;
  undefined8 *unaff_r4;
  undefined8 *unaff_r5;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;

  uVar15 = *unaff_r5;
  pauVar10 = (undefined1 (*) [16])(unaff_r5 + 1);
  uVar11 = in_r3 - 8;
  uVar12 = uVar11;
  uVar16 = uVar15;
  if (uVar11 != 0 && 7 < in_r3) {
    do {
      uVar17 = *unaff_r4;
      uVar18 = unaff_r4[1];
      unaff_r4 = unaff_r4 + 2;
      uVar11 = uVar12 - 8;
      uVar14 = *(undefined8 *)*pauVar10;
      uVar15 = *(undefined8 *)(*pauVar10 + 8);
      auVar5 = *pauVar10;
      auVar4 = *pauVar10;
      auVar3 = *pauVar10;
      pauVar10 = pauVar10 + 1;
      uVar8 = VectorGetElement(uVar17,0,2,0);
      VectorMultiplyAccumulate(uVar16,uVar8,2,0);
      auVar13._8_8_ = uVar14;
      auVar13._0_8_ = uVar16;
      uVar8 = VectorGetElement(uVar18,0,2,0);
      VectorMultiplyAccumulate(uVar14,uVar8,2,0);
      uVar8 = VectorGetElement(uVar17,1,2,0);
      VectorMultiplyAccumulate(auVar13._2_8_,uVar8,2,0);
      auVar2._8_8_ = uVar14;
      auVar2._0_8_ = uVar16;
      uVar8 = VectorGetElement(uVar18,1,2,0);
      VectorMultiplyAccumulate(auVar3._2_8_,uVar8,2,0);
      uVar8 = VectorGetElement(uVar17,2,2,0);
      VectorMultiplyAccumulate(auVar2._4_8_,uVar8,2,0);
      auVar3._8_8_ = uVar14;
      auVar3._0_8_ = uVar16;
      uVar8 = VectorGetElement(uVar18,2,2,0);
      VectorMultiplyAccumulate(auVar4._4_8_,uVar8,2,0);
      uVar8 = VectorGetElement(uVar17,3,2,0);
      VectorMultiplyAccumulate(auVar3._6_8_,uVar8,2,0);
      uVar8 = VectorGetElement(uVar18,3,2,0);
      VectorMultiplyAccumulate(auVar5._6_8_,uVar8,2,0);
      bVar1 = 7 < (int)uVar12;
      uVar12 = uVar11;
      uVar16 = uVar15;
    } while (uVar11 != 0 && bVar1);
  }
  uVar12 = uVar11 + 4;
  uVar16 = uVar15;
  if (uVar11 + 4 != 0 && -5 < (int)uVar11) {
    uVar14 = *unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    uVar16 = *(undefined8 *)*pauVar10;
    pauVar10 = (undefined1 (*) [16])(*pauVar10 + 8);
    uVar8 = VectorGetElement(uVar14,0,2,0);
    VectorMultiplyAccumulate(uVar15,uVar8,2,0);
    auVar4._8_8_ = uVar16;
    auVar4._0_8_ = uVar15;
    uVar8 = VectorGetElement(uVar14,1,2,0);
    VectorMultiplyAccumulate(auVar4._2_8_,uVar8,2,0);
    auVar5._8_8_ = uVar16;
    auVar5._0_8_ = uVar15;
    uVar8 = VectorGetElement(uVar14,2,2,0);
    VectorMultiplyAccumulate(auVar5._4_8_,uVar8,2,0);
    auVar6._8_8_ = uVar16;
    auVar6._0_8_ = uVar15;
    uVar8 = VectorGetElement(uVar14,3,2,0);
    VectorMultiplyAccumulate(auVar6._6_8_,uVar8,2,0);
    uVar12 = uVar11;
  }
  uVar11 = uVar12 + 2;
  if (uVar12 + 2 != 0 && -3 < (int)uVar12) {
    uVar8 = CONCAT22(*(undefined2 *)unaff_r4,*(undefined2 *)unaff_r4);
    uVar9 = CONCAT22(*(undefined2 *)((int)unaff_r4 + 2),*(undefined2 *)((int)unaff_r4 + 2));
    unaff_r4 = (undefined8 *)((int)unaff_r4 + 4);
    uVar15 = CONCAT44(*(undefined4 *)*pauVar10,*(undefined4 *)*pauVar10);
    pauVar10 = (undefined1 (*) [16])(*pauVar10 + 4);
    VectorMultiplyAccumulate(uVar16,CONCAT44(uVar8,uVar8),2,0);
    auVar7._8_8_ = uVar15;
    auVar7._0_8_ = uVar16;
    uVar16 = VectorShiftRightInsert(uVar15,uVar16,0x20);
    VectorMultiplyAccumulate(auVar7._2_8_,CONCAT44(uVar9,uVar9),2,0);
    uVar11 = uVar12;
  }
  uVar8 = CONCAT22(*(undefined2 *)unaff_r4,*(undefined2 *)unaff_r4);
  auVar13 = VectorMultiplyAccumulate(uVar16,CONCAT44(uVar8,uVar8),2,0);
  if (uVar11 < 0x80000000) {
    uVar8 = CONCAT22(*(undefined2 *)*pauVar10,*(undefined2 *)*pauVar10);
    uVar16 = VectorShiftRightInsert(CONCAT44(uVar8,uVar8),uVar16,0x10);
    uVar8 = CONCAT22(*(undefined2 *)((int)unaff_r4 + 2),*(undefined2 *)((int)unaff_r4 + 2));
    auVar13 = VectorMultiplyAccumulate(uVar16,CONCAT44(uVar8,uVar8),2,0);
    return auVar13._0_4_;
  }
  return auVar13._0_4_;
}
