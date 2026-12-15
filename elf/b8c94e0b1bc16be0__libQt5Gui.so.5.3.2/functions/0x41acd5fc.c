// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorUnzip、VectorShiftNarrowRight、VectorShiftLeftInsert、VectorShiftRightInsert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41acd5fc
// 地址：0x41acd5fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41acd5fc(uint param_1,int param_2,undefined1 (*param_3) [16],int param_4,
                 undefined8 *param_5,int param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 *puVar21;
  undefined1 *puVar20;
  longlong lVar22;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  ulonglong in_d3;
  undefined1 in_q2 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar28 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar30;
  undefined1 auVar29 [16];
  undefined1 in_q8 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];

  iVar16 = 0;
  uVar15 = param_2 * 0x10 - 0xb;
  iVar11 = param_2 + -1;
  if (0 < param_2) {
    puVar18 = param_5;
    pauVar14 = param_3;
    auVar23 = in_q2;
    if (0xf < (int)param_1) {
      do {
        uVar9 = param_1;
        pauVar13 = param_3;
        if (((uint)param_3 & 0xf) != 0) {
          auVar32 = in_q2;
          if (((uint)param_3 & 2) != 0) {
            param_5 = (undefined8 *)((int)param_5 + 4);
            auVar33._0_12_ = in_q2._0_12_;
            auVar33._12_2_ = *(undefined2 *)*param_3;
            register0x0000032e = in_q2._4_12_;
            pauVar13 = (undefined1 (*) [16])(*param_3 + 2);
            iVar16 = iVar16 + 1;
            uVar9 = param_1 - 1;
            auVar32 = auVar33;
          }
          if (((uint)pauVar13 & 4) != 0) {
            in_d1 = *param_5;
            param_5 = param_5 + 1;
            auVar38._0_10_ = auVar32._0_10_;
            auVar38._10_2_ = *(undefined2 *)*pauVar13;
            register0x0000032c = auVar32._6_10_;
            auVar32._8_2_ = *(undefined2 *)(*pauVar13 + 2);
            register0x0000032a = auVar38._8_8_;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            iVar16 = iVar16 + 2;
            uVar9 = uVar9 - 2;
          }
          if (((uint)pauVar13 & 8) != 0) {
            in_d3 = param_5[1];
            param_5 = param_5 + 2;
            auVar32._8_8_ = *(undefined8 *)*pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 8);
            iVar16 = iVar16 + 4;
            uVar9 = uVar9 - 4;
          }
          VectorUnzip(in_d1,1);
          in_d2 = VectorUnzip(in_d3,1);
          in_d1 = VectorUnzip(in_d3,1);
          in_d0 = VectorUnzip(in_d2,1);
          auVar40._0_8_ = VectorShiftNarrowRight(auVar32,8);
          uVar30 = VectorShiftNarrowRight(auVar32,3);
          auVar23 = VectorShiftLeftInsert(auVar32,auVar32,5);
          auVar40._0_8_ = VectorShiftRightInsert(auVar40._0_8_,auVar40._0_8_,5);
          in_d3 = ~in_d3;
          uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
          uVar41 = VectorShiftNarrowRight(auVar23,2);
          auVar32 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
          auVar33 = VectorMultiply(in_d3,uVar30,1,1);
          auVar38 = VectorMultiply(in_d3,uVar41,1,1);
          auVar39 = VectorRoundShiftRight(auVar32,8);
          auVar23 = VectorRoundShiftRight(auVar33,8);
          auVar42 = VectorRoundShiftRight(auVar38,8);
          auVar40._0_8_ = VectorRoundAddAndNarrow(auVar32,auVar39,2);
          auVar39._8_8_ = VectorRoundAddAndNarrow(auVar33,auVar23,2);
          auVar39._0_8_ = VectorRoundAddAndNarrow(auVar38,auVar42,2);
          iVar17 = iVar16;
          if ((uVar15 & 0xf) != 0) {
            iVar17 = iVar16 + 8;
            uVar15 = uVar15 - 1;
          }
          HintPreloadData((undefined1 *)((int)puVar18 + iVar17 * 4));
          HintPreloadData(*pauVar14 + iVar17 * 2);
          iVar16 = iVar17;
          if ((int)param_1 <= iVar17) {
            iVar16 = iVar17 - param_1;
          }
          bVar19 = SBORROW4(iVar17,param_1);
          uVar10 = iVar17 - param_1;
          if ((int)param_1 <= iVar17) {
            bVar19 = SBORROW4(uVar15,0x10);
            uVar15 = uVar15 - 0x10;
            uVar10 = uVar15;
          }
          if ((int)uVar10 < 0 == bVar19) {
            puVar18 = (undefined8 *)((int)puVar18 + param_6 * 4);
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_4 * 2);
          }
          auVar40._0_8_ = VectorAdd(in_d2,auVar40._0_8_,1,1);
          auVar40._0_8_ = SatQ(auVar40._0_8_,1,1);
          auVar42._8_8_ = in_d1;
          auVar42._0_8_ = in_d0;
          auVar23 = VectorAdd(auVar42,auVar39,1,1);
          auVar23 = SatQ(auVar23,1,1);
          auVar32 = VectorShiftLongLeft(auVar40._0_8_,1);
          in_q8 = VectorShiftLongLeft(auVar23._8_8_,1);
          auVar23 = VectorShiftLongLeft(auVar23._0_8_,1);
          auVar32 = VectorShiftRightInsert(auVar32,in_q8,5);
          auVar23 = VectorShiftRightInsert(auVar32,auVar23,0xb);
          if (((uint)param_3 & 2) != 0) {
            *(short *)*param_3 = auVar23._2_2_;
            param_3 = (undefined1 (*) [16])(*param_3 + 2);
          }
          if (((uint)param_3 & 4) != 0) {
            *(short *)*param_3 = auVar23._4_2_;
            *(short *)(*param_3 + 2) = auVar23._6_2_;
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
          }
          if (((uint)param_3 & 8) != 0) {
            *(longlong *)*param_3 = auVar23._8_8_;
            param_3 = (undefined1 (*) [16])(*param_3 + 8);
          }
        }
        auVar23 = *pauVar13;
        pauVar13 = pauVar13 + 1;
        puVar1 = (undefined1 *)0x3f8;
        puVar2 = (undefined1 *)0x400;
        puVar3 = (undefined1 *)0x408;
        puVar4 = (undefined1 *)0x410;
        lVar22 = 8;
        iVar17 = iVar11;
        puVar21 = param_5;
        while( true ) {
          *puVar1 = *(undefined1 *)puVar21;
          puVar20 = (undefined1 *)((int)puVar21 + 1);
          *puVar2 = *puVar20;
          puVar20 = puVar20 + 1;
          *puVar3 = *puVar20;
          puVar20 = puVar20 + 1;
          *puVar4 = *puVar20;
          puVar21 = (undefined8 *)(puVar20 + 1);
          lVar22 = lVar22 + -1;
          if (lVar22 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        param_5 = param_5 + 4;
        iVar11 = iVar16 + 8;
        auVar40._0_8_ = VectorShiftNarrowRight(auVar23,8);
        uVar30 = VectorShiftNarrowRight(auVar23,3);
        in_q2 = VectorShiftLeftInsert(auVar23,auVar23,5);
        auVar40._0_8_ = VectorShiftRightInsert(auVar40._0_8_,auVar40._0_8_,5);
        in_d3 = ~in_d3;
        uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
        uVar41 = VectorShiftNarrowRight(in_q2,2);
        auVar32 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
        auVar33 = VectorMultiply(in_d3,uVar30,1,1);
        auVar38 = VectorMultiply(in_d3,uVar41,1,1);
        auVar39 = VectorRoundShiftRight(auVar32,8);
        auVar23 = VectorRoundShiftRight(auVar33,8);
        auVar42 = VectorRoundShiftRight(auVar38,8);
        auVar40._8_8_ = auVar32._8_8_;
        auVar40._0_8_ = VectorRoundAddAndNarrow(auVar32,auVar39,2);
        auVar34._8_8_ = VectorRoundAddAndNarrow(auVar33,auVar23,2);
        auVar34._0_8_ = VectorRoundAddAndNarrow(auVar38,auVar42,2);
        if ((uVar15 & 0xf) != 0) {
          iVar11 = iVar16 + 0x10;
          uVar15 = uVar15 - 1;
        }
        HintPreloadData((undefined1 *)((int)puVar18 + iVar11 * 4));
        HintPreloadData(*pauVar14 + iVar11 * 2);
        iVar16 = iVar11;
        if ((int)param_1 <= iVar11) {
          iVar16 = iVar11 - param_1;
        }
        bVar19 = SBORROW4(iVar11,param_1);
        uVar10 = iVar11 - param_1;
        if ((int)param_1 <= iVar11) {
          bVar19 = SBORROW4(uVar15,0x10);
          uVar15 = uVar15 - 0x10;
          uVar10 = uVar15;
        }
        if ((int)uVar10 < 0 == bVar19) {
          puVar18 = (undefined8 *)((int)puVar18 + param_6 * 4);
          pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_4 * 2);
        }
        uVar10 = uVar9 - 0x10;
        if (0xf < (int)uVar9) {
          do {
            auVar31._8_8_ = in_q8._8_8_;
            auVar40._0_8_ = VectorAdd(in_d2,auVar40._0_8_,1,1);
            auVar31._0_8_ = SatQ(auVar40._0_8_,1,1);
            auVar32 = *pauVar13;
            pauVar13 = pauVar13 + 1;
            auVar43._8_8_ = in_d1;
            auVar43._0_8_ = in_d0;
            auVar33 = VectorAdd(auVar43,auVar34,1,1);
            auVar33 = SatQ(auVar33,1,1);
            auVar29._8_8_ = auVar23._8_8_;
            auVar29._0_8_ = VectorShiftNarrowRight(auVar32,8);
            puVar1 = (undefined1 *)0x3f8;
            puVar2 = (undefined1 *)0x400;
            puVar3 = (undefined1 *)0x408;
            puVar4 = (undefined1 *)0x410;
            lVar22 = 8;
            uVar9 = uVar10;
            puVar21 = param_5;
            while( true ) {
              *puVar1 = *(undefined1 *)puVar21;
              puVar20 = (undefined1 *)((int)puVar21 + 1);
              *puVar2 = *puVar20;
              puVar20 = puVar20 + 1;
              *puVar3 = *puVar20;
              puVar20 = puVar20 + 1;
              *puVar4 = *puVar20;
              puVar21 = (undefined8 *)(puVar20 + 1);
              lVar22 = lVar22 + -1;
              if (lVar22 == 0) break;
              puVar1 = puVar1 + 1;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            param_5 = param_5 + 4;
            uVar30 = VectorShiftNarrowRight(auVar32,3);
            in_q2 = VectorShiftLeftInsert(auVar32,auVar32,5);
            auVar23 = VectorShiftLongLeft(auVar31._0_8_,1);
            iVar11 = iVar16 + 8;
            in_q8 = VectorShiftLongLeft(auVar33._8_8_,1);
            bVar19 = (uVar15 & 0xf) != 0;
            auVar40._0_8_ = VectorShiftRightInsert(auVar29._0_8_,auVar29._0_8_,5);
            if (bVar19) {
              iVar11 = iVar16 + 0x10;
            }
            in_d3 = ~in_d3;
            if (bVar19) {
              uVar15 = uVar15 - 1;
            }
            uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
            uVar41 = VectorShiftNarrowRight(in_q2,2);
            auVar38 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
            HintPreloadData((undefined1 *)((int)puVar18 + iVar11 * 4));
            auVar39 = VectorMultiply(in_d3,uVar30,1,1);
            auVar42 = VectorMultiply(in_d3,uVar41,1,1);
            HintPreloadData(*pauVar14 + iVar11 * 2);
            auVar40 = VectorShiftRightInsert(auVar23,in_q8,5);
            auVar32 = VectorShiftLongLeft(auVar33._0_8_,1);
            auVar33 = VectorRoundShiftRight(auVar38,8);
            iVar16 = iVar11;
            if ((int)param_1 <= iVar11) {
              iVar16 = iVar11 - param_1;
            }
            bVar19 = SBORROW4(iVar11,param_1);
            auVar23 = VectorRoundShiftRight(auVar39,8);
            auVar43 = VectorRoundShiftRight(auVar42,8);
            uVar10 = iVar11 - param_1;
            if ((int)param_1 <= iVar11) {
              bVar19 = SBORROW4(uVar15,0x10);
              uVar15 = uVar15 - 0x10;
              uVar10 = uVar15;
            }
            auVar32 = VectorShiftRightInsert(auVar40,auVar32,0xb);
            if ((int)uVar10 < 0 == bVar19) {
              puVar18 = (undefined8 *)((int)puVar18 + param_6 * 4);
            }
            auVar40._8_8_ = auVar38._8_8_;
            auVar40._0_8_ = VectorRoundAddAndNarrow(auVar38,auVar33,2);
            auVar34._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar23,2);
            if ((int)uVar10 < 0 == bVar19) {
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_4 * 2);
            }
            auVar34._0_8_ = VectorRoundAddAndNarrow(auVar42,auVar43,2);
            *(longlong *)*param_3 = auVar32._0_8_;
            *(longlong *)(*param_3 + 8) = auVar32._8_8_;
            param_3 = param_3 + 1;
            uVar10 = uVar9 - 8;
          } while (7 < (int)uVar9);
        }
        auVar40._0_8_ = VectorAdd(in_d2,auVar40._0_8_,1,1);
        auVar40._0_8_ = SatQ(auVar40._0_8_,1,1);
        auVar5._8_8_ = in_d1;
        auVar5._0_8_ = in_d0;
        auVar23 = VectorAdd(auVar5,auVar34,1,1);
        auVar23 = SatQ(auVar23,1,1);
        auVar32 = VectorShiftLongLeft(auVar40._0_8_,1);
        in_q8 = VectorShiftLongLeft(auVar23._8_8_,1);
        auVar23 = VectorShiftLongLeft(auVar23._0_8_,1);
        auVar32 = VectorShiftRightInsert(auVar32,in_q8,5);
        auVar23 = VectorShiftRightInsert(auVar32,auVar23,0xb);
        *(longlong *)*param_3 = auVar23._0_8_;
        *(longlong *)(*param_3 + 8) = auVar23._8_8_;
        pauVar12 = param_3 + 1;
        if ((uVar10 & 7) != 0) {
          if ((uVar10 & 4) != 0) {
            in_d3 = param_5[1];
            param_5 = param_5 + 2;
            in_q2._8_8_ = *(undefined8 *)*pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 8);
            iVar16 = iVar16 + 4;
          }
          if ((uVar10 & 2) != 0) {
            in_d1 = *param_5;
            param_5 = param_5 + 1;
            auVar24._0_10_ = in_q2._0_10_;
            auVar24._10_2_ = *(undefined2 *)*pauVar13;
            register0x0000032c = in_q2._6_10_;
            auVar25._0_8_ = in_q2._0_8_;
            auVar25._8_2_ = *(undefined2 *)(*pauVar13 + 2);
            register0x0000032a = auVar24._8_8_;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            iVar16 = iVar16 + 2;
            in_q2 = auVar25;
          }
          if ((uVar10 & 1) != 0) {
            param_5 = (undefined8 *)((int)param_5 + 4);
            auVar28 = in_q2._4_12_;
            in_q2._12_2_ = *(undefined2 *)*pauVar13;
            register0x0000032e = auVar28;
            iVar16 = iVar16 + 1;
          }
          VectorUnzip(in_d1,1);
          in_d2 = VectorUnzip(in_d3,1);
          in_d1 = VectorUnzip(in_d3,1);
          in_d0 = VectorUnzip(in_d2,1);
          auVar40._0_8_ = VectorShiftNarrowRight(in_q2,8);
          uVar30 = VectorShiftNarrowRight(in_q2,3);
          in_q2 = VectorShiftLeftInsert(in_q2,in_q2,5);
          auVar40._0_8_ = VectorShiftRightInsert(auVar40._0_8_,auVar40._0_8_,5);
          in_d3 = ~in_d3;
          uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
          uVar41 = VectorShiftNarrowRight(in_q2,2);
          auVar32 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
          auVar33 = VectorMultiply(in_d3,uVar30,1,1);
          auVar38 = VectorMultiply(in_d3,uVar41,1,1);
          auVar39 = VectorRoundShiftRight(auVar32,8);
          auVar23 = VectorRoundShiftRight(auVar33,8);
          auVar42 = VectorRoundShiftRight(auVar38,8);
          auVar40._0_8_ = VectorRoundAddAndNarrow(auVar32,auVar39,2);
          auVar35._8_8_ = VectorRoundAddAndNarrow(auVar33,auVar23,2);
          auVar35._0_8_ = VectorRoundAddAndNarrow(auVar38,auVar42,2);
          iVar11 = iVar16;
          if ((uVar15 & 0xf) != 0) {
            iVar11 = iVar16 + 8;
            uVar15 = uVar15 - 1;
          }
          HintPreloadData((undefined1 *)((int)puVar18 + iVar11 * 4));
          HintPreloadData(*pauVar14 + iVar11 * 2);
          iVar16 = iVar11;
          if ((int)param_1 <= iVar11) {
            iVar16 = iVar11 - param_1;
          }
          bVar19 = SBORROW4(iVar11,param_1);
          uVar9 = iVar11 - param_1;
          if ((int)param_1 <= iVar11) {
            bVar19 = SBORROW4(uVar15,0x10);
            uVar15 = uVar15 - 0x10;
            uVar9 = uVar15;
          }
          if ((int)uVar9 < 0 == bVar19) {
            puVar18 = (undefined8 *)((int)puVar18 + param_6 * 4);
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + param_4 * 2);
          }
          auVar40._0_8_ = VectorAdd(in_d2,auVar40._0_8_,1,1);
          auVar40._0_8_ = SatQ(auVar40._0_8_,1,1);
          auVar6._8_8_ = in_d1;
          auVar6._0_8_ = in_d0;
          auVar23 = VectorAdd(auVar6,auVar35,1,1);
          auVar23 = SatQ(auVar23,1,1);
          auVar32 = VectorShiftLongLeft(auVar40._0_8_,1);
          in_q8 = VectorShiftLongLeft(auVar23._8_8_,1);
          auVar23 = VectorShiftLongLeft(auVar23._0_8_,1);
          auVar32 = VectorShiftRightInsert(auVar32,in_q8,5);
          auVar23 = VectorShiftRightInsert(auVar32,auVar23,0xb);
          if ((uVar10 & 4) != 0) {
            *(longlong *)*pauVar12 = auVar23._8_8_;
            pauVar12 = (undefined1 (*) [16])(param_3[1] + 8);
          }
          if ((uVar10 & 2) != 0) {
            *(short *)*pauVar12 = auVar23._4_2_;
            *(short *)(*pauVar12 + 2) = auVar23._6_2_;
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
          }
          if ((uVar10 & 1) != 0) {
            *(short *)*pauVar12 = auVar23._2_2_;
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + 2);
          }
        }
        param_3 = (undefined1 (*) [16])((int)pauVar12 + param_1 * -2 + param_4 * 2);
        param_5 = (undefined8 *)((int)param_5 + param_1 * -4 + param_6 * 4);
        iVar11 = iVar17 + -1;
      } while (0 < iVar17);
      return;
    }
    do {
      pauVar14 = param_3;
      uVar15 = param_1;
      if ((param_1 & 8) != 0) {
        auVar23 = *param_3;
        pauVar14 = param_3 + 1;
        puVar1 = (undefined1 *)0x3f8;
        puVar2 = (undefined1 *)0x400;
        puVar3 = (undefined1 *)0x408;
        puVar4 = (undefined1 *)0x410;
        lVar22 = 8;
        puVar18 = param_5;
        while( true ) {
          *puVar1 = *(undefined1 *)puVar18;
          puVar20 = (undefined1 *)((int)puVar18 + 1);
          *puVar2 = *puVar20;
          puVar20 = puVar20 + 1;
          *puVar3 = *puVar20;
          puVar20 = puVar20 + 1;
          *puVar4 = *puVar20;
          puVar18 = (undefined8 *)(puVar20 + 1);
          lVar22 = lVar22 + -1;
          if (lVar22 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        param_5 = param_5 + 4;
        auVar40._0_8_ = VectorShiftNarrowRight(auVar23,8);
        uVar30 = VectorShiftNarrowRight(auVar23,3);
        auVar23 = VectorShiftLeftInsert(auVar23,auVar23,5);
        auVar40._0_8_ = VectorShiftRightInsert(auVar40._0_8_,auVar40._0_8_,5);
        in_d3 = ~in_d3;
        uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
        uVar41 = VectorShiftNarrowRight(auVar23,2);
        auVar33 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
        auVar38 = VectorMultiply(in_d3,uVar30,1,1);
        auVar39 = VectorMultiply(in_d3,uVar41,1,1);
        auVar42 = VectorRoundShiftRight(auVar33,8);
        auVar32 = VectorRoundShiftRight(auVar38,8);
        auVar40 = VectorRoundShiftRight(auVar39,8);
        uVar30 = VectorRoundAddAndNarrow(auVar33,auVar42,2);
        auVar36._8_8_ = VectorRoundAddAndNarrow(auVar38,auVar32,2);
        auVar36._0_8_ = VectorRoundAddAndNarrow(auVar39,auVar40,2);
        auVar40._0_8_ = VectorAdd(in_d2,uVar30,1,1);
        auVar40._0_8_ = SatQ(auVar40._0_8_,1,1);
        auVar7._8_8_ = in_d1;
        auVar7._0_8_ = in_d0;
        auVar32 = VectorAdd(auVar7,auVar36,1,1);
        auVar33 = SatQ(auVar32,1,1);
        auVar38 = VectorShiftLongLeft(auVar40._0_8_,1);
        auVar32 = VectorShiftLongLeft(auVar33._8_8_,1);
        auVar33 = VectorShiftLongLeft(auVar33._0_8_,1);
        auVar32 = VectorShiftRightInsert(auVar38,auVar32,5);
        auVar32 = VectorShiftRightInsert(auVar32,auVar33,0xb);
        *(longlong *)*param_3 = auVar32._0_8_;
        *(longlong *)(*param_3 + 8) = auVar32._8_8_;
        param_3 = param_3 + 1;
      }
      if ((param_1 & 7) != 0) {
        if ((param_1 & 4) != 0) {
          in_d3 = param_5[1];
          param_5 = param_5 + 2;
          auVar23._8_8_ = *(undefined8 *)*pauVar14;
          pauVar14 = (undefined1 (*) [16])(*pauVar14 + 8);
        }
        if ((param_1 & 2) != 0) {
          in_d1 = *param_5;
          param_5 = param_5 + 1;
          auVar26._0_10_ = auVar23._0_10_;
          auVar26._10_2_ = *(undefined2 *)*pauVar14;
          register0x0000032c = auVar23._6_10_;
          auVar27._0_8_ = auVar23._0_8_;
          auVar27._8_2_ = *(undefined2 *)(*pauVar14 + 2);
          register0x0000032a = auVar26._8_8_;
          pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
          auVar23 = auVar27;
        }
        if ((param_1 & 1) != 0) {
          param_5 = (undefined8 *)((int)param_5 + 4);
          auVar28 = auVar23._4_12_;
          auVar23._12_2_ = *(undefined2 *)*pauVar14;
          register0x0000032e = auVar28;
        }
        VectorUnzip(in_d1,1);
        in_d2 = VectorUnzip(in_d3,1);
        in_d1 = VectorUnzip(in_d3,1);
        in_d0 = VectorUnzip(in_d2,1);
        auVar40._0_8_ = VectorShiftNarrowRight(auVar23,8);
        uVar30 = VectorShiftNarrowRight(auVar23,3);
        auVar23 = VectorShiftLeftInsert(auVar23,auVar23,5);
        auVar40._0_8_ = VectorShiftRightInsert(auVar40._0_8_,auVar40._0_8_,5);
        in_d3 = ~in_d3;
        uVar30 = VectorShiftRightInsert(uVar30,uVar30,6);
        uVar41 = VectorShiftNarrowRight(auVar23,2);
        auVar33 = VectorMultiply(in_d3,auVar40._0_8_,1,1);
        auVar38 = VectorMultiply(in_d3,uVar30,1,1);
        auVar39 = VectorMultiply(in_d3,uVar41,1,1);
        auVar42 = VectorRoundShiftRight(auVar33,8);
        auVar32 = VectorRoundShiftRight(auVar38,8);
        auVar40 = VectorRoundShiftRight(auVar39,8);
        uVar30 = VectorRoundAddAndNarrow(auVar33,auVar42,2);
        auVar37._8_8_ = VectorRoundAddAndNarrow(auVar38,auVar32,2);
        auVar37._0_8_ = VectorRoundAddAndNarrow(auVar39,auVar40,2);
        auVar40._0_8_ = VectorAdd(in_d2,uVar30,1,1);
        auVar40._0_8_ = SatQ(auVar40._0_8_,1,1);
        auVar8._8_8_ = in_d1;
        auVar8._0_8_ = in_d0;
        auVar32 = VectorAdd(auVar8,auVar37,1,1);
        auVar33 = SatQ(auVar32,1,1);
        auVar38 = VectorShiftLongLeft(auVar40._0_8_,1);
        auVar32 = VectorShiftLongLeft(auVar33._8_8_,1);
        auVar33 = VectorShiftLongLeft(auVar33._0_8_,1);
        auVar32 = VectorShiftRightInsert(auVar38,auVar32,5);
        auVar32 = VectorShiftRightInsert(auVar32,auVar33,0xb);
        if ((param_1 & 4) != 0) {
          *(longlong *)*param_3 = auVar32._8_8_;
          param_3 = (undefined1 (*) [16])(*param_3 + 8);
        }
        if ((param_1 & 2) != 0) {
          *(short *)*param_3 = auVar32._4_2_;
          *(short *)(*param_3 + 2) = auVar32._6_2_;
          param_3 = (undefined1 (*) [16])(*param_3 + 4);
        }
        if ((param_1 & 1) != 0) {
          *(short *)*param_3 = auVar32._2_2_;
          param_3 = (undefined1 (*) [16])(*param_3 + 2);
        }
      }
      param_3 = (undefined1 (*) [16])((int)param_3 + uVar15 * -2 + param_4 * 2);
      param_5 = (undefined8 *)((int)param_5 + uVar15 * -4 + param_6 * 4);
      bVar19 = 0 < iVar11;
      iVar11 = iVar11 + -1;
      param_1 = uVar15;
    } while (bVar19);
  }
  return;
}
