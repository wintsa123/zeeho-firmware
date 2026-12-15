// 功能：功能未能确认；可见对 GetXINGOffsetForTime、GetVBRIOffsetForTime 的调用。
// rea decompile_all
// name: CdxMp3ParserSeekTo
// address: 0x1bd470
// body: available
// range: 0x1bd470-0x1bda77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxMp3ParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  long lVar1;
  cdx_bool cVar2;
  cdx_int32 cVar3;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  cdx_int64 Pos;
  uint8_t buffer [4];
  int32_t mSampleRate;
  int32_t mNumSamples;
  int32_t mBitRate;
  size_t mFrameSize;
  int64_t actualSeekTimeUs;
  uint32_t Header;
  ssize_t n;
  MP3ParserImpl *mp3;
  cdx_int64 mSamplesRead;
  cdx_int64 mBasisTimeUs;
  cdx_int64 mCurrentTimeUs;
  cdx_bool seekCBR;
  int32_t ret;
  
  ret = 0;
  seekCBR = 0;
  mSamplesRead = 0;
  mCurrentTimeUs = 0;
  mBasisTimeUs = 0;
  mp3 = (MP3ParserImpl *)parser;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp3 file parser seekto failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CdxMp3ParserSeekTo",0x54f);
    }
    ret = -1;
  }
  else {
    *(undefined4 *)&parser[1].ops = 1;
    actualSeekTimeUs = timeUs;
    if (((parser[5].ops == (CdxParserOpsS *)0x0) ||
        (cVar2 = GetXINGOffsetForTime
                           ((XINGSeeker *)parser[5].ops,&actualSeekTimeUs,(int64_t *)(parser + 8)),
        cVar2 == 0)) &&
       ((mp3->mVBRISeeker == (VBRISeeker *)0x0 ||
        (cVar2 = GetVBRIOffsetForTime(mp3,mp3->mVBRISeeker,&actualSeekTimeUs,&mp3->mCurrentPos),
        cVar2 == 0)))) {
      if (mp3->mBitRate == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: no bitrate\n",_usleep,"awplayer","CdxMp3ParserSeekTo",0x55b);
        }
        ret = -1;
        goto LAB_001bda64;
      }
      seekCBR = 1;
      mp3->mCurrentPos = mp3->mFirstFramePos + (mp3->mBitRate * timeUs) / 8000000;
      mCurrentTimeUs = timeUs;
    }
    else {
      mCurrentTimeUs = actualSeekTimeUs;
    }
    mBasisTimeUs = mCurrentTimeUs;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mCurrentPos %lld, mBitRate %d, mCurrentTimeUs %lld\n",_pthread_join,
             "awplayer","CdxMp3ParserSeekTo",0x568,mp3->mCurrentPos,mp3->mBitRate,mCurrentTimeUs);
    }
    if ((mp3->mFileSize < mp3->mCurrentPos) && (0 < mp3->mFileSize)) {
      mp3->mCurrentPos = mp3->mFileSize;
      CdxStreamSeek(mp3->stream,mp3->mCurrentPos,0);
      mp3->mSeeking = 1;
      mp3->mSeekingTime = mCurrentTimeUs;
    }
    else {
      buffer[0] = 0;
      buffer[1] = 0;
      buffer[2] = 0;
      buffer[3] = 0;
      while (cVar3 = CdxStreamSeek(mp3->stream,mp3->mCurrentPos,0), cVar3 == 0) {
        cVar3 = CdxStreamRead(mp3->stream,buffer,4);
        n = (ssize_t)cVar3;
        if (n < 4) {
          ret = 0;
          goto LAB_001bda64;
        }
        Header = MP3_U32_AT(buffer);
        if ((((mp3->mFixedHeader ^ Header) & 0xfffe0c00) == 0) &&
           (cVar2 = GetMPEGAudioFrameSize
                              (Header,&mFrameSize,&mSampleRate,(int32_t *)0x0,&mBitRate,&mNumSamples
                              ), cVar2 != 0)) {
          if (seekCBR != 0) {
            mBasisTimeUs = 0;
            if ((long)mp3->mBitRate != 0) {
              mBasisTimeUs = ((mp3->mCurrentPos - mp3->mFirstFramePos) * 8000000) /
                             (ulong)(long)mp3->mBitRate;
            }
            mCurrentTimeUs = mBasisTimeUs;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: seekCBR mCurrentTimeUs %lld\n",_pthread_join,"awplayer",
                     "CdxMp3ParserSeekTo",0x591,mBasisTimeUs);
            }
          }
          cVar3 = CdxStreamSeek(mp3->stream,mp3->mCurrentPos,0);
          if (cVar3 == 0) {
            mSamplesRead = mSamplesRead + mNumSamples;
            lVar1 = 0;
            if ((ulong)mp3->mSampleRate != 0) {
              lVar1 = (mSamplesRead * 1000000) / (long)(ulong)mp3->mSampleRate;
            }
            mCurrentTimeUs = mBasisTimeUs + lVar1;
            mp3->mSeeking = 1;
            mp3->mSeekingTime = mCurrentTimeUs;
            mp3->mCurrentPos = mp3->mCurrentPos + mFrameSize;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: mSeekingTime %lld\n",_pthread_join,"awplayer",
                     "CdxMp3ParserSeekTo",0x5ad,mp3->mSeekingTime);
            }
          }
          else {
            ret = -1;
          }
          goto LAB_001bda64;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: lost sync! header = 0x%08x, old header = 0x%08x\n\n",_pthread_join
                 ,"awplayer","CdxMp3ParserSeekTo",0x597,Header,mp3->mFixedHeader);
        }
        Pos = mp3->mCurrentPos;
        cVar2 = Mp3HeadResync(parser,mp3->mFixedHeader,&Pos,(cdx_int64 *)0x0,(cdx_int32 *)0x0);
        if (cVar2 == 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Unable to resync. Signalling end of stream.\n",_usleep,
                   "awplayer","CdxMp3ParserSeekTo",0x59b);
          }
          ret = 0;
          goto LAB_001bda64;
        }
        mp3->mCurrentPos = Pos;
      }
      ret = -1;
    }
  }
LAB_001bda64:
  mp3->mStatus = 0;
  return ret;
}

