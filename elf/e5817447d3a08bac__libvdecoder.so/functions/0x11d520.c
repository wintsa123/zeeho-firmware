// 功能：功能未能确认；可见对 abort、FIFOEnqueue 的调用。
// rea decompile_all
// name: SbmFrameFlushFramePicNew
// address: 0x11d520
// body: available
// range: 0x11d520-0x11d607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d5d0 to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SbmFrameFlushFramePicNew(SbmInterface *pSelf,VideoStreamDataInfo_conflict *pDataInfo)

{
  int iVar1;
  _func_char_ptr_SbmInterface_ptr *p_Var2;
  VideoStreamDataInfo_conflict *pDataInfo_local;
  SbmInterface *pSelf_local;
  SbmFrameBufferNode *pSbmFrameBufferNode;
  FramePicInfo *pFramePic;
  SbmFrame *pSbm;
  int i;
  
  i = 0;
  while ((i < 2 && (*(long *)&pDataInfo[1].nLength !=
                    *(long *)(*(long *)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 8) + 0x48)
                   ))) {
    i = i + 1;
  }
  p_Var2 = pSelf[4].getBufferWritePointer;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&pSelf[4].getBufferDataInfo);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FIFOEnqueue((FiFoQueueInst **)&pSelf[4].returnStream,(FiFoQueueInst *)(p_Var2 + (long)i * 0x18));
  pthread_mutex_unlock((pthread_mutex_t *)&pSelf[4].getBufferDataInfo);
  SbmFrameFlushFramePic(pSelf,pDataInfo);
  return 0;
}

