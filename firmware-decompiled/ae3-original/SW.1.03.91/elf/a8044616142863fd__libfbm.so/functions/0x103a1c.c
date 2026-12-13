// 功能：功能未能确认；可见对 FbmDequeue、FbmEnqueue 的调用。
// rea decompile_all
// name: FbmFlush
// address: 0x103a1c
// body: available
// range: 0x103a1c-0x103b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 72eeb727039024156e4d0f838159d33fdbc8b1d46f0a8bcd347e971ac79ce97c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FbmFlush(Fbm *pFbm)

{
  void *pvVar1;
  FrameNode *p;
  Fbm *pFbm_local;
  FrameNode *pFrameNode;
  VideoFbmInfo *pFbmInfo;
  
  if (((pFbm != (Fbm *)0x0) && (pvVar1 = pFbm->pFbmInfo, pvVar1 != (void *)0x0)) &&
     ((*(int *)((long)pvVar1 + 0x54) != 1 || (pFbm != *(Fbm **)((long)pvVar1 + 0x10))))) {
    pthread_mutex_lock((pthread_mutex_t *)pFbm);
    while (p = FbmDequeue(&pFbm->pValidPictureQueue), p != (FrameNode *)0x0) {
      (p->vpicture).nBufStatus = 0;
      pFbm->nValidPictureNum = pFbm->nValidPictureNum + -1;
      if (((p->Flag).bUsedByRender != 0) || ((p->Flag).bAlreadyDisplayed != 0)) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture is just pick out from the pValidPictureQueue,                     but bUsedByRender=%d and bAlreadyDisplayed=%d.\x1b[0m\n"
               ,_cdc_calloc,"fbm.c","FbmFlush",0x473,(ulong)(uint)(p->Flag).bUsedByRender,
               (ulong)(uint)(p->Flag).bAlreadyDisplayed);
        pthread_mutex_unlock((pthread_mutex_t *)pFbm);
        return;
      }
      (p->Flag).bInValidPictureQueue = 0;
      if ((p->Flag).bUsedByDecoder == 0) {
        FbmEnqueue(&pFbm->pEmptyBufferQueue,p);
        pFbm->nEmptyBufferNum = pFbm->nEmptyBufferNum + 1;
      }
      else {
        (p->Flag).bAlreadyDisplayed = 1;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)pFbm);
  }
  return;
}

