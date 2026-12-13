// 功能：功能未能确认；可见将 param_1 写入 DAT_00249578 的操作。
// rea decompile_all
// name: mcheck
// address: 0x1764e0
// body: available
// range: 0x1764e0-0x1765ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mcheck(code *param_1)

{
  void *__ptr;
  
  DAT_00249578 = FUN_00175cd0;
  if (param_1 != (code *)0x0) {
    DAT_00249578 = param_1;
  }
  if (0 < DAT_00247134) {
    return -(uint)(DAT_00249570 == 0);
  }
  if (DAT_00249570 == 0) {
    __ptr = malloc(0);
    free(__ptr);
    DAT_002495a0 = __free_hook;
    DAT_00249598 = __malloc_hook;
    DAT_002495a8 = __realloc_hook;
    DAT_00249590 = __memalign_hook;
    DAT_00249570 = 1;
    __memalign_hook = FUN_00175ea8;
    __realloc_hook = FUN_00176240;
    __malloc_hook = FUN_00175fe8;
    __free_hook = FUN_00176108;
    return 0;
  }
  return 0;
}

