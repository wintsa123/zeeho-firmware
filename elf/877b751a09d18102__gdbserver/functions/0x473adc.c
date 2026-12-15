// 功能：功能未能确认；函数体调用了 FUN_00472e50、FUN_0040d58c。
// rea decompile_all
// name: FUN_00473adc
// address: 0x473adc
// body: available
// range: 0x473adc-0x473bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00473adc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int local_10;
  int local_c;
  long local_8;
  
  local_8 = FUN_00472e50(*(undefined4 *)(param_1 + 4),&local_c,&local_10,param_2,param_3,param_4,
                         param_5);
  if (local_8 < 0) {
    local_8 = -1;
  }
  else {
    if (local_c != 7) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                   ,0x35e,"%s: Assertion `%s\' failed.",
                   "ssize_t mnsh_recv_intstr(linux_mnsh*, int*, int*, void*, int)",
                   "type == MNSH_RET_INTSTR");
    }
    if (local_10 != -1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                   ,0x35f,"%s: Assertion `%s\' failed.",
                   "ssize_t mnsh_recv_intstr(linux_mnsh*, int*, int*, void*, int)","fd == -1");
    }
  }
  return local_8;
}

