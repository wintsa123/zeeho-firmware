// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_00106438
// address: 0x106438
// body: available
// range: 0x106438-0x1064a3 inclusive
// range: 0x1064a8-0x10652b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106438(long param_1,undefined8 param_2,long param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  
  _mcount();
  piVar1 = (int *)(param_1 + 0x208c8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar2 = *piVar1;
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (param_3 != 0) {
    lVar5 = *(long *)(param_1 + 8);
    mutex_lock(lVar5 + 0x498);
    cVar4 = kbasep_js_runpool_retain_ctx(lVar5,param_1);
    mutex_unlock(lVar5 + 0x498);
    if (cVar4 != '\0') {
      FUN_00106320(lVar5,lVar5 + (long)*(int *)(param_1 + 0x1fccc) * 0x108 + 0x1670,param_2,param_3,
                   param_4,iVar2 != 0);
      kbasep_js_runpool_release_ctx(lVar5,param_1);
      return;
    }
  }
  return;
}

