// 功能：功能未能确认；可见对 readByteIdx、ptrPlusOne 的调用。
// rea decompile_all
// name: searchStartCode
// address: 0x118d34
// body: available
// range: 0x118d34-0x1190a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int searchStartCode(SbmFrame *pSbm,int *pAfterStartCodeIdx)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *pAfterStartCodeIdx_local;
  SbmFrame *pSbm_local;
  char tmpBuf [4];
  char *pBuf;
  DetectFramePicInfo *pDetectInfo;
  char *pEnd;
  char *pStart;
  s32 nSize;
  
  pStart = pSbm->pDetectBufStart;
  pEnd = pSbm->pDetectBufEnd;
  pDetectInfo = &pSbm->mDetectInfo;
  pBuf = (pSbm->mDetectInfo).pCurStreamDataptr;
  nSize = (pSbm->mDetectInfo).nCurStreamDataSize + -3;
  if ((pSbm->mDetectInfo).nCurStreamRebackFlag == 0) {
    for (; 0 < nSize; nSize = nSize + -1) {
      if ((((*pBuf == '\0') && (pBuf[1] == '\0')) && (pBuf[2] == '\x01')) &&
         ((((pBuf[3] == -0x50 || (pBuf[3] == -0x4f)) ||
           ((pBuf[3] == -0x4e || ((pBuf[3] == -0x4d || (pBuf[3] == -0x4b)))))) ||
          ((pBuf[3] == -0x4a || (pBuf[3] == -0x49)))))) {
        *pAfterStartCodeIdx = *pAfterStartCodeIdx + 3;
        return 0;
      }
      pBuf = pBuf + 1;
      *pAfterStartCodeIdx = *pAfterStartCodeIdx + 1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: bHasTwoDataTrunk pSbmBuf: %p, pSbmBufEnd: %p, curr: %p, diff: %d \n",
             _CdcMallocCheckFlag,"cedarc","searchStartCode",0x130,pStart,pEnd,pBuf,
             (int)pEnd - (int)pBuf);
    }
    for (; 0 < nSize; nSize = nSize + -1) {
      cVar1 = readByteIdx(pBuf,pStart,pEnd,0);
      cVar2 = readByteIdx(pBuf,pStart,pEnd,1);
      cVar3 = readByteIdx(pBuf,pStart,pEnd,2);
      readByteIdx(pBuf,pStart,pEnd,3);
      if ((((cVar1 == '\0') && (cVar2 == '\0')) && (cVar3 == '\x01')) &&
         ((((pBuf[3] == -0x50 || (pBuf[3] == -0x4f)) ||
           (((pBuf[3] == -0x4e || ((pBuf[3] == -0x4d || (pBuf[3] == -0x4b)))) || (pBuf[3] == -0x4a))
           )) || (pBuf[3] == -0x49)))) {
        *pAfterStartCodeIdx = *pAfterStartCodeIdx + 3;
        return 0;
      }
      ptrPlusOne(&pBuf,pStart,pEnd);
      *pAfterStartCodeIdx = *pAfterStartCodeIdx + 1;
    }
  }
  return -1;
}

