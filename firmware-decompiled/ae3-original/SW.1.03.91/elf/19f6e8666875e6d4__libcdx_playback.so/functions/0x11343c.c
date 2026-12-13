// 功能：功能未能确认；可见对 StreamManagerBufferSize、StreamManagerRequestBuffer 的调用。
// rea decompile_all
// name: SubtitleDecCompRequestStreamBuffer
// address: 0x11343c
// body: available
// range: 0x11343c-0x1137cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SubtitleDecCompRequestStreamBuffer
              (SubtitleDecComp *p,int nRequireSize,char **ppBuf,int *pBufSize,int nStreamIndex)

{
  int iVar1;
  int *pBufSize_local;
  char **ppBuf_local;
  int nStreamIndex_local;
  int nRequireSize_local;
  SubtitleDecComp *p_local;
  int nBufSize;
  char *pBuf;
  StreamFrame *pTmpFrame;
  StreamManager *pSm;
  
  *ppBuf = (char *)0x0;
  *pBufSize = 0;
  pBuf = (char *)0x0;
  nBufSize = 0;
  pthread_mutex_lock((pthread_mutex_t *)&p->streamManagerMutex);
  if ((nStreamIndex < 0) || (p->nStreamCount <= nStreamIndex)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mstream index invalid, stream index = %d, subtitle stream num = %d\x1b[0m\n"
             ,_usleep,"awplayer","SubtitleDecCompRequestStreamBuffer",0x295,
             (ulong)(uint)nStreamIndex,(ulong)(uint)p->nStreamCount);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
    iVar1 = -1;
  }
  else if (p->pStreamInfoArr[nStreamIndex].bExternal == 0) {
    pSm = p->pStreamManagerArr[nStreamIndex];
    if (pSm == (StreamManager *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mbuffer for selected stream is not created, request buffer fail.\x1b[0m\n"
               ,_usleep,"awplayer","SubtitleDecCompRequestStreamBuffer",0x2bd);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
      iVar1 = -1;
    }
    else {
      iVar1 = StreamManagerBufferSize(pSm);
      if (iVar1 < nRequireSize) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mrequire size too big.\x1b[0m\n",_usleep,"awplayer",
                 "SubtitleDecCompRequestStreamBuffer",0x2c4);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
        iVar1 = -1;
      }
      else {
        if ((nStreamIndex == p->nStreamSelected) && (p->bCrashFlag == 0)) {
          iVar1 = StreamManagerRequestBuffer(pSm,nRequireSize,&pBuf,&nBufSize);
          if (iVar1 < 0) {
            pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: request buffer fail.\n",_InitializeVideoDecoder,"awplayer",
                     "SubtitleDecCompRequestStreamBuffer",0x2ce);
            }
            return -1;
          }
        }
        else {
          while (iVar1 = StreamManagerRequestBuffer(pSm,nRequireSize,&pBuf,&nBufSize), iVar1 < 0) {
            pTmpFrame = StreamManagerRequestStream(pSm);
            if (pTmpFrame == (StreamFrame *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mall stream flushed but still can not allocate buffer.\x1b[0m\n"
                       ,_usleep,"awplayer","SubtitleDecCompRequestStreamBuffer",0x2db);
              }
              pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
              return -1;
            }
            StreamManagerFlushStream(pSm,pTmpFrame);
          }
        }
        *ppBuf = pBuf;
        *pBufSize = nBufSize;
        pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
        iVar1 = 0;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msubtitle stream %d is an external subtitle, request stream buffer fail.\x1b[0m\n"
             ,_usleep,"awplayer","SubtitleDecCompRequestStreamBuffer",0x2b4,
             (ulong)(uint)nStreamIndex);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
    iVar1 = -1;
  }
  return iVar1;
}

