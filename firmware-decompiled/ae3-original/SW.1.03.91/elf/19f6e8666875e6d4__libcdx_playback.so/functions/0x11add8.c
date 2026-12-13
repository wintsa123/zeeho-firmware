// 功能：功能未能确认；可见对 VideoDecCompRequestStreamBuffer、AudioDecCompRequestStreamBuffer 的调用。
// rea decompile_all
// name: PlayerRequestStreamBuffer
// address: 0x11add8
// body: available
// range: 0x11add8-0x11b10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerRequestStreamBuffer
              (Player *pl,int nRequireSize,void **ppBuf,int *pBufSize,void **ppRingBuf,
              int *pRingBufSize,EMEDIATYPE eMediaType,int nStreamIndex)

{
  int iVar1;
  int nStreamIndex_local;
  int *pRingBufSize_local;
  void **ppRingBuf_local;
  int *pBufSize_local;
  void **ppBuf_local;
  EMEDIATYPE eMediaType_local;
  int nRequireSize_local;
  Player *pl_local;
  int ret;
  PlayerContext *p;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: request stream buffer, eMediaType = %d, require size = %d\n",
           _pthread_join,"awplayer","PlayerRequestStreamBuffer",0x505,eMediaType,nRequireSize);
  }
  *ppBuf = (void *)0x0;
  *pBufSize = 0;
  *ppRingBuf = (void *)0x0;
  *pRingBufSize = 0;
  if (*(int *)(pl + 0x15) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not request stream buffer at stopped status.\x1b[0m\n",
             _usleep,"awplayer","PlayerRequestStreamBuffer",0x50e);
    }
    iVar1 = -1;
  }
  else if (eMediaType == MEDIA_TYPE_VIDEO) {
    if (*(int *)((long)pl + 0x2dc) == 1) {
      nRequireSize_local = nRequireSize;
      if (*(int *)(pl + 0x5d) < nRequireSize) {
        nRequireSize_local = *(int *)(pl + 0x5d);
      }
      *pBufSize = nRequireSize_local;
      *ppBuf = pl[0x5c];
      iVar1 = 0;
    }
    else if (pl[0xc] == (Player)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mno video decode component, can not request video stream buffer.\x1b[0m\n"
               ,_usleep,"awplayer","PlayerRequestStreamBuffer",0x532);
      }
      iVar1 = -1;
    }
    else {
      iVar1 = VideoDecCompRequestStreamBuffer
                        (pl[0xc],nRequireSize,ppBuf,pBufSize,ppRingBuf,pRingBufSize,nStreamIndex);
    }
  }
  else if (eMediaType == MEDIA_TYPE_AUDIO) {
    pthread_mutex_lock((pthread_mutex_t *)(pl + 0x4e));
    if (pl[0xd] == (Player)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mno audio decode component, can not request audio stream buffer.\x1b[0m\n"
               ,_usleep,"awplayer","PlayerRequestStreamBuffer",0x54e);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x4e));
      iVar1 = -1;
    }
    else {
      iVar1 = AudioDecCompRequestStreamBuffer
                        (pl[0xd],nRequireSize,ppBuf,pBufSize,ppRingBuf,pRingBufSize,nStreamIndex);
      pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x4e));
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(pl + 0x54));
    if (pl[0xe] == (Player)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mno subtitle decode component, can not request subtitle stream buffer.\x1b[0m\n"
               ,_usleep,"awplayer","PlayerRequestStreamBuffer",0x56c);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x54));
      iVar1 = -1;
    }
    else {
      iVar1 = SubtitleDecCompRequestStreamBuffer(pl[0xe],nRequireSize,ppBuf,pBufSize,nStreamIndex);
      pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x54));
    }
  }
  return iVar1;
}

