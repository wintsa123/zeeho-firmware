// 功能：功能未能确认；可见对 glBlendFunc、glDisable 的调用。
// rea decompile_all
// name: FUN_0041c754
// address: 0x41c754
// body: available
// range: 0x41c754-0x41c7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41c7f8 to 0x41c498 FUN_0041c498 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c754(long param_1)

{
  glBlendFunc(*(undefined4 *)(param_1 + 0x33c),*(undefined4 *)(param_1 + 0x340));
  if (*(int *)(param_1 + 0x338) == 0) {
    glDisable(0xbe2);
  }
  if (*(int *)(param_1 + 0x330) == 1) {
    glEnable(0xb44);
  }
  if (*(int *)(param_1 + 0x334) == 1) {
    glEnable(0xb71);
  }
  FUN_00441e70(param_1 + 0x218);
  FUN_004421f4(param_1 + 0x218);
  glBindBuffer(0x8892,0);
  glBindBuffer(0x8893,0);
  glDeleteTextures(0x21,param_1 + 0x15c);
  glDeleteBuffers(2,param_1 + 0x154);
  FUN_0041c498(param_1);
  return;
}

