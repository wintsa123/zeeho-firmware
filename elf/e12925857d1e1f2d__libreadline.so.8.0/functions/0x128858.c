// 功能：功能未能确认；可见将 0 写入 DAT_00153570 的操作。
// rea decompile_all
// name: rl_restore_prompt
// address: 0x128858
// body: available
// range: 0x128858-0x128913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rl_restore_prompt(void)

{
  if (DAT_00153520 != (void *)0x0) {
    free(DAT_00153520);
  }
  if (DAT_00153538 != (void *)0x0) {
    free(DAT_00153538);
  }
  if (DAT_00153530 != (void *)0x0) {
    free(DAT_00153530);
  }
  DAT_00153520 = (void *)DAT_00153570;
  DAT_00153538 = (void *)DAT_00153578;
  DAT_0015351c = DAT_00153584;
  DAT_00153530 = (void *)DAT_00153598;
  DAT_0015354c = DAT_00153580;
  DAT_00153544 = DAT_00153588;
  DAT_00153548 = DAT_0015358c;
  DAT_00153540 = DAT_00153590;
  DAT_00153528 = DAT_00153594;
  DAT_00153570 = 0;
  DAT_00153578 = 0;
  DAT_00153580 = 0;
  DAT_00153584 = 0;
  DAT_00153588 = 0;
  DAT_0015358c = 0;
  DAT_00153590 = 0;
  DAT_00153594 = 0;
  DAT_00153598 = 0;
  return;
}

