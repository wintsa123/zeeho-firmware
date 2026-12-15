// 功能：功能未能确认；可见对 FbmEnqueue 的调用。
// rea decompile_all
// name: FbmShareBuffer
// address: 0x102e58
// body: available
// range: 0x102e58-0x10313b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 72eeb727039024156e4d0f838159d33fdbc8b1d46f0a8bcd347e971ac79ce97c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FbmShareBuffer(Fbm *pFbm,VideoPicture *pVPicture)

{
  FrameNode *p;
  int iVar1;
  void *pvVar2;
  VideoPicture *pVPicture_local;
  Fbm *pFbm_local;
  FrameNode *pFrameNode;
  int index;
  VideoFbmInfo *pFbmInfo;
  
  if ((((pFbm != (Fbm *)0x0) && (pvVar2 = pFbm->pFbmInfo, pvVar2 != (void *)0x0)) &&
      (pVPicture != (VideoPicture *)0x0)) &&
     ((*(int *)((long)pvVar2 + 0x54) != 1 || (pFbm != *(Fbm **)((long)pvVar2 + 0x10))))) {
    if (pFbm->bShowLogFlag == 1) {
      printf("%s: %s <%s:%u>: FbmShareBuffer pVPicture=%p\n",___gmon_start__,"fbm.c",
             "FbmShareBuffer",0x324,pVPicture);
    }
    iVar1 = pVPicture->nID;
    if ((iVar1 < 0) || (pFbm->nMaxFrameNum <= iVar1)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mFbmShareBuffer: the picture id is invalid,             pVPicture=%p, pVPicture->nID=%d, pFbm->nMaxFrameNum=%d\x1b[0m\n"
             ,_cdc_calloc,"fbm.c","FbmShareBuffer",0x32d,pVPicture,(ulong)(uint)pVPicture->nID,
             (ulong)(uint)pFbm->nMaxFrameNum);
    }
    else if (pVPicture == &pFbm->pFrames[iVar1].vpicture) {
      p = pFbm->pFrames + iVar1;
      if ((p->Flag).bNeedRelease != 1) {
        pthread_mutex_lock((pthread_mutex_t *)pFbm);
        if ((((p->Flag).bUsedByDecoder == 0) || ((p->Flag).bInValidPictureQueue == 1)) ||
           ((p->Flag).bAlreadyDisplayed == 1)) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid frame status, a picture is shared but bUsedByDecoder=%d,                 bInValidPictureQueue=%d, bUsedByDecoder=%d, bAlreadyDisplayed=%d.\x1b[0m\n"
                 ,_cdc_calloc,"fbm.c","FbmShareBuffer",0x34b,(ulong)(uint)(p->Flag).bUsedByDecoder,
                 (ulong)(uint)(p->Flag).bInValidPictureQueue,(ulong)(uint)(p->Flag).bUsedByDecoder,
                 (p->Flag).bAlreadyDisplayed);
          pthread_mutex_unlock((pthread_mutex_t *)pFbm);
        }
        else {
          (p->Flag).bInValidPictureQueue = 1;
          FbmEnqueue(&pFbm->pValidPictureQueue,p);
          pFbm->nValidPictureNum = pFbm->nValidPictureNum + 1;
          pFbm->nWaitForDispNum = pFbm->nWaitForDispNum + 1;
          pthread_mutex_unlock((pthread_mutex_t *)pFbm);
        }
      }
    }
    else {
      printf("%s: %s <%s:%u>: \x1b[40;31mFbmShareBuffer: the picture id is invalid, pVPicture=%p, pVPicture->nID=%d\x1b[0m\n"
             ,_cdc_calloc,"fbm.c","FbmShareBuffer",0x335,pVPicture,(ulong)(uint)pVPicture->nID);
    }
  }
  return;
}

