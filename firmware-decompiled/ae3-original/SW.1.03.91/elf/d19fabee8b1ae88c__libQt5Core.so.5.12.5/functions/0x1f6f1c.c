// 功能：功能未能确认；可见对 QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_001f6f1c
// address: 0x1f6f1c
// body: available
// range: 0x1f6f1c-0x1f6fbb inclusive
// range: 0x1f6fd8-0x1f6fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001f6f1c(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (DAT_00504120 < -1) {
    puVar2 = (undefined8 *)0x0;
  }
  else if (((DAT_00504140 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DAT_00504128 = 0;
    DAT_00504130 = (undefined1 *)0x0;
    DAT_00504138 = (undefined1 *)0x0;
                    /* try { // try from 001f6f74 to 001f6f77 has its CatchHandler @ 001f6fbc */
    QMutex::QMutex((QMutex *)&DAT_00504128,0);
    DAT_00504130 = QHashData::shared_null;
    DAT_00504138 = QHashData::shared_null;
    DAT_00504120 = -1;
    __cxa_guard_release(&DAT_00504140);
    __cxa_atexit(FUN_001f6fe0,&DAT_00504128,&PTR_LOOP_005027c0);
    puVar2 = &DAT_00504128;
  }
  else {
    puVar2 = &DAT_00504128;
  }
  return puVar2;
}

