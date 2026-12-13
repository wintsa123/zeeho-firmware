// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FcPatternDestroy
// address: 0x11b4e4
// body: available
// range: 0x11b4e4-0x11b59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b50c to 0x1094a4 FUN_001094a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11b578 to 0x107420 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FcPatternDestroy(int *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] == -1) {
      uVar4 = *(ulong *)((long)param_1 + *(long *)(param_1 + 2) + 8);
      if ((uVar4 & 1) != 0) {
        uVar4 = (long)param_1 + (uVar4 & 0xfffffffffffffffe) + *(long *)(param_1 + 2);
      }
      FUN_001094a4(uVar4);
      return;
    }
    piVar1 = param_1 + 4;
    do {
      iVar7 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 == 1) {
      lVar5 = *(long *)(param_1 + 2);
      pvVar6 = (void *)((long)param_1 + lVar5);
      for (iVar7 = 0; iVar7 < *param_1; iVar7 = iVar7 + 1) {
        uVar4 = *(ulong *)((long)pvVar6 + 8);
        if ((uVar4 & 1) != 0) {
          uVar4 = (uVar4 & 0xfffffffffffffffe) + (long)pvVar6;
        }
        FUN_0011b02c(uVar4);
        pvVar6 = (void *)((long)pvVar6 + 0x10);
      }
      free((void *)((long)param_1 + lVar5));
      free(param_1);
      return;
    }
  }
  return;
}

