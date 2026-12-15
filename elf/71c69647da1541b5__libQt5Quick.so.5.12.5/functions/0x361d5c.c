// 功能：功能未能确认；可见对 QQuickListView::orientation、QQuickItemView::verticalLayoutDirection 的调用。
// rea decompile_all
// name: FUN_00361d5c
// address: 0x361d5c
// body: available
// range: 0x361d5c-0x361dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x361dc8 to 0x34ef18 FUN_0034ef18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x361dfc to 0x34eec0 FUN_0034eec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00361d5c(long param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  iVar1 = QQuickListView::orientation(*(QQuickListView **)(param_1 + 0x58));
  if (iVar1 == 2) {
    iVar1 = QQuickItemView::verticalLayoutDirection(*(QQuickItemView **)(param_1 + 0x58));
    if (iVar1 != 3) {
      auVar4 = FUN_0034ef18(param_1);
      return auVar4;
    }
    dVar2 = (double)FUN_00361cdc();
    dVar3 = (double)FUN_0034ef18(param_1);
  }
  else {
    iVar1 = QQuickItemView::effectiveLayoutDirection(*(QQuickItemView **)(param_1 + 0x58));
    if (iVar1 != 1) {
      auVar4 = FUN_0034eec0(param_1);
      return auVar4;
    }
    dVar2 = (double)FUN_00361d1c();
    dVar3 = (double)FUN_0034eec0(param_1);
  }
  auVar4._0_8_ = -dVar2 - dVar3;
  auVar4._8_8_ = 0;
  return auVar4;
}

