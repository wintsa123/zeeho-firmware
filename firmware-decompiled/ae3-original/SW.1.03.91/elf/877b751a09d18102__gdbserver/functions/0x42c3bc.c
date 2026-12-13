// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0042c3bc
// address: 0x42c3bc
// body: available
// range: 0x42c3bc-0x42c4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042c3bc(long param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  
  if (param_1 == 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/regcache.c"
                 ,0x1b0,"%s: Assertion `%s\' failed.",
                 "register_status regcache_raw_read_unsigned(regcache*, int, ULONGEST*)",
                 "regcache != NULL");
  }
  if ((param_2 < 0) ||
     (uVar2 = FUN_0042caac(*(long *)(param_1 + 8) + 8), uVar2 <= (ulong)(long)param_2)) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/regcache.c"
                 ,0x1b2,"%s: Assertion `%s\' failed.",
                 "register_status regcache_raw_read_unsigned(regcache*, int, ULONGEST*)",
                 "regnum >= 0 && regnum < regcache->tdesc->reg_defs.size ()");
  }
  iVar1 = FUN_0042bf00(*(undefined8 *)(param_1 + 8),param_2);
  if (8 < iVar1) {
    FUN_0040d4f4("That operation is not available on integers of more than%d bytes.",8);
  }
  *param_3 = 0;
  FUN_0042c31c(param_1,param_2,param_3);
  return 1;
}

