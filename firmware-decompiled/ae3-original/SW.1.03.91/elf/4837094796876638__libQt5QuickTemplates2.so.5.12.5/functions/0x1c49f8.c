// 功能：功能未能确认；函数体调用了 FUN_001c415c、FUN_0018cb30。
// rea decompile_all
// name: QQuickSlider::valueAt
// address: 0x1c49f8
// body: available
// range: 0x1c49f8-0x1c4a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSlider::valueAt(double) const */

undefined1  [16] QQuickSlider::valueAt(double param_1)

{
  char cVar1;
  int iVar2;
  long in_x0;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 in_q1 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  
  lVar3 = *(long *)(in_x0 + 8);
  dVar6 = *(double *)(lVar3 + 0x1d8);
  dVar7 = *(double *)(lVar3 + 0x1f8);
  dVar5 = (*(double *)(lVar3 + 0x1e0) - dVar6) * param_1;
  cVar1 = FUN_001c415c(dVar7,in_q1,dVar5);
  if (cVar1 == '\0') {
    iVar2 = FUN_0018cb30(dVar5 / dVar7);
    dVar5 = (double)iVar2 * dVar7;
  }
  auVar4._0_8_ = dVar6 + dVar5;
  auVar4._8_8_ = 0;
  return auVar4;
}

