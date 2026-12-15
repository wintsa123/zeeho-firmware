// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// rea decompile_all
// name: FUN_001f1808
// address: 0x1f1808
// body: available
// range: 0x1f1808-0x1f18e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1808(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined *local_8;
  
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) {
    local_8 = &DAT_00504118;
    QMutex::lock((QMutex *)&DAT_00504118);
    local_8 = (undefined *)((ulong)local_8 | 1);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      lVar4 = FUN_001ecd8c();
      if (lVar4 == 0) {
        FUN_001ee4b0(piVar5);
        operator_delete(piVar5);
      }
      else {
                    /* try { // try from 001f1890 to 001f189f has its CatchHandler @ 001f18e4 */
        FUN_001f5984(lVar4 + 8,param_1 + 1,piVar5,*(int *)(param_1[1] + 4) / 4 + 4);
        FUN_001f379c(lVar4,param_1 + 1);
      }
    }
    FUN_0019663c(&local_8);
    *param_1 = 0;
    free((void *)param_1[9]);
    param_1[9] = 0;
    param_1[0x16] = 0;
  }
  return;
}

