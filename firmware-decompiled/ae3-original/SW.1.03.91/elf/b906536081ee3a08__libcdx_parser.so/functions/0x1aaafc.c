// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamRead 的调用。
// rea decompile_all
// name: MpgOpenReaderOpenFile
// address: 0x1aaafc
// body: available
// range: 0x1aaafc-0x1ab29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgOpenReaderOpenFile(CdxMpgParserT *MpgParser,CdxStreamT *stream)

{
  int iVar1;
  int iVar2;
  cdx_int16 cVar3;
  cdx_uint32 cVar4;
  cdx_int64 cVar5;
  CdxStreamT *stream_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 packInf [4];
  cdx_uint32 calPackNum [10];
  cdx_uint32 startCode;
  cdx_uint8 *endCheckBuf;
  cdx_int32 redLen;
  cdx_int16 nRet;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint32 reachEndFlag;
  cdx_int32 retDatalen;
  cdx_int64 parseFileLen;
  cdx_int64 hasPrseDataLen;
  cdx_uint8 *checkBufPtr;
  
  nRet = 0;
  redLen = 0;
  hasPrseDataLen = 0;
  parseFileLen = 0;
  retDatalen = 0;
  reachEndFlag = 0;
  startCode = 0;
  calPackNum[0] = 0;
  calPackNum[1] = 0;
  calPackNum[2] = 0;
  calPackNum[3] = 0;
  calPackNum[4] = 0;
  calPackNum[5] = 0;
  calPackNum[6] = 0;
  calPackNum[7] = 0;
  calPackNum[8] = 0;
  calPackNum[9] = 0;
  packInf[0] = 1;
  packInf[1] = 1;
  packInf[2] = 0;
  packInf[3] = 0;
  endCheckBuf = (cdx_uint8 *)0x0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  checkBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
  if (checkBufPtr == (cdx_uint8 *)0x0) {
    return -2;
  }
  if (mMpgParserCxt->pStreamT == (CdxStreamT *)0x0) {
    return -3;
  }
  if ((mMpgParserCxt->bIsNetworkStream == '\x01') && (mMpgParserCxt->bSeekDisableFlag == '\x01')) {
    parseFileLen = 0x40000;
  }
  else {
    cVar5 = CdxStreamSize(mMpgParserCxt->pStreamT);
    mMpgParserCxt->nFileLength = cVar5;
    parseFileLen = cVar5 >> 1;
    if (parseFileLen < 0x101) {
      return -6;
    }
    if (0x7fffff < parseFileLen) {
      parseFileLen = 0x800000;
    }
  }
  do {
    redLen = CdxStreamRead(mMpgParserCxt->pStreamT,checkBufPtr,0x40000 - retDatalen);
    retDatalen = retDatalen + redLen;
    if (retDatalen < 0x40000) {
      reachEndFlag = 1;
    }
    checkBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
    if (MpgParser->bForceReturnFlag == '\x01') {
      return -3;
    }
    endCheckBuf = (mMpgParserCxt->mDataChunkT).pStartAddr + (long)retDatalen + -0x100;
    while( true ) {
      if ((checkBufPtr == (cdx_uint8 *)0x0) || (endCheckBuf <= checkBufPtr)) goto LAB_001aad48;
      checkBufPtr = MpgOpenSearchStartCode
                              (checkBufPtr,(int)endCheckBuf - (int)checkBufPtr,&startCode);
      if (checkBufPtr == (cdx_uint8 *)0x0) break;
      checkBufPtr = ProcessStartCode(MpgParser,checkBufPtr,startCode,retDatalen,packInf,calPackNum);
    }
    checkBufPtr = (cdx_uint8 *)0x0;
LAB_001aad48:
    hasPrseDataLen = hasPrseDataLen + (retDatalen + -0x100);
    if (parseFileLen <= hasPrseDataLen) {
      reachEndFlag = 1;
    }
    if (reachEndFlag == 1) {
      mMpgParserCxt->bIsPsFlag = '\x01';
      if ((calPackNum[0] == 0) && (calPackNum[5] != 0)) {
        mMpgParserCxt->bIsPsFlag = '\0';
      }
      else if ((calPackNum[2] == 0) && (calPackNum[3] == 0)) {
        return -6;
      }
LAB_001aafa0:
      if (MpgParser->bForceReturnFlag == '\x01') {
        cVar3 = -3;
      }
      else {
        if (mMpgParserCxt->bIsPsFlag == '\0') {
          cVar4 = rawVideoStreamCalDuration(MpgParser,mMpgParserCxt);
          mMpgParserCxt->nFileTimeLength = cVar4;
        }
        mMpgParserCxt->bHasInitAVSFlag = 0;
        mMpgParserCxt->bHasNvpackFlag = 0;
        (mMpgParserCxt->mDataChunkT).nId = 0;
        if ((mMpgParserCxt->bIsNetworkStream == '\x01') &&
           (mMpgParserCxt->bSeekDisableFlag == '\x01')) {
          (mMpgParserCxt->mDataChunkT).nUpdateSize = 0;
          (mMpgParserCxt->mDataChunkT).nSegmentNum = 0;
          (mMpgParserCxt->mDataChunkT).pReadPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
          (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + 0x40000;
          (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 0;
          mMpgParserCxt->bHasInitAVSFlag = 1;
          MpgParser->nTotalTimeLength = 0;
          if (packInf[2] < 4) {
            packInf[2] = 4;
          }
          CdxStreamSeek(mMpgParserCxt->pStreamT,(ulong)(packInf[2] - 4),0);
        }
        else {
          if (mMpgParserCxt->bIsPsFlag == '\x01') {
            if (((mMpgParserCxt->bIsNetworkStream == '\0') && (MpgParser->bIsVOB == '\x01')) &&
               (packInf[2] != 0)) {
              nRet = VobCheckPsPts(MpgParser,(ulong)packInf[2]);
              if (nRet == -1) {
                return -6;
              }
              if (nRet == 0) {
                MpgTimeCheckPsPts(MpgParser);
              }
            }
            else if (mMpgParserCxt->bIsNetworkStream == '\x01') {
              MpgTimeCheckPsNetWorkStreamPts(MpgParser,packInf[2] - 4);
            }
            else {
              MpgTimeCheckPsPts(MpgParser);
            }
          }
          if (packInf[2] < 4) {
            packInf[2] = 4;
          }
          CdxStreamSeek(mMpgParserCxt->pStreamT,(ulong)(packInf[2] - 4),0);
          if (MpgParser->bForceReturnFlag == '\x01') {
            return -3;
          }
          (mMpgParserCxt->mDataChunkT).nUpdateSize = 0;
          (mMpgParserCxt->mDataChunkT).nSegmentNum = 0;
          (mMpgParserCxt->mDataChunkT).pReadPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
          (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
          (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 0;
          MpgParser->nTotalTimeLength = mMpgParserCxt->nFileTimeLength;
        }
        if ((MpgParser->mVideoFormatT).nFrameRate == 0) {
          (MpgParser->mVideoFormatT).nFrameRate = 25000;
        }
        iVar1 = (MpgParser->mVideoFormatT).nFrameRate;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = 1000000 / iVar1;
        }
        (MpgParser->mVideoFormatT).nFrameDuration = iVar2;
        if ((MpgParser->bIsVOB == '\x01') && (calPackNum[4] != 0)) {
          (MpgParser->mSubFormatT).eCodecFormat = SUBTITLE_CODEC_DVDSUB;
          mMpgParserCxt->nSubpicStreamId = 0x20;
        }
        cVar3 = 0;
      }
      return cVar3;
    }
    if (MpgParser->bIsVOB == '\0') {
      if ((calPackNum[0] == 0) && (calPackNum[5] != 0)) {
        mMpgParserCxt->bIsPsFlag = '\0';
        goto LAB_001aafa0;
      }
      if ((calPackNum[2] != 0) && (calPackNum[3] != 0)) {
        mMpgParserCxt->bIsPsFlag = '\x01';
        goto LAB_001aafa0;
      }
      if ((calPackNum[6] != 0) && (calPackNum[3] != 0)) {
        return -5;
      }
      memcpy((mMpgParserCxt->mDataChunkT).pStartAddr,
             (mMpgParserCxt->mDataChunkT).pStartAddr + (long)retDatalen + -0x100,0x100);
      checkBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + 0x100;
      retDatalen = 0x100;
    }
    else if ((calPackNum[2] == 0) || (calPackNum[3] == 0)) {
      if ((calPackNum[6] != 0) && (calPackNum[3] != 0)) {
        return -5;
      }
      memcpy((mMpgParserCxt->mDataChunkT).pStartAddr,
             (mMpgParserCxt->mDataChunkT).pStartAddr + (long)retDatalen + -0x100,0x100);
      checkBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + 0x100;
      retDatalen = 0x100;
    }
    else {
      if ((calPackNum[4] != 0) || (0x7fffff < hasPrseDataLen)) {
        mMpgParserCxt->bIsPsFlag = '\x01';
        goto LAB_001aafa0;
      }
      memcpy((mMpgParserCxt->mDataChunkT).pStartAddr,
             (mMpgParserCxt->mDataChunkT).pStartAddr + (long)retDatalen + -0x100,0x100);
      checkBufPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + 0x100;
      retDatalen = 0x100;
    }
  } while( true );
}

