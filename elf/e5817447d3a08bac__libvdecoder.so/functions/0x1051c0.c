// 功能：功能未能确认；可见对 FbmEnqueue 的调用。
// rea decompile_all
// name: FbmReturnBuffer
// address: 0x1051c0
// body: available
// range: 0x1051c0-0x10580b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FbmReturnBuffer(Fbm *pFbm,VideoPicture *pVPicture,int bValidPicture)

{
  FrameNode *p;
  int iVar1;
  void *pvVar2;
  int bValidPicture_local;
  VideoPicture *pVPicture_local;
  Fbm *pFbm_local;
  FrameNode *pFrameNode;
  int index;
  VideoFbmInfo *pFbmInfo;
  
  if (((pFbm != (Fbm *)0x0) && (pvVar2 = pFbm->pFbmInfo, pvVar2 != (void *)0x0)) &&
     (pVPicture != (VideoPicture *)0x0)) {
    if (pFbm->bShowLogFlag == 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: FbmReturnBuffer pVPicture=%p, bValidPicture=%d, id=%d\n",_realloc,
               "fbm.c","FbmReturnBuffer",0x253,pVPicture,bValidPicture,pVPicture->nID);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: FbmReturnBuffer pVPicture=%p, bValidPicture=%d, id=%d\n",_sem_getvalue
             ,"fbm.c","FbmReturnBuffer",0x253,pVPicture,bValidPicture,pVPicture->nID);
    }
    pFbm_local = pFbm;
    if (*(int *)((long)pvVar2 + 0x54) == 1) {
      if (pFbm == *(Fbm **)((long)pvVar2 + 8)) {
        pVPicture->nBufStatus = pVPicture->nBufStatus & 0xfffffffe;
        if ((pVPicture->nBufStatus & 2U) != 0) {
          return;
        }
        if ((bValidPicture == 1) && ((pVPicture->nBufStatus & 0x10U) != 0)) {
          return;
        }
      }
      else if (pFbm == *(Fbm **)((long)pvVar2 + 0x10)) {
        pVPicture->nBufStatus = pVPicture->nBufStatus & 0xfffffffd;
        if ((pVPicture->nBufStatus & 1U) != 0) {
          return;
        }
        pFbm_local = *(Fbm **)((long)pvVar2 + 8);
      }
    }
    iVar1 = pVPicture->nID;
    if ((iVar1 < 0) || (pFbm_local->nMaxFrameNum <= iVar1)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFbmReturnBuffer: the picture id is invalid, pVPicture=%p, pVPicture->nID=%d\x1b[0m\n"
               ,_pthread_mutex_init,"fbm.c","FbmReturnBuffer",0x275,pVPicture,
               (ulong)(uint)pVPicture->nID);
      }
    }
    else if (pVPicture == &pFbm_local->pFrames[iVar1].vpicture) {
      p = pFbm_local->pFrames + iVar1;
      pthread_mutex_lock((pthread_mutex_t *)pFbm_local);
      if ((p->Flag).bUsedByDecoder == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid picture status, bUsedByDecoder=0 when picture buffer is returned.\x1b[0m\n"
                 ,_pthread_mutex_init,"fbm.c","FbmReturnBuffer",0x288);
        }
        pthread_mutex_unlock((pthread_mutex_t *)pFbm_local);
      }
      else {
        (p->Flag).bUsedByDecoder = 0;
        if (((p->Flag).bNeedRelease == 1) && ((p->Flag).bInValidPictureQueue == 0)) {
          FbmEnqueue(&pFbm_local->pReleaseBufferQueue,p);
          pFbm_local->nReleaseBufferNum = pFbm_local->nReleaseBufferNum + 1;
          (p->Flag).bAlreadyDisplayed = 0;
          (p->Flag).bInValidPictureQueue = 0;
          pthread_mutex_unlock((pthread_mutex_t *)pFbm_local);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: return buffer end\n\n",_CdcMallocCheckFlag,"fbm.c",
                   "FbmReturnBuffer",0x296);
          }
        }
        else {
          if ((p->Flag).bInValidPictureQueue == 0) {
            if (((p->Flag).bInValidPictureQueue != 0) || ((p->Flag).bUsedByRender != 1)) {
              if (((p->Flag).bInValidPictureQueue == 0) &&
                 (((p->Flag).bUsedByRender == 0 && ((p->Flag).bAlreadyDisplayed == 1)))) {
                (p->Flag).bAlreadyDisplayed = 0;
                FbmEnqueue(&pFbm_local->pEmptyBufferQueue,p);
                pFbm_local->nEmptyBufferNum = pFbm_local->nEmptyBufferNum + 1;
              }
              else if (((p->Flag).bInValidPictureQueue == 0) &&
                      (((p->Flag).bUsedByRender == 0 && ((p->Flag).bAlreadyDisplayed == 0)))) {
                if (bValidPicture == 0) {
                  FbmEnqueue(&pFbm_local->pEmptyBufferQueue,p);
                  pFbm_local->nEmptyBufferNum = pFbm_local->nEmptyBufferNum + 1;
                }
                else {
                  FbmEnqueue(&pFbm_local->pValidPictureQueue,p);
                  pFbm_local->nValidPictureNum = pFbm_local->nValidPictureNum + 1;
                  pFbm_local->nWaitForDispNum = pFbm_local->nWaitForDispNum + 1;
                  (p->Flag).bInValidPictureQueue = 1;
                }
              }
            }
          }
          else if (((p->Flag).bUsedByRender != 0) || ((p->Flag).bAlreadyDisplayed != 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture in pValidPictureQueue,                     but bUsedByRender=%d and Flag.bAlreadyDisplayed=%d\x1b[0m\n"
                     ,_pthread_mutex_init,"fbm.c","FbmReturnBuffer",0x2a2,
                     (ulong)(uint)(p->Flag).bUsedByRender,(ulong)(uint)(p->Flag).bAlreadyDisplayed);
            }
            pthread_mutex_unlock((pthread_mutex_t *)pFbm_local);
            return;
          }
          pFbm_local->nDecoderHoldingNum = pFbm_local->nDecoderHoldingNum + -1;
          pthread_mutex_unlock((pthread_mutex_t *)pFbm_local);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: return buffer end\n\n",_CdcMallocCheckFlag,"fbm.c",
                   "FbmReturnBuffer",0x2c9);
          }
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mFbmReturnBuffer: the picture id is invalid, pVPicture=%p, pVPicture->nID=%d\x1b[0m\n"
             ,_pthread_mutex_init,"fbm.c","FbmReturnBuffer",0x27d,pVPicture,
             (ulong)(uint)pVPicture->nID);
    }
  }
  return;
}

