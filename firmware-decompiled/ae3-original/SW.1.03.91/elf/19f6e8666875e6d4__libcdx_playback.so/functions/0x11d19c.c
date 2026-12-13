// 功能：功能未能确认；可见对 PlayerSetSubtitleStreamInfo、memcpy 的调用。
// rea decompile_all
// name: PlayerAddSubtitleStream
// address: 0x11d19c
// body: available
// range: 0x11d19c-0x11d653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerAddSubtitleStream(Player *pl,SubtitleStreamInfo *pStreamInfo)

{
  EPLAYERSTATUS EVar1;
  int iVar2;
  void *__dest;
  char *pcVar3;
  void *pvVar4;
  SubtitleStreamInfo *pStreamInfo_local;
  Player *pl_local;
  SubtitleStreamInfo *newArr;
  int nStreamCount;
  PlayerContext *p;
  int ret;
  
  if ((pl[2] == (Player)0x0) || (*(int *)(pl + 4) < 1)) {
    iVar2 = PlayerSetSubtitleStreamInfo(pl,pStreamInfo,1,0);
  }
  else {
    iVar2 = *(int *)(pl + 4) + 1;
    __dest = malloc((long)iVar2 * 0x110);
    if (__dest == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
               "PlayerAddSubtitleStream",0x947);
      }
      iVar2 = -1;
    }
    else {
      memcpy(__dest,pl[2],(long)*(int *)(pl + 4) * 0x110);
      memcpy((void *)((long)__dest + (long)iVar2 * 0x110 + -0x110),pStreamInfo,0x110);
      if (pStreamInfo->pUrl != (char *)0x0) {
        pcVar3 = strdup(pStreamInfo->pUrl);
        *(char **)((long)__dest + (long)iVar2 * 0x110 + -200) = pcVar3;
        if (*(long *)((long)__dest + (long)iVar2 * 0x110 + -200) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "PlayerAddSubtitleStream",0x952);
          }
          free(__dest);
          return -1;
        }
      }
      if ((pStreamInfo->pCodecSpecificData != (char *)0x0) &&
         (0 < pStreamInfo->nCodecSpecificDataLen)) {
        *(int *)((long)__dest + (long)iVar2 * 0x110 + -0x10) = pStreamInfo->nCodecSpecificDataLen;
        pvVar4 = malloc((long)pStreamInfo->nCodecSpecificDataLen);
        *(void **)((long)__dest + (long)iVar2 * 0x110 + -8) = pvVar4;
        if (*(long *)((long)__dest + (long)iVar2 * 0x110 + -8) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                   "PlayerAddSubtitleStream",0x95e);
          }
          free(__dest);
          return -1;
        }
        memcpy(*(void **)((long)__dest + (long)iVar2 * 0x110 + -8),pStreamInfo->pCodecSpecificData,
               (long)pStreamInfo->nCodecSpecificDataLen);
      }
      if (pl[0xe] != (Player)0x0) {
        EVar1 = SubtitleDecCompGetStatus(pl[0xe]);
        if (EVar1 == PLAYER_STATUS_STARTED) {
          SubtitleDecCompPause(pl[0xe]);
          ret = SubtitleDecCompAddSubtitleStream
                          (pl[0xe],(SubtitleStreamInfo *)
                                   ((long)__dest + (long)iVar2 * 0x110 + -0x110));
          SubtitleDecCompStart(pl[0xe]);
        }
        else {
          ret = SubtitleDecCompAddSubtitleStream
                          (pl[0xe],(SubtitleStreamInfo *)
                                   ((long)__dest + (long)iVar2 * 0x110 + -0x110));
        }
        if (ret != 0) {
          if (*(long *)((long)__dest + (long)iVar2 * 0x110 + -200) != 0) {
            free(*(void **)((long)__dest + (long)iVar2 * 0x110 + -200));
            *(undefined8 *)((long)__dest + (long)iVar2 * 0x110 + -200) = 0;
          }
          if ((pStreamInfo->pCodecSpecificData != (char *)0x0) &&
             (0 < pStreamInfo->nCodecSpecificDataLen)) {
            free(*(void **)((long)__dest + (long)iVar2 * 0x110 + -8));
            *(undefined8 *)((long)__dest + (long)iVar2 * 0x110 + -8) = 0;
            *(undefined4 *)((long)__dest + (long)iVar2 * 0x110 + -0x10) = 0;
          }
          free(__dest);
          return -1;
        }
      }
      free(pl[2]);
      pl[2] = __dest;
      *(int *)(pl + 4) = iVar2;
      iVar2 = 0;
    }
  }
  return iVar2;
}

