// 功能：功能未能确认；可见对 usbi_signal_event 的调用。
// rea decompile_all
// name: usbi_signal_transfer_completion
// address: 0x10b430
// body: available
// range: 0x10b430-0x10b527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b490 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10b4c4 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10b524 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usbi_signal_transfer_completion(long param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x48) + 0x38);
  __mutex = (pthread_mutex_t *)(lVar5 + 0x1c0);
  pthread_mutex_lock(__mutex);
  lVar3 = lVar5 + 0x230;
  lVar1 = param_1 + 0x18;
  if (*(int *)(lVar5 + 0x1f0) == 0) {
    if ((*(int *)(lVar5 + 0x218) != 0) || (*(long *)(lVar5 + 0x228) != lVar5 + 0x220)) {
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar5 + 0x230);
      *(long *)(param_1 + 0x20) = lVar3;
      *(long *)(*(long *)(lVar5 + 0x230) + 8) = lVar1;
      *(long *)(lVar5 + 0x230) = lVar1;
      iVar2 = pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    lVar4 = *(long *)(lVar5 + 0x238);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar5 + 0x230);
    if (lVar4 == lVar3) {
      lVar3 = *(long *)(lVar5 + 0x230);
      *(long *)(param_1 + 0x20) = lVar4;
      *(long *)(lVar3 + 8) = lVar1;
      *(long *)(lVar5 + 0x230) = lVar1;
      usbi_signal_event(lVar5);
      iVar2 = pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    *(long *)(param_1 + 0x20) = lVar3;
    *(long *)(*(long *)(lVar5 + 0x230) + 8) = lVar1;
    *(long *)(lVar5 + 0x230) = lVar1;
  }
  else {
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar5 + 0x230);
    *(long *)(param_1 + 0x20) = lVar3;
    *(long *)(*(long *)(lVar5 + 0x230) + 8) = lVar1;
    *(long *)(lVar5 + 0x230) = lVar1;
  }
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

