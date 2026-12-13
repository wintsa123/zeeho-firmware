// 功能：功能未能确认；可见对 CdxStreamRead、fwrite 的调用。
// rea decompile_all
// name: TSResync
// address: 0x162f60
// body: available
// range: 0x162f60-0x1635e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSResync(TSParser *mTSParser)

{
  CacheBuffer *pCVar1;
  cdx_uint32 cVar2;
  cdx_int32 cVar3;
  CdxStreamT *stream;
  ulong uVar4;
  TSParser *mTSParser_local;
  cdx_int32 ret;
  cdx_uint32 resyncSize;
  CacheBuffer *mCacheBuffer;
  CdxStreamT *cdxStream;
  cdx_uint8 *pkt_192;
  cdx_uint8 *pkt;
  
  stream = mTSParser->cdxStream;
  pCVar1 = &mTSParser->mCacheBuffer;
  cVar2 = mTSParser->mRawPacketSize;
  do {
    if (mTSParser->forceStop != 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: mTSParser->forceStop, TSResync fail\n",_MD5_Final,"awplayer",
               "TSResync",0xd2c);
      }
      return -1;
    }
    while( true ) {
      if ((mTSParser->cdxStreamEos != 0) || (cVar2 * 5 <= (mTSParser->mCacheBuffer).validDataSize))
      goto LAB_0016350c;
      if ((mTSParser->mCacheBuffer).bufSize - (mTSParser->mCacheBuffer).writePos <
          (uint)mTSParser->sizeToReadEverytime) {
        (mTSParser->mCacheBuffer).endPos = (mTSParser->mCacheBuffer).writePos;
        mTSParser->endPosFlag = 1;
        (mTSParser->mCacheBuffer).writePos = 0;
      }
      cVar3 = CdxStreamRead(stream,pCVar1->bigBuf + (mTSParser->mCacheBuffer).writePos,
                            mTSParser->sizeToReadEverytime);
      if ((mTSParser->bSaveStreamFlag != 0) && (0 < cVar3)) {
        if (mTSParser->pFile == (FILE *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: save file = NULL\n",_usleep,"awplayer","TSResync",0xd48);
          }
        }
        else {
          fwrite(pCVar1->bigBuf + (mTSParser->mCacheBuffer).writePos,1,(long)cVar3,
                 (FILE *)mTSParser->pFile);
          sync();
        }
      }
      if (cVar3 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","TSResync",0xd4e);
        }
        mTSParser->mErrno = 3;
        return -1;
      }
      if (cVar3 == 0) break;
      (mTSParser->mCacheBuffer).validDataSize = (mTSParser->mCacheBuffer).validDataSize + cVar3;
      (mTSParser->mCacheBuffer).writePos = (mTSParser->mCacheBuffer).writePos + cVar3;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: CdxStream EOS\n",_MD5_Final,"awplayer","TSResync",0xd54);
    }
    mTSParser->cdxStreamEos = 1;
LAB_0016350c:
    while (mTSParser->mRawPacketSize < (mTSParser->mCacheBuffer).validDataSize) {
      if (mTSParser->forceStop != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: mTSParser->forceStop, TSResync fail\n",_MD5_Final,"awplayer",
                 "TSResync",0xd60);
        }
        return -1;
      }
      if (pCVar1->bigBuf[(mTSParser->mCacheBuffer).readPos] == 'G') {
        if (((mTSParser->mCacheBuffer).endPos < 1) ||
           ((mTSParser->mCacheBuffer).readPos + mTSParser->mRawPacketSize <
            (uint)(mTSParser->mCacheBuffer).endPos)) {
          uVar4 = (ulong)mTSParser->mRawPacketSize;
        }
        else {
          uVar4 = (ulong)mTSParser->mRawPacketSize - (long)(mTSParser->mCacheBuffer).endPos;
        }
        pkt = pCVar1->bigBuf + uVar4 + (mTSParser->mCacheBuffer).readPos;
        pkt_192 = pkt + 4;
        if ((*pkt == 'G') || (*pkt_192 == 'G')) {
          return 1 - mTSParser->cdxStreamEos;
        }
        if ((((*pkt == '\0') && (pkt[1] == '\0')) && (pkt[2] == '\0')) ||
           (((*pkt_192 == '\0' && (pkt[5] == '\0')) && (pkt[6] == '\0')))) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: sync byte maybe lost or redundant data\n",_pthread_join,
                   "awplayer","TSResync",0xd7c);
          }
          return 1 - mTSParser->cdxStreamEos;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: incomplete ts packet\n",_usleep,"awplayer","TSResync",0xd81);
        }
      }
      (mTSParser->mCacheBuffer).readPos = (mTSParser->mCacheBuffer).readPos + 1;
      if ((0 < (mTSParser->mCacheBuffer).endPos) &&
         ((uint)(mTSParser->mCacheBuffer).endPos <= (mTSParser->mCacheBuffer).readPos)) {
        (mTSParser->mCacheBuffer).readPos = 0;
        (mTSParser->mCacheBuffer).endPos = -1;
      }
      (mTSParser->mCacheBuffer).validDataSize = (mTSParser->mCacheBuffer).validDataSize - 1;
    }
    if (mTSParser->cdxStreamEos != 0) {
      while( true ) {
        if ((mTSParser->mCacheBuffer).validDataSize < 0xbc) {
          return 0;
        }
        if (pCVar1->bigBuf[(mTSParser->mCacheBuffer).readPos] == 'G') break;
        (mTSParser->mCacheBuffer).readPos = (mTSParser->mCacheBuffer).readPos + 1;
        if ((0 < (mTSParser->mCacheBuffer).endPos) &&
           ((uint)(mTSParser->mCacheBuffer).endPos <= (mTSParser->mCacheBuffer).readPos)) {
          (mTSParser->mCacheBuffer).readPos = 0;
          (mTSParser->mCacheBuffer).endPos = -1;
        }
        (mTSParser->mCacheBuffer).validDataSize = (mTSParser->mCacheBuffer).validDataSize - 1;
      }
      return 0;
    }
  } while( true );
}

