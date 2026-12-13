// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x128 处的操作。
// rea decompile_all
// name: G729ADecExit
// address: 0x102a08
// body: available
// range: 0x102a08-0x102a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 G729ADecExit(long param_1)

{
  long lVar1;
  
  lVar1 = **(long **)(param_1 + 0x10);
  if (*(void **)(lVar1 + 0x128) != (void *)0x0) {
    free(*(void **)(lVar1 + 0x128));
    *(undefined8 *)(lVar1 + 0x128) = 0;
  }
  if (*(void **)(lVar1 + 0x130) != (void *)0x0) {
    free(*(void **)(lVar1 + 0x130));
    *(undefined8 *)(lVar1 + 0x128) = 0;
  }
  if (*(void **)(lVar1 + 0x138) != (void *)0x0) {
    free(*(void **)(lVar1 + 0x138));
    *(undefined8 *)(lVar1 + 0x138) = 0;
  }
  if ((void *)**(undefined8 **)(param_1 + 0x10) != (void *)0x0) {
    free((void *)**(undefined8 **)(param_1 + 0x10));
    **(undefined8 **)(param_1 + 0x10) = 0;
  }
  return 0;
}

