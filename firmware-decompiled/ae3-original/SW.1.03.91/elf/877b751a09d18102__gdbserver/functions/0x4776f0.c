// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_004776f0
// address: 0x4776f0
// body: available
// range: 0x4776f0-0x4777cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004776f0(void *param_1,size_t param_2)

{
  undefined8 uVar1;
  char acStack_1008 [9];
  char acStack_fff [8];
  char acStack_ff7 [4079];
  void *local_8;
  
  if (param_2 + 0x13 < 0x1001) {
    memcpy(acStack_1008,param_1,param_2);
    builtin_strncpy(acStack_1008 + param_2,"/libthrea",9);
    builtin_strncpy(acStack_fff + param_2,"d_db.so.",8);
    (acStack_ff7 + param_2)[0] = '1';
    (acStack_ff7 + param_2)[1] = '\0';
    uVar1 = FUN_004775a8(acStack_1008);
  }
  else {
    local_8 = (void *)FUN_0040c014(param_2 + 1);
    memcpy(local_8,param_1,param_2);
    *(undefined1 *)((long)local_8 + param_2) = 0;
    FUN_0040d450("libthread-db-search-path component too long, ignored: %s.",local_8);
    free(local_8);
    uVar1 = 0;
  }
  return uVar1;
}

