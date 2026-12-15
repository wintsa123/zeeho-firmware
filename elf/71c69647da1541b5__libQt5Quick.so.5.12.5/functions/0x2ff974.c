// 功能：功能未能确认；可见对 QQuickTextNode::addRectangleNode、QQuickTextNode::addGlyphs 的调用。
// rea decompile_all
// name: FUN_002ff974
// address: 0x2ff974
// body: available
// range: 0x2ff974-0x2fff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ff974(QColor *param_1,QQuickTextNode *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  QColor *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  long *plVar14;
  int *piVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  QSGNode *pQVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 *local_20;
  undefined8 *local_18;
  int local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (*(long *)(param_1 + 0x68) != 0) {
    FUN_002ff304();
  }
  local_18 = &QListData::shared_null;
  local_20 = &QListData::shared_null;
  FUN_002ff4b4(param_1,&local_20,&local_18);
  for (iVar10 = 0; iVar9 = FUN_00229c8c(param_1 + 0x78), iVar10 < iVar9; iVar10 = iVar10 + 1) {
    puVar13 = (undefined8 *)FUN_00229cc4(param_1 + 0x78,iVar10);
    QQuickTextNode::addRectangleNode
              (param_2,(QRectF *)*puVar13,(QColor *)((QRectF *)*puVar13 + 0x20));
  }
  for (iVar10 = 0; iVar9 = FUN_00229c8c(&local_20), iVar10 < iVar9; iVar10 = iVar10 + 1) {
    plVar14 = (long *)FUN_00229cc4(&local_20,iVar10);
    lVar16 = *plVar14;
    QQuickTextNode::addGlyphs(param_2,lVar16 + 0x60,lVar16,lVar16 + 0x3c,param_3,param_4,0);
  }
  for (iVar10 = 0; iVar9 = FUN_00229c8c(&local_18), iVar10 < iVar9; iVar10 = iVar10 + 1) {
    plVar14 = (long *)FUN_00229cc4(&local_18,iVar10);
    lVar16 = *plVar14;
    if (*(int *)(lVar16 + 0x28) == 0) {
      QQuickTextNode::addImage(param_2,(QRectF *)(lVar16 + 8),(QImage *)(lVar16 + 0x70));
    }
  }
  for (iVar10 = 0; iVar9 = FUN_00229c8c(param_1 + 0x80), iVar10 < iVar9; iVar10 = iVar10 + 1) {
    puVar13 = (undefined8 *)FUN_00229cc4(param_1 + 0x80,iVar10);
    QQuickTextNode::addRectangleNode(param_2,(QRectF *)*puVar13,param_1);
  }
  iVar10 = 0;
  while (iVar9 = FUN_00229c8c(param_1 + 0xb18), iVar10 < iVar9) {
    puVar13 = (undefined8 *)FUN_00229cc4(param_1 + 0xb18,iVar10);
    piVar15 = (int *)*puVar13;
    iVar10 = iVar10 + 1;
    pQVar2 = (QColor *)(piVar15 + 10);
    if (*piVar15 == 1) {
      pQVar2 = param_1 + 0x30;
    }
    local_c = *(undefined8 *)(pQVar2 + 4);
    local_10 = *(int *)pQVar2;
    local_4 = *(undefined2 *)(pQVar2 + 0xc);
    QQuickTextNode::addRectangleNode(param_2,(QRectF *)(piVar15 + 2),(QColor *)&local_10);
  }
  iVar10 = 0;
LAB_002ffb58:
  do {
    do {
      iVar9 = iVar10;
      iVar10 = FUN_00229c8c(&local_20);
      if (iVar10 <= iVar9) {
        for (iVar10 = 0; iVar9 = FUN_00229c8c(&local_18), iVar10 < iVar9; iVar10 = iVar10 + 1) {
          plVar14 = (long *)FUN_00229cc4(&local_18,iVar10);
          lVar16 = *plVar14;
          if (*(int *)(lVar16 + 0x28) == 1) {
            QQuickTextNode::addImage(param_2,(QRectF *)(lVar16 + 8),(QImage *)(lVar16 + 0x70));
            if (*(int *)(lVar16 + 0x28) == 1) {
              local_10 = *(int *)param_1;
              local_c = *(undefined8 *)(param_1 + 4);
              local_4 = *(undefined2 *)(param_1 + 0xc);
              QColor::setAlpha((int)(QColor *)&local_10);
              QQuickTextNode::addRectangleNode(param_2,(QRectF *)(lVar16 + 8),(QColor *)&local_10);
            }
          }
        }
        FUN_00300ddc(&local_18);
        FUN_00300ddc(&local_20);
        return;
      }
      plVar14 = (long *)FUN_00229cc4(&local_20,iVar9);
      lVar16 = *plVar14;
      pQVar20 = *(QSGNode **)(lVar16 + 0x30);
      if ((pQVar20 != (QSGNode *)0x0) && (*(long *)(pQVar20 + 8) == 0)) {
        QSGNode::appendChildNode((QSGNode *)param_2,pQVar20);
      }
      iVar10 = iVar9 + 1;
    } while (*(int *)(lVar16 + 0x28) != 1);
    local_10 = *(int *)(param_1 + 0x30);
    iVar9 = iVar9 + -1;
    local_c = *(undefined8 *)(param_1 + 0x34);
    local_4 = *(undefined2 *)(param_1 + 0x3c);
    if (-1 < iVar9) {
      do {
        plVar14 = (long *)FUN_00229cc4(&local_20,iVar9);
        lVar19 = *plVar14;
        if (lVar19 == 0) goto LAB_002ffc24;
        dVar21 = *(double *)(lVar19 + 8);
        dVar23 = *(double *)(lVar16 + 8);
        dVar22 = dVar21 - dVar23;
        if (dVar22 < 0.0) {
          dVar22 = -dVar22;
        }
        if (dVar21 < 0.0) {
          dVar21 = -dVar21;
        }
        if (dVar23 < 0.0) {
          dVar23 = -dVar23;
        }
        if (dVar23 <= dVar21) {
          dVar21 = dVar23;
        }
        if (dVar21 < dVar22 * 1000000000000.0) goto LAB_002ffc24;
        iVar9 = iVar9 + -1;
      } while (iVar9 != -1);
    }
    lVar19 = 0;
LAB_002ffc24:
    iVar9 = FUN_00229c8c(&local_20);
    if (iVar9 == iVar10) {
      lVar18 = 0;
      if (lVar19 == 0) {
LAB_002fff08:
        QQuickTextNode::addGlyphs(param_2,lVar16 + 0x60,lVar16,&local_10,param_3,param_4,pQVar20);
        goto LAB_002ffb58;
      }
LAB_002ffc68:
      if (*(int *)(lVar19 + 0x28) == 0) {
        QQuickTextNode::addGlyphs(param_2,lVar19 + 0x60,lVar19,&local_10,param_3,param_4,pQVar20);
      }
      if (lVar18 != 0) goto LAB_002ffca8;
      bVar8 = true;
      bVar7 = false;
    }
    else {
      plVar14 = (long *)FUN_00229cc4(&local_20,iVar10);
      lVar18 = *plVar14;
      if (lVar19 != 0) goto LAB_002ffc68;
      if (lVar18 == 0) goto LAB_002fff08;
LAB_002ffca8:
      if (*(int *)(lVar18 + 0x28) == 0) {
        QQuickTextNode::addGlyphs(param_2,lVar18 + 0x60,lVar18,&local_10,param_3,param_4,pQVar20);
      }
      bVar8 = lVar19 != 0;
      bVar7 = true;
    }
    for (iVar9 = 0; iVar11 = FUN_00229c8c(lVar16 + 0xa0), iVar9 < iVar11; iVar9 = iVar9 + 1) {
      piVar15 = (int *)FUN_00229cc4(lVar16 + 0xa0);
      iVar3 = *piVar15;
      iVar4 = piVar15[1];
      iVar11 = (iVar4 - iVar3) + 1;
      if (bVar8) {
        iVar12 = FUN_00229c8c(lVar19 + 0xa0);
        for (iVar17 = 0; iVar17 < iVar12; iVar17 = iVar17 + 1) {
          piVar15 = (int *)FUN_00229cc4(lVar19 + 0xa0,iVar17);
          iVar5 = piVar15[1];
          if ((iVar3 < iVar5) && (iVar6 = *piVar15, iVar6 < iVar4)) {
            iVar1 = iVar4;
            if (iVar5 < iVar4) {
              iVar1 = iVar5;
            }
            iVar5 = iVar3;
            if (iVar3 < iVar6) {
              iVar5 = iVar6;
            }
            iVar11 = iVar11 - ((iVar1 - iVar5) + 1);
            if (iVar11 == 0) break;
          }
        }
      }
      if (0 < iVar11 && bVar7) {
        iVar12 = FUN_00229c8c(lVar18 + 0xa0);
        for (iVar17 = 0; iVar17 < iVar12; iVar17 = iVar17 + 1) {
          piVar15 = (int *)FUN_00229cc4(lVar18 + 0xa0,iVar17);
          iVar5 = piVar15[1];
          if ((iVar3 < iVar5) && (iVar6 = *piVar15, iVar6 < iVar4)) {
            iVar1 = iVar4;
            if (iVar5 < iVar4) {
              iVar1 = iVar5;
            }
            iVar5 = iVar3;
            if (iVar3 < iVar6) {
              iVar5 = iVar6;
            }
            iVar11 = iVar11 - ((iVar1 - iVar5) + 1);
            if (iVar11 == 0) goto LAB_002ffe34;
          }
        }
      }
      if (0 < iVar11) goto LAB_002fff08;
LAB_002ffe34:
    }
  } while( true );
}

