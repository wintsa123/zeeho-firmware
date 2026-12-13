// 功能：功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。
// rea decompile_all
// name: detectWithoutStartCode
// address: 0x11555c
// body: available
// range: 0x11555c-0x115d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detectWithoutStartCode(SbmFrame *pSbm)

{
  int nSize;
  DetectFramePicInfo *pDetectInfo_00;
  char *p;
  uint param5;
  uint param5_00;
  uint param5_01;
  char cVar1;
  int iVar2;
  char *pStart_00;
  char *pEnd_00;
  FramePicInfo *pFVar3;
  char *pcVar4;
  SbmFrame *pSbm_local;
  char pBuf [6];
  char tmpBuf [6];
  s32 d_1;
  s32 d;
  uint nNaluType;
  char *pAfterStartCodePtr;
  uint nNaluSize;
  s32 nLastPart;
  DetectFramePicInfo *pDetectInfo;
  int nPrefixBytes;
  uint bFirstSliceSegment;
  char *pEnd;
  char *pStart;
  char *pEnd1;
  char *pStart1;
  
  tmpBuf[0] = '\0';
  tmpBuf[1] = '\0';
  tmpBuf[2] = '\0';
  tmpBuf[3] = '\0';
  tmpBuf[4] = '\0';
  tmpBuf[5] = '\0';
  pBuf[0] = '\0';
  pBuf[1] = '\0';
  pBuf[2] = '\0';
  pBuf[3] = '\0';
  pBuf[4] = '\0';
  pBuf[5] = '\0';
  pStart_00 = pSbm->pStreamBuffer;
  pEnd_00 = pSbm->pStreamBufferEnd;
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
        (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      }
      SemTimedWait(&pSbm->streamDataSem,0x14);
      return;
    }
    if (((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr == (char *)0x0) {
      ((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr = (pSbm->mDetectInfo).pCurStreamDataptr;
      ((pSbm->mDetectInfo).pCurFramePic)->pVideoInfo = pDetectInfo_00->pCurStream->pVideoInfo;
    }
    iVar2 = (int)pEnd_00;
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      if (pEnd_00 < (pSbm->mDetectInfo).pCurStreamDataptr + 4) {
        nSize = (iVar2 - (int)(pSbm->mDetectInfo).pCurStreamDataptr) + 1;
        CdcMemRead((pSbm->mConfig).memops,pBuf,(pSbm->mDetectInfo).pCurStreamDataptr,nSize);
        CdcMemRead((pSbm->mConfig).memops,pBuf + nSize,pStart_00,4 - nSize);
      }
      else {
        CdcMemRead((pSbm->mConfig).memops,pBuf,(pSbm->mDetectInfo).pCurStreamDataptr,4);
      }
      pStart1 = pBuf;
      pEnd1 = pBuf + 3;
    }
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      cVar1 = readByteIdx(pBuf,pStart1,pEnd1,0);
      tmpBuf[0] = cVar1;
      cVar1 = readByteIdx(pBuf,pStart1,pEnd1,1);
      tmpBuf[1] = cVar1;
      cVar1 = readByteIdx(pBuf,pStart1,pEnd1,2);
      tmpBuf[2] = cVar1;
      cVar1 = readByteIdx(pBuf,pStart1,pEnd1,3);
      tmpBuf[3] = cVar1;
    }
    else {
      cVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr,pStart_00,pEnd_00,0);
      tmpBuf[0] = cVar1;
      cVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr,pStart_00,pEnd_00,1);
      tmpBuf[1] = cVar1;
      cVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr,pStart_00,pEnd_00,2);
      tmpBuf[2] = cVar1;
      cVar1 = readByteIdx((pSbm->mDetectInfo).pCurStreamDataptr,pStart_00,pEnd_00,3);
      tmpBuf[3] = cVar1;
    }
    param5_00 = tmpBuf._0_4_ << 0x18 | ((uint)tmpBuf._0_4_ >> 8 & 0xff) << 0x10 |
                ((uint)tmpBuf._0_4_ >> 0x10 & 0xff) << 8 | (uint)tmpBuf._0_4_ >> 0x18;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** read nalu size = %u, \n",_CdcMallocCheckFlag,"cedarc",
             "detectWithoutStartCode",0x397,param5_00);
    }
    if ((((pSbm->mDetectInfo).nCurStreamDataSize - 4U < param5_00) || (param5_00 == 0)) ||
       (0x400 < ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx)) break;
    pcVar4 = (pSbm->mDetectInfo).pCurStreamDataptr;
    p = pcVar4 + 4;
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      if (pEnd_00 < p) {
        CdcMemRead((pSbm->mConfig).memops,tmpBuf,pStart_00 + (((int)p - iVar2) + -1),1);
      }
      else {
        CdcMemRead((pSbm->mConfig).memops,tmpBuf,p,1);
      }
    }
    else {
      cVar1 = readByteIdx(p,pStart_00,pEnd_00,0);
      tmpBuf[0] = cVar1;
    }
    param5 = (int)(uint)(byte)tmpBuf[0] >> 1 & 0x3f;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** nNaluType = %d\n",_CdcMallocCheckFlag,"cedarc",
             "detectWithoutStartCode",0x3ba,param5);
    }
    if ((((0x1f < param5) && (param5 < 0x24)) || (param5 == 0x27)) &&
       ((pSbm->mDetectInfo).bCurFrameStartCodeFound == 1)) {
      (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
      chooseFramePts(pDetectInfo_00);
      addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
      (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      return;
    }
    if (param5 < 0x16) {
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        if (pEnd_00 < pcVar4 + 6) {
          CdcMemRead((pSbm->mConfig).memops,tmpBuf + 2,pStart_00 + (((int)p - iVar2) + 1),1);
        }
        else {
          CdcMemRead((pSbm->mConfig).memops,tmpBuf + 2,pcVar4 + 6,1);
        }
      }
      else {
        cVar1 = readByteIdx(p,pStart_00,pEnd_00,2);
        tmpBuf[2] = cVar1;
      }
      param5_01 = (uint)tmpBuf._0_4_ >> 0x17 & 1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***bFirstSliceSegment = %d\n",_CdcMallocCheckFlag,"cedarc",
               "detectWithoutStartCode",0x3dd,param5_01);
      }
      if (param5_01 == 1) {
        if ((pSbm->mDetectInfo).bCurFrameStartCodeFound != 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: **** have found one frame pic ****\n",_CdcMallocCheckFlag,
                   "cedarc","detectWithoutStartCode",1000);
          }
          (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
          chooseFramePts(pDetectInfo_00);
          addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
          (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
          return;
        }
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 1;
        ((pSbm->mDetectInfo).pCurFramePic)->nFrameNaluType = param5;
      }
    }
    skipCurStreamDataBytes(pSbm,4);
    storeNaluInfo(pSbm,param5,param5_00,(pSbm->mDetectInfo).pCurStreamDataptr);
    skipCurStreamDataBytes(pSbm,param5_00);
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>:  error: nNaluSize[%u] > nCurStreamDataSize[%d], curNaluIdx = %d, max = %d\n"
           ,_VideoEngineGetFbmNum,"cedarc","detectWithoutStartCode",0x39e,param5_00,
           (pSbm->mDetectInfo).nCurStreamDataSize,((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx,
           0x400);
  }
  disposeInvalidStreamData(pSbm);
  return;
}

