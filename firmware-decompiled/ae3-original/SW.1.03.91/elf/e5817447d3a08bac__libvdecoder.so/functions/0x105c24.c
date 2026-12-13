// 功能：功能未能确认；可见对 FbmDebugPrintStatus、FbmDequeue 的调用。
// rea decompile_all
// name: FbmRequestPicture
// address: 0x105c24
// body: available
// range: 0x105c24-0x105f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoPicture * FbmRequestPicture(Fbm *pFbm)

{
  void *pvVar1;
  FrameNode *pFVar2;
  Fbm *pFbm_local;
  FrameNode *pFrameNode;
  VideoFbmInfo *pFbmInfo;
  VideoPicture *pVPicture;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: FbmRequestPicture, bDynamicShowLogFlag = %d\n",_CdcMallocCheckFlag,
           "fbm.c","FbmRequestPicture",0x322,bDynamicShowLogFlag);
  }
  if ((bDynamicShowLogFlag == 1) || (pFbm->bShowLogFlag == 1)) {
    FbmDebugPrintStatus(pFbm);
  }
  if (pFbm == (Fbm *)0x0) {
    pVPicture = (VideoPicture *)0x0;
  }
  else {
    pvVar1 = pFbm->pFbmInfo;
    if (pvVar1 == (void *)0x0) {
      pVPicture = (VideoPicture *)0x0;
    }
    else if ((*(int *)((long)pvVar1 + 0x54) == 1) && (pFbm == *(Fbm **)((long)pvVar1 + 0x10))) {
      *(uint *)(*(long *)((long)pvVar1 + 0x58) + 0xac) =
           *(uint *)(*(long *)((long)pvVar1 + 0x58) + 0xac) | 8;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **************here7:  pVPicture->nBufStatus =%x\n\n",
               _CdcMallocCheckFlag,"fbm.c","FbmRequestPicture",0x330,
               *(uint *)(*(long *)((long)pvVar1 + 0x58) + 0xac));
      }
      pVPicture = *(VideoPicture **)((long)pvVar1 + 0x58);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)pFbm);
      pVPicture = (VideoPicture *)0x0;
      *(undefined8 *)((long)pvVar1 + 0x58) = 0;
      pFVar2 = FbmDequeue(&pFbm->pValidPictureQueue);
      if (pFVar2 != (FrameNode *)0x0) {
        if ((((pFVar2->Flag).bInValidPictureQueue == 0) || ((pFVar2->Flag).bUsedByRender == 1)) ||
           ((pFVar2->Flag).bAlreadyDisplayed == 1)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture is just pick out from the pValidPictureQueue,                     but bInValidPictureQueue=%d, bUsedByRender=%d, bAlreadyDisplayed=%d.\x1b[0m\n"
                   ,_pthread_mutex_init,"fbm.c","FbmRequestPicture",0x347,
                   (ulong)(uint)(pFVar2->Flag).bInValidPictureQueue,
                   (ulong)(uint)(pFVar2->Flag).bUsedByRender,
                   (ulong)(uint)(pFVar2->Flag).bAlreadyDisplayed);
          }
          pthread_mutex_unlock((pthread_mutex_t *)pFbm);
          return (VideoPicture *)0x0;
        }
        pFbm->nValidPictureNum = pFbm->nValidPictureNum + -1;
        pFbm->nWaitForDispNum = pFbm->nWaitForDispNum + -1;
        pFbm->nRenderHoldingNum = pFbm->nRenderHoldingNum + 1;
        (pFVar2->Flag).bInValidPictureQueue = 0;
        pVPicture = &pFVar2->vpicture;
        (pFVar2->Flag).bUsedByRender = 1;
        *(VideoPicture **)((long)pvVar1 + 0x58) = pVPicture;
        (pFVar2->vpicture).nBufStatus = (pFVar2->vpicture).nBufStatus | 4;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: **************here8:  pVPicture->nBufStatus =%x\n\n",
                 _CdcMallocCheckFlag,"fbm.c","FbmRequestPicture",0x355,(pFVar2->vpicture).nBufStatus
                );
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)pFbm);
      if (pFVar2 == (FrameNode *)0x0) {
        pVPicture = (VideoPicture *)0x0;
      }
    }
  }
  return pVPicture;
}

