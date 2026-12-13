// 功能：功能未能确认；可见对 CdxStreamRead、realloc 的调用。
// rea decompile_all
// name: DownloadParseM3u8
// address: 0x171cac
// body: available
// range: 0x171cac-0x1722d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t DownloadParseM3u8(CdxHlsParser *hlsParser)

{
  cdx_int32 cVar1;
  status_t_conflict sVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  CdxHlsParser *hlsParser_local;
  timespec t_1;
  uint8_t key [16];
  timespec t;
  Playlist *playlist;
  MD5_CTX m;
  status_t_conflict err;
  char *tmpBuf;
  int32_t ret;
  int32_t incSize;
  int32_t num;
  int32_t m3u8ReadSize;
  
  m3u8ReadSize = 0;
  while( true ) {
    if (hlsParser->forceStop == 1) {
      return -1;
    }
    cVar1 = CdxStreamRead(hlsParser->cdxStream,hlsParser->m3u8Buf + m3u8ReadSize,0x400);
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail, hlsParser->forceStop=%d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","DownloadParseM3u8",0x244,
               (ulong)(uint)hlsParser->forceStop);
      }
      return -1;
    }
    if (cVar1 == 0) break;
    m3u8ReadSize = m3u8ReadSize + cVar1;
    if (hlsParser->m3u8BufSize + -0x400 <= (long)m3u8ReadSize) {
      pcVar4 = realloc(hlsParser->m3u8Buf,hlsParser->m3u8BufSize + 0x100000);
      if (pcVar4 == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mrealloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","DownloadParseM3u8",0x253);
        }
        return -1;
      }
      hlsParser->m3u8Buf = pcVar4;
      hlsParser->m3u8BufSize = hlsParser->m3u8BufSize + 0x100000;
    }
  }
  if (m3u8ReadSize == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mdownload m3u8 mPlaylist fail\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","DownloadParseM3u8",0x25d);
    }
    return -1;
  }
  MD5_Init((MD5_CTX *)&m);
  MD5_Update((MD5_CTX *)&m,hlsParser->m3u8Buf,(long)m3u8ReadSize);
  playlist = (Playlist *)0x0;
  if (hlsParser->isMasterParser == -1) {
    sVar2 = M3u8Parse(hlsParser->m3u8Buf,m3u8ReadSize,&playlist,hlsParser->m3u8Url);
    if (sVar2 != OK) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreation playlist fail, err=%d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","DownloadParseM3u8",0x26c,(ulong)(uint)sVar2);
      }
      return -1;
    }
    t.tv_sec = 0;
    t.tv_nsec = 0;
    clock_gettime(0,(timespec *)&t);
    t.tv_sec = t.tv_sec + 1;
    iVar3 = pthread_rwlock_timedwrlock
                      ((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
    pcVar4 = _MD5_Final;
    if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      printf("%s: %s <%s:%u>: pthread_rwlock_timedwrlock error %s\n",pcVar4,"awplayer",
             "DownloadParseM3u8",0x270,pcVar6);
    }
    hlsParser->mPlaylist = playlist;
    pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
    if (playlist->mIsVariantPlaylist == false) {
      hlsParser->isMasterParser = 0;
      MD5_Final((hlsParser->u).media.mMD5,(MD5_CTX *)&m);
      (hlsParser->u).media.refreshState = INITIAL_MINIMUM_RELOAD_DELAY;
    }
    else {
      hlsParser->isMasterParser = 1;
    }
    return 1;
  }
  if (hlsParser->isMasterParser != 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mShould not be here.\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","DownloadParseM3u8",0x2aa);
    }
    return -1;
  }
  MD5_Final(key,(MD5_CTX *)&m);
  if ((hlsParser->update == 0) && (iVar3 = memcmp(key,(hlsParser->u).media.mMD5,0x10), iVar3 == 0))
  {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: refreshState(%d)\n",_MD5_Final,"awplayer","DownloadParseM3u8",0x287,
             (hlsParser->u).master.bandwidthSortIndex[2]);
    }
    if ((hlsParser->u).media.refreshState != SIXTH_UNCHANGED_RELOAD_ATTEMPT) {
      (hlsParser->u).media.refreshState =
           (hlsParser->u).media.refreshState + FIRST_UNCHANGED_RELOAD_ATTEMPT;
    }
    return 0;
  }
  sVar2 = M3u8Parse(hlsParser->m3u8Buf,m3u8ReadSize,&playlist,hlsParser->m3u8Url);
  if (sVar2 != OK) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcreation playlist fail, err=%d\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","DownloadParseM3u8",0x297,(ulong)(uint)sVar2);
    }
    return -1;
  }
  t_1.tv_sec = 0;
  t_1.tv_nsec = 0;
  clock_gettime(0,(timespec *)&t_1);
  t_1.tv_sec = t_1.tv_sec + 1;
  iVar3 = pthread_rwlock_timedwrlock
                    ((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t_1);
  pcVar4 = _MD5_Final;
  if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    printf("%s: %s <%s:%u>: pthread_rwlock_timedwrlock error %s\n",pcVar4,"awplayer",
           "DownloadParseM3u8",0x29b,pcVar6);
  }
  if (hlsParser->mPlaylist != (Playlist *)0x0) {
    destroyPlaylist(hlsParser->mPlaylist);
  }
  hlsParser->mPlaylist = playlist;
  pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
  (hlsParser->u).media.refreshState = INITIAL_MINIMUM_RELOAD_DELAY;
  *(undefined8 *)((long)&hlsParser->u + 0xc) = key._0_8_;
  *(undefined8 *)((long)&hlsParser->u + 0x14) = key._8_8_;
  return 1;
}

