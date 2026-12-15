// 功能：功能未能确认；可见对 PlayerSetAudioStreamInfo、memcpy 的调用。
// rea decompile_all
// name: PlayerAddAudioStream
// address: 0x11925c
// body: available
// range: 0x11925c-0x119607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerAddAudioStream(Player *pl,AudioStreamInfo *pStreamInfo)

{
  EPLAYERSTATUS EVar1;
  int iVar2;
  void *__dest;
  void *pvVar3;
  AudioStreamInfo *pStreamInfo_local;
  Player *pl_local;
  AudioStreamInfo *newArr;
  int nStreamCount;
  PlayerContext *p;
  int ret;
  
  if ((pl[1] == (Player)0x0) || (*(int *)(pl + 3) < 1)) {
    iVar2 = PlayerSetAudioStreamInfo(pl,pStreamInfo,1,0);
  }
  else {
    iVar2 = *(int *)(pl + 3) + 1;
    __dest = malloc((long)iVar2 * 0x98);
    if (__dest == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
               "PlayerAddAudioStream",500);
      }
      iVar2 = -1;
    }
    else {
      memcpy(__dest,pl[1],(long)*(int *)(pl + 3) * 0x98);
      memcpy((void *)((long)__dest + (long)iVar2 * 0x98 + -0x98),pStreamInfo,0x98);
      if ((pStreamInfo->pCodecSpecificData != (char *)0x0) &&
         (0 < pStreamInfo->nCodecSpecificDataLen)) {
        pvVar3 = malloc((long)pStreamInfo->nCodecSpecificDataLen);
        *(void **)((long)__dest + (long)iVar2 * 0x98 + -0x28) = pvVar3;
        if (*(long *)((long)__dest + (long)iVar2 * 0x98 + -0x28) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "PlayerAddAudioStream",0x200);
          }
          free(__dest);
          return -1;
        }
        memcpy(*(void **)((long)__dest + (long)iVar2 * 0x98 + -0x28),pStreamInfo->pCodecSpecificData
               ,(long)pStreamInfo->nCodecSpecificDataLen);
      }
      if (pl[0xd] != (Player)0x0) {
        EVar1 = AudioDecCompGetStatus(pl[0xd]);
        if (EVar1 == PLAYER_STATUS_STARTED) {
          AudioDecCompPause(pl[0xd]);
          ret = AudioDecCompAddAudioStream
                          (pl[0xd],(AudioStreamInfo *)((long)__dest + (long)iVar2 * 0x98 + -0x98));
          AudioDecCompStart(pl[0xd]);
        }
        else {
          ret = AudioDecCompAddAudioStream
                          (pl[0xd],(AudioStreamInfo *)((long)__dest + (long)iVar2 * 0x98 + -0x98));
        }
        if (ret != 0) {
          if ((*(long *)((long)__dest + (long)iVar2 * 0x98 + -0x28) != 0) &&
             (*(int *)((long)__dest + (long)iVar2 * 0x98 + -0x30) != 0)) {
            free(*(void **)((long)__dest + (long)iVar2 * 0x98 + -0x28));
            *(undefined4 *)((long)__dest + (long)iVar2 * 0x98 + -0x30) = 0;
            *(undefined8 *)((long)__dest + (long)iVar2 * 0x98 + -0x28) = 0;
          }
          free(__dest);
          return -1;
        }
      }
      free(pl[1]);
      pl[1] = __dest;
      *(int *)(pl + 3) = iVar2;
      iVar2 = 0;
    }
  }
  return iVar2;
}

