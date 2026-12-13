// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamAttribute 的调用。
// rea decompile_all
// name: CdxMp3Init
// address: 0x1bcadc
// body: available
// range: 0x1bcadc-0x1bceb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxMp3Init(CdxParserT *Parameter)

{
  ulong uVar1;
  cdx_uint32 cVar2;
  int32_t iVar3;
  cdx_int64 cVar4;
  ID3 *pIVar5;
  XINGSeeker *pXVar6;
  VBRISeeker *pVVar7;
  CdxParserT *Parameter_local;
  cdx_int64 postId3Pos;
  cdx_int32 Header;
  cdx_int64 Pos;
  cdx_bool sucess;
  CdxParserT *parser;
  MP3ParserImpl *mp3;
  cdx_int32 testlen;
  
  testlen = 0;
  parser = Parameter;
  mp3 = (MP3ParserImpl *)Parameter;
  cVar4 = CdxStreamSize(*(CdxStreamT **)(Parameter + 1));
  mp3->mFileSize = cVar4;
  mp3->mStatus = 4;
  Pos = 0;
  Header = 0;
  postId3Pos = 0;
  cVar2 = CdxStreamAttribute(mp3->stream);
  if ((cVar2 & 4) == 0) {
    Pos = CdxStreamTell(mp3->stream);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Mp3 start Pos : %lld\n",_pthread_join,"awplayer","CdxMp3Init",0x488,
             Pos);
    }
    pIVar5 = GenerateId3(mp3->stream,(cdx_uint8 *)0x0,0,kfalse);
    mp3->id3v1 = pIVar5;
    CdxStreamSeek(mp3->stream,Pos,0);
  }
  sucess = Mp3HeadResync(parser,0,&Pos,&postId3Pos,&Header);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Notice!!  testlen:%d,postId3Pos:%lld\n",_pthread_join,"awplayer",
           "CdxMp3Init",0x48d,testlen,postId3Pos);
  }
  if (sucess == 0) {
    mp3->mErrno = 2;
    pthread_cond_signal((pthread_cond_t *)&mp3->cond);
    mp3->mStatus = 0;
    iVar3 = -1;
  }
  else {
    mp3->mFirstFramePos = Pos;
    mp3->mFixedHeader = Header;
    pXVar6 = CreateXINGSeeker(parser,mp3->mFirstFramePos);
    mp3->mXINGSeeker = pXVar6;
    if (mp3->mXINGSeeker == (XINGSeeker *)0x0) {
      pVVar7 = CreateVBRISeeker(parser,postId3Pos);
      mp3->mVBRISeeker = pVVar7;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mXINGSeeker %p, mVBRISeeker %p\n",_pthread_join,"awplayer",
             "CdxMp3Init",0x49b,mp3->mXINGSeeker,mp3->mVBRISeeker);
    }
    if (mp3->mXINGSeeker == (XINGSeeker *)0x0) {
      if (mp3->mVBRISeeker == (VBRISeeker *)0x0) {
        if ((mp3->mFileSize < 1) || (mp3->mBitRate == 0)) {
          mp3->mDuration = 0xffffffffffffffff;
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Duration can not calculate\n",_usleep,"awplayer","CdxMp3Init",
                   0x4a6);
          }
        }
        else {
          uVar1 = 0;
          if ((long)mp3->mBitRate != 0) {
            uVar1 = ((mp3->mFileSize - mp3->mFirstFramePos) * 8000) / (ulong)(long)mp3->mBitRate;
          }
          mp3->mDuration = uVar1;
        }
      }
      else {
        mp3->mDuration = (long)((double)mp3->mVBRISeeker->mDurationUs / 1000.0);
      }
    }
    else {
      mp3->mDuration = (long)((double)mp3->mXINGSeeker->mDurationUs / 1000.0);
    }
    CdxStreamSeek(mp3->stream,mp3->mFirstFramePos,0);
    mp3->mErrno = 0;
    pthread_cond_signal((pthread_cond_t *)&mp3->cond);
    mp3->mStatus = 0;
    iVar3 = 0;
  }
  return iVar3;
}

