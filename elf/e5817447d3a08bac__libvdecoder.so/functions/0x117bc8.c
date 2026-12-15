// 功能：功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。
// rea decompile_all
// name: detectWithoutStartCode
// address: 0x117bc8
// body: available
// range: 0x117bc8-0x118187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detectWithoutStartCode(SbmFrame *pSbm)

{
  DetectFramePicInfo *pDetectInfo_00;
  uint param5;
  uchar uVar1;
  byte bVar2;
  int iVar3;
  uint param6;
  char *pStart_00;
  char *pEnd_00;
  FramePicInfo *pFVar4;
  char *pcVar5;
  SbmFrame *pSbm_local;
  uchar tmpBuf [6];
  char *pSliceStartPlusOne;
  uint nNaluType;
  uint nNalRefIdc;
  DetectFramePicInfo *pDetectInfo;
  char *pAfterStartCodeBuf;
  char *pEnd;
  char *pStart;
  char *pNaluBuf;
  int nNaluSize;
  int i;
  
  tmpBuf[0] = '\0';
  tmpBuf[1] = '\0';
  tmpBuf[2] = '\0';
  tmpBuf[3] = '\0';
  tmpBuf[4] = '\0';
  tmpBuf[5] = '\0';
  pStart_00 = pSbm->pDetectBufStart;
  pEnd_00 = pSbm->pDetectBufEnd;
  pDetectInfo_00 = &pSbm->mDetectInfo;
  if ((pSbm->mDetectInfo).pCurFramePic == (FramePicInfo *)0x0) {
    pFVar4 = requestEmptyFramePic(pSbm);
    (pSbm->mDetectInfo).pCurFramePic = pFVar4;
    if ((pSbm->mDetectInfo).pCurFramePic == (FramePicInfo *)0x0) {
      SemTimedWait(&pSbm->emptyFramePicSem,0x14);
      return;
    }
    initFramePicInfo(pDetectInfo_00);
  }
  while( true ) {
    nNaluSize = 0;
    if ((((pSbm->mDetectInfo).nCurStreamDataSize < 5) ||
        ((pSbm->mDetectInfo).pCurStreamDataptr == (char *)0x0)) &&
       (iVar3 = supplyStreamData(pSbm), iVar3 != 0)) {
      if ((((pSbm->mDetectInfo).bCurFrameStartCodeFound == 1) || (pSbm->nEosFlag == 1)) &&
         (((pSbm->mDetectInfo).pCurFramePic)->nlength != 0)) {
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
        chooseFramePts(pDetectInfo_00);
        addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
        (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      }
      SemTimedWait(&pSbm->streamDataSem,0x14);
      return;
    }
    if (((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr == (char *)0x0) {
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        pFVar4 = (pSbm->mDetectInfo).pCurFramePic;
        pcVar5 = checkCurStreamDataAddr(pSbm);
        pFVar4->pDataStartAddr = pcVar5;
      }
      else {
        ((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr = (pSbm->mDetectInfo).pCurStreamDataptr;
      }
      ((pSbm->mDetectInfo).pCurFramePic)->pVideoInfo = pDetectInfo_00->pCurStream->pVideoInfo;
    }
    for (i = 0; i < (pSbm->mConfig).nNaluLength; i = i + 1) {
      uVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr,pStart_00,pEnd_00,i);
      tmpBuf[i] = uVar1;
      nNaluSize = nNaluSize << 8 | (uint)tmpBuf[i];
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** nNaluSize=%d \n\n",_CdcMallocCheckFlag,"cedarc",
             "detectWithoutStartCode",0x373,nNaluSize);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***** pDetectInfo->pCurFramePic->nCurNaluIdx = %d \n\n",
             _CdcMallocCheckFlag,"cedarc","detectWithoutStartCode",0x375,
             ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx);
    }
    if ((((pSbm->mDetectInfo).nCurStreamDataSize - (pSbm->mConfig).nNaluLength < nNaluSize) ||
        (nNaluSize < 1)) || (0x400 < ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx)) break;
    bVar2 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr + (pSbm->mConfig).nNaluLength,
                        pStart_00,pEnd_00,0);
    tmpBuf[0] = bVar2;
    param6 = (uint)((bVar2 & 0x60) != 0);
    param5 = bVar2 & 0x1f;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** nNaluType = %d, nNalRefIdc = %d\n",_CdcMallocCheckFlag,"cedarc",
             "detectWithoutStartCode",0x391,param5,param6);
    }
    if ((pSbm->mDetectInfo).bCurFrameStartCodeFound != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **** have found one frame pic ****\n",_CdcMallocCheckFlag,"cedarc",
               "detectWithoutStartCode",0x3c3);
      }
      (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
      chooseFramePts(pDetectInfo_00);
      addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
      (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      return;
    }
    (pSbm->mDetectInfo).bCurFrameStartCodeFound = 1;
    ((pSbm->mDetectInfo).pCurFramePic)->nFrameNaluType = param5;
    skipCurStreamDataBytes(pSbm,(pSbm->mConfig).nNaluLength);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: gqy***nNaluType =%d, store nalu size = %d, nNalRefIdc = %d\n",
             _CdcMallocCheckFlag,"cedarc","detectWithoutStartCode",0x3cf,param5,nNaluSize,param6);
    }
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      pNaluBuf = checkCurStreamDataAddr(pSbm);
    }
    else {
      pNaluBuf = (pSbm->mDetectInfo).pCurStreamDataptr;
    }
    storeNaluInfo(pSbm,param5,param6,nNaluSize,pNaluBuf);
    skipCurStreamDataBytes(pSbm,nNaluSize);
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>:  error: nNaluSize[%u] > nCurStreamDataSize[%d], curNaluIdx = %d, max = %d\n"
           ,_VideoEngineGetFbmNum,"cedarc","detectWithoutStartCode",0x37d,nNaluSize,
           (pSbm->mDetectInfo).nCurStreamDataSize,((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx,
           0x400);
  }
  disposeInvalidStreamData(pSbm);
  return;
}

