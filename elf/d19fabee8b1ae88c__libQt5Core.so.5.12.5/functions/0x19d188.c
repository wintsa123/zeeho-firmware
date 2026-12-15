// 功能：功能未能确认；函数体调用了 FUN_0019bc40、FUN_0019dba0。
// rea decompile_all
// name: QInternal::activateCallbacks
// address: 0x19d188
// body: available
// range: 0x19d188-0x19d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInternal::activateCallbacks(QInternal::Callback, void**) */

byte QInternal::activateCallbacks(int param_1,undefined8 param_2)

{
  byte bVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  long local_8;
  
  if (((DAT_00502f80 != -1) || (plVar2 = (long *)FUN_0019bc40(), plVar2 == (long *)0x0)) ||
     (*(int *)(*plVar2 + 4) <= param_1)) {
    return 0;
  }
  FUN_0019dba0();
  bVar3 = 0;
  FUN_0019d670(&local_8,*plVar2 + *(long *)(*plVar2 + 0x10) + (long)param_1 * 8);
  for (lVar4 = 0; (int)lVar4 < *(int *)(local_8 + 0xc) - *(int *)(local_8 + 8); lVar4 = lVar4 + 1) {
                    /* try { // try from 0019d238 to 0019d23b has its CatchHandler @ 0019d258 */
    bVar1 = (**(code **)(local_8 + (lVar4 + *(int *)(local_8 + 8)) * 8 + 0x10))(param_2);
    bVar3 = bVar3 | bVar1;
  }
  FUN_0019d6fc(&local_8);
  return bVar3;
}

