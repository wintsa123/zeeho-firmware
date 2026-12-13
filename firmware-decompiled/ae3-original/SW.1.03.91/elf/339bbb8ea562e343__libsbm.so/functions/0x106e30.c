// 功能：功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。
// rea decompile_all
// name: detectWithoutStartCode
// address: 0x106e30
// body: available
// range: 0x106e30-0x107523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detectWithoutStartCode(SbmFrame *pSbm)

{
  int nSize;
  DetectFramePicInfo *pDetectInfo_00;
  char *p;
  uint nNaluType_00;
  uint param5;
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
    param5 = tmpBuf._0_4_ << 0x18 | ((uint)tmpBuf._0_4_ >> 8 & 0xff) << 0x10 |
             ((uint)tmpBuf._0_4_ >> 0x10 & 0xff) << 8 | (uint)tmpBuf._0_4_ >> 0x18;
    if ((((pSbm->mDetectInfo).nCurStreamDataSize - 4U < param5) || (param5 == 0)) ||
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
    nNaluType_00 = (int)(uint)(byte)tmpBuf[0] >> 1 & 0x3f;
    if ((((0x1f < nNaluType_00) && (nNaluType_00 < 0x24)) || (nNaluType_00 == 0x27)) &&
       ((pSbm->mDetectInfo).bCurFrameStartCodeFound == 1)) {
      (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
      chooseFramePts(pDetectInfo_00);
      addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
      (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      return;
    }
    if (nNaluType_00 < 0x16) {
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
      if (((uint)tmpBuf._0_4_ >> 0x17 & 1) == 1) {
        if ((pSbm->mDetectInfo).bCurFrameStartCodeFound != 0) {
          (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
          chooseFramePts(pDetectInfo_00);
          addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
          (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
          return;
        }
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 1;
        ((pSbm->mDetectInfo).pCurFramePic)->nFrameNaluType = nNaluType_00;
      }
    }
    skipCurStreamDataBytes(pSbm,4);
    storeNaluInfo(pSbm,nNaluType_00,param5,(pSbm->mDetectInfo).pCurStreamDataptr);
    skipCurStreamDataBytes(pSbm,param5);
  }
  printf("%s: %s <%s:%u>:  error: nNaluSize[%u] > nCurStreamDataSize[%d], curNaluIdx = %d, max = %d\n"
         ,_pthread_create,"cedarc","detectWithoutStartCode",0x3a0,param5,
         (pSbm->mDetectInfo).nCurStreamDataSize,((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx,
         0x400);
  disposeInvalidStreamData(pSbm);
  return;
}

