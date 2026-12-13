// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmFrameFlushFramePic
// address: 0x10ae20
// body: available
// range: 0x10ae20-0x10b063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10afb8 to 0x101cf0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmFrameFlushFramePic(SbmInterface *pSelf,VideoStreamDataInfo *pDataInfo)

{
  int iVar1;
  VideoStreamDataInfo *pDataInfo_local;
  SbmInterface *pSelf_local;
  int nSemCnt;
  FramePicInfo *pFramePic;
  SbmFrame *pSbm;
  int nFlushPos;
  
  pFramePic = (FramePicInfo *)pDataInfo;
  pSbm = (SbmFrame *)pSelf;
  if ((pSelf == (SbmInterface *)0x0) || (pDataInfo == (VideoStreamDataInfo *)0x0)) {
    printf("%s: %s <%s:%u>: \x1b[40;31minput error\x1b[0m\n",___gmon_start__,"cedarc",
           "SbmFrameFlushFramePic",0x3f3);
    iVar1 = -1;
  }
  else {
    iVar1 = lock((SbmFrame *)pSelf);
    if (iVar1 == 0) {
      if ((pSbm->mFramePicFifo).nValidFramePicNum == 0) {
        printf("%s: %s <%s:%u>: nValidFrameNum == 0.\n",_pthread_create,"cedarc",
               "SbmFrameFlushFramePic",0x3fc);
        unlock(pSbm);
        iVar1 = -1;
      }
      else {
        nFlushPos = (pSbm->mFramePicFifo).nFPFlushPos;
        if (pSbm->bShowLogFlag == 1) {
          printf("%s: %s <%s:%u>: sbm flush stream , pos = %d, pFrame = %p, %p\n",_sem_getvalue,
                 "cedarc","SbmFrameFlushFramePic",0x402,nFlushPos,pFramePic,
                 (pSbm->mFramePicFifo).pFramePics + nFlushPos);
        }
        if (pFramePic != (pSbm->mFramePicFifo).pFramePics + nFlushPos) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnot current nFlushPos.\x1b[0m\n",___gmon_start__,
                 "cedarc","SbmFrameFlushFramePic",0x405);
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

