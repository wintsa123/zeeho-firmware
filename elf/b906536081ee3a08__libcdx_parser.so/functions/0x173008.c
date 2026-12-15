// 功能：功能未能确认；可见对 CdxParserControl、clock_gettime 的调用。
// rea decompile_all
// name: GetCacheState
// address: 0x173008
// body: available
// range: 0x173008-0x17338f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t GetCacheState(CdxHlsParser *hlsParser,ParserCacheStateS *cacheState)

{
  char *param1;
  cdx_int32 cVar1;
  int32_t iVar2;
  int iVar3;
  int *piVar4;
  char *param5;
  long lVar5;
  ParserCacheStateS *cacheState_local;
  CdxHlsParser *hlsParser_local;
  timespec t;
  ParserCacheStateS parserCS;
  cdx_int64 cacheTime;
  PlaylistItem *item;
  cdx_int64 durationUs;
  Playlist *playlist;
  
  if ((hlsParser->child[0] == (CdxParserT *)0x0) ||
     (cVar1 = CdxParserControl(hlsParser->child[0],10,cacheState), -1 < cVar1)) {
    if (hlsParser->isMasterParser == 0) {
      t.tv_sec = 0;
      t.tv_nsec = 0;
      clock_gettime(0,(timespec *)&t);
      t.tv_sec = t.tv_sec + 1;
      iVar3 = pthread_rwlock_timedrdlock
                        ((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
      param1 = _MD5_Final;
      if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
        piVar4 = __errno_location();
        param5 = strerror(*piVar4);
        printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",param1,"awplayer",
               "GetCacheState",0x3f0,param5);
      }
      if ((hlsParser->mPlaylist->u).mediaPlaylistPrivate.mIsComplete == false) {
        cacheState->nPercentage = 0;
      }
      else {
        lVar5 = (hlsParser->mPlaylist->u).mediaPlaylistPrivate.mDurationUs;
        if (lVar5 != 0) {
          cVar1 = 0;
          if (lVar5 != 0) {
            cVar1 = (cdx_int32)
                    ((((hlsParser->u).media.baseTimeUs +
                      ((((hlsParser->u).media.curItemInf.item)->u).mediaItemAttribute.durationUs *
                      (long)cacheState->nPercentage) / 100) * 100) / lVar5);
          }
          cacheState->nPercentage = cVar1;
        }
      }
      pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
    }
    else {
      if (hlsParser->child[1] != (CdxParserT *)0x0) {
        cVar1 = CdxParserControl(hlsParser->child[1],10,&parserCS);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_STREAM_CONTROL fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","GetCacheState",0x3db);
          }
          return -1;
        }
        cacheState->nCacheCapacity = cacheState->nCacheCapacity + parserCS.nCacheCapacity;
        cacheState->nCacheSize = cacheState->nCacheSize + parserCS.nCacheSize;
        cacheState->nBandwidthKbps = cacheState->nBandwidthKbps + parserCS.nBandwidthKbps;
      }
      if (hlsParser->child[2] != (CdxParserT *)0x0) {
        cVar1 = CdxParserControl(hlsParser->child[2],10,&parserCS);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_STREAM_CONTROL fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","GetCacheState",0x3e6);
          }
          return -1;
        }
        cacheState->nCacheCapacity = cacheState->nCacheCapacity + parserCS.nCacheCapacity;
        cacheState->nCacheSize = cacheState->nCacheSize + parserCS.nCacheSize;
        cacheState->nBandwidthKbps = cacheState->nBandwidthKbps + parserCS.nBandwidthKbps;
      }
    }
    iVar2 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_STREAM_CONTROL fail\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","GetCacheState",0x3d0);
    }
    iVar2 = -1;
  }
  return iVar2;
}

