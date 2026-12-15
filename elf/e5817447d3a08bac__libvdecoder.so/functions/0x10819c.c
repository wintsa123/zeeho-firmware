// 功能：功能未能确认；可见对 FbmEnqueue 的调用。
// rea decompile_all
// name: FbmSetFbmBufAddress
// address: 0x10819c
// body: available
// range: 0x10819c-0x108417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoPicture * FbmSetFbmBufAddress(VideoFbmInfo *pFbmInfo,VideoPicture *pPicture,int bForbidUseFlag)

{
  FrameNode *p;
  VideoPicture *pVVar1;
  int bForbidUseFlag_local;
  VideoPicture *pPicture_local;
  VideoFbmInfo *pFbmInfo_local;
  FrameNode *pFrameNode;
  Fbm *pFbm;
  
  pFbm = (Fbm *)0x0;
  if (pFbmInfo == (VideoFbmInfo *)0x0) {
    pVVar1 = (VideoPicture *)0x0;
  }
  else {
    if ((pFbmInfo->bIs3DStream == 1) || (pFbmInfo->pFbmSecond == (void *)0x0)) {
      pFbm = pFbmInfo->pFbmFirst;
    }
    else if (pFbmInfo->pFbmSecond != (void *)0x0) {
      pFbm = pFbmInfo->pFbmSecond;
    }
    if (pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mthe handle is error:pFbm=%p\n\x1b[0m\n",
               _pthread_mutex_init,"fbm.c","FbmSetFbmBufAddress",0x6fc,0);
      }
      pVVar1 = (VideoPicture *)0x0;
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)pFbm);
      p = pFbm->pFrames + pFbmInfo->nValidBufNum;
      (p->vpicture).pData0 = pPicture->pData0;
      (p->vpicture).pData1 = pPicture->pData1;
      (p->vpicture).pData2 = pPicture->pData2;
      (p->vpicture).phyYBufAddr = pPicture->phyYBufAddr;
      (p->vpicture).phyCBufAddr = pPicture->phyCBufAddr;
      (p->vpicture).nBufId = pPicture->nBufId;
      (p->vpicture).nBufFd = pPicture->nBufFd;
      (p->vpicture).pPrivate = pPicture->pPrivate;
      (p->vpicture).pMetaData = pPicture->pMetaData;
      (p->vpicture).nID = pFbmInfo->nValidBufNum;
      (p->vpicture).nColorPrimary = -1;
      if (bForbidUseFlag == 0) {
        FbmEnqueue(&pFbm->pEmptyBufferQueue,p);
        pFbm->nEmptyBufferNum = pFbm->nEmptyBufferNum + 1;
      }
      else {
        (p->vpicture).nID = (p->vpicture).nID + 0xff;
      }
      if (pFbmInfo->bIs3DStream == 1) {
        (p->vpicture).phyCBufAddr =
             (p->vpicture).phyYBufAddr + (ulong)(pFbmInfo->nMinorYBufOffset * 2);
        (p->vpicture).pData1 = (p->vpicture).pData0 + pFbmInfo->nMinorYBufOffset * 2;
      }
      pFbmInfo->nValidBufNum = pFbmInfo->nValidBufNum + 1;
      pthread_mutex_unlock((pthread_mutex_t *)pFbm);
      pVVar1 = &p->vpicture;
    }
  }
  return pVVar1;
}

