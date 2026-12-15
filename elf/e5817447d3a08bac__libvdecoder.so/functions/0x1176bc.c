// 功能：功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。
// rea decompile_all
// name: detectWithStartCode
// address: 0x1176bc
// body: available
// range: 0x1176bc-0x117bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detectWithStartCode(SbmFrame *pSbm)

{
  DetectFramePicInfo *pDetectInfo_00;
  uint param5;
  byte bVar1;
  int iVar2;
  uint param7;
  char *pStart_00;
  char *pEnd_00;
  FramePicInfo *pFVar3;
  char *pcVar4;
  SbmFrame *pSbm_local;
  int nAfterStartCodeIdx;
  uchar tmpBuf [6];
  char *pSliceStartPlusOne;
  int nNaluType;
  int nNalRefIdc;
  int nRet;
  DetectFramePicInfo *pDetectInfo;
  char *pAfterStartCodeBuf;
  char *pEnd;
  char *pStart;
  char *pNaluBuf;
  int nNaluSize;
  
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
    pFVar3 = requestEmptyFramePic(pSbm);
    (pSbm->mDetectInfo).pCurFramePic = pFVar3;
    if ((pSbm->mDetectInfo).pCurFramePic == (FramePicInfo *)0x0) {
      SemTimedWait(&pSbm->emptyFramePicSem,0x14);
      return;
    }
    initFramePicInfo(pDetectInfo_00);
  }
  while( true ) {
    if ((((pSbm->mDetectInfo).nCurStreamDataSize < 5) ||
        ((pSbm->mDetectInfo).pCurStreamDataptr == (char *)0x0)) &&
       (iVar2 = supplyStreamData(pSbm), iVar2 != 0)) {
      if ((((pSbm->mDetectInfo).bCurFrameStartCodeFound == 1) || (pSbm->nEosFlag == 1)) &&
         (((pSbm->mDetectInfo).pCurFramePic)->nlength != 0)) {
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
        chooseFramePts(pDetectInfo_00);
        addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: find eos, flush last stream frame, pts = %lld\n",
                 _CdcMallocCheckFlag,"cedarc","detectWithStartCode",0x290,
                 ((pSbm->mDetectInfo).pCurFramePic)->nPts);
        }
        (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      }
      SemTimedWait(&pSbm->streamDataSem,0x14);
      return;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** new new pSbm->mConfig.bSecureVideoFlag = %d\n",_CdcMallocCheckFlag
             ,"cedarc","detectWithStartCode",0x299,(pSbm->mConfig).bSecureVideoFlag);
    }
    if (((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr == (char *)0x0) {
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        pFVar3 = (pSbm->mDetectInfo).pCurFramePic;
        pcVar4 = checkCurStreamDataAddr(pSbm);
        pFVar3->pDataStartAddr = pcVar4;
      }
      else {
        ((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr = (pSbm->mDetectInfo).pCurStreamDataptr;
      }
      ((pSbm->mDetectInfo).pCurFramePic)->pVideoInfo = pDetectInfo_00->pCurStream->pVideoInfo;
    }
    nAfterStartCodeIdx = 0;
    iVar2 = searchStartCode(pSbm,&nAfterStartCodeIdx);
    if ((iVar2 != 0) || (0x400 < ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx)) break;
    bVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr + nAfterStartCodeIdx,pStart_00,pEnd_00
                        ,0);
    tmpBuf[0] = bVar1;
    param7 = (uint)((bVar1 & 0x60) != 0);
    param5 = bVar1 & 0x1f;
    if ((pSbm->mDetectInfo).bCurFrameStartCodeFound != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **** have found one frame pic ****\n",_CdcMallocCheckFlag,"cedarc",
               "detectWithStartCode",0x2f3);
      }
      (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
      chooseFramePts(pDetectInfo_00);
      addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
      (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      return;
    }
    (pSbm->mDetectInfo).bCurFrameStartCodeFound = 1;
    ((pSbm->mDetectInfo).pCurFramePic)->nFrameNaluType = param5;
    skipCurStreamDataBytes(pSbm,nAfterStartCodeIdx);
    nAfterStartCodeIdx = 0;
    iVar2 = searchStartCode(pSbm,&nAfterStartCodeIdx);
    if (iVar2 == 0) {
      nNaluSize = nAfterStartCodeIdx + -3;
    }
    else {
      nNaluSize = (pSbm->mDetectInfo).nCurStreamDataSize;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: gqy***nNaluType =%d, store nalu size = %d, nNalRefIdc = %d\n",
             _CdcMallocCheckFlag,"cedarc","detectWithStartCode",0x30f,param5,nNaluSize,param7);
    }
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      pNaluBuf = checkCurStreamDataAddr(pSbm);
    }
    else {
      pNaluBuf = (pSbm->mDetectInfo).pCurStreamDataptr;
    }
    storeNaluInfo(pSbm,param5,param7,nNaluSize,pNaluBuf);
    skipCurStreamDataBytes(pSbm,nNaluSize);
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: can not find startCode, curNaluIdx = %d, max = %d\n",
           _VideoEngineGetFbmNum,"cedarc","detectWithStartCode",0x2ae,
           ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx,0x400);
  }
  disposeInvalidStreamData(pSbm);
  return;
}

