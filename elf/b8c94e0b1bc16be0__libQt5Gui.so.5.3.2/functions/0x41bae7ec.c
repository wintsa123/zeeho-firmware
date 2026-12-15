// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorCopyLong、VectorMultiply、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bae7ec
// 地址：0x41bae7ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41bae7ec(undefined1 (*param_1) [16],int param_2,undefined1 (*param_3) [16],int param_4,
                 uint param_5,int param_6,int param_7)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined1 (*pauVar30) [16];
  undefined1 *puVar29;
  undefined1 (*pauVar31) [16];
  longlong lVar32;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  ulonglong in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined1 in_q3 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  ulonglong uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined8 uVar57;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];

  auVar35._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar35._0_8_ = 0x80008000800080;
  auVar35 = *(undefined1 (*) [16])(auVar35 << 0x40 | auVar35);
  auVar38._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar38._0_8_ = 0xff00ff00ff00ff;
  auVar38 = *(undefined1 (*) [16])(auVar38 << 0x40 | auVar38);
  if (param_7 != 0x100) {
    if (param_7 != 0) {
      iVar25 = 0;
      iVar20 = param_7 * 0xff >> 8;
      uVar18 = param_5 & 0xfffffffc;
      if ((int)param_5 < 0) {
        uVar18 = 0;
      }
      uVar1 = (undefined2)((uint)(param_7 * 0xff) >> 8);
      uVar15 = CONCAT22(uVar1,uVar1);
      uVar34 = CONCAT44(uVar15,uVar15);
      auVar40._8_8_ = uVar34;
      auVar40._0_8_ = uVar34;
      for (; iVar25 < param_6; iVar25 = iVar25 + 1) {
        pauVar17 = param_3;
        for (iVar23 = 0; iVar23 < (int)(param_5 - 3); iVar23 = iVar23 + 4) {
          if (((*(int *)*pauVar17 != 0 || *(int *)(*pauVar17 + 4) != 0) ||
              *(int *)(*pauVar17 + 8) != 0) || *(int *)(*pauVar17 + 0xc) != 0) {
            pauVar31 = (undefined1 (*) [16])(*param_1 + iVar23 * 4);
            auVar36 = VectorCopyLong(SUB168(*pauVar17,0),1,1);
            auVar39 = VectorCopyLong(SUB168(*pauVar17,8),1,1);
            auVar41 = VectorCopyLong(SUB168(*pauVar31,0),1,1);
            auVar33 = VectorCopyLong(SUB168(*pauVar31,8),1,1);
            auVar42 = VectorMultiply(auVar36,auVar40,2);
            auVar36 = VectorShiftRight(auVar42,8);
            auVar36 = VectorAdd(auVar36,auVar35,2);
            auVar36 = VectorAdd(auVar36,auVar42,2);
            auVar42 = VectorMultiply(auVar39,auVar40,2);
            auVar36 = VectorShiftRight(auVar36,8);
            auVar39 = VectorShiftRight(auVar42,8);
            auVar39 = VectorAdd(auVar39,auVar35,2);
            auVar39 = VectorAdd(auVar39,auVar42,2);
            uVar15 = CONCAT22(auVar36._14_2_,auVar36._14_2_);
            auVar42._12_4_ = uVar15;
            auVar42._8_4_ = uVar15;
            uVar15 = CONCAT22(auVar36._6_2_,auVar36._6_2_);
            auVar42._4_4_ = uVar15;
            auVar42._0_4_ = uVar15;
            auVar39 = VectorShiftRight(auVar39,8);
            auVar42 = VectorSub(auVar38,auVar42,2);
            auVar42 = VectorMultiply(auVar42,auVar41,2);
            uVar15 = CONCAT22(auVar39._14_2_,auVar39._14_2_);
            auVar41._12_4_ = uVar15;
            auVar41._8_4_ = uVar15;
            uVar15 = CONCAT22(auVar39._6_2_,auVar39._6_2_);
            auVar41._4_4_ = uVar15;
            auVar41._0_4_ = uVar15;
            auVar41 = VectorSub(auVar38,auVar41,2);
            auVar33 = VectorMultiply(auVar41,auVar33,2);
            auVar41 = VectorShiftRight(auVar42,8);
            auVar41 = VectorAdd(auVar41,auVar35,2);
            auVar41 = VectorAdd(auVar41,auVar42,2);
            auVar42 = VectorShiftRight(auVar33,8);
            auVar56 = VectorAdd(auVar42,auVar35,2);
            auVar42 = VectorShiftRight(auVar41,8);
            auVar41 = VectorAdd(auVar56,auVar33,2);
            auVar33 = VectorAdd(auVar36,auVar42,2);
            auVar36 = VectorShiftRight(auVar41,8);
            uVar34 = VectorCopyNarrow(auVar33,2);
            auVar33 = VectorAdd(auVar39,auVar36,2);
            uVar37 = VectorCopyNarrow(auVar33,2);
            *(undefined8 *)*pauVar31 = uVar34;
            *(undefined8 *)(*pauVar31 + 8) = uVar37;
          }
          pauVar17 = pauVar17 + 1;
        }
        for (uVar21 = uVar18; (int)uVar21 < (int)param_5; uVar21 = uVar21 + 1) {
          uVar19 = *(uint *)(*param_3 + uVar21 * 4);
          if (uVar19 != 0) {
            uVar22 = iVar20 * (uVar19 & 0xff00ff);
            uVar19 = iVar20 * (uVar19 >> 8 & 0xff00ff);
            uVar24 = (uVar22 >> 8 & 0xff00ff) + uVar22 + 0x800080 >> 8 & 0xff00ff |
                     uVar19 + 0x800080 + (uVar19 >> 8 & 0xff00ff) & 0xff00ff00;
            uVar22 = ~uVar24 >> 0x18;
            uVar19 = uVar22 * (*(uint *)(*param_1 + uVar21 * 4) & 0xff00ff);
            uVar22 = uVar22 * (*(uint *)(*param_1 + uVar21 * 4) >> 8 & 0xff00ff);
            *(uint *)(*param_1 + uVar21 * 4) =
                 ((uVar19 >> 8 & 0xff00ff) + uVar19 + 0x800080 >> 8 & 0xff00ff |
                 uVar22 + 0x800080 + (uVar22 >> 8 & 0xff00ff) & 0xff00ff00) + uVar24;
          }
        }
        param_1 = (undefined1 (*) [16])(*param_1 + param_2);
        param_3 = (undefined1 (*) [16])(*param_3 + param_4);
      }
    }
    return;
  }
  if (param_2 < 0) {
    param_2 = param_2 + 3;
  }
  if (param_4 < 0) {
    param_4 = param_4 + 3;
  }
  param_2 = param_2 >> 2;
  param_4 = param_4 >> 2;
  iVar20 = 0;
  uVar18 = param_6 * 0x10 - 0xb;
  iVar25 = param_6 + -1;
  if (0 < param_6) {
    pauVar17 = param_3;
    pauVar31 = param_1;
    if (0xf < (int)param_5) {
      do {
        uVar21 = param_5;
        pauVar16 = param_1;
        if (((uint)param_1 & 0xf) != 0) {
          pauVar30 = param_1;
          if (((uint)param_1 & 4) != 0) {
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
            pauVar30 = (undefined1 (*) [16])(*param_1 + 4);
            iVar20 = iVar20 + 1;
            uVar21 = param_5 - 1;
          }
          if (((uint)pauVar30 & 8) != 0) {
            in_d1 = *(undefined8 *)*param_3;
            param_3 = (undefined1 (*) [16])(*param_3 + 8);
            in_d5 = *(undefined8 *)*pauVar30;
            pauVar30 = (undefined1 (*) [16])(*pauVar30 + 8);
            iVar20 = iVar20 + 2;
            uVar21 = uVar21 - 2;
          }
          in_d3 = *(ulonglong *)(*param_3 + 8);
          param_3 = param_3 + 1;
          pauVar16 = pauVar30 + 1;
          iVar23 = iVar20 + 4;
          uVar21 = uVar21 - 4;
          VectorUnzip(in_d1,1);
          in_d2 = VectorUnzip(in_d3,1);
          in_d1 = VectorUnzip(in_d3,1);
          in_d0 = VectorUnzip(in_d2,1);
          VectorUnzip(in_d5,1);
          in_q3._8_8_ = SUB168(*pauVar30,8);
          in_q3._0_8_ = VectorUnzip(in_q3._8_8_,1);
          in_d5 = VectorUnzip(in_q3._8_8_,1);
          in_d4 = VectorUnzip(in_q3._0_8_,1);
          uVar43 = ~in_d3;
          auVar35 = VectorMultiply(uVar43,in_d4,1,1);
          auVar38 = VectorMultiply(uVar43,in_d5,1,1);
          auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
          auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
          if ((uVar18 & 0xf) != 0) {
            iVar23 = iVar20 + 0xc;
            uVar18 = uVar18 - 1;
          }
          HintPreloadData(*pauVar17 + iVar23 * 4);
          HintPreloadData(*pauVar31 + iVar23 * 4);
          iVar20 = iVar23;
          if ((int)param_5 <= iVar23) {
            iVar20 = iVar23 - param_5;
          }
          bVar27 = SBORROW4(iVar23,param_5);
          uVar19 = iVar23 - param_5;
          if ((int)param_5 <= iVar23) {
            bVar27 = SBORROW4(uVar18,0x10);
            uVar18 = uVar18 - 0x10;
            uVar19 = uVar18;
          }
          if ((int)uVar19 < 0 == bVar27) {
            pauVar17 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
            pauVar31 = (undefined1 (*) [16])(*pauVar31 + param_2 * 4);
          }
          auVar41 = VectorRoundShiftRight(auVar35,8);
          auVar42 = VectorRoundShiftRight(auVar38,8);
          auVar36 = VectorRoundShiftRight(auVar40,8);
          auVar39 = VectorRoundShiftRight(auVar33,8);
          auVar56._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
          auVar56._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
          auVar50._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
          auVar50._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
          auVar33._8_8_ = in_d1;
          auVar33._0_8_ = in_d0;
          auVar35 = VectorAdd(auVar33,auVar56,1,1);
          SatQ(auVar35,1,1);
          auVar36._8_8_ = in_d3;
          auVar36._0_8_ = in_d2;
          auVar35 = VectorAdd(auVar36,auVar50,1,1);
          auVar35 = SatQ(auVar35,1,1);
          VectorZip(auVar35._0_8_,1);
          uVar57 = auVar35._8_8_;
          uVar37 = VectorZip(uVar57,1);
          uVar49 = VectorZip(uVar57,1);
          uVar34 = VectorZip(uVar37,1);
          if (((uint)param_1 & 4) != 0) {
            *(int *)*param_1 = (int)((ulonglong)uVar34 >> 0x20);
            param_1 = (undefined1 (*) [16])(*param_1 + 4);
          }
          if (((uint)param_1 & 8) != 0) {
            *(undefined8 *)*param_1 = uVar37;
            param_1 = (undefined1 (*) [16])(*param_1 + 8);
          }
          *(undefined8 *)*param_1 = uVar49;
          *(undefined8 *)(*param_1 + 8) = uVar57;
          param_1 = param_1 + 1;
        }
        puVar2 = (undefined1 *)0x318;
        puVar3 = (undefined1 *)0x320;
        puVar4 = (undefined1 *)0x328;
        puVar5 = (undefined1 *)0x330;
        lVar32 = 8;
        iVar23 = iVar25;
        pauVar30 = pauVar16;
        while( true ) {
          *puVar2 = (*pauVar30)[0];
          puVar29 = *pauVar30 + 1;
          *puVar3 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar4 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar5 = *puVar29;
          pauVar30 = (undefined1 (*) [16])(puVar29 + 1);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        pauVar16 = pauVar16 + 2;
        puVar2 = (undefined1 *)0x3f8;
        puVar3 = (undefined1 *)0x400;
        puVar4 = (undefined1 *)0x408;
        puVar5 = (undefined1 *)0x410;
        lVar32 = 8;
        pauVar30 = param_3;
        while( true ) {
          *puVar2 = (*pauVar30)[0];
          puVar29 = *pauVar30 + 1;
          *puVar3 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar4 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar5 = *puVar29;
          pauVar30 = (undefined1 (*) [16])(puVar29 + 1);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        param_3 = param_3 + 2;
        iVar25 = iVar20 + 8;
        uVar43 = ~in_d3;
        auVar35 = VectorMultiply(uVar43,in_d4,1,1);
        auVar38 = VectorMultiply(uVar43,in_d5,1,1);
        auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
        auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
        if ((uVar18 & 0xf) != 0) {
          iVar25 = iVar20 + 0x10;
          uVar18 = uVar18 - 1;
        }
        HintPreloadData(*pauVar17 + iVar25 * 4);
        HintPreloadData(*pauVar31 + iVar25 * 4);
        iVar20 = iVar25;
        if ((int)param_5 <= iVar25) {
          iVar20 = iVar25 - param_5;
        }
        bVar27 = SBORROW4(iVar25,param_5);
        uVar19 = iVar25 - param_5;
        if ((int)param_5 <= iVar25) {
          bVar27 = SBORROW4(uVar18,0x10);
          uVar18 = uVar18 - 0x10;
          uVar19 = uVar18;
        }
        if ((int)uVar19 < 0 == bVar27) {
          pauVar17 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
          pauVar31 = (undefined1 (*) [16])(*pauVar31 + param_2 * 4);
        }
        uVar19 = uVar21 - 0x10;
        if (0xf < (int)uVar21) {
          do {
            puVar2 = (undefined1 *)0x318;
            puVar3 = (undefined1 *)0x320;
            puVar4 = (undefined1 *)0x328;
            puVar5 = (undefined1 *)0x330;
            lVar32 = 8;
            uVar21 = uVar19;
            pauVar30 = pauVar16;
            while( true ) {
              *puVar2 = (*pauVar30)[0];
              puVar29 = *pauVar30 + 1;
              *puVar3 = *puVar29;
              puVar29 = puVar29 + 1;
              *puVar4 = *puVar29;
              puVar29 = puVar29 + 1;
              *puVar5 = *puVar29;
              pauVar30 = (undefined1 (*) [16])(puVar29 + 1);
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
            pauVar16 = pauVar16 + 2;
            auVar41 = VectorRoundShiftRight(auVar35,8);
            auVar42 = VectorRoundShiftRight(auVar38,8);
            auVar36 = VectorRoundShiftRight(auVar40,8);
            auVar39 = VectorRoundShiftRight(auVar33,8);
            iVar25 = iVar20 + 8;
            if ((uVar18 & 0xf) != 0) {
              uVar18 = uVar18 - 1;
              iVar25 = iVar20 + 0x10;
            }
            iVar20 = iVar25;
            auVar44._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
            auVar44._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
            cVar28 = SBORROW4(iVar20,param_5);
            cVar26 = (int)(iVar20 - param_5) < 0;
            auVar51._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
            auVar51._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
            auVar39._8_8_ = in_d1;
            auVar39._0_8_ = in_d0;
            auVar35 = VectorAdd(auVar39,auVar44,1,1);
            SatQ(auVar35,1,1);
            auVar10._8_8_ = in_d3;
            auVar10._0_8_ = in_d2;
            auVar35 = VectorAdd(auVar10,auVar51,1,1);
            SatQ(auVar35,1,1);
            puVar2 = (undefined1 *)0x3f8;
            puVar3 = (undefined1 *)0x400;
            puVar4 = (undefined1 *)0x408;
            puVar5 = (undefined1 *)0x410;
            lVar32 = 8;
            pauVar30 = param_3;
            while( true ) {
              *puVar2 = (*pauVar30)[0];
              puVar29 = *pauVar30 + 1;
              *puVar3 = *puVar29;
              puVar29 = puVar29 + 1;
              *puVar4 = *puVar29;
              puVar29 = puVar29 + 1;
              *puVar5 = *puVar29;
              pauVar30 = (undefined1 (*) [16])(puVar29 + 1);
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
            param_3 = param_3 + 2;
            HintPreloadData(*pauVar17 + iVar20 * 4);
            uVar43 = ~in_d3;
            HintPreloadData(*pauVar31 + iVar20 * 4);
            puVar2 = (undefined1 *)0x3d8;
            puVar3 = (undefined1 *)0x3e0;
            puVar4 = (undefined1 *)0x3e8;
            puVar5 = (undefined1 *)0x3f0;
            lVar32 = 8;
            pauVar30 = param_1;
            while( true ) {
              (*pauVar30)[0] = *puVar2;
              (*pauVar30)[1] = *puVar3;
              (*pauVar30)[2] = *puVar4;
              (*pauVar30)[3] = *puVar5;
              pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
              lVar32 = lVar32 + -1;
              if (lVar32 == 0) break;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
            param_1 = param_1 + 2;
            if (cVar26 == cVar28) {
              iVar20 = iVar20 - param_5;
            }
            auVar35 = VectorMultiply(uVar43,in_d4,1,1);
            if (cVar26 == cVar28) {
              cVar28 = SBORROW4(uVar18,0x10);
              uVar18 = uVar18 - 0x10;
              cVar26 = (int)uVar18 < 0;
            }
            auVar38 = VectorMultiply(uVar43,in_d5,1,1);
            if (cVar26 == cVar28) {
              pauVar17 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
            }
            auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
            if (cVar26 == cVar28) {
              pauVar31 = (undefined1 (*) [16])(*pauVar31 + param_2 * 4);
            }
            auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
            uVar19 = uVar21 - 8;
          } while (7 < (int)uVar21);
        }
        auVar41 = VectorRoundShiftRight(auVar35,8);
        auVar42 = VectorRoundShiftRight(auVar38,8);
        auVar36 = VectorRoundShiftRight(auVar40,8);
        auVar39 = VectorRoundShiftRight(auVar33,8);
        auVar45._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
        auVar45._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
        auVar52._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
        auVar52._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
        auVar6._8_8_ = in_d1;
        auVar6._0_8_ = in_d0;
        auVar35 = VectorAdd(auVar6,auVar45,1,1);
        SatQ(auVar35,1,1);
        auVar11._8_8_ = in_d3;
        auVar11._0_8_ = in_d2;
        auVar35 = VectorAdd(auVar11,auVar52,1,1);
        SatQ(auVar35,1,1);
        puVar2 = (undefined1 *)0x3d8;
        puVar3 = (undefined1 *)0x3e0;
        puVar4 = (undefined1 *)0x3e8;
        puVar5 = (undefined1 *)0x3f0;
        lVar32 = 8;
        pauVar30 = param_1;
        while( true ) {
          (*pauVar30)[0] = *puVar2;
          (*pauVar30)[1] = *puVar3;
          (*pauVar30)[2] = *puVar4;
          (*pauVar30)[3] = *puVar5;
          pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        pauVar30 = param_1 + 2;
        if ((uVar19 & 7) != 0) {
          if ((uVar19 & 4) != 0) {
            in_d3 = *(ulonglong *)(*param_3 + 8);
            param_3 = param_3 + 1;
            in_q3 = *pauVar16;
            pauVar16 = pauVar16 + 1;
            iVar20 = iVar20 + 4;
          }
          if ((uVar19 & 2) != 0) {
            in_d1 = *(undefined8 *)*param_3;
            param_3 = (undefined1 (*) [16])(*param_3 + 8);
            in_d5 = *(undefined8 *)*pauVar16;
            iVar20 = iVar20 + 2;
          }
          if ((uVar19 & 1) != 0) {
            param_3 = (undefined1 (*) [16])(*param_3 + 4);
            iVar20 = iVar20 + 1;
          }
          VectorUnzip(in_d1,1);
          in_d2 = VectorUnzip(in_d3,1);
          in_d1 = VectorUnzip(in_d3,1);
          in_d0 = VectorUnzip(in_d2,1);
          VectorUnzip(in_d5,1);
          in_q3._0_8_ = VectorUnzip(in_q3._8_8_,1);
          in_d5 = VectorUnzip(in_q3._8_8_,1);
          in_d4 = VectorUnzip(in_q3._0_8_,1);
          uVar43 = ~in_d3;
          auVar35 = VectorMultiply(uVar43,in_d4,1,1);
          auVar38 = VectorMultiply(uVar43,in_d5,1,1);
          auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
          auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
          iVar25 = iVar20;
          if ((uVar18 & 0xf) != 0) {
            iVar25 = iVar20 + 8;
            uVar18 = uVar18 - 1;
          }
          HintPreloadData(*pauVar17 + iVar25 * 4);
          HintPreloadData(*pauVar31 + iVar25 * 4);
          iVar20 = iVar25;
          if ((int)param_5 <= iVar25) {
            iVar20 = iVar25 - param_5;
          }
          bVar27 = SBORROW4(iVar25,param_5);
          uVar21 = iVar25 - param_5;
          if ((int)param_5 <= iVar25) {
            bVar27 = SBORROW4(uVar18,0x10);
            uVar18 = uVar18 - 0x10;
            uVar21 = uVar18;
          }
          if ((int)uVar21 < 0 == bVar27) {
            pauVar17 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
            pauVar31 = (undefined1 (*) [16])(*pauVar31 + param_2 * 4);
          }
          auVar41 = VectorRoundShiftRight(auVar35,8);
          auVar42 = VectorRoundShiftRight(auVar38,8);
          auVar36 = VectorRoundShiftRight(auVar40,8);
          auVar39 = VectorRoundShiftRight(auVar33,8);
          auVar46._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
          auVar46._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
          auVar53._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
          auVar53._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
          auVar7._8_8_ = in_d1;
          auVar7._0_8_ = in_d0;
          auVar35 = VectorAdd(auVar7,auVar46,1,1);
          SatQ(auVar35,1,1);
          auVar12._8_8_ = in_d3;
          auVar12._0_8_ = in_d2;
          auVar35 = VectorAdd(auVar12,auVar53,1,1);
          auVar35 = SatQ(auVar35,1,1);
          VectorZip(auVar35._0_8_,1);
          uVar57 = auVar35._8_8_;
          uVar37 = VectorZip(uVar57,1);
          uVar49 = VectorZip(uVar57,1);
          uVar34 = VectorZip(uVar37,1);
          if ((uVar19 & 4) != 0) {
            *(undefined8 *)*pauVar30 = uVar49;
            *(undefined8 *)(param_1[2] + 8) = uVar57;
            pauVar30 = param_1 + 3;
          }
          if ((uVar19 & 2) != 0) {
            *(undefined8 *)*pauVar30 = uVar37;
            pauVar30 = (undefined1 (*) [16])(*pauVar30 + 8);
          }
          if ((uVar19 & 1) != 0) {
            *(int *)*pauVar30 = (int)((ulonglong)uVar34 >> 0x20);
            pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
          }
        }
        param_1 = (undefined1 (*) [16])((int)pauVar30 + param_5 * -4 + param_2 * 4);
        param_3 = (undefined1 (*) [16])((int)param_3 + param_5 * -4 + param_4 * 4);
        iVar25 = iVar23 + -1;
      } while (0 < iVar23);
      return;
    }
    do {
      pauVar17 = param_1;
      uVar18 = param_5;
      if ((param_5 & 8) != 0) {
        puVar2 = (undefined1 *)0x318;
        puVar3 = (undefined1 *)0x320;
        puVar4 = (undefined1 *)0x328;
        puVar5 = (undefined1 *)0x330;
        lVar32 = 8;
        pauVar31 = param_1;
        while( true ) {
          *puVar2 = (*pauVar31)[0];
          puVar29 = *pauVar31 + 1;
          *puVar3 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar4 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar5 = *puVar29;
          pauVar31 = (undefined1 (*) [16])(puVar29 + 1);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        pauVar17 = pauVar17 + 2;
        puVar2 = (undefined1 *)0x3f8;
        puVar3 = (undefined1 *)0x400;
        puVar4 = (undefined1 *)0x408;
        puVar5 = (undefined1 *)0x410;
        lVar32 = 8;
        pauVar31 = param_3;
        while( true ) {
          *puVar2 = (*pauVar31)[0];
          puVar29 = *pauVar31 + 1;
          *puVar3 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar4 = *puVar29;
          puVar29 = puVar29 + 1;
          *puVar5 = *puVar29;
          pauVar31 = (undefined1 (*) [16])(puVar29 + 1);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        param_3 = param_3 + 2;
        uVar43 = ~in_d3;
        auVar35 = VectorMultiply(uVar43,in_d4,1,1);
        auVar38 = VectorMultiply(uVar43,in_d5,1,1);
        auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
        auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
        auVar41 = VectorRoundShiftRight(auVar35,8);
        auVar42 = VectorRoundShiftRight(auVar38,8);
        auVar36 = VectorRoundShiftRight(auVar40,8);
        auVar39 = VectorRoundShiftRight(auVar33,8);
        auVar47._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
        auVar47._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
        auVar54._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
        auVar54._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
        auVar8._8_8_ = in_d1;
        auVar8._0_8_ = in_d0;
        auVar35 = VectorAdd(auVar8,auVar47,1,1);
        SatQ(auVar35,1,1);
        auVar13._8_8_ = in_d3;
        auVar13._0_8_ = in_d2;
        auVar35 = VectorAdd(auVar13,auVar54,1,1);
        SatQ(auVar35,1,1);
        puVar2 = (undefined1 *)0x3d8;
        puVar3 = (undefined1 *)0x3e0;
        puVar4 = (undefined1 *)0x3e8;
        puVar5 = (undefined1 *)0x3f0;
        lVar32 = 8;
        pauVar31 = param_1;
        while( true ) {
          (*pauVar31)[0] = *puVar2;
          (*pauVar31)[1] = *puVar3;
          (*pauVar31)[2] = *puVar4;
          (*pauVar31)[3] = *puVar5;
          pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4);
          lVar32 = lVar32 + -1;
          if (lVar32 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        param_1 = param_1 + 2;
      }
      if ((param_5 & 7) != 0) {
        if ((param_5 & 4) != 0) {
          in_d3 = *(ulonglong *)(*param_3 + 8);
          param_3 = param_3 + 1;
          in_q3 = *pauVar17;
          pauVar17 = pauVar17 + 1;
        }
        if ((param_5 & 2) != 0) {
          in_d1 = *(undefined8 *)*param_3;
          param_3 = (undefined1 (*) [16])(*param_3 + 8);
          in_d5 = *(undefined8 *)*pauVar17;
        }
        if ((param_5 & 1) != 0) {
          param_3 = (undefined1 (*) [16])(*param_3 + 4);
        }
        VectorUnzip(in_d1,1);
        in_d2 = VectorUnzip(in_d3,1);
        in_d1 = VectorUnzip(in_d3,1);
        in_d0 = VectorUnzip(in_d2,1);
        VectorUnzip(in_d5,1);
        in_q3._0_8_ = VectorUnzip(in_q3._8_8_,1);
        in_d5 = VectorUnzip(in_q3._8_8_,1);
        in_d4 = VectorUnzip(in_q3._0_8_,1);
        uVar43 = ~in_d3;
        auVar35 = VectorMultiply(uVar43,in_d4,1,1);
        auVar38 = VectorMultiply(uVar43,in_d5,1,1);
        auVar40 = VectorMultiply(uVar43,in_q3._0_8_,1,1);
        auVar33 = VectorMultiply(uVar43,in_q3._8_8_,1,1);
        auVar41 = VectorRoundShiftRight(auVar35,8);
        auVar42 = VectorRoundShiftRight(auVar38,8);
        auVar36 = VectorRoundShiftRight(auVar40,8);
        auVar39 = VectorRoundShiftRight(auVar33,8);
        auVar48._0_8_ = VectorRoundAddAndNarrow(auVar41,auVar35,2);
        auVar48._8_8_ = VectorRoundAddAndNarrow(auVar42,auVar38,2);
        auVar55._0_8_ = VectorRoundAddAndNarrow(auVar36,auVar40,2);
        auVar55._8_8_ = VectorRoundAddAndNarrow(auVar39,auVar33,2);
        auVar9._8_8_ = in_d1;
        auVar9._0_8_ = in_d0;
        auVar35 = VectorAdd(auVar9,auVar48,1,1);
        SatQ(auVar35,1,1);
        auVar14._8_8_ = in_d3;
        auVar14._0_8_ = in_d2;
        auVar35 = VectorAdd(auVar14,auVar55,1,1);
        auVar35 = SatQ(auVar35,1,1);
        VectorZip(auVar35._0_8_,1);
        uVar57 = auVar35._8_8_;
        uVar37 = VectorZip(uVar57,1);
        uVar49 = VectorZip(uVar57,1);
        uVar34 = VectorZip(uVar37,1);
        if ((param_5 & 4) != 0) {
          *(undefined8 *)*param_1 = uVar49;
          *(undefined8 *)(*param_1 + 8) = uVar57;
          param_1 = param_1 + 1;
        }
        if ((param_5 & 2) != 0) {
          *(undefined8 *)*param_1 = uVar37;
          param_1 = (undefined1 (*) [16])(*param_1 + 8);
        }
        if ((param_5 & 1) != 0) {
          *(int *)*param_1 = (int)((ulonglong)uVar34 >> 0x20);
          param_1 = (undefined1 (*) [16])(*param_1 + 4);
        }
      }
      param_1 = (undefined1 (*) [16])((int)param_1 + uVar18 * -4 + param_2 * 4);
      param_3 = (undefined1 (*) [16])((int)param_3 + uVar18 * -4 + param_4 * 4);
      bVar27 = 0 < iVar25;
      iVar25 = iVar25 + -1;
      param_5 = uVar18;
    } while (bVar27);
  }
  return;
}
