// 功能：功能未能确认；可见对 memcpy、PlayerInitialAudio 的调用。
// rea decompile_all
// name: PlayerSetAudioStreamInfo
// address: 0x118d1c
// body: available
// range: 0x118d1c-0x11925b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerSetAudioStreamInfo
              (Player *pl,AudioStreamInfo *pStreamInfo,int nStreamNum,int nDefaultStream)

{
  int iVar1;
  void *pvVar2;
  Player pvVar3;
  int nDefaultStream_local;
  int nStreamNum_local;
  AudioStreamInfo *pStreamInfo_local;
  Player *pl_local;
  PlayerContext *p;
  int i;
  
  if (nStreamNum == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhave no audio stream, wouldn\'t init audio player\x1b[0m\n"
             ,_usleep,"awplayer","PlayerSetAudioStreamInfo",0x17f);
    }
    return 0;
  }
  if ((pl[1] != (Player)0x0) && (0 < *(int *)(pl + 3))) {
    for (i = 0; i < *(int *)(pl + 3); i = i + 1) {
      if ((*(long *)((long)pl[1] + (long)i * 0x98 + 0x70) != 0) &&
         (0 < *(int *)((long)pl[1] + (long)i * 0x98 + 0x68))) {
        free(*(void **)((long)pl[1] + (long)i * 0x98 + 0x70));
        *(undefined8 *)((long)pl[1] + (long)i * 0x98 + 0x70) = 0;
        *(undefined4 *)((long)pl[1] + (long)i * 0x98 + 0x68) = 0;
      }
    }
    free(pl[1]);
    pl[1] = (Player)0x0;
  }
  *(undefined4 *)(pl + 3) = 0;
  *(undefined4 *)((long)pl + 0x1c) = 0;
  if ((pStreamInfo != (AudioStreamInfo *)0x0) && (0 < nStreamNum)) {
    pvVar2 = malloc((long)nStreamNum * 0x98);
    pl[1] = pvVar2;
    if (pl[1] == (Player)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
               "PlayerSetAudioStreamInfo",0x1a2);
      }
      return -1;
    }
    memcpy(pl[1],pStreamInfo,(long)nStreamNum * 0x98);
    for (i = 0; i < nStreamNum; i = i + 1) {
      if ((pStreamInfo[i].pCodecSpecificData != (char *)0x0) &&
         (0 < pStreamInfo[i].nCodecSpecificDataLen)) {
        pvVar3 = pl[1];
        pvVar2 = malloc((long)pStreamInfo[i].nCodecSpecificDataLen);
        *(void **)((long)pvVar3 + (long)i * 0x98 + 0x70) = pvVar2;
        if (*(long *)((long)pl[1] + (long)i * 0x98 + 0x70) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "PlayerSetAudioStreamInfo",0x1b1);
          }
          break;
        }
        memcpy(*(void **)((long)pl[1] + (long)i * 0x98 + 0x70),pStreamInfo[i].pCodecSpecificData,
               (long)pStreamInfo[i].nCodecSpecificDataLen);
      }
    }
    if (i != nStreamNum) {
      while (i = i + -1, -1 < i) {
        if ((*(long *)((long)pl[1] + (long)i * 0x98 + 0x70) != 0) &&
           (0 < *(int *)((long)pl[1] + (long)i * 0x98 + 0x68))) {
          free(*(void **)((long)pl[1] + (long)i * 0x98 + 0x70));
          *(undefined8 *)((long)pl[1] + (long)i * 0x98 + 0x70) = 0;
          *(undefined4 *)((long)pl[1] + (long)i * 0x98 + 0x68) = 0;
        }
      }
      free(pl[1]);
      pl[1] = (Player)0x0;
      return -1;
    }
    *(int *)((long)pl + 0x1c) = nDefaultStream;
    *(int *)(pl + 3) = nStreamNum;
  }
  iVar1 = PlayerInitialAudio((PlayerContext *)pl);
  if (iVar1 == 0) {
    if (*(int *)(pl + 0x15) != 0) {
      AudioRenderCompStart(pl[10]);
      if (*(int *)(pl + 0x15) == 2) {
        AudioRenderCompPause(pl[10]);
      }
      AudioDecCompStart(pl[0xd]);
      if (*(int *)(pl + 0x15) == 2) {
        AudioDecCompPause(pl[0xd]);
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

