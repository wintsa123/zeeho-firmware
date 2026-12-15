// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmFrameFlushFramePic
// address: 0x11c394
// body: available
// range: 0x11c394-0x11c69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c5f0 to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmFrameFlushFramePic(SbmInterface *pSelf,VideoStreamDataInfo_conflict *pDataInfo)

{
  int iVar1;
  VideoStreamDataInfo_conflict *pDataInfo_local;
  SbmInterface *pSelf_local;
  int nSemCnt;
  FramePicInfo *pFramePic;
  SbmFrame *pSbm;
  int nFlushPos;
  
  pFramePic = (FramePicInfo *)pDataInfo;
  pSbm = (SbmFrame *)pSelf;
  if ((pSelf == (SbmInterface *)0x0) || (pDataInfo == (VideoStreamDataInfo_conflict *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput error\x1b[0m\n",_pthread_mutex_init,"cedarc",
             "SbmFrameFlushFramePic",0x403);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = lock((SbmFrame *)pSelf);
    if (iVar1 == 0) {
      if ((pSbm->mFramePicFifo).nValidFramePicNum == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: nValidFrameNum == 0.\n",_VideoEngineGetFbmNum,"cedarc",
                 "SbmFrameFlushFramePic",0x40c);
        }
        unlock(pSbm);
        iVar1 = -1;
      }
      else {
        nFlushPos = (pSbm->mFramePicFifo).nFPFlushPos;
        if (pSbm->bShowLogFlag == 1) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: sbm flush stream , pos = %d, pFrame = %p, %p\n",_realloc,
                   "cedarc","SbmFrameFlushFramePic",0x412,nFlushPos,pFramePic,
                   (pSbm->mFramePicFifo).pFramePics + nFlushPos);
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: sbm flush stream , pos = %d, pFrame = %p, %p\n",_sem_getvalue,
                 "cedarc","SbmFrameFlushFramePic",0x412,nFlushPos,pFramePic,
                 (pSbm->mFramePicFifo).pFramePics + nFlushPos);
        }
        if (pFramePic != (pSbm->mFramePicFifo).pFramePics + nFlushPos) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mnot current nFlushPos.\x1b[0m\n",_pthread_mutex_init,
                   "cedarc","SbmFrameFlushFramePic",0x415);
          }
                    /* WARNING: Subroutine does not return */
          abort();
        }
        nFlushPos = nFlushPos + 1;
        if ((pSbm->mFramePicFifo).nMaxFramePicNum <= nFlushPos) {
          nFlushPos = 0;
        }
        (pSbm->mFramePicFifo).nValidFramePicNum = (pSbm->mFramePicFifo).nValidFramePicNum + -1;
        (pSbm->mFramePicFifo).nFPFlushPos = nFlushPos;
        pSbm->nValidDataSize = pSbm->nValidDataSize - pFramePic->nlength;
        nSemCnt = 0;
        iVar1 = sem_getvalue((sem_t *)&pSbm->emptyFramePicSem,&nSemCnt);
        if ((iVar1 == 0) && (nSemCnt == 0)) {
          sem_post((sem_t *)&pSbm->emptyFramePicSem);
        }
        unlock(pSbm);
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

