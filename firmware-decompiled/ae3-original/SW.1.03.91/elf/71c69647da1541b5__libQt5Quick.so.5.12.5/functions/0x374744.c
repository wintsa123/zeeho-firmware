// 功能：功能未能确认；可见对 QQuickBasePositioner::leftPadding、QQuickBasePositioner::rightPadding 的调用。
// rea decompile_all
// name: FUN_00374744
// address: 0x374744
// body: available
// range: 0x374744-0x374b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374744(QQuickBasePositioner *param_1,double *param_2)

{
  PositionedItem *pPVar1;
  int iVar2;
  char cVar3;
  QQuickItem *pQVar4;
  double *pdVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double local_10;
  undefined8 *local_8;
  
  lVar9 = *(long *)(param_1 + 8);
  dVar11 = (double)QQuickBasePositioner::leftPadding(param_1);
  dVar12 = (double)QQuickBasePositioner::rightPadding(param_1);
  cVar3 = FUN_00374f28(lVar9);
  dVar19 = dVar12;
  if (cVar3 != '\0') {
    dVar19 = dVar11;
    dVar11 = dVar12;
  }
  local_10 = dVar19;
  dVar13 = (double)QQuickBasePositioner::topPadding(param_1);
  dVar20 = param_2[1];
  lVar10 = 0;
  local_8 = &QListData::shared_null;
  dVar12 = dVar19 + dVar11;
  if (dVar19 + dVar11 <= *param_2) {
    dVar12 = *param_2;
  }
  *param_2 = dVar12;
  dVar14 = (double)QQuickBasePositioner::bottomPadding(param_1);
  dVar12 = dVar14 + dVar13;
  if (dVar14 + dVar13 <= dVar20) {
    dVar12 = dVar20;
  }
  dVar20 = 0.0;
  param_2[1] = dVar12;
  dVar12 = dVar13;
  do {
    if (*(int *)(param_1 + 0x20) <= (int)lVar10) {
      cVar3 = FUN_00374f28(lVar9);
      if (cVar3 == '\0') {
        cVar3 = QQuickItem::widthValid((QQuickItem *)param_1);
        if (cVar3 == '\0') {
          dVar19 = *param_2;
        }
        else {
          dVar19 = (double)QQuickItem::width((QQuickItem *)param_1);
        }
        for (uVar6 = 0; (int)uVar6 < *(int *)(param_1 + 0x20); uVar6 = uVar6 + 1) {
          lVar9 = *(long *)(param_1 + 0x28);
          pdVar5 = (double *)FUN_0037541c(&local_8,uVar6 & 0xffffffff);
          dVar11 = *pdVar5;
          pPVar1 = (PositionedItem *)(lVar9 + uVar6 * 0x38);
          local_10 = (double)QQuickItem::width(*(QQuickItem **)(lVar9 + uVar6 * 0x38));
          local_10 = (dVar19 - dVar11) - local_10;
          QQuickBasePositioner::positionItemX(param_1,local_10,pPVar1);
          uVar18 = QQuickBasePositioner::leftPadding(param_1);
          *(undefined8 *)(pPVar1 + 0x20) = uVar18;
          uVar18 = QQuickBasePositioner::rightPadding(param_1);
          *(undefined8 *)(pPVar1 + 0x28) = uVar18;
        }
      }
      FUN_003753e0(&local_8);
      return;
    }
    lVar7 = lVar10 * 0x38;
    lVar8 = *(long *)(param_1 + 0x28);
    pPVar1 = (PositionedItem *)(lVar8 + lVar7);
    dVar14 = dVar20;
    if (*(int *)(lVar9 + 0x170) == 0) {
      cVar3 = QQuickItem::widthValid((QQuickItem *)param_1);
      if ((cVar3 != '\0') && (local_10 != dVar19)) {
        dVar15 = (double)QQuickItem::width(*(QQuickItem **)(lVar8 + lVar7));
        dVar15 = dVar15 + local_10;
        dVar16 = (double)QQuickItem::width((QQuickItem *)param_1);
        if (dVar16 < dVar15 + dVar11) {
          local_10 = dVar19;
          dVar14 = (double)QQuickBasePositioner::spacing(param_1);
          dVar12 = dVar12 + dVar14 + dVar20;
          goto LAB_00374880;
        }
      }
    }
    else {
      cVar3 = QQuickItem::heightValid((QQuickItem *)param_1);
      if ((cVar3 != '\0') && (dVar12 != dVar13)) {
        dVar15 = (double)QQuickItem::height(*(QQuickItem **)(lVar8 + lVar7));
        dVar16 = (double)QQuickBasePositioner::bottomPadding(param_1);
        dVar17 = (double)QQuickItem::height((QQuickItem *)param_1);
        if (dVar17 < dVar15 + dVar12 + dVar16) {
          dVar12 = (double)QQuickBasePositioner::spacing(param_1);
          local_10 = local_10 + dVar12 + dVar20;
          dVar12 = dVar13;
LAB_00374880:
          dVar14 = 0.0;
        }
      }
    }
    cVar3 = FUN_00374f28(lVar9);
    if (cVar3 == '\0') {
      FUN_00375580(&local_8,&local_10);
      QQuickBasePositioner::positionItemY(param_1,dVar12,pPVar1);
      uVar18 = QQuickBasePositioner::topPadding(param_1);
      *(undefined8 *)(pPVar1 + 0x18) = uVar18;
      uVar18 = QQuickBasePositioner::bottomPadding(param_1);
      *(undefined8 *)(pPVar1 + 0x30) = uVar18;
    }
    else {
      QQuickBasePositioner::positionItem(param_1,local_10,dVar12,pPVar1);
      dVar20 = (double)QQuickBasePositioner::leftPadding(param_1);
      dVar15 = (double)QQuickBasePositioner::topPadding(param_1);
      dVar16 = (double)QQuickBasePositioner::rightPadding(param_1);
      dVar17 = (double)QQuickBasePositioner::bottomPadding(param_1);
      QQuickBasePositioner::PositionedItem::updatePadding(pPVar1,dVar20,dVar15,dVar16,dVar17);
    }
    dVar15 = *param_2;
    dVar20 = (double)QQuickItem::width(*(QQuickItem **)(lVar8 + lVar7));
    pQVar4 = *(QQuickItem **)(lVar8 + lVar7);
    dVar16 = param_2[1];
    dVar20 = dVar20 + local_10 + dVar11;
    if (dVar20 <= dVar15) {
      dVar20 = dVar15;
    }
    *param_2 = dVar20;
    dVar15 = (double)QQuickItem::height(pQVar4);
    dVar20 = (double)QQuickBasePositioner::bottomPadding(param_1);
    dVar20 = dVar15 + dVar12 + dVar20;
    iVar2 = *(int *)(lVar9 + 0x170);
    pQVar4 = *(QQuickItem **)(lVar8 + lVar7);
    if (dVar20 <= dVar16) {
      dVar20 = dVar16;
    }
    param_2[1] = dVar20;
    if (iVar2 == 0) {
      dVar20 = (double)QQuickItem::width(pQVar4);
      local_10 = local_10 + dVar20;
      dVar20 = (double)QQuickBasePositioner::spacing(param_1);
      local_10 = local_10 + dVar20;
      dVar20 = (double)QQuickItem::height(*(QQuickItem **)(lVar8 + lVar7));
    }
    else {
      dVar20 = (double)QQuickItem::height(pQVar4);
      dVar15 = (double)QQuickBasePositioner::spacing(param_1);
      dVar12 = dVar12 + dVar20 + dVar15;
      dVar20 = (double)QQuickItem::width(*(QQuickItem **)(lVar8 + lVar7));
    }
    lVar10 = lVar10 + 1;
    if (dVar20 <= dVar14) {
      dVar20 = dVar14;
    }
  } while( true );
}

