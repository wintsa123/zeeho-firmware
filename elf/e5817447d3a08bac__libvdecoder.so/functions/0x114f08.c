// 功能：功能未能确认；可见对 requestEmptyFramePic、SemTimedWait 的调用。
// rea decompile_all
// name: detectWithStartCode
// address: 0x114f08
// body: available
// range: 0x114f08-0x11555b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detectWithStartCode(SbmFrame *pSbm)

{
  DetectFramePicInfo *pDetectInfo_00;
  char *p;
  uint param5;
  uint param5_00;
  char cVar1;
  int iVar2;
  char *pStart_00;
  char *pEnd_00;
  FramePicInfo *pFVar3;
  SbmFrame *pSbm_local;
  int nAfterStartCodeIdx;
  char tmpBuf [6];
  s32 d_1;
  int nNaluType;
  s32 d;
  char *pAfterStartCodeBuf;
  int nRet;
  DetectFramePicInfo *pDetectInfo;
  int bFirstSliceSegment;
  char *pEnd;
  char *pStart;
  int nNaluSize;
  
  tmpBuf[0] = '\0';
  tmpBuf[1] = '\0';
  tmpBuf[2] = '\0';
  tmpBuf[3] = '\0';
  tmpBuf[4] = '\0';
  tmpBuf[5] = '\0';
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
      if ((pSbm->nEosFlag == 1) && (((pSbm->mDetectInfo).pCurFramePic)->nlength != 0)) {
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
        chooseFramePts(pDetectInfo_00);
        addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: find eos, flush last stream frame, pts = %lld\n",
                 _CdcMallocCheckFlag,"cedarc","detectWithStartCode",0x2b4,
                 ((pSbm->mDetectInfo).pCurFramePic)->nPts);
        }
        (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      }
      SemTimedWait(&pSbm->streamDataSem,0x14);
      return;
    }
    if (((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr == (char *)0x0) {
      ((pSbm->mDetectInfo).pCurFramePic)->pDataStartAddr = (pSbm->mDetectInfo).pCurStreamDataptr;
      ((pSbm->mDetectInfo).pCurFramePic)->pVideoInfo = pDetectInfo_00->pCurStream->pVideoInfo;
    }
    nAfterStartCodeIdx = 0;
    iVar2 = searchStartCode(pSbm,&nAfterStartCodeIdx);
    if ((iVar2 != 0) || (0x400 < ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx)) break;
    p = (pSbm->mDetectInfo).pCurStreamDataptr + nAfterStartCodeIdx;
    if ((pSbm->mConfig).bSecureVideoFlag == 1) {
      if (pEnd_00 < p) {
        CdcMemRead((pSbm->mConfig).memops,tmpBuf,pStart_00 + (((int)p - (int)pEnd_00) + -1),1);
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
             "detectWithStartCode",0x2e5,param5);
    }
    if (((0x1f < param5) && (param5 < 0x24)) && ((pSbm->mDetectInfo).bCurFrameStartCodeFound == 1))
    {
      (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
      chooseFramePts(pDetectInfo_00);
      addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
      (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
      return;
    }
    if (param5 < 0x16) {
      if ((pSbm->mConfig).bSecureVideoFlag == 1) {
        if (pEnd_00 < p + 2) {
          CdcMemRead((pSbm->mConfig).memops,tmpBuf + 2,pStart_00 + (((int)p - (int)pEnd_00) + 1),1);
        }
        else {
          CdcMemRead((pSbm->mConfig).memops,tmpBuf + 2,p + 2,1);
        }
      }
      else {
        cVar1 = readByteIdx(p,pStart_00,pEnd_00,2);
        tmpBuf[2] = cVar1;
      }
      param5_00 = (uint)tmpBuf._0_4_ >> 0x17 & 1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***bFirstSliceSegment = %d\n",_CdcMallocCheckFlag,"cedarc",
               "detectWithStartCode",0x308,param5_00);
      }
      if (param5_00 == 1) {
        if ((pSbm->mDetectInfo).bCurFrameStartCodeFound != 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: **** have found one frame pic ****\n",_CdcMallocCheckFlag,
                   "cedarc","detectWithStartCode",0x314);
          }
          (pSbm->mDetectInfo).bCurFrameStartCodeFound = 0;
          chooseFramePts(pDetectInfo_00);
          addFramePic(pSbm,(pSbm->mDetectInfo).pCurFramePic);
          (pSbm->mDetectInfo).pCurFramePic = (FramePicInfo *)0x0;
          return;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: pCurFramePic = %p, pCurStream = %p\n",_CdcMallocCheckFlag,"cedarc"
                 ,"detectWithStartCode",0x30e,(pSbm->mDetectInfo).pCurFramePic,
                 pDetectInfo_00->pCurStream);
        }
        (pSbm->mDetectInfo).bCurFrameStartCodeFound = 1;
        ((pSbm->mDetectInfo).pCurFramePic)->nFrameNaluType = param5;
      }
    }
    skipCurStreamDataBytes(pSbm,nAfterStartCodeIdx);
    nAfterStartCodeIdx = 0;
    iVar2 = searchStartCode(pSbm,&nAfterStartCodeIdx);
    if (iVar2 == 0) {
      nNaluSize = nAfterStartCodeIdx + -3;
    }
    else {
      nNaluSize = (pSbm->mDetectInfo).nCurStreamDataSize;
    }
    storeNaluInfo(pSbm,param5,nNaluSize,(pSbm->mDetectInfo).pCurStreamDataptr);
    skipCurStreamDataBytes(pSbm,nNaluSize);
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: can not find startCode, curNaluIdx = %d, max = %d\n",
           _VideoEngineGetFbmNum,"cedarc","detectWithStartCode",0x2ca,
           ((pSbm->mDetectInfo).pCurFramePic)->nCurNaluIdx,0x400);
  }
  disposeInvalidStreamData(pSbm);
  return;
}

