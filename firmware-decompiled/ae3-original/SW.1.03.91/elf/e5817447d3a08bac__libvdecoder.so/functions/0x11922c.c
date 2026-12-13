// 功能：功能未能确认；可见对 flushStream、addFramePic 的调用。
// rea decompile_all
// name: disposeInvalidStreamData
// address: 0x11922c
// body: available
// range: 0x11922c-0x1194bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void disposeInvalidStreamData(SbmFrame *pSbm)

{
  DetectFramePicInfo *pDVar1;
  SbmFrame *pSbm_local;
  DetectFramePicInfo *pDetectInfo;
  char *pStartBuf;
  int bNeedAddFramePic;
  
  pDVar1 = &pSbm->mDetectInfo;
  bNeedAddFramePic = 0;
  if ((pSbm->mConfig).bSecureVideoFlag == 1) {
    pStartBuf = pSbm->pTmpBuffer;
  }
  else {
    pStartBuf = pDVar1->pCurStream->pData;
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: **1 pCurFramePic->nlength = %d, flag = %d\n",_realloc,"cedarc",
           "disposeInvalidStreamData",0x19a,((pSbm->mDetectInfo).pCurFramePic)->nlength,
           (uint)(pStartBuf == (pSbm->mDetectInfo).pCurStreamDataptr));
  }
  if ((pStartBuf == (pSbm->mDetectInfo).pCurStreamDataptr) &&
     (((pSbm->mDetectInfo).pCurFramePic)->nlength == 0)) {
    ((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr = pDVar1->pCurStream->pData;
    ((pSbm->mDetectInfo).pCurFramePic)->nlength = pDVar1->pCurStream->nLength;
    ((pSbm->mDetectInfo).pCurFramePic)->bValidFlag = 0;
    bNeedAddFramePic = 1;
  }
  else {
    ((pSbm->mDetectInfo).pCurFramePic)->nlength =
         ((pSbm->mDetectInfo).pCurFramePic)->nlength + (pSbm->mDetectInfo).nCurStreamDataSize;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: **2, pCurFramePic->nlength = %d, diff = %d\n",_realloc,"cedarc",
             "disposeInvalidStreamData",0x1a8,((pSbm->mDetectInfo).pCurFramePic)->nlength,
             ((pSbm->mDetectInfo).pCurFramePic)->nlength + -0x100000);
    }
    if (0x100000 < ((pSbm->mDetectInfo).pCurFramePic)->nlength) {
      ((pSbm->mDetectInfo).pCurFramePic)->bValidFlag = 0;
      bNeedAddFramePic = 1;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: disposeInvalidStreamData: bNeedAddFramePic = %d\n",_realloc,"cedarc",
           "disposeInvalidStreamData",0x1b1,bNeedAddFramePic);
  }
  flushStream(pSbm,pDVar1->pCurStream,0);
  pDVar1->pCurStream = (VideoStreamDataInfo_conflict *)0x0;
  (pSbm->mDetectInfo).pCurStreamDataptr = (char *)0x0;
  (pSbm->mDetectInfo).nCurStreamDataSize = 0;
  if (bNeedAddFramePic != 0) {
    addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
    (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
  }
  return;
}

