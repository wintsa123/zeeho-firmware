// 功能：功能未能确认；可见将 0 写入 DAT_00153550 的操作。
// rea decompile_all
// name: rl_on_new_line
// address: 0x127cc4
// body: available
// range: 0x127cc4-0x127d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_on_new_line(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00152e38;
  if (*(undefined1 **)PTR_DAT_00152e38 != (undefined1 *)0x0) {
    **(undefined1 **)PTR_DAT_00152e38 = 0;
  }
  _rl_last_v_pos = 0;
  _rl_last_c_pos = 0;
  DAT_00153550 = 0;
  _rl_vis_botlin = 0;
  if (*(undefined8 **)(puVar1 + 8) != (undefined8 *)0x0) {
    **(undefined8 **)(puVar1 + 8) = 0;
  }
  DAT_00153554 = 0;
  return 0;
}

