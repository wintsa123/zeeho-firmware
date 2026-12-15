// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042ba24
// address: 0x42ba24
// body: available
// range: 0x42ba24-0x42bbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ba24(long param_1,long param_2)

{
  size_t __n;
  void *__dest;
  void *__src;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/regcache.c"
                 ,0xba,"%s: Assertion `%s\' failed.","void regcache_cpy(regcache*, regcache*)",
                 "src != NULL && dst != NULL");
  }
  if (*(long *)(param_2 + 8) != *(long *)(param_1 + 8)) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/regcache.c"
                 ,0xbb,"%s: Assertion `%s\' failed.","void regcache_cpy(regcache*, regcache*)",
                 "src->tdesc == dst->tdesc");
  }
  if (param_2 == param_1) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/regcache.c"
                 ,0xbc,"%s: Assertion `%s\' failed.","void regcache_cpy(regcache*, regcache*)",
                 "src != dst");
  }
  memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),
         (long)*(int *)(*(long *)(param_2 + 8) + 0x20));
  if ((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_2 + 0x20) != 0)) {
    __dest = *(void **)(param_1 + 0x20);
    __src = *(void **)(param_2 + 0x20);
    __n = FUN_0042caac(*(long *)(param_2 + 8) + 8);
    memcpy(__dest,__src,__n);
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return;
}

