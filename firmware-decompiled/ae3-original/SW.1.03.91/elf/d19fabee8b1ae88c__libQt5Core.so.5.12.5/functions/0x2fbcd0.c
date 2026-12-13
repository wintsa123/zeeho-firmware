// 功能：功能未能确认；可见对 QListData::detach、memcpy 的调用。
// rea decompile_all
// name: FUN_002fbcd0
// address: 0x2fbcd0
// body: available
// range: 0x2fbcd0-0x2fbd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fbd6c to 0x185580 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbcd0(QListData *param_1,long *param_2)

{
  void *__dest;
  void *__src;
  char cVar1;
  bool bVar2;
  int *piVar3;
  size_t __n;
  long lVar4;
  
  piVar3 = (int *)*param_2;
  *(int **)param_1 = piVar3;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return;
    }
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar2) {
        *piVar3 = *piVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return;
  }
  QListData::detach(param_1,piVar3[1]);
  lVar4 = *(long *)param_1;
  __dest = (void *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8);
  __src = (void *)(*param_2 + 0x10 + (long)*(int *)(*param_2 + 8) * 8);
  if ((__src == __dest) ||
     (__n = (long)*(int *)(lVar4 + 0xc) * 8 + (long)*(int *)(lVar4 + 8) * -8, (long)__n < 1)) {
    return;
  }
  memcpy(__dest,__src,__n);
  return;
}

