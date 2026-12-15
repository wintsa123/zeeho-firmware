// 功能：功能未能确认；可见对 clock_gettime、pthread_rwlock_timedrdlock 的调用。
// rea decompile_all
// name: SelectNextSegment
// address: 0x17406c
// body: available
// range: 0x17406c-0x17462b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t SelectNextSegment(CdxHlsParser *hlsParser)

{
  int param6;
  char *param1;
  int iVar1;
  int32_t iVar2;
  int *piVar3;
  char *param5;
  Playlist *playlist_00;
  long lVar4;
  PlaylistItem *item_00;
  CdxHlsParser *hlsParser_local;
  timespec t;
  PlaylistItem *item;
  time_t duraSecond;
  int32_t lastSeqNumberInPlaylist;
  int32_t firstSeqNumberInPlaylist;
  Playlist *playlist;
  int32_t ret;
  
LAB_00174088:
  t.tv_sec = 0;
  t.tv_nsec = 0;
  clock_gettime(0,(timespec *)&t);
  t.tv_sec = t.tv_sec + 1;
  iVar1 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
  param1 = _MD5_Final;
  if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    piVar3 = __errno_location();
    param5 = strerror(*piVar3);
    printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",param1,"awplayer",
           "SelectNextSegment",0x53f,param5);
  }
  playlist_00 = hlsParser->mPlaylist;
  if (((playlist_00->u).mediaPlaylistPrivate.mIsComplete != true) && (hlsParser->refreshFaild == 1))
  {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mRefreshPlaylist fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","SelectNextSegment",0x545);
    }
    ret = -1;
LAB_00174610:
    pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
    return ret;
  }
  iVar1 = (playlist_00->mItems->u).mediaItemAttribute.seqNum;
  param6 = (playlist_00->u).mediaPlaylistPrivate.lastSeqNum;
  do {
    if (param6 < (hlsParser->u).media.curSeqNum) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: curSeqNum>lastSeqNum, mIsComplete=%d, mIsTimeShift=%d, discontinue=%d\n"
               ,_pthread_join,"awplayer","SelectNextSegment",0x552,
               (uint)(playlist_00->u).masterPlaylistPrivate.mNumMediaPlaylist,
               hlsParser->mIsTimeShift,
               (int)(playlist_00->u).mediaPlaylistPrivate.discontinueTimeshift);
      }
      if (((playlist_00->u).mediaPlaylistPrivate.mIsComplete != false) ||
         ((hlsParser->mIsTimeShift == 1 &&
          ((playlist_00->u).mediaPlaylistPrivate.discontinueTimeshift == '\x01')))) {
        if (hlsParser->mIsTimeShift == 0) {
          ret = 0;
          goto LAB_00174610;
        }
        lVar4 = (hlsParser->mPlaylist->u).mediaPlaylistPrivate.mDurationUs;
        pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
        iVar2 = refreshStartTime(hlsParser->m3u8Url,lVar4 / 1000000 + -0x1e);
        if ((iVar2 != 0) || (iVar2 = RefreshPlaylist(hlsParser), iVar2 != 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mrefresh time shift m3u8 failed\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","SelectNextSegment",0x562);
          }
          return 0;
        }
        sem_post((sem_t *)&(hlsParser->PeriodicTask).semTimeshift);
        goto LAB_00174088;
      }
      if (hlsParser->forceStop == 1) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: forceStop\n",_MD5_Final,"awplayer","SelectNextSegment",0x572);
        }
        ret = -1;
        goto LAB_00174610;
      }
      if ((hlsParser->u).media.curSeqNum <= param6 + 1) break;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: sequence num wrapped? curSeqNum %d, lastSeqNumberInPlaylist %d\n",
               _usleep,"awplayer","SelectNextSegment",0x57b,(hlsParser->u).media.curSeqNum,param6);
      }
      (hlsParser->u).media.curSeqNum = iVar1;
    }
    if ((hlsParser->u).media.curSeqNum < iVar1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: curSeqNum < firstSeqNumberInPlaylist, curSeqNum %d, firstSeqNumberInPlaylist %d\n"
               ,_usleep,"awplayer","SelectNextSegment",0x58a,(hlsParser->u).media.curSeqNum,iVar1);
      }
      (hlsParser->u).media.curSeqNum = iVar1;
    }
    item_00 = findItemBySeqNum(playlist_00,(hlsParser->u).media.curSeqNum);
    if (item_00 == (PlaylistItem *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfindItemBySeqNum fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","SelectNextSegment",0x591);
      }
      ret = -1;
      goto LAB_00174610;
    }
    iVar2 = SetDataSourceForSegment(hlsParser,item_00);
    if (iVar2 == -1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSetDataSourceForSegment fail\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","SelectNextSegment",0x598);
      }
      ret = -1;
      goto LAB_00174610;
    }
    if (iVar2 != -2) {
      (hlsParser->u).media.baseTimeUs = (item_00->u).mediaItemAttribute.baseTimeUs;
      (hlsParser->u).media.curItemInf.item = item_00;
      (hlsParser->u).media.curItemInf.givenPcr = 0;
      ret = 1;
      goto LAB_00174610;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: please check this code, when error happen\n",_usleep,"awplayer",
             "SelectNextSegment",0x59e);
    }
    (hlsParser->u).media.curSeqNum = (hlsParser->u).media.curSeqNum + 1;
  } while( true );
  pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
  usleep(20000);
  goto LAB_00174088;
}

