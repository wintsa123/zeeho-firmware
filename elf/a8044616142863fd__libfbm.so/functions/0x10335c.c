// 功能：功能未能确认；可见对 FbmEnqueue 的调用。
// rea decompile_all
// name: FbmReturnPicture
// address: 0x10335c
// body: available
// range: 0x10335c-0x103967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 72eeb727039024156e4d0f838159d33fdbc8b1d46f0a8bcd347e971ac79ce97c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FbmReturnPicture(Fbm *pFbm,VideoPicture *pVPicture)

{
  FrameNode *p;
  int iVar1;
  void *pvVar2;
  VideoPicture *pVPicture_local;
  Fbm *pFbm_local;
  int index;
  VideoFbmInfo *pFbmInfo;
  int i;
  FrameNode *pFrameNode;
  
  if (pFbm == (Fbm *)0x0) {
    iVar1 = 0;
  }
  else {
    pvVar2 = pFbm->pFbmInfo;
    if (pvVar2 == (void *)0x0) {
      iVar1 = 0;
    }
    else if (pVPicture == (VideoPicture *)0x0) {
      iVar1 = 0;
    }
    else {
      if (pFbm->bShowLogFlag == 1) {
        printf("%s: %s <%s:%u>: ****FbmReturnPicture pVPicture=%p, id = %d\n",___gmon_start__,
               "fbm.c","FbmReturnPicture",0x3ac,pVPicture,pVPicture->nID);
      }
      if (*(int *)((long)pvVar2 + 0x54) == 1) {
        if (pFbm == *(Fbm **)((long)pvVar2 + 8)) {
          pVPicture->nBufStatus = pVPicture->nBufStatus & 0xfffffffb;
          if ((pVPicture->nBufStatus & 8U) != 0) {
            return 0;
          }
        }
        else if ((pFbm == *(Fbm **)((long)pvVar2 + 0x10)) &&
                (pVPicture->nBufStatus = pVPicture->nBufStatus & 0xfffffff7,
                (pVPicture->nBufStatus & 4U) != 0)) {
          return 0;
        }
      }
      if (pFbm->bUseGpuBuf == 1) {
        i = 0;
        while ((i < pFbm->nMaxFrameNum &&
               ((pVPicture->nBufFd != pFbm->pFrames[i].vpicture.nBufFd ||
                (pFbm->pFrames[i].Flag.bNeedRelease != 0))))) {
          i = i + 1;
        }
      }
      else {
        i = 0;
        while ((i < pFbm->nMaxFrameNum &&
               (pVPicture->phyYBufAddr != pFbm->pFrames[i].vpicture.phyYBufAddr))) {
          i = i + 1;
        }
      }
      if (i == pFbm->nMaxFrameNum) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFbmReturnPicture: cannot find this picture\x1b[0m\n",
               _cdc_calloc,"fbm.c","FbmReturnPicture",0x3d7);
        iVar1 = -1;
      }
      else {
        iVar1 = pFbm->pFrames[i].vpicture.nID;
        if ((iVar1 < 0) || (pFbm->nMaxFrameNum <= iVar1)) {
          if (iVar1 < 0xff) {
            printf("%s: %s <%s:%u>: FbmReturnPicture: the picture id is invalid, pVPicture=%p, pVPicture->nID=%d\n"
                   ,_CdcGetConfigParamterInt,"fbm.c","FbmReturnPicture",0x3fa,pVPicture,
                   pVPicture->nID);
            iVar1 = -1;
          }
          else {
            p = pFbm->pFrames + (long)iVar1 + -0xff;
            pthread_mutex_lock((pthread_mutex_t *)pFbm);
            if ((((p->Flag).bUsedByRender == 0) && ((p->Flag).bInValidPictureQueue == 0)) &&
               ((p->Flag).bAlreadyDisplayed == 0)) {
              (p->vpicture).nID = (p->vpicture).nID + -0xff;
              FbmEnqueue(&pFbm->pEmptyBufferQueue,p);
              pFbm->nEmptyBufferNum = pFbm->nEmptyBufferNum + 1;
              if (0xfe < pVPicture->nID) {
                pVPicture->nID = pVPicture->nID + -0xff;
              }
              pthread_mutex_unlock((pthread_mutex_t *)pFbm);
              iVar1 = 0;
            }
            else {
              printf("%s: %s <%s:%u>: \x1b[40;31m check index valid error. bUsedByRender:                          %d, bInValidPictureQueue: %d, bAlreadyDisplayed: %d \x1b[0m\n"
                     ,_cdc_calloc,"fbm.c","FbmReturnPicture",0x3ea,
                     (ulong)(uint)(p->Flag).bUsedByRender,
                     (ulong)(uint)(p->Flag).bInValidPictureQueue,
                     (ulong)(uint)(p->Flag).bAlreadyDisplayed);
              pthread_mutex_unlock((pthread_mutex_t *)pFbm);
              iVar1 = -1;
            }
          }
        }
        else {
          pFrameNode = pFbm->pFrames + iVar1;
          if (pFbm->bThumbnailMode == 1) {
            pFrameNode = pFbm->pFrames + pVPicture->nID;
          }
          pthread_mutex_lock((pthread_mutex_t *)pFbm);
          if ((((pFrameNode->Flag).bUsedByRender == 0) ||
              ((pFrameNode->Flag).bInValidPictureQueue == 1)) ||
             ((pFrameNode->Flag).bAlreadyDisplayed == 1)) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture being returned,                 but bUsedByRender=%d, bInValidPictureQueue=%d, bAlreadyDisplayed=%d.\x1b[0m\n"
                   ,_cdc_calloc,"fbm.c","FbmReturnPicture",0x410,
                   (ulong)(uint)(pFrameNode->Flag).bUsedByRender,
                   (ulong)(uint)(pFrameNode->Flag).bInValidPictureQueue,
                   (ulong)(uint)(pFrameNode->Flag).bAlreadyDisplayed);
            printf("%s: %s <%s:%u>: \x1b[40;31m**picture[%p],id[%d]\x1b[0m\n",_cdc_calloc,"fbm.c",
                   "FbmReturnPicture",0x411,&pFrameNode->vpicture,
                   (ulong)(uint)(pFrameNode->vpicture).nID);
            pthread_mutex_unlock((pthread_mutex_t *)pFbm);
            iVar1 = -1;
          }
          else {
            (pFrameNode->Flag).bUsedByRender = 0;
            pFbm->nRenderHoldingNum = pFbm->nRenderHoldingNum + -1;
            if ((pFrameNode->Flag).bUsedByDecoder == 0) {
              if ((pFrameNode->Flag).bNeedRelease == 0) {
                FbmEnqueue(&pFbm->pEmptyBufferQueue,pFrameNode);
                pFbm->nEmptyBufferNum = pFbm->nEmptyBufferNum + 1;
              }
              else {
                FbmEnqueue(&pFbm->pReleaseBufferQueue,pFrameNode);
                pFbm->nReleaseBufferNum = pFbm->nReleaseBufferNum + 1;
              }
            }
            else {
              (pFrameNode->Flag).bAlreadyDisplayed = 1;
            }
            pthread_mutex_unlock((pthread_mutex_t *)pFbm);
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}

