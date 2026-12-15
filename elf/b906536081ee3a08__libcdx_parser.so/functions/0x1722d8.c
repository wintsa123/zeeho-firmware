// 功能：功能未能确认；可见对 clock_gettime、pthread_rwlock_timedrdlock 的调用。
// rea decompile_all
// name: RefreshPlaylistWaitTime
// address: 0x1722d8
// body: available
// range: 0x1722d8-0x172603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int64_t RefreshPlaylistWaitTime(CdxHlsParser *hlsParser)

{
  RefreshState RVar1;
  char *param1;
  int iVar2;
  int32_t iVar3;
  int *piVar4;
  char *param5;
  int64_t iVar5;
  long lVar6;
  long lVar7;
  CdxHlsParser *hlsParser_local;
  timespec t;
  int32_t targetSegDurationSecs;
  PlaylistItem *item;
  int64_t targetSegDurationUs;
  Playlist *playlist;
  int64_t minAgeUsPlaylist;
  
  t.tv_sec = 0;
  t.tv_nsec = 0;
  clock_gettime(0,(timespec *)&t);
  t.tv_sec = t.tv_sec + 1;
  iVar2 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist,(timespec *)&t);
  param1 = _MD5_Final;
  if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    piVar4 = __errno_location();
    param5 = strerror(*piVar4);
    printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",param1,"awplayer",
           "RefreshPlaylistWaitTime",0x2b1,param5);
  }
  playlist = hlsParser->mPlaylist;
  iVar3 = findInt32(&playlist->mMeta,"target-duration",&targetSegDurationSecs);
  if (iVar3 == 0) {
    pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtarget-duration is not found, should not be here\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","RefreshPlaylistWaitTime",0x2b7);
    }
    iVar5 = 1;
  }
  else {
    targetSegDurationUs = (long)targetSegDurationSecs * 1000000;
    minAgeUsPlaylist = targetSegDurationUs / 2;
    RVar1 = (hlsParser->u).media.refreshState;
    if (RVar1 == THIRD_UNCHANGED_RELOAD_ATTEMPT) {
      minAgeUsPlaylist = 1000000;
    }
    else if (RVar1 < FOURTH_UNCHANGED_RELOAD_ATTEMPT) {
      if (RVar1 == FIRST_UNCHANGED_RELOAD_ATTEMPT) {
        minAgeUsPlaylist = 1000000;
      }
      else if (RVar1 < SECOND_UNCHANGED_RELOAD_ATTEMPT) {
        item = findItemByIndex(playlist,playlist->mNumItems - 1);
        if (item == (PlaylistItem *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mfindItemByIndex fail\x1b[0m\n",_pthread_mutex_destroy
                   ,"awplayer","RefreshPlaylistWaitTime",0x2c4);
          }
        }
        else {
          lVar6 = (item->u).mediaItemAttribute.durationUs;
          if (9000000 < lVar6) {
            lVar6 = 9000000;
          }
          minAgeUsPlaylist = targetSegDurationUs;
          if (lVar6 < targetSegDurationUs) {
            minAgeUsPlaylist = lVar6;
          }
        }
      }
      else {
        minAgeUsPlaylist = 1000000;
      }
    }
    else if (RVar1 == FIFTH_UNCHANGED_RELOAD_ATTEMPT) {
      minAgeUsPlaylist = 5000000;
    }
    else if (RVar1 < FIFTH_UNCHANGED_RELOAD_ATTEMPT) {
      minAgeUsPlaylist = (int64_t)&DAT_001e8480;
    }
    else if (RVar1 == SIXTH_UNCHANGED_RELOAD_ATTEMPT) {
      minAgeUsPlaylist = 10000000;
    }
    else if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: never be here.\n",_MD5_Final,"awplayer","RefreshPlaylistWaitTime",
             0x2ef);
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&hlsParser->rwlockPlaylist);
    lVar6 = (hlsParser->u).media.mLastPlaylistFetchTimeUs + minAgeUsPlaylist;
    lVar7 = CdxGetNowUs();
    iVar5 = lVar6 - lVar7;
  }
  return iVar5;
}

