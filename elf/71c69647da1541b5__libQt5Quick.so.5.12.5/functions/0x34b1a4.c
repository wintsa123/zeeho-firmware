// 功能：调用 QQuickItemView::footerItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034b1a4
// address: 0x34b1a4
// body: available
// range: 0x34b1a4-0x34b3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34b3a0 to 0x20e760 QQuickItemView::footerItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034b1a4(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  QQuickItem *pQVar7;
  long *plVar8;
  long *plVar9;
  QQuickItemView *this;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  this = (QQuickItemView *)param_1[1];
  if (param_1[0xde] == 0) {
    lVar5 = FUN_00350978(0x3ff0000000000000,param_1,param_1[0xdd],0);
    if (lVar5 == 0) {
      return;
    }
    pvVar6 = operator_new(0x60);
    FUN_0034e2f0(pvVar6,lVar5,this,1);
    param_1[0xde] = (long)pvVar6;
    bVar1 = true;
    FUN_0034ecd8(pvVar6,1);
  }
  else {
    bVar1 = false;
  }
  plVar9 = (long *)param_1[0xde];
  iVar3 = QQuickItemView::effectiveLayoutDirection(this);
  if (iVar3 == 1) {
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      pQVar7 = (QQuickItem *)FUN_002375c8(plVar9 + 3);
      dVar10 = (double)QQuickItem::width(pQVar7);
      dVar14 = 0.0;
      dVar10 = (dVar10 - (double)param_1[0xe4]) + 0.0;
    }
    else {
      pQVar7 = (QQuickItem *)FUN_002375c8(plVar9 + 3);
      dVar14 = (double)QQuickItem::width(pQVar7);
      dVar10 = 0.0;
      dVar14 = (dVar14 - (double)param_1[0xe4]) + 0.0;
    }
  }
  else {
    dVar10 = 0.0;
    dVar14 = 0.0;
  }
  if ((int)param_1[0xb1] == 3) {
    if (*(int *)((long)param_1 + 0x71c) == 2) {
      pQVar7 = (QQuickItem *)FUN_002375c8(plVar9 + 3);
      dVar11 = (double)QQuickItem::height(pQVar7);
      dVar14 = dVar14 + (dVar11 - (double)param_1[0xe5]);
    }
    else {
      pQVar7 = (QQuickItem *)FUN_002375c8(plVar9 + 3);
      dVar11 = (double)QQuickItem::height(pQVar7);
      dVar10 = dVar10 + (dVar11 - (double)param_1[0xe5]);
    }
  }
  iVar3 = FUN_00229c8c(param_1 + 0xb2);
  if (iVar3 != 0) {
    dVar11 = (double)(**(code **)(*param_1 + 0xf0))(param_1);
    iVar3 = FUN_00350e4c(param_1,0xffffffff);
    plVar8 = (long *)FUN_002375c8(param_1 + 0xaa);
    iVar4 = (**(code **)(*plVar8 + 0x60))();
    dVar10 = dVar10 + dVar11;
    if (iVar3 != iVar4 + -1) {
      cVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
      if (cVar2 == '\0') {
        dVar12 = (double)FUN_0034ff8c(param_1);
        dVar13 = (double)FUN_0034ffcc(param_1);
        dVar12 = dVar12 + dVar13;
      }
      else {
        dVar12 = (double)FUN_0034ff8c(param_1);
        dVar12 = -dVar12;
      }
      if ((dVar12 < dVar11) &&
         (dVar11 = (double)(**(code **)(*plVar9 + 0x18))(plVar9), dVar10 < dVar11))
      goto LAB_0034b380;
    }
  }
  FUN_0034df94(dVar14,dVar10,plVar9,0);
LAB_0034b380:
  if (bVar1) {
    QQuickItemView::footerItemChanged(this);
    return;
  }
  return;
}

