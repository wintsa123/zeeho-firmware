// 功能：功能未能确认；可见对 QQuickRangeSlider::orientation、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_001be950
// address: 0x1be950
// body: available
// range: 0x1be950-0x1bea8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001be950(QQuickRangeSlider *param_1,long param_2,double *param_3)

{
  char cVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  
  iVar2 = QQuickRangeSlider::orientation(param_1);
  if (iVar2 == 1) {
    if (param_2 == 0) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = (double)QQuickItem::width();
    }
    dVar4 = (double)QQuickControl::availableWidth((QQuickControl *)param_1);
    dVar4 = dVar4 - dVar3;
    dVar5 = -dVar4;
    if (0.0 <= dVar4) {
      dVar5 = dVar4;
    }
    if (1e-12 < dVar5) {
      cVar1 = QQuickControl::isMirrored((QQuickControl *)param_1);
      if (cVar1 == '\0') {
        dVar5 = *param_3;
        dVar6 = (double)QQuickControl::leftPadding((QQuickControl *)param_1);
      }
      else {
        dVar5 = (double)QQuickItem::width();
        dVar5 = dVar5 - *param_3;
        dVar6 = (double)QQuickControl::rightPadding((QQuickControl *)param_1);
      }
      dVar3 = (dVar5 - dVar6) - dVar3 * 0.5;
LAB_001bea14:
      dVar3 = dVar3 / dVar4;
      goto LAB_001be9bc;
    }
  }
  else {
    if (param_2 == 0) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = (double)QQuickItem::height();
    }
    dVar4 = (double)QQuickControl::availableHeight((QQuickControl *)param_1);
    dVar4 = dVar4 - dVar3;
    dVar5 = -dVar4;
    if (0.0 <= dVar4) {
      dVar5 = dVar4;
    }
    if (1e-12 < dVar5) {
      dVar5 = (double)QQuickItem::height();
      dVar8 = param_3[1];
      dVar6 = (double)QQuickControl::bottomPadding((QQuickControl *)param_1);
      dVar3 = ((dVar5 - dVar8) - dVar6) - dVar3 * 0.5;
      goto LAB_001bea14;
    }
  }
  dVar3 = 0.0;
LAB_001be9bc:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar3;
  return auVar7;
}

