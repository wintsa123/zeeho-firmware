// 功能：功能未能确认；可见对 CdxStreamAttribute、JudgeFileType 的调用。
// rea decompile_all
// name: MpgOpen
// address: 0x1a275c
// body: available
// range: 0x1a275c-0x1a2d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 MpgOpen(CdxMpgParserT *MpgParser,CdxStreamT *stream)

{
  ulong uVar1;
  cdx_uint32 cVar2;
  ulong uVar3;
  CdxStreamT *stream_local;
  CdxMpgParserT *MpgParser_local;
  cdx_char *pUrl;
  cdx_uint8 nIndex;
  DvdIfoT *pDvdIfoT;
  MpgParserContextT *mMpgParserCxt;
  cdx_int16 nRet;
  
  nRet = -1;
  nIndex = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  pDvdIfoT = MpgParser->pDvdInfo;
  cVar2 = CdxStreamAttribute(stream);
  mMpgParserCxt->bSeekDisableFlag = (cVar2 & 1) == 0;
  cVar2 = CdxStreamAttribute(stream);
  mMpgParserCxt->bIsNetworkStream = (cVar2 & 4) != 0;
  mMpgParserCxt->nBaseSCR = 0;
  mMpgParserCxt->nPreSCR = 0;
  mMpgParserCxt->nBaseTime = 0;
  mMpgParserCxt->nFileTitleNs = '\0';
  mMpgParserCxt->bRecordSeqInfFlag = '\0';
  pDvdIfoT->titleIfoFlag = 0;
  if (MpgParser->bForceReturnFlag == '\x01') {
    return -3;
  }
  if ((mMpgParserCxt->bIsNetworkStream == '\x01') && (mMpgParserCxt->bSeekDisableFlag == '\x01')) {
    MpgParser->bIsVOB = '\0';
    MpgParser->bForbidContinuePlayFlag = '\x01';
    mMpgParserCxt->pStreamT = stream;
    if (mMpgParserCxt->pStreamT == (CdxStreamT *)0x0) {
      return -3;
    }
  }
  else {
    JudgeFileType(MpgParser,stream);
    if (mMpgParserCxt->pStreamT == (CdxStreamT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFILE_PARSER_OPEN_FILE_FAIL\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","MpgOpen",0xd6);
      }
      return -3;
    }
    if (MpgParser->bIsVOB == '\x01') {
      pUrl = (cdx_char *)0x0;
      CdxStreamGetMetaData(stream,"uri",&pUrl);
      if ((pUrl != (cdx_char *)0x0) && (nRet = DvdParseTitleInfo(MpgParser,pUrl), -1 < nRet)) {
        if (MpgParser->bForceReturnFlag == '\x01') {
          return -3;
        }
        nRet = DvdOpenTitleFile(MpgParser,pUrl);
        if (nRet < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mDvdOpenTitleFile fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","MpgOpen",0xe9);
          }
          return nRet;
        }
      }
    }
  }
  if (MpgParser->bForceReturnFlag == '\x01') {
    nRet = -3;
  }
  else {
    if ((MpgParser->bIsVOB == '\0') || (nRet < 0)) {
      MpgParser->nhasAudioNum = 0;
      nRet = MpgOpenReaderOpenFile(MpgParser,stream);
      if (nRet < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mMpgOpenReaderOpenFile fail, nRet(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","MpgOpen",0xfa,(long)nRet & 0xffffffff);
        }
        return nRet;
      }
      nIndex = '\0';
      if (0 < MpgParser->nhasAudioNum) {
        MpgParser->bHasAudioFlag = 1;
        mMpgParserCxt->nAudioId = mMpgParserCxt->nAudioIdArray[0];
        mMpgParserCxt->nAudioStreamId = (uint)mMpgParserCxt->bAudioStreamIdCode[0];
        (MpgParser->mAudioFormatT).eCodecFormat = MpgParser->mAudioFormatTArry[0].eCodecFormat;
        if ((MpgParser->mAudioFormatT).eCodecFormat == AUDIO_CODEC_FORMAT_PCM) {
          (MpgParser->mAudioFormatT).eSubCodecFormat = 0x10001;
          (MpgParser->mAudioFormatT).nBitsPerSample = MpgParser->mAudioFormatTArry[0].nBitsPerSample
          ;
          (MpgParser->mAudioFormatT).nSampleRate = MpgParser->mAudioFormatTArry[0].nSampleRate;
          (MpgParser->mAudioFormatT).nChannelNum = MpgParser->mAudioFormatTArry[0].nChannelNum;
        }
      }
      if ((MpgParser->mVideoFormatT).eCodecFormat != 0) {
        MpgParser->bHasVideoFlag = 1;
        MpgParser->nhasVideoNum = 1;
      }
      if ((MpgParser->mSubFormatT).eCodecFormat != SUBTITLE_CODEC_UNKNOWN) {
        MpgParser->bHasSubTitleFlag = 1;
        MpgParser->nhasSubTitleNum = 1;
        MpgParser->bSubStreamSyncFlag = 0;
        (MpgParser->mSubFormatT).eTextFormat = SUBTITLE_TEXT_FORMAT_UNKNOWN;
      }
    }
    mMpgParserCxt->nCheckStatus = 0;
    uVar3 = (ulong)(MpgParser->mVideoFormatT).nFrameRate;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = 90000000 / uVar3;
    }
    mMpgParserCxt->nFrmStep = (cdx_uint32)(uVar1 >> 1);
    mMpgParserCxt->nPreVideoMaxPts = 0;
    mMpgParserCxt->bSwitchScrOverFlag = 0;
    MpgParser->bReadFileEndFlag = 0;
    MpgParser->bHasChangedStatus = 1;
    mMpgParserCxt->bGetRightPtsFlag = 1;
    mMpgParserCxt->nFindPtsNum = '\0';
    MpgParser->bChangeAudioFlag = '\0';
    mMpgParserCxt->bFindNvpackFlag = 1;
    mMpgParserCxt->bFindFstPackFlag = 0;
    mMpgParserCxt->bFstAudDataFlag = 0;
    mMpgParserCxt->bFstVidDataFlag = 0;
    mMpgParserCxt->bFstAudPtsFlag = 0;
    mMpgParserCxt->bFstVidPtsFlag = 0;
    mMpgParserCxt->nFstAudioPts = 0;
    mMpgParserCxt->nFstVideoPts = 0;
    if (mMpgParserCxt->bSecondPlayFlag != 0) {
      mMpgParserCxt->bGetRightPtsFlag = 0;
      if (mMpgParserCxt->bHasNvpackFlag == 1) {
        MpgStatusInitStatusTitleChange(MpgParser);
      }
      else {
        MpgStatusInitStatusChange(MpgParser);
      }
      MpgParser->bHasSyncVideoFlag = 0;
      MpgParser->bHasSyncAudioFlag = 0;
      mMpgParserCxt->bSecondPlayFlag = 0;
      mMpgParserCxt->nPreVideoMaxPts = 0;
    }
    MpgParser->bFfrrStatusFlag = 0;
    (mMpgParserCxt->mDataChunkT).nChunkNum = '\0';
    mMpgParserCxt->bSeamlessAudioSwitchFlag = '\x01';
  }
  return nRet;
}

