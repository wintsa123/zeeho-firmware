// 功能：读取 QQuickProgressBar 的位置。
// rea decompile_all
// name: QQuickProgressBar::position
// address: 0x1bd7a4
// body: available
// range: 0x1bd7a4-0x1bd7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickProgressBar::position() const */

undefined1  [16] __thiscall QQuickProgressBar::position(QQuickProgressBar *this)

{
  char cVar1;
  long extraout_x1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)(*(long *)(this + 8) + 0x1d8);
  dVar3 = *(double *)(*(long *)(this + 8) + 0x1e0);
  cVar1 = FUN_001bd4f0(dVar4,dVar3);
  if (cVar1 == '\0') {
    dVar3 = (*(double *)(extraout_x1 + 0x1e8) - dVar4) / (dVar3 - dVar4);
  }
  else {
    dVar3 = 0.0;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar3;
  return auVar2;
}

