// 功能：功能未能确认；可见将 param_1 写入 puVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00125334
// address: 0x125334
// body: available
// range: 0x125334-0x1253db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00125334(long param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  size_t __n;
  
  __n = (size_t)((param_2 + param_3) * 9 + -8);
  puVar1 = (undefined4 *)FUN_00125068(param_1,__n + 0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0011c490(param_1);
  }
  else {
    *(short *)((long)puVar1 + 6) = (short)param_2;
    *(short *)(puVar1 + 2) = (short)param_2 + (short)param_3;
    *(undefined4 **)(puVar1 + 6) = puVar1 + ((long)(param_2 + param_3) + 4) * 2;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_1 + 0x5e);
    *(long *)(puVar1 + 4) = param_1;
    *puVar1 = 1;
    memset(puVar1 + 10,0,__n);
  }
  return puVar1;
}

