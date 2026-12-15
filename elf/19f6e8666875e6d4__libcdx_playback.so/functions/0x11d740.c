// 功能：功能未能确认；可见对 SubtitleDecCompGetSubtitleStreamCnt、SubtitleDecCompCurrentStreamIndex 的调用。
// rea decompile_all
// name: PlayerSwitchSubtitle
// address: 0x11d740
// body: available
// range: 0x11d740-0x11d9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerSwitchSubtitle(Player *pl,int nStreamIndex)

{
  int iVar1;
  int nStreamIndex_local;
  Player *pl_local;
  int nSubtitleStreamCount;
  PlayerContext *p;
  
  if ((pl[0xb] == (Player)0x0) || (pl[0xe] == (Player)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: no subtitle decoder or render, switch subtitle fail.\n",
             _ReopenVideoEngine,"awplayer","PlayerSwitchSubtitle",0x9c8);
    }
    iVar1 = -1;
  }
  else if (nStreamIndex < 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: invalid subtitle stream index %d, switch subtitle stream fail.\n",
             _ReopenVideoEngine,"awplayer","PlayerSwitchSubtitle",0x9ce,nStreamIndex);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = SubtitleDecCompGetSubtitleStreamCnt(pl[0xe]);
    if (nStreamIndex < iVar1) {
      iVar1 = SubtitleDecCompCurrentStreamIndex(pl[0xe]);
      if (nStreamIndex == iVar1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: selected subtitle stream is the one being played, do nothing for switch subtitle.\n"
                 ,_ReopenVideoEngine,"awplayer","PlayerSwitchSubtitle",0x9dc);
        }
        iVar1 = 0;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(pl + 0x54));
        *(undefined4 *)(pl + 0x5b) = 0;
        SubtitleRenderCompStop(pl[0xb]);
        SubtitleDecCompStop(pl[0xe]);
        SubtitleDecCompSwitchStream(pl[0xe],nStreamIndex);
        *(int *)((long)pl + 0x24) = nStreamIndex;
        if (*(int *)(pl + 0x15) != 0) {
          SubtitleDecCompStart(pl[0xe]);
          SubtitleRenderCompStart(pl[0xb]);
          if (*(int *)(pl + 0x15) == 2) {
            SubtitleRenderCompPause(pl[0xb]);
            SubtitleDecCompPause(pl[0xe]);
          }
        }
        if (*(int *)(pl + 0x2b) != 0) {
          SubtitleDecCompSetEOS(pl[0xe]);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x54));
        iVar1 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: only %d subtitle streams, can not switch to subtitle stream %d.\n",
               _ReopenVideoEngine,"awplayer","PlayerSwitchSubtitle",0x9d6,iVar1,nStreamIndex);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}

