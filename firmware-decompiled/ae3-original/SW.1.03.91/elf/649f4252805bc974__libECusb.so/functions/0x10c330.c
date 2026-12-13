// 功能：功能未能确认；可见对 usbi_log、usbi_handle_transfer_completion 的调用。
// rea decompile_all
// name: usbi_handle_disconnect
// address: 0x10c330
// body: available
// range: 0x10c330-0x10c497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c42c to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usbi_handle_disconnect(long param_1)

{
  long *plVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  usbi_log(0,4,"usbi_handle_disconnect","device %d.%d",
           *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x40),
           *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x50));
  while( true ) {
    pthread_mutex_lock((pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xe0));
    lVar4 = *(long *)(param_1 + 0x48);
    lVar3 = *(long *)(lVar4 + 0x38);
    lVar5 = *(long *)(lVar3 + 0xd8) + -8;
    if (lVar3 + 0xd0 == *(long *)(lVar3 + 0xd8)) break;
    while( true ) {
      while (*(long *)(lVar5 + 0xa8) != param_1) {
        lVar3 = *(long *)(lVar4 + 0x38);
        plVar1 = (long *)(lVar5 + 0x10);
        lVar5 = *plVar1 + -8;
        if (*plVar1 == lVar3 + 0xd0) goto LAB_0010c418;
      }
      __mutex = (pthread_mutex_t *)(lVar5 + 0x78);
      pthread_mutex_lock(__mutex);
      if ((*(byte *)(lVar5 + 0x40) >> 5 & 1) != 0) break;
      *(byte *)(lVar5 + 0x40) = *(byte *)(lVar5 + 0x40) | 8;
      pthread_mutex_unlock(__mutex);
      lVar4 = *(long *)(param_1 + 0x48);
      plVar1 = (long *)(lVar5 + 0x10);
      lVar3 = *(long *)(lVar4 + 0x38);
      lVar5 = *plVar1 + -8;
      if (*plVar1 == lVar3 + 0xd0) goto LAB_0010c418;
    }
    pthread_mutex_unlock(__mutex);
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0xe0));
    usbi_log(0,4,"usbi_handle_disconnect","cancelling transfer %p from disconnect",lVar5 + 0xa8);
    pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x48));
    FUN_0010e4e0(lVar5);
    pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x48));
    usbi_handle_transfer_completion(lVar5,5);
  }
LAB_0010c418:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0xe0));
  return iVar2;
}

