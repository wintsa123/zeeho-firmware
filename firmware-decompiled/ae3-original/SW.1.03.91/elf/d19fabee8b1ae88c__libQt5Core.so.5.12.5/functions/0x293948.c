// 功能：功能未能确认；可见对 QString::endsWith、QString::chop 的调用。
// rea decompile_all
// name: FUN_00293948
// address: 0x293948
// body: available
// range: 0x293948-0x293a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00293948(undefined8 param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long local_10;
  long local_8;
  
  FUN_00278024((QString *)&local_10);
  if (*(int *)(local_10 + 4) == 0) {
                    /* try { // try from 00293974 to 002939c3 has its CatchHandler @ 00293a40 */
    FUN_00292ddc();
    uVar2 = 0;
  }
  else {
    while ((1 < *(int *)(local_10 + 4) &&
           (cVar1 = QString::endsWith((QString *)&local_10,0x2f,1), cVar1 != '\0'))) {
      QString::chop((QString *)&local_10,1);
    }
    FUN_001a24cc(&local_8,(QString *)&local_10);
    iVar3 = mkdir((char *)(local_8 + *(long *)(local_8 + 0x10)),0x1ff);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if (param_2 != '\0') {
                    /* try { // try from 002939e8 to 002939eb has its CatchHandler @ 00293a24 */
        uVar2 = FUN_00292e20(&local_8,0);
      }
    }
    FUN_00198484(&local_8);
  }
  FUN_00198570((QString *)&local_10);
  return uVar2;
}

