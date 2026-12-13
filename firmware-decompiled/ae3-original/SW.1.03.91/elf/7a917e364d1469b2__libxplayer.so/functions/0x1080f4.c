// 功能：更新 AudioInfo。
// rea decompile_all
// name: updateAudioInfo
// address: 0x1080f4
// body: available
// range: 0x1080f4-0x108303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int updateAudioInfo(XPlayer *p)

{
  int iVar1;
  MediaInfo *pMVar2;
  XPlayer *p_local;
  int ret;
  MediaInfo *mi;
  PlayerContext *mPriData;
  int nDefaultAudioIndex;
  int i;
  
  pthread_mutex_lock((pthread_mutex_t *)&p->mMutexMediaInfo);
  pMVar2 = DemuxCompGetMediaInfo(p->mDemux);
  if (pMVar2 == (MediaInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not get media info from demux.\x1b[0m\n",
             _PlayerRequestStreamBuffer,"awplayer","updateAudioInfo",0x517);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
    iVar1 = -1;
  }
  else {
    clearMediaInfo(p);
    p->mMediaInfo = pMVar2;
    if (pMVar2->pAudioStreamInfo != (AudioStreamInfo *)0x0) {
      nDefaultAudioIndex = -1;
      for (i = 0; i < pMVar2->nAudioStreamNum; i = i + 1) {
        iVar1 = PlayerCanSupportAudioStream(p->mPlayer,pMVar2->pAudioStreamInfo + i);
        if (iVar1 != 0) {
          nDefaultAudioIndex = i;
          break;
        }
      }
      if (nDefaultAudioIndex < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: no audio stream supported.\n",_pthread_mutex_unlock,"awplayer",
                 "updateAudioInfo",0x530);
        }
        nDefaultAudioIndex = 0;
      }
      PlayerStopAudio(p->mPlayer);
      iVar1 = PlayerSetAudioStreamInfo
                        (p->mPlayer,pMVar2->pAudioStreamInfo,pMVar2->nAudioStreamNum,
                         nDefaultAudioIndex);
      if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerSetAudioStreamInfo() fail, audio stream not supported.\n",
               _pthread_mutex_unlock,"awplayer","updateAudioInfo",0x53b);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
    iVar1 = 0;
  }
  return iVar1;
}

