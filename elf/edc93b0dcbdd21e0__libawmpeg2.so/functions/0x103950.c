// 功能：功能未能确认；可见对 Mpeg2ParsePictureHeader、Mpeg2CheckVeIdle 的调用。
// rea decompile_all
// name: Mpeg2DecoderDecode
// address: 0x103950
// body: available
// range: 0x103950-0x10441b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mpeg2DecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                      int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  u8 bKeyFramOnlyFlag;
  s8 sVar1;
  u8 uVar2;
  s32 sVar3;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u8 *pNextStartcodePtr;
  ScMemOpsS *_memops;
  u8 bPicEndFlag;
  u32 nByteRemain;
  u32 nByteOffset;
  s8 bSkipFlag3;
  s8 bSkipFlag2;
  s8 bSkipFlag1;
  s8 eRet;
  Mpeg2DecodeInfo *pMpeg2Dec;
  Mpeg2DecodeContext *pMpeg2Context;
  u32 nByteLen;
  u32 uInrCode;
  
  eRet = '\0';
  bSkipFlag1 = '\0';
  bSkipFlag2 = '\0';
  bSkipFlag3 = '\0';
  uInrCode = 0;
  nByteOffset = 0;
  nByteRemain = 0;
  nByteLen = 0;
  bPicEndFlag = '\0';
  pNextStartcodePtr = (u8 *)0x0;
  pMpeg2Dec = (Mpeg2DecodeInfo *)pSelf[4].Init;
  pMpeg2Dec->bEndOfStream = bEndOfStream;
  _memops = (ScMemOpsS *)pSelf[2].Decode;
  bKeyFramOnlyFlag = (u8)bDecodeKeyFrameOnly;
  pMpeg2Context = (Mpeg2DecodeContext *)pSelf;
  if (pMpeg2Dec->nDecStep == '\0') {
    if (pMpeg2Dec->bSearchFstStartCodeFlag == '\x01') {
      pMpeg2Dec->bDecPicOkFlag = '\0';
      pMpeg2Dec->nDecStep = '\x05';
      pMpeg2Dec->bSearchStdFlag = '\x01';
      pMpeg2Dec->bFstSetVbvFlag = '\x01';
      pMpeg2Dec->bSearchFstStartCodeFlag = '\0';
      (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
      (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize;
    }
    else {
      pMpeg2Dec->bDecPicOkFlag = '\0';
      (pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag = bKeyFramOnlyFlag;
      eRet = Mpeg2ParsePictureHeader((Mpeg2DecodeContext *)pSelf,pMpeg2Dec);
      if (eRet != '\0') {
        return (int)eRet;
      }
      pMpeg2Dec->nDecStep = '\x01';
      bSkipFlag1 = (pMpeg2Dec->picInfo).bDropFrmFlag == '\x01';
      if (((bDecodeKeyFrameOnly == 1) && ((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01')) &&
         ((pMpeg2Dec->picInfo).eCurPicType != '\x01')) {
        bSkipFlag2 = '\x01';
      }
      else {
        bSkipFlag2 = '\0';
      }
      if (((bSkipBFrameIfDelay == 1) && ((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01')) &&
         (((pMpeg2Dec->picInfo).eCurPicType == '\x03' &&
          ((pMpeg2Dec->picInfo).nCurPicPts <= nCurrentTimeUs)))) {
        bSkipFlag3 = '\x01';
      }
      else {
        bSkipFlag3 = '\0';
      }
      if ((((bool)bSkipFlag1) || (bSkipFlag2 == '\x01')) || (bSkipFlag3 == '\x01')) {
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: drop the frame.\n\n",_abort,"cedarc","Mpeg2DecoderDecode",0x218);
        }
        pMpeg2Dec->nDecStep = '\x05';
        (pMpeg2Dec->picInfo).bDropFrmFlag = '\0';
        pMpeg2Dec->bSearchStdFlag = '\x01';
        pMpeg2Dec->bFstSetVbvFlag = '\x01';
        (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
        (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize;
        if ((pMpeg2Dec->picInfo).eCurPicStructure != 3) {
          pMpeg2Dec->bFieldSeachNextPicFlag = '\x01';
        }
      }
    }
  }
  if (pMpeg2Dec->nDecStep == '\x01') {
    pMpeg2Dec->nDecStep = '\x02';
    sVar1 = Mpeg2CheckVeIdle(pMpeg2Dec);
    if (sVar1 < '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mreset hw.\n\x1b[0m\n",_GetBufferSize,"cedarc",
               "Mpeg2DecoderDecode",0x22d);
      }
      CdcVeReset((pMpeg2Context->vconfig).veOpsS,(pMpeg2Context->vconfig).pVeOpsSelf);
    }
  }
  if (pMpeg2Dec->nDecStep == '\x02') {
    if (bDecodeKeyFrameOnly == 1) {
      (pMpeg2Dec->mafInfo).bUseMafFlag = '\0';
    }
    else if ((pMpeg2Dec->mafInfo).pInitMafBuf != (u8 *)0x0) {
      (pMpeg2Dec->mafInfo).bUseMafFlag = '\x01';
    }
    if ((pMpeg2Dec->picInfo).bMallocFrmBufFlag == '\0') {
      sVar1 = Mpeg2RequestFrameMemory
                        (pMpeg2Context,pMpeg2Dec,(pMpeg2Dec->picInfo).nPicWidth,
                         (pMpeg2Dec->picInfo).nPicHeight);
      if (sVar1 != '\0') {
        return -1;
      }
      (pMpeg2Dec->picInfo).bMallocFrmBufFlag = '\x01';
    }
    sVar1 = Mpeg2GetEmptyFrameBuf
                      (pMpeg2Dec,bKeyFramOnlyFlag,pMpeg2Context->pFbm,pMpeg2Context->pFbm_scaledown)
    ;
    if (sVar1 != '\0') {
      return 4;
    }
    (pMpeg2Dec->picInfo).bFrameError = '\0';
    (pMpeg2Dec->picInfo).bTopFieldError = '\0';
    (pMpeg2Dec->picInfo).bBottomFieldError = '\0';
    pMpeg2Dec->bFstSetVbvFlag = '\x01';
    pMpeg2Dec->nDecStep = '\x03';
    (pMpeg2Dec->sbmInfo).pRecordPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
  }
  while( true ) {
    if (pMpeg2Dec->nDecStep == '\x03') {
      bPicEndFlag = '\x01';
      if (((pMpeg2Dec->bFstSetVbvFlag == '\x01') &&
          (sVar3 = Mpeg2JudgeNextStartCode(pMpeg2Dec,&pNextStartcodePtr), sVar3 == 5)) &&
         (bEndOfStream == 0)) {
        return 5;
      }
      nByteOffset = (int)(pMpeg2Dec->sbmInfo).pReadPtr - (int)(pMpeg2Dec->sbmInfo).pSbmBuf;
      nByteRemain = (int)(pMpeg2Dec->sbmInfo).pReadPtr + (pMpeg2Dec->sbmInfo).nSbmDataSize & 3;
      if (bPicEndFlag == '\x01') {
        if (pNextStartcodePtr != (u8 *)0x0) {
          if (pNextStartcodePtr < (pMpeg2Dec->sbmInfo).pReadPtr) {
            nByteLen = ((int)pNextStartcodePtr + (pMpeg2Dec->sbmInfo).nSbmBufSize) -
                       (int)(pMpeg2Dec->sbmInfo).pReadPtr;
          }
          else {
            nByteLen = (int)pNextStartcodePtr - (int)(pMpeg2Dec->sbmInfo).pReadPtr;
          }
        }
      }
      else {
        nByteLen = ((pMpeg2Dec->sbmInfo).nSbmDataSize - nByteRemain) - 0x20;
      }
      if (nByteLen == 0) {
        nByteLen = (int)(pMpeg2Dec->sbmInfo).pSbmBufEnd - (int)(pMpeg2Dec->sbmInfo).pSbmBuf;
      }
      if (pMpeg2Dec->bFstSetVbvFlag == '\x01') {
        CdcVeReset((pMpeg2Context->vconfig).veOpsS,(pMpeg2Context->vconfig).pVeOpsSelf);
        Mpeg2SetQuantMatrix(pMpeg2Dec,'\x01');
        Mpeg2SetQuantMatrix(pMpeg2Dec,'\0');
        Mpeg2SetPictureSize(pMpeg2Dec);
        Mpeg2SetPictureInfo(pMpeg2Dec);
        Mpeg2SetReconstructBuf(pMpeg2Dec);
        Mpeg2SetRotateScaleBuf(pMpeg2Context,pMpeg2Dec);
        if ((bPicEndFlag == '\0') && (pMpeg2Dec->bDecEndFlag == '\0')) {
          uVar2 = '\0';
        }
        else {
          uVar2 = '\x01';
        }
        Mpeg2SetSbmRegister(pMpeg2Dec,'\x01','\x01',nByteOffset << 3,nByteLen << 3,uVar2,'\0');
      }
      else {
        if (((pMpeg2Dec->bYv12OutFlag == 0) && (pMpeg2Dec->bNv21OutFlag == 0)) &&
           (pMpeg2Dec->bRefDispSameFormat == '\0')) {
          Mpeg2ResetTopRegister(pMpeg2Dec);
        }
        if ((bPicEndFlag == '\0') && (pMpeg2Dec->bDecEndFlag == '\0')) {
          uVar2 = '\0';
        }
        else {
          uVar2 = '\x01';
        }
        Mpeg2SetSbmRegister(pMpeg2Dec,'\0','\0',nByteOffset << 3,nByteLen << 3,uVar2,'\0');
      }
      pMpeg2Dec->nDecStep = '\x04';
    }
    if (pMpeg2Dec->nDecStep != '\x04') break;
    CdcVeWaitInterrupt(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf);
    uInrCode = Mpeg2VeIsr(pMpeg2Dec);
    if (uInrCode == 0) {
      uInrCode = 1;
    }
    if (((uInrCode & 2) != 0) && ((pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag == '\0')) {
      Mpeg2CheckFrameErrorCase(pMpeg2Dec);
    }
    if (((uInrCode & 2) != 0) && ((pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag == '\x01')) {
      if ((uInrCode & 4) == 0) {
        Mpeg2NewUpdateSbmBuffer(pMpeg2Context,pMpeg2Dec,pNextStartcodePtr,nByteLen);
      }
      else {
        Mpeg2SbmUpdateReadPointer(pMpeg2Dec,nByteLen);
      }
      if (pMpeg2Context->pFbm_scaledown == (Fbm *)0x0) {
        FbmReturnBuffer(pMpeg2Context->pFbm,(pMpeg2Dec->frmBufInfo).pCurFrm,0);
      }
      else {
        FbmReturnBuffer(pMpeg2Context->pFbm_scaledown,(pMpeg2Dec->frmBufInfo).pCurRSFrm,0);
      }
      pMpeg2Dec->bSearchStdFlag = '\x01';
      pMpeg2Dec->bFstSetVbvFlag = '\x01';
      (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
      (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize;
      pMpeg2Dec->nDecStep = '\x05';
      pMpeg2Dec->bDecPicOkFlag = '\x01';
      (pMpeg2Dec->picInfo).bFstFieldFlag = '\0';
      break;
    }
    if ((uInrCode & 1) != 0) {
      Mpeg2NewUpdateSbmBuffer(pMpeg2Context,pMpeg2Dec,pNextStartcodePtr,nByteLen);
      if (((pMpeg2Dec->picInfo).eCurPicStructure == 3) ||
         ((pMpeg2Dec->picInfo).bFstFieldFlag == '\0')) {
        Mpeg2ProcessPictureFinish(pMpeg2Context,pMpeg2Dec,bKeyFramOnlyFlag);
        Mpeg2PutPictureOut(pMpeg2Dec,pMpeg2Context->pFbm,pMpeg2Context->pFbm_scaledown,
                           bKeyFramOnlyFlag);
        pMpeg2Dec->bDecPicOkFlag = '\x01';
        pMpeg2Dec->bSearchStdFlag = '\0';
      }
      pMpeg2Dec->bFstSetVbvFlag = '\x01';
      (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
      (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize;
      pMpeg2Dec->nDecStep = '\x05';
      break;
    }
    if ((uInrCode & 4) == 0) break;
    Mpeg2SbmUpdateReadPointer(pMpeg2Dec,nByteLen);
    pMpeg2Dec->nDecStep = '\x03';
    pMpeg2Dec->bFstSetVbvFlag = '\0';
    sVar1 = Mpeg2RequestBitstreamData(pMpeg2Context,pMpeg2Dec);
    if (sVar1 != '\0') {
      return 5;
    }
    pMpeg2Dec->nDecStep = '\x03';
  }
  if (pMpeg2Dec->nDecStep == '\x05') {
    if (pMpeg2Dec->bSearchStdFlag == '\x01') {
      CdcVeReset((pMpeg2Context->vconfig).veOpsS,(pMpeg2Context->vconfig).pVeOpsSelf);
      sVar1 = Mpeg2SearchNextPicStartcode(pMpeg2Context,pMpeg2Dec);
      if (sVar1 != '\0') {
        return 5;
      }
      (pMpeg2Dec->picInfo).eLastStartCode = 0x101;
      pMpeg2Dec->bSearchStdFlag = '\0';
    }
    (pMpeg2Dec->picInfo).bGetPicFlag = '\0';
    pMpeg2Dec->nDecStep = '\0';
    Mpeg2ReleaseBitstreamData(pMpeg2Dec);
    if (pMpeg2Dec->bDecPicOkFlag == '\x01') {
      if (bDecodeKeyFrameOnly == 1) {
        Mpeg2DecodeSetSbmBuf
                  (pMpeg2Context->pStreamBufferBase,pMpeg2Context->nStreamBufferSize,pMpeg2Dec);
        Mpeg2ResetDecodeParams(pMpeg2Dec);
        return 3;
      }
      if ((pMpeg2Dec->picInfo).eCurPicType == '\x01') {
        return 3;
      }
      return 1;
    }
  }
  return 0;
}

