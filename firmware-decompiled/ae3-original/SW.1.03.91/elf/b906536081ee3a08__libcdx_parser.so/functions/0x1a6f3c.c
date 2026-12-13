// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamTell 的调用。
// rea decompile_all
// name: DvdOpenTitleFile
// address: 0x1a6f3c
// body: available
// range: 0x1a6f3c-0x1a73b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */

cdx_int16 DvdOpenTitleFile(CdxMpgParserT *MpgParser,cdx_char *stream)

{
  byte bVar1;
  cdx_int16 cVar2;
  cdx_int64 cVar3;
  cdx_char *stream_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 fstSysPos;
  cdx_uint8 tvSystem;
  cdx_uint8 srcPicId;
  cdx_uint16 subpicNum;
  cdx_uint16 audioNum;
  DvdIfoT *dvdIfo;
  MpgParserContextT *mMpgParserCxt;
  
  fstSysPos = 0;
  audioNum = 0;
  subpicNum = 0;
  srcPicId = '\0';
  tvSystem = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  dvdIfo = MpgParser->pDvdInfo;
  if (mMpgParserCxt->pStreamT == (CdxStreamT *)0x0) {
    cVar2 = -3;
  }
  else {
    CdxStreamSeek(mMpgParserCxt->pStreamT,0,2);
    cVar3 = CdxStreamTell(mMpgParserCxt->pStreamT);
    mMpgParserCxt->nFileLength = cVar3;
    mMpgParserCxt->bIsPsFlag = '\x01';
    mMpgParserCxt->nVideoId = 0x1e0;
    MpgParser->bHasVideoFlag = 1;
    MpgParser->nhasVideoNum = 1;
    tvSystem = (byte)((int)(uint)dvdIfo->vtsIfo->titleVideoAttr[0] >> 4) & 3;
    srcPicId = (byte)((int)(uint)dvdIfo->vtsIfo->titleVideoAttr[1] >> 3) & 7;
    audioNum = BSWAP16(dvdIfo->vtsIfo->titleAudioStreamNs);
    subpicNum = BSWAP16(dvdIfo->vtsIfo->titleSubpicStreamNs);
    if (audioNum != 0) {
      ParseAudioInfo(MpgParser,audioNum);
    }
    if (subpicNum != 0) {
      ParseSubPicInfo(MpgParser,subpicNum);
    }
    CheckVideoAudioInfo(MpgParser,&fstSysPos);
    (MpgParser->mVideoFormatT).nWidth = sizex[(int)(uint)srcPicId];
    (MpgParser->mVideoFormatT).nHeight = sizey[(int)(uint)tvSystem][(int)(uint)srcPicId];
    if ((MpgParser->mVideoFormatT).nFrameRate == 0) {
      (MpgParser->mVideoFormatT).nFrameRate = 25000;
      (MpgParser->mVideoFormatT).nFrameDuration = 0x28;
    }
    (MpgParser->mVideoFormatT).eCodecFormat = 0x103;
    if (((MpgParser->mVideoFormatT).eCodecFormat == 0x102) ||
       ((MpgParser->mVideoFormatT).eCodecFormat == 0x103)) {
      mMpgParserCxt->bIsISO11172Flag = 0;
      if (audioNum == 0) {
        MpgParser->bHasAudioFlag = 0;
        MpgParser->nhasAudioNum = 0;
      }
      else {
        if ((dvdIfo->audioIfo).audioNum < (dvdIfo->audioIfo).audioRightNum) {
          bVar1 = (dvdIfo->audioIfo).audioNum;
        }
        else {
          bVar1 = (dvdIfo->audioIfo).audioRightNum;
        }
        MpgParser->nhasAudioNum = (ushort)bVar1;
        MpgParser->bHasAudioFlag = 1;
        mMpgParserCxt->bAudioIdFlag = 1;
        mMpgParserCxt->nAudioId = (uint)(dvdIfo->audioIfo).audioPackId[0];
        mMpgParserCxt->nAudioStreamId = (uint)(dvdIfo->audioIfo).audioStreamId[0];
        (MpgParser->mAudioFormatT).eCodecFormat = (uint)(dvdIfo->audioIfo).audioCodeMode[0];
        if ((MpgParser->mAudioFormatT).eCodecFormat == AUDIO_CODEC_FORMAT_PCM) {
          (MpgParser->mAudioFormatT).eSubCodecFormat = 0x10001;
        }
        (MpgParser->mAudioFormatT).nBitsPerSample = (uint)(dvdIfo->audioIfo).bitsPerSample[0];
        (MpgParser->mAudioFormatT).nSampleRate = (dvdIfo->audioIfo).samplePerSecond[0];
        (MpgParser->mAudioFormatT).nChannelNum = (uint)(dvdIfo->audioIfo).nChannelNum[0];
      }
      if (subpicNum == 0) {
        MpgParser->nhasSubTitleNum = 0;
        MpgParser->bHasSubTitleFlag = 0;
      }
      else {
        MpgParser->nhasSubTitleNum = (ushort)(dvdIfo->subpicIfo).nHasSubpic;
        MpgParser->bHasSubTitleFlag = 1;
        mMpgParserCxt->nSubpicStreamId = (uint)(dvdIfo->subpicIfo).subpicId[0];
        MpgParser->nUserSelSubStreamIdx = (cdx_int16)mMpgParserCxt->nSubpicStreamId;
        MpgParser->nSubTitleStreamIndex = (cdx_int16)mMpgParserCxt->nSubpicStreamId;
        (MpgParser->mSubFormatT).eCodecFormat = SUBTITLE_CODEC_DVDSUB;
        MpgParser->bSubStreamSyncFlag = 0;
        (MpgParser->mSubFormatT).eTextFormat = SUBTITLE_TEXT_FORMAT_UNKNOWN;
      }
      VobCheckPsPts(MpgParser,(ulong)fstSysPos);
      if (fstSysPos == 0) {
        cVar2 = -6;
      }
      else {
        MpgParser->nTotalTimeLength = mMpgParserCxt->nFileTimeLength;
        CdxStreamSeek(mMpgParserCxt->pStreamT,(ulong)(fstSysPos - 4),0);
        (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr;
        (mMpgParserCxt->mDataChunkT).pReadPtr = (mMpgParserCxt->mDataChunkT).pEndPtr;
        (mMpgParserCxt->mDataChunkT).nSegmentNum = 0;
        (mMpgParserCxt->mDataChunkT).nUpdateSize = (mMpgParserCxt->mDataChunkT).nSegmentNum;
        (mMpgParserCxt->mDataChunkT).bWaitingUpdateFlag = 0;
        cVar2 = 0;
      }
    }
    else {
      cVar2 = -6;
    }
  }
  return cVar2;
}

