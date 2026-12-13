// 功能：功能未能确认；可见对 QListData::detach、QTouchEvent::TouchPoint::TouchPoint 的调用。
// rea decompile_all
// name: FUN_0010c79c
// address: 0x10c79c
// body: available
// range: 0x10c79c-0x10c843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c79c(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  TouchPoint *this;
  TouchPoint *pTVar6;
  
  piVar5 = (int *)*param_2;
  *param_1 = (long)piVar5;
  if (*piVar5 == 0) {
    QListData::detach((int)param_1);
    lVar4 = *param_1;
    iVar1 = *(int *)(lVar4 + 0xc);
    pTVar6 = (TouchPoint *)(*param_2 + 0x10 + (long)*(int *)(*param_2 + 8) * 8);
    for (this = (TouchPoint *)(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8);
        this != (TouchPoint *)(lVar4 + 0x10 + (long)iVar1 * 8); this = this + 8) {
      if (this != (TouchPoint *)0x0) {
        QTouchEvent::TouchPoint::TouchPoint(this,pTVar6);
      }
      pTVar6 = pTVar6 + 8;
    }
    return;
  }
  if (*piVar5 == -1) {
    return;
  }
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar3) {
      *piVar5 = *piVar5 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}

