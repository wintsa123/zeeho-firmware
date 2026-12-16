// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorCopyLong、VectorAdd、VectorMultiplyAccumulate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004da80
// 地址：0x4da80
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0004da80(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  uint6 uVar18;
  undefined8 in_d0;
  undefined8 uVar19;
  undefined8 in_d1;
  undefined1 in_q1 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];

  if (0 < param_1) {
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x1000100010001;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    puVar9 = (undefined4 *)*param_4;
    do {
      puVar12 = (undefined1 *)*param_3;
      puVar10 = (undefined1 *)*puVar9;
      iVar14 = param_2 + -1;
      puVar11 = (undefined8 *)(puVar10 + 1);
      *(undefined1 *)((int)puVar11 + iVar14 * 2) = puVar12[iVar14];
      pauVar13 = (undefined1 (*) [16])(puVar12 + 1);
      *puVar10 = *puVar12;
      auVar23._0_8_ = in_q1._0_8_;
      auVar23._8_8_ = in_q1._8_8_ & 0xf0ffffffffffffff;
      iVar8 = param_2 + -0x21;
      while (iVar7 = iVar8, 0x1f < iVar14) {
        in_d0 = *(undefined8 *)*pauVar13;
        in_d1 = *(undefined8 *)(*pauVar13 + 8);
        auVar22 = *pauVar13;
        VectorCopyLong(in_d0,1,1);
        auVar3._16_16_ = *pauVar13;
        auVar3._0_16_ = auVar23;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar3._15_8_,1,1);
        uVar19 = SUB168(*pauVar13,7);
        VectorAdd(auVar2,uVar19,1,1);
        auVar21 = VectorMultiplyAccumulate(auVar3._15_8_,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(uVar19,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar26 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        auVar23 = pauVar13[1];
        pauVar13 = pauVar13 + 2;
        VectorRoundShiftRightNarrow(auVar21,2);
        VectorRoundShiftRightNarrow(auVar24,2);
        VectorShiftNarrowRight(auVar25,2);
        VectorShiftNarrowRight(auVar26,2);
        VectorCopyLong(auVar23._0_8_,1,1);
        auVar4._16_16_ = auVar23;
        auVar4._0_16_ = auVar22;
        VectorCopyLong(auVar23._8_8_,1,1);
        VectorAdd(auVar2,auVar4._15_8_,1,1);
        VectorAdd(auVar2,auVar23._7_8_,1,1);
        auVar22 = VectorMultiplyAccumulate(auVar4._15_8_,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(auVar23._7_8_,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(auVar23._0_8_,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(auVar23._8_8_,0x303030303030303,1,1);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        puVar16 = puVar11;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar16 = puVar11 + 4;
        VectorRoundShiftRightNarrow(auVar22,2);
        VectorRoundShiftRightNarrow(auVar21,2);
        VectorShiftNarrowRight(auVar24,2);
        VectorShiftNarrowRight(auVar25,2);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = puVar11 + 8;
        iVar8 = iVar7 + -0x20;
        iVar14 = iVar7;
      }
      iVar8 = iVar7 + 0x10;
      in_q1 = auVar23;
      if (-0x11 < iVar7) {
        in_d0 = *(undefined8 *)*pauVar13;
        in_d1 = *(undefined8 *)(*pauVar13 + 8);
        in_q1 = *pauVar13;
        auVar22 = *pauVar13;
        pauVar13 = pauVar13 + 1;
        VectorCopyLong(in_d0,1,1);
        auVar5._16_16_ = auVar22;
        auVar5._0_16_ = auVar23;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar5._15_8_,1,1);
        uVar19 = auVar22._7_8_;
        VectorAdd(auVar2,uVar19,1,1);
        auVar23 = VectorMultiplyAccumulate(auVar5._15_8_,0x303030303030303,1,1);
        auVar22 = VectorMultiplyAccumulate(uVar19,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar24 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        VectorRoundShiftRightNarrow(auVar23,2);
        VectorRoundShiftRightNarrow(auVar22,2);
        VectorShiftNarrowRight(auVar21,2);
        VectorShiftNarrowRight(auVar24,2);
        puVar10 = (undefined1 *)0x330;
        puVar12 = (undefined1 *)0x340;
        lVar17 = 8;
        puVar16 = puVar11;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar10 = (undefined1 *)0x338;
        puVar12 = (undefined1 *)0x348;
        lVar17 = 8;
        while( true ) {
          *(undefined1 *)puVar16 = *puVar10;
          *(undefined1 *)((int)puVar16 + 1) = *puVar12;
          puVar16 = (undefined8 *)((int)puVar16 + 2);
          lVar17 = lVar17 + -1;
          if (lVar17 == 0) break;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar11 = puVar11 + 4;
        iVar8 = iVar7;
      }
      uVar15 = iVar8 + 0x10;
      if (uVar15 != 0) {
        puVar10 = pauVar13[1] + iVar8;
        uVar19 = in_d0;
        if ((uVar15 & 1) != 0) {
          puVar10 = puVar10 + -1;
          uVar19 = CONCAT71((int7)((ulonglong)in_d0 >> 8),*puVar10);
        }
        if ((uVar15 & 2) != 0) {
          auVar22._8_8_ = uVar19;
          auVar22._0_8_ = uVar19;
          puVar12 = puVar10 + -1;
          puVar10 = puVar10 + -2;
          uVar19 = CONCAT71((int7)(CONCAT67((int6)uVar19,CONCAT16(*puVar12,auVar22._6_6_)) >> 8),
                            *puVar10);
        }
        if ((uVar15 & 4) != 0) {
          uVar19 = vrev(uVar19,4);
          uVar18 = CONCAT15(puVar10[-2],CONCAT14(puVar10[-1],(int)uVar19));
          puVar12 = puVar10 + -3;
          puVar10 = puVar10 + -4;
          uVar19 = CONCAT71((int7)(CONCAT67(uVar18 >> 0x10,CONCAT16(*puVar12,uVar18)) >> 8),*puVar10
                           );
        }
        in_d0 = uVar19;
        if ((uVar15 & 8) != 0) {
          in_d0 = *(undefined8 *)(puVar10 + -8);
          in_d1 = uVar19;
        }
        VectorCopyLong(in_d0,1,1);
        auVar21._8_8_ = in_d1;
        auVar21._0_8_ = in_d0;
        auVar6._16_16_ = auVar21;
        auVar6._0_16_ = in_q1;
        VectorCopyLong(in_d1,1,1);
        VectorAdd(auVar2,auVar6._15_8_,1,1);
        VectorAdd(auVar2,auVar21._7_8_,1,1);
        auVar23 = VectorMultiplyAccumulate(auVar6._15_8_,0x303030303030303,1,1);
        auVar22 = VectorMultiplyAccumulate(auVar21._7_8_,0x303030303030303,1,1);
        auVar21 = VectorMultiplyAccumulate(in_d0,0x303030303030303,1,1);
        auVar25 = VectorMultiplyAccumulate(in_d1,0x303030303030303,1,1);
        VectorRoundShiftRightNarrow(auVar23,2);
        VectorRoundShiftRightNarrow(auVar22,2);
        auVar24._8_8_ = VectorShiftNarrowRight(auVar21,2);
        uVar20 = VectorShiftNarrowRight(auVar25,2);
        auVar24._0_8_ = VectorZip(auVar24._8_8_,1);
        uVar19 = VectorZip(uVar20,1);
        if ((uVar15 & 8) != 0) {
          *puVar11 = auVar24._0_8_;
          puVar11[1] = auVar24._8_8_;
          puVar11 = puVar11 + 2;
          auVar24._8_8_ = uVar20;
          auVar24._0_8_ = uVar19;
        }
        if ((uVar15 & 4) != 0) {
          *puVar11 = auVar24._0_8_;
          puVar11 = puVar11 + 1;
          auVar24._0_8_ = auVar24._8_8_;
        }
        if ((uVar15 & 2) != 0) {
          *(char *)puVar11 = auVar24[0];
          *(char *)((int)puVar11 + 1) = auVar24[1];
          *(char *)((int)puVar11 + 2) = auVar24[2];
          *(char *)((int)puVar11 + 3) = auVar24[3];
          puVar11 = (undefined8 *)((int)puVar11 + 4);
          auVar25._8_8_ = auVar24._0_8_;
          auVar25._0_8_ = auVar24._0_8_;
          auVar24._0_8_ = auVar25._4_8_;
        }
        if ((uVar15 & 1) != 0) {
          *(char *)puVar11 = auVar24[0];
          *(char *)((int)puVar11 + 1) = auVar24[1];
        }
      }
      iVar8 = param_1 + -1;
      bVar1 = 0 < param_1;
      param_1 = iVar8;
      param_3 = param_3 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 != 0 && bVar1);
  }
  return;
}
