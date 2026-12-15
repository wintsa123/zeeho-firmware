// 功能：功能未能确认；可见对 QQuickBasePositioner::leftPadding、QQuickBasePositioner::rightPadding 的调用。
// rea decompile_all
// name: FUN_00373c94
// address: 0x373c94
// body: available
// range: 0x373c94-0x373f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373c94(QQuickBasePositioner *param_1,double *param_2)

{
  PositionedItem *pPVar1;
  char cVar2;
  QQuickItem *this;
  double *pdVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_10;
  undefined8 *local_8;
  
  uVar6 = *(undefined8 *)(param_1 + 8);
  dVar9 = (double)QQuickBasePositioner::leftPadding(param_1);
  dVar10 = (double)QQuickBasePositioner::rightPadding(param_1);
  cVar2 = FUN_00374f28(uVar6);
  dVar15 = dVar9;
  if (cVar2 == '\0') {
    dVar15 = dVar10;
    dVar10 = dVar9;
  }
  local_10 = dVar15;
  dVar11 = (double)QQuickBasePositioner::topPadding(param_1);
  lVar5 = 0;
  dVar9 = (double)QQuickBasePositioner::bottomPadding(param_1);
  dVar11 = dVar11 + dVar9;
  local_8 = &QListData::shared_null;
  dVar9 = param_2[1];
  if (param_2[1] < dVar11) {
    dVar9 = dVar11;
  }
  param_2[1] = dVar9;
  while ((int)lVar5 < *(int *)(param_1 + 0x20)) {
    lVar7 = lVar5 * 0x38;
    cVar2 = FUN_00374f28(uVar6);
    dVar9 = local_10;
    lVar8 = *(long *)(param_1 + 0x28);
    pPVar1 = (PositionedItem *)(lVar8 + lVar7);
    if (cVar2 == '\0') {
      FUN_00375580(&local_8,&local_10);
    }
    else {
      dVar12 = (double)QQuickBasePositioner::PositionedItem::itemY(pPVar1);
      dVar13 = (double)QQuickBasePositioner::topPadding(param_1);
      QQuickBasePositioner::positionItem
                (param_1,dVar9,(dVar12 + dVar13) - *(double *)(pPVar1 + 0x18),pPVar1);
      dVar9 = (double)QQuickBasePositioner::leftPadding(param_1);
      dVar12 = (double)QQuickBasePositioner::topPadding(param_1);
      dVar13 = (double)QQuickBasePositioner::rightPadding(param_1);
      dVar14 = (double)QQuickBasePositioner::bottomPadding(param_1);
      QQuickBasePositioner::PositionedItem::updatePadding(pPVar1,dVar9,dVar12,dVar13,dVar14);
    }
    lVar5 = lVar5 + 1;
    dVar9 = param_2[1];
    dVar12 = (double)QQuickItem::height(*(QQuickItem **)(lVar8 + lVar7));
    this = *(QQuickItem **)(lVar8 + lVar7);
    if (dVar9 < dVar11 + dVar12) {
      dVar9 = dVar11 + dVar12;
    }
    param_2[1] = dVar9;
    dVar9 = (double)QQuickItem::width(this);
    local_10 = local_10 + dVar9;
    dVar9 = (double)QQuickBasePositioner::spacing(param_1);
    local_10 = local_10 + dVar9;
  }
  if (local_10 - dVar15 != 0.0) {
    dVar15 = (double)QQuickBasePositioner::spacing(param_1);
    local_10 = local_10 - dVar15;
  }
  *param_2 = local_10 + dVar10;
  cVar2 = FUN_00374f28(uVar6);
  if (cVar2 == '\0') {
    cVar2 = QQuickItem::widthValid((QQuickItem *)param_1);
    if (cVar2 == '\0') {
      dVar15 = *param_2;
    }
    else {
      dVar15 = (double)QQuickItem::width((QQuickItem *)param_1);
    }
    for (uVar4 = 0; (int)uVar4 < *(int *)(param_1 + 0x20); uVar4 = uVar4 + 1) {
      lVar5 = *(long *)(param_1 + 0x28);
      pdVar3 = (double *)FUN_0037541c(&local_8,uVar4 & 0xffffffff);
      dVar9 = *pdVar3;
      pPVar1 = (PositionedItem *)(lVar5 + uVar4 * 0x38);
      dVar10 = (double)QQuickItem::width(*(QQuickItem **)(lVar5 + uVar4 * 0x38));
      dVar10 = (dVar15 - dVar9) - dVar10;
      local_10 = dVar10;
      dVar9 = (double)QQuickBasePositioner::PositionedItem::itemY(pPVar1);
      dVar11 = (double)QQuickBasePositioner::topPadding(param_1);
      QQuickBasePositioner::positionItem
                (param_1,dVar10,(dVar9 + dVar11) - *(double *)(pPVar1 + 0x18),pPVar1);
      dVar10 = (double)QQuickBasePositioner::leftPadding(param_1);
      dVar9 = (double)QQuickBasePositioner::topPadding(param_1);
      dVar11 = (double)QQuickBasePositioner::rightPadding(param_1);
      dVar12 = (double)QQuickBasePositioner::bottomPadding(param_1);
      QQuickBasePositioner::PositionedItem::updatePadding(pPVar1,dVar10,dVar9,dVar11,dVar12);
    }
  }
  FUN_003753e0(&local_8);
  return;
}

