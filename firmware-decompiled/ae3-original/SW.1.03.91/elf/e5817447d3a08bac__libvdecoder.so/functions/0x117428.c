// 功能：功能未能确认；可见对 expandNaluList 的调用。
// rea decompile_all
// name: storeNaluInfo
// address: 0x117428
// body: available
// range: 0x117428-0x1175c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void storeNaluInfo(SbmFrame *pSbm,int nNaluType,int nNalRefIdc,int nNaluSize,char *pNaluBuf)

{
  DetectFramePicInfo *pDVar1;
  NaluInfo *pNVar2;
  int param5;
  FramePicInfo *pFVar3;
  char *pNaluBuf_local;
  int nNaluSize_local;
  int nNalRefIdc_local;
  int nNaluType_local;
  SbmFrame *pSbm_local;
  NaluInfo *pNaluInfo;
  int nNaluIdx;
  DetectFramePicInfo *pDetectInfo;
  
  pDVar1 = &pSbm->mDetectInfo;
  param5 = ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx;
  pNVar2 = ((pSbm->mDetectInfo).pCurFramePic)->pNaluInfoList + param5;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *** nNaluIdx = %d, pts = %lld, naluSize = %d, nalutype = %d\n",
           _CdcMallocCheckFlag,"cedarc","storeNaluInfo",0x238,param5,pDVar1->pCurStream->nPts,
           nNaluSize,nNaluType);
  }
  if (param5 < 10) {
    pDVar1->nCurFramePtsList[param5] = pDVar1->pCurStream->nPts;
  }
  pNVar2->nNalRefIdc = nNalRefIdc;
  pNVar2->nType = nNaluType;
  pNVar2->pDataBuf = pNaluBuf;
  pNVar2->nDataSize = nNaluSize;
  pFVar3 = (pSbm->mDetectInfo).pCurFramePic;
  pFVar3->nCurNaluIdx = pFVar3->nCurNaluIdx + 1;
  if (((pSbm->mDetectInfo).pCurFramePic)->nMaxNaluNum <=
      ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx) {
    expandNaluList((pSbm->mDetectInfo).pCurFramePic);
  }
  if (((pSbm->mDetectInfo).pCurStream)->bVideoInfoFlag == 1) {
    ((pSbm->mDetectInfo).pCurFramePic)->bVideoInfoFlag = 1;
    ((pSbm->mDetectInfo).pCurStream)->bVideoInfoFlag = 0;
  }
  return;
}

