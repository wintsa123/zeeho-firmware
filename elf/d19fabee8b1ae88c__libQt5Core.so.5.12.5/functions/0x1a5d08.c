// 功能：功能未能确认；可见对 QMutexPool::QMutexPool 的调用。
// rea decompile_all
// name: FUN_001a5d08
// address: 0x1a5d08
// body: available
// range: 0x1a5d08-0x1a5d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001a5d08(void)

{
  int iVar1;
  
  if (((DAT_00503ad8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 001a5d3c to 001a5d3f has its CatchHandler @ 001a5d7c */
    QMutexPool::QMutexPool((QMutexPool *)&DAT_00503ae0,1,0x83);
    DAT_00503ad0 = 0xffffffff;
    __cxa_guard_release(&DAT_00503ad8);
    __cxa_atexit(FUN_001a5e10,&DAT_00503ae0,&PTR_LOOP_005027c0);
  }
  return &DAT_00503ae0;
}

