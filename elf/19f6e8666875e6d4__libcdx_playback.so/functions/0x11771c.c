// 功能：功能未能确认；可见对 invalidFrameNumTooSmall 的调用。
// rea decompile_all
// name: StreamManagerRequestBuffer
// address: 0x11771c
// body: available
// range: 0x11771c-0x11799b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamManagerRequestBuffer(StreamManager *p,int nRequireSize,char **ppBuf,int *pBufSize)

{
  int iVar1;
  char *pcVar2;
  int *pBufSize_local;
  char **ppBuf_local;
  int nRequireSize_local;
  StreamManager *p_local;
  
  if (((p == (StreamManager *)0x0) || (ppBuf == (char **)0x0)) || (pBufSize == (int *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",_usleep,"awplayer",
             "StreamManagerRequestBuffer",0x12d);
    }
    iVar1 = -1;
  }
  else {
    *ppBuf = (char *)0x0;
    *pBufSize = 0;
    pthread_mutex_lock((pthread_mutex_t *)p);
    iVar1 = invalidFrameNumTooSmall(&p->streamFifo);
    if (iVar1 == 0) {
      if (p->nValidDataSize < p->nMaxBufferSize) {
        if (p->pMem == (char *)0x0) {
          pcVar2 = malloc((long)nRequireSize);
          p->pMem = pcVar2;
          if (p->pMem == (char *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate memory fail. nRequireSize: %d\x1b[0m\n",
                     _usleep,"awplayer","StreamManagerRequestBuffer",0x16d,(ulong)(uint)nRequireSize
                    );
            }
            pthread_mutex_unlock((pthread_mutex_t *)p);
            iVar1 = -1;
          }
          else {
            p->nMemSize = nRequireSize;
            *ppBuf = p->pMem;
            *pBufSize = p->nMemSize;
            pthread_mutex_unlock((pthread_mutex_t *)p);
            iVar1 = 0;
          }
        }
        else {
          pthread_mutex_unlock((pthread_mutex_t *)p);
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: you not payback last buffer, not bollow now...\n",
                   _ReopenVideoEngine,"awplayer","StreamManagerRequestBuffer",0x14d);
          }
          iVar1 = -1;
        }
      }
      else {
        pthread_mutex_unlock((pthread_mutex_t *)p);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: no free buffer.\n",_pthread_join,"awplayer",
                 "StreamManagerRequestBuffer",0x140);
        }
        iVar1 = -1;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: too much of frames, wait\n",_pthread_join,"awplayer",
               "StreamManagerRequestBuffer",0x138);
      }
      pthread_mutex_unlock((pthread_mutex_t *)p);
      iVar1 = -1;
    }
  }
  return iVar1;
}

