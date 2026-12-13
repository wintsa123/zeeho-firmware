// 功能：功能未能确认；可见对 AudioDecCompSetAudioStreamInfo、memcpy 的调用。
// rea decompile_all
// name: AudioDecCompAddAudioStream
// address: 0x109280
// body: available
// range: 0x109280-0x10965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AudioDecCompAddAudioStream(AudioDecComp *p,AudioStreamInfo *pStreamInfo)

{
  int nStreamID;
  int iVar1;
  StreamManager **__dest;
  AudioStreamInfo *__dest_00;
  StreamManager *pSVar2;
  char *pcVar3;
  AudioStreamInfo *pStreamInfo_local;
  AudioDecComp *p_local;
  AudioStreamInfo *pStreamInfoArr;
  StreamManager **pStreamManagerArr;
  int nStreamCount;
  
  pthread_mutex_lock((pthread_mutex_t *)&p->streamManagerMutex);
  if (p->nStreamCount < 1) {
    pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
    iVar1 = AudioDecCompSetAudioStreamInfo(p,pStreamInfo,1,0);
  }
  else {
    nStreamID = p->nStreamCount;
    iVar1 = nStreamID + 1;
    __dest = malloc((long)iVar1 << 3);
    if (__dest == (StreamManager **)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
               "AudioDecCompAddAudioStream",0x238);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
      iVar1 = -1;
    }
    else {
      __dest_00 = malloc((long)iVar1 * 0x98);
      if (__dest_00 == (AudioStreamInfo *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                 "AudioDecCompAddAudioStream",0x240);
        }
        free(__dest);
        pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
        iVar1 = -1;
      }
      else {
        memcpy(__dest,p->pStreamManagerArr,(long)p->nStreamCount << 3);
        pSVar2 = StreamManagerCreate(0x400000,0x1000,nStreamID);
        __dest[(long)iVar1 + -1] = pSVar2;
        if (__dest[(long)iVar1 + -1] == (StreamManager *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate stream manager fail.\x1b[0m\n",_usleep,
                   "awplayer","AudioDecCompAddAudioStream",0x24c);
          }
          free(__dest);
          free(__dest_00);
          pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
          iVar1 = -1;
        }
        else {
          memcpy(__dest_00,p->pStreamInfoArr,(long)p->nStreamCount * 0x98);
          memcpy(__dest_00 + (long)iVar1 + -1,pStreamInfo,0x98);
          if ((pStreamInfo->pCodecSpecificData != (char *)0x0) &&
             (0 < pStreamInfo->nCodecSpecificDataLen)) {
            pcVar3 = malloc((long)pStreamInfo->nCodecSpecificDataLen);
            __dest_00[(long)iVar1 + -1].pCodecSpecificData = pcVar3;
            if (__dest_00[(long)iVar1 + -1].pCodecSpecificData == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_usleep,"awplayer",
                       "AudioDecCompAddAudioStream",0x25b);
              }
              free(__dest);
              free(__dest_00);
              pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
              return -1;
            }
            memcpy(__dest_00[(long)iVar1 + -1].pCodecSpecificData,pStreamInfo->pCodecSpecificData,
                   (long)pStreamInfo->nCodecSpecificDataLen);
          }
          free(p->pStreamInfoArr);
          free(p->pStreamManagerArr);
          p->pStreamInfoArr = __dest_00;
          p->pStreamManagerArr = __dest;
          p->nStreamCount = iVar1;
          pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

