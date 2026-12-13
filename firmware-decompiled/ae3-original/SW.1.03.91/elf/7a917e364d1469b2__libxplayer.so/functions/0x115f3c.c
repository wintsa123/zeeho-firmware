// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: DemuxThread
// address: 0x115f3c
// body: available
// range: 0x115f3c-0x11a40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1194d8 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119910 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119a18 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119d38 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11a100 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11a1bc to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void * DemuxThread(void *arg)

{
  long lVar1;
  bool bVar2;
  uintptr_t __sem;
  uintptr_t uVar3;
  uint uVar4;
  int iVar5;
  cdx_int32 cVar6;
  int iVar7;
  ulong param3;
  ulong param4;
  char *pcVar8;
  int64_t iVar9;
  CacheNode *pCVar10;
  void *arg_local;
  char cmccLog [4096];
  char str [128];
  uint params_3 [4];
  int nBufSize1;
  int nBufSize0;
  void *pBuf1;
  void *pBuf0;
  int params_2 [2];
  timeval tv;
  int params_1 [3];
  int params [3];
  void *status_1;
  void *status;
  ContorlTask contorlTask1;
  ContorlTask parserContorlTask;
  CallBack cb;
  MediaStreamDataInfo streamDataInfo;
  CdxPacketT packet;
  AwMessage newMsg;
  AwMessage msg;
  void *pHTTPServer;
  CdxKeyedVectorT *pHeaders;
  char *uri;
  longlong nLength;
  longlong nOffset;
  int fd;
  char *uri_1;
  char *uri_2;
  ContorlTask *contorlTask;
  int ret_1;
  int64_t nSeekTimeFinal;
  int64_t nSeekTimeUs;
  int nSeekTimeMs;
  int nFinalSeekTimeMs_1;
  int64_t nowTime;
  char *pStartime;
  char *pLiveModeType;
  int nSeekTimeMs_1;
  int64_t startTime;
  int nMsg;
  int nMsg_1;
  int ret_3;
  AudioInfo *pAudioinfo;
  int ret_2;
  VideoInfo *pVideoinfo;
  CacheNode *node;
  int ret_caching;
  int64_t nCurTimeUs;
  int err;
  char *strMediaType;
  int ret_5;
  AudioInfo *pAudioinfo_1;
  int ret_4;
  VideoInfo *pVideoinfo_1;
  int err_1;
  int *pReplyValue;
  sem_t *pReplySem;
  int64_t nCacheStartPlaySizeIntervalUs;
  DemuxCompContext *demux;
  int n;
  int nFinalSeekTimeMs;
  int tryTimes;
  int flags;
  int nStreamIndex;
  EMEDIATYPE ePlayerMediaType;
  int nAudioInfoVersion;
  int nVideoInfoVersion;
  int bVideoFirstFrameShowed;
  int64_t nLastBufferingStartTimeUs;
  int64_t nLastCacheStateNotifyTimeUs;
  int ret;
  
  nVideoInfoVersion = 0;
  nAudioInfoVersion = 0;
  nLastCacheStateNotifyTimeUs = 0;
  nLastBufferingStartTimeUs = 0;
  bVar2 = false;
  *(undefined4 *)((long)arg + 0x1324) = 0xffffffff;
LAB_00115f90:
  do {
    while (iVar5 = AwMessageQueueGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg), iVar5 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",_PlayerRequestStreamBuffer,
               "demuxComponent","DemuxThread",0x676);
      }
    }
LAB_00115ff4:
    uVar3 = msg.params[1];
    __sem = msg.params[0];
    if (msg.messageId == 0x101) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_SET_SOURCE.\n",_memset,
               "demuxComponent","DemuxThread",0x680);
      }
      *(int *)((long)arg + 0x10) = (int)msg.params[2];
      if (*(int *)((long)arg + 0x10) == 1) {
        iVar5 = setDataSourceFields(arg,(CdxDataSourceT *)((long)arg + 0x18),(void *)msg.params[5],
                                    (char *)msg.params[3],(CdxKeyedVectorT *)msg.params[4]);
        if (iVar5 == 0) {
          *(undefined4 *)arg = 1;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
        }
        else {
          *(undefined4 *)arg = 0;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0xffffffff;
          }
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else if (*(int *)((long)arg + 0x10) == 2) {
        clearDataSourceFields((CdxDataSourceT *)((long)arg + 0x18));
        iVar5 = (int)msg.params[3];
        param3 = msg.params[5] | msg.params[4] << 0x20;
        param4 = msg.params[7] | msg.params[6] << 0x20;
        memset((void *)((long)arg + 0x18),0,0x30);
        sprintf(str,"fd://%d?offset=%lld&length=%lld",iVar5,param3,param4);
        pcVar8 = strdup(str);
        *(char **)((long)arg + 0x20) = pcVar8;
        if (*(long *)((long)arg + 0x20) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string to represent fd source.\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0x6be);
          }
          *(undefined4 *)arg = 0;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0xffffffff;
          }
        }
        else {
          *(undefined4 *)arg = 1;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else if (*(int *)((long)arg + 0x10) == 4) {
        clearDataSourceFields((CdxDataSourceT *)((long)arg + 0x18));
        memset((void *)((long)arg + 0x18),0,0x30);
        pcVar8 = strdup((char *)msg.params[3]);
        *(char **)((long)arg + 0x20) = pcVar8;
        if (*(long *)((long)arg + 0x20) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string to represent interface.\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0x6d8);
          }
          *(undefined4 *)arg = 0;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0xffffffff;
          }
        }
        else {
          *(undefined4 *)arg = 1;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else {
        clearDataSourceFields((CdxDataSourceT *)((long)arg + 0x18));
        memset((void *)((long)arg + 0x18),0,0x30);
        pcVar8 = strdup((char *)msg.params[3]);
        *(char **)((long)arg + 0x20) = pcVar8;
        if (*(long *)((long)arg + 0x20) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not dump string to represent interface.\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0x6f1);
          }
          *(undefined4 *)arg = 0;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0xffffffff;
          }
        }
        else {
          *(undefined4 *)arg = 1;
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      goto LAB_00115f90;
    }
    if (msg.messageId == 0x104) {
      flags = 0;
      tryTimes = 0;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_PREPARE.\n",_strdup,"demuxComponent",
               "DemuxThread",0x700);
      }
      break;
    }
    if (msg.messageId == 0x105) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_START.\n",_strdup,"demuxComponent",
               "DemuxThread",0x807);
      }
      if (*(int *)((long)arg + 0x250) != 0) {
        if (*(int *)((long)arg + 0x290) == 1) {
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
          *(undefined4 *)((long)arg + 0x290) = 0;
        }
        *(undefined4 *)((long)arg + 0x294) = 0;
        *(undefined4 *)((long)arg + 0x250) = 0;
      }
      if (*(int *)arg == 8) {
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: demux already in started status.\n",_PlayerCanSupportAudioStream,
                 "demuxComponent","DemuxThread",0x819);
        }
        PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else if (*(int *)arg == 4) {
        if ((*(long *)((long)arg + 0xb8) == 0) ||
           (iVar5 = PlayerHasVideo(*(undefined8 *)((long)arg + 0xb8)), iVar5 == 0)) {
          bVar2 = true;
        }
        *(undefined4 *)arg = 8;
        PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mdemux not in prepared status when DEMUX_COMMAND_START message received.\x1b[0m\n"
                 ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0x825);
        }
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0xffffffff;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      goto LAB_00115f90;
    }
    if (msg.messageId == 0x107) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_STOP.\n",_memset,"demuxComponent",
               "DemuxThread",0x83e);
      }
      if (*(long *)((long)arg + 0x210) != 0) {
        memset(&newMsg,0,0x50);
        newMsg.messageId = 0x109;
        newMsg.params[0] = (long)arg + 0x220;
        AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
        SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
        pthread_join(*(pthread_t *)((long)arg + 0x210),&status);
        *(undefined8 *)((long)arg + 0x210) = 0;
        if (*(int *)((long)arg + 0x290) == 1) {
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
          *(undefined4 *)((long)arg + 0x290) = 0;
          *(undefined4 *)((long)arg + 0x294) = 0;
        }
      }
      if (*(long *)((long)arg + 0xa8) == 0) {
        if (*(long *)((long)arg + 0xb0) != 0) {
          CdxStreamClose(*(CdxStreamT **)((long)arg + 0xb0));
          *(undefined8 *)((long)arg + 0xb0) = 0;
        }
      }
      else {
        CdxParserClose(*(CdxParserT **)((long)arg + 0xa8));
        *(undefined8 *)((long)arg + 0xa8) = 0;
        *(undefined8 *)((long)arg + 0xb0) = 0;
      }
      bVar2 = false;
      *(undefined4 *)arg = 0x20;
      *(undefined4 *)((long)arg + 0x28c) = 0;
      if (uVar3 != 0) {
        *(undefined4 *)uVar3 = 0;
      }
      if (__sem != 0) {
        sem_post((sem_t *)__sem);
      }
      goto LAB_00115f90;
    }
    if ((msg.messageId == 0x109) || (msg.messageId == 0x10b)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_QUIT or DEMUX_COMMAND_CLEAR.\n",
               _memset,"demuxComponent","DemuxThread",0x86b);
      }
      if (*(long *)((long)arg + 0x210) != 0) {
        memset(&newMsg,0,0x50);
        newMsg.messageId = 0x109;
        newMsg.params[0] = (long)arg + 0x220;
        AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
        SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
        pthread_join(*(pthread_t *)((long)arg + 0x210),&status_1);
        *(undefined8 *)((long)arg + 0x210) = 0;
        if (*(int *)((long)arg + 0x290) == 1) {
          if (((*(long *)((long)arg + 0xa8) != 0) &&
              (cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x13,str), cVar6 != 0))
             && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",_PlayerRequestStreamBuffer,
                   "demuxComponent","DemuxThread",0x880);
          }
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
          *(undefined4 *)((long)arg + 0x290) = 0;
          *(undefined4 *)((long)arg + 0x294) = 0;
        }
      }
      clearMediaInfo((MediaInfo *)((long)arg + 0x48));
      if (*(long *)((long)arg + 0xa8) == 0) {
        if (*(long *)((long)arg + 0xb0) != 0) {
          CdxStreamClose(*(CdxStreamT **)((long)arg + 0xb0));
          *(undefined8 *)((long)arg + 0xb0) = 0;
        }
      }
      else {
        CdxParserClose(*(CdxParserT **)((long)arg + 0xa8));
        *(undefined8 *)((long)arg + 0xa8) = 0;
        *(undefined8 *)((long)arg + 0xb0) = 0;
      }
      clearDataSourceFields((CdxDataSourceT *)((long)arg + 0x18));
      *(undefined4 *)arg = 0;
      *(undefined4 *)((long)arg + 0x28c) = 0;
      bVar2 = false;
      if (uVar3 != 0) {
        *(undefined4 *)uVar3 = 0;
      }
      if (__sem != 0) {
        sem_post((sem_t *)__sem);
      }
      if (msg.messageId == 0x109) {
        return (void *)0x0;
      }
      goto LAB_00115f90;
    }
    if (msg.messageId == 0x10a) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_SEEK.\n",_strdup,"demuxComponent",
               "DemuxThread",0x8ac);
      }
      bVar2 = false;
      iVar5 = (int)msg.params[2];
      if (*(long *)((long)arg + 0xa8) == 0) {
        params[0] = -1;
        *(undefined4 *)((long)arg + 0x288) = 0;
        params[1] = iVar5;
        (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0xffffffff;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_00115f90;
      }
      if (*(long *)((long)arg + 0x210) == 0) {
        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xd0));
        if (((*(int *)((long)arg + 0x284) == 0) && (*(int *)((long)arg + 0x28c) == 0)) &&
           ((cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0xc,(void *)0x0), cVar6 < 0
            && (_GLOBAL_LOG_LEVEL < 6)))) {
          printf("%s: %s <%s:%u>: CdxParserClrForceStop fail, ret(%d)\n",_pthread_mutex_unlock,
                 "demuxComponent","DemuxThread",0x939,cVar6);
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xd0));
        cVar6 = CdxParserSeekTo(*(CdxParserT **)((long)arg + 0xa8),(long)iVar5 * 1000,
                                *(SeekModeType *)((long)arg + 0x27c));
        if (cVar6 < 0) {
          ret = -1;
        }
        else {
          ret = 0;
          nFinalSeekTimeMs = iVar5;
        }
        if (ret == 0) {
          params[0] = 0;
          params[2] = nFinalSeekTimeMs;
          params[1] = iVar5;
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
          *(undefined4 *)((long)arg + 0x288) = 0;
          *(undefined4 *)((long)arg + 0x254) = 0;
          *(undefined4 *)((long)arg + 600) = 0;
          if (*(int *)arg == 0x40) {
            *(undefined4 *)arg = 8;
          }
          if (*(int *)arg == 8) {
            PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
          }
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserSeekTo() return fail, demux->bCancelSeek:%d\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0x95d,
                   (ulong)*(uint *)((long)arg + 0x284));
          }
          *(undefined4 *)arg = 0x40;
          *(undefined4 *)((long)arg + 0x288) = 0;
          if ((*(int *)((long)arg + 0x284) == 1) || (*(int *)((long)arg + 0x28c) == 1)) {
            params[0] = -3;
          }
          else {
            params[0] = -2;
          }
          params[1] = iVar5;
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0xffffffff;
          }
        }
        *(undefined4 *)((long)arg + 0x250) = 0;
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_00115f90;
      }
      memset(&newMsg,0,0x50);
      newMsg.messageId = 0x106;
      newMsg.params[0] = (long)arg + 0x220;
      AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
      SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
      iVar9 = StreamCacheSeekTo(*(StreamCache **)((long)arg + 0x248),(long)iVar5 * 1000);
      n = 0;
      *(undefined4 *)((long)arg + 0x254) = 0;
      *(undefined4 *)((long)arg + 600) = 0;
      if (-1 < iVar9) {
        if (*(int *)((long)arg + 0x290) == 1) {
          if (((*(long *)((long)arg + 0xa8) != 0) &&
              (cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x13,str), cVar6 != 0))
             && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",_PlayerRequestStreamBuffer,
                   "demuxComponent","DemuxThread",0x901);
          }
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
          *(undefined4 *)((long)arg + 0x290) = 0;
        }
        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xd0));
        if ((*(int *)((long)arg + 0x284) == 0) && (*(int *)((long)arg + 0x28c) == 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: CdxParserClrForceStop\n",_memset,"demuxComponent","DemuxThread",
                   0x90c);
          }
          cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0xc,(void *)0x0);
          if ((cVar6 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: CdxParserClrForceStop fail, ret(%d)\n",_pthread_mutex_unlock,
                   "demuxComponent","DemuxThread",0x910,cVar6);
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xd0));
        params[0] = 0;
        params[2] = (int)(iVar9 / 1000);
        params[1] = iVar5;
        (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
        *(undefined4 *)((long)arg + 0x288) = 0;
        memset(&newMsg,0,0x50);
        newMsg.messageId = 0x105;
        newMsg.params[0] = (long)arg + 0x220;
        AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
        SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
LAB_00117a68:
        if (*(int *)arg == 0x40) {
          *(undefined4 *)arg = 8;
        }
        if (*(int *)arg == 8) {
          PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
        }
        *(undefined4 *)((long)arg + 0x250) = 0;
        *(undefined4 *)((long)arg + 0x294) = 0;
        goto LAB_00115f90;
      }
      StreamCacheFlushAll(*(StreamCache **)((long)arg + 0x248));
      *(undefined4 *)((long)arg + 0x240) = 0xffffffff;
      memset(&newMsg,0,0x50);
      newMsg.messageId = 0x10a;
      newMsg.params[0] = (long)arg + 0x220;
      newMsg.params[1] = (long)arg + 0x240;
      newMsg.params[2] = (uintptr_t)iVar5;
      AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
      if (*(int *)((long)arg + 0x290) == 1) {
        (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
        *(undefined4 *)((long)arg + 0x290) = 0;
      }
      while( true ) {
        if ((*(int *)((long)arg + 0x240) == 0) || (*(int *)((long)arg + 0x284) != 0))
        goto LAB_00117a68;
        iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,0x32);
        if (iVar5 == 0) break;
        n = n + 1;
        if ((0x27 < n) && (*(int *)((long)arg + 0x290) == 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: send buffer Start, in demux thread\n",_memset,"demuxComponent",
                   "DemuxThread",0x8e3);
          }
          if (((*(long *)((long)arg + 0xa8) != 0) &&
              (cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x13,str), cVar6 != 0))
             && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",_PlayerRequestStreamBuffer,
                   "demuxComponent","DemuxThread",0x8ea);
          }
          (**(code **)((long)arg + 0xc0))
                    (*(undefined8 *)((long)arg + 200),0x206,*(long *)((long)arg + 0x248) + 0x34);
          *(undefined4 *)((long)arg + 0x290) = 1;
          *(undefined4 *)((long)arg + 0x250) = 1;
        }
      }
      goto LAB_00115ff4;
    }
    if (msg.messageId != 0x112) {
      if (msg.messageId == 0x10c) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_CANCEL_PREPARE.\n",_memset,
                 "demuxComponent","DemuxThread",0xa5a);
        }
        *(undefined4 *)((long)arg + 0x280) = 0;
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_00115f90;
      }
      if (msg.messageId == 0x10d) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_CANCEL_SEEK.\n",_memset,
                 "demuxComponent","DemuxThread",0xa65);
        }
        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x12a8));
        while (*(int *)((long)arg + 0x288) != 0) {
          pthread_cond_wait((pthread_cond_t *)((long)arg + 0x12d8),
                            (pthread_mutex_t *)((long)arg + 0x12a8));
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x12a8));
        *(undefined4 *)((long)arg + 0x284) = 0;
        if (uVar3 != 0) {
          *(undefined4 *)uVar3 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else {
        if (msg.messageId == 0x10f) {
          bVar2 = true;
          if (*(int *)arg == 8) {
            PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
          }
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
          goto LAB_00115f90;
        }
        if (msg.messageId == 0x110) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_VIDEO_STREAM_CHANGE!\n",_memset,
                   "demuxComponent","DemuxThread",0xa82);
          }
          params_2[0] = (int)msg.params[2];
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x20f,params_2);
          PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
          goto LAB_00115f90;
        }
        if (msg.messageId == 0x111) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_AUDIO_STREAM_CHANGE!\n",_memset,
                   "demuxComponent","DemuxThread",0xa95);
          }
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x210,0);
          PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
          if (uVar3 != 0) {
            *(undefined4 *)uVar3 = 0;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
          goto LAB_00115f90;
        }
        if (msg.messageId != 0x10e) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: unknow message with id %d, ignore.\n",_pthread_mutex_unlock,
                   "demuxComponent","DemuxThread",0xd04,msg.messageId);
          }
          goto LAB_00115f90;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_READ.\n",_memset,"demuxComponent",
                 "DemuxThread",0xaa4);
        }
        if (*(int *)arg != 8) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: demux component not in started status, ignore read message.\n",
                   _pthread_mutex_unlock,"demuxComponent","DemuxThread",0xaa8);
          }
          goto LAB_00115f90;
        }
        iVar5 = GetConfigParamterInt("show_1th_frame_quick",0);
        if (iVar5 != 1) {
          bVar2 = true;
        }
        if (*(long *)((long)arg + 0x210) == 0) {
          memset(&packet,0,0x50);
          iVar5 = PlayerBufferOverflow(*(Player **)((long)arg + 0xb8));
          if (iVar5 == 0) {
            cVar6 = CdxParserPrefetch(*(CdxParserT **)((long)arg + 0xa8),&packet);
            if (cVar6 != 0) {
              if ((*(int *)((long)arg + 0x28c) == 0) && (*(int *)((long)arg + 0x288) == 0)) {
                cVar6 = CdxParserGetStatus(*(CdxParserT **)((long)arg + 0xa8));
                if (cVar6 == 3) {
                  *(undefined4 *)((long)arg + 600) = 1;
                  (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x202,0);
                }
                else if (cVar6 != 4) {
                  *(undefined4 *)((long)arg + 0x254) = 1;
                  (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x201,0);
                  *(undefined4 *)arg = 0x40;
                }
              }
              goto LAB_00115f90;
            }
            if (packet.type == 0) {
              ePlayerMediaType = MEDIA_TYPE_VIDEO;
              nStreamIndex = (int)((packet.flags & 1) != 0);
            }
            else if (packet.type == 1) {
              ePlayerMediaType = MEDIA_TYPE_AUDIO;
              nStreamIndex = packet.streamIndex;
            }
            else if (packet.type == 2) {
              ePlayerMediaType = MEDIA_TYPE_SUBTITLE;
              nStreamIndex = packet.streamIndex;
            }
            else {
              if (packet.type != 3) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mmedia type from parser not valid, should not run here, abort().\x1b[0m\n"
                         ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xc70);
                }
                    /* WARNING: Subroutine does not return */
                abort();
              }
              ePlayerMediaType = MEDIA_TYPE_METADATA;
              nStreamIndex = packet.streamIndex;
            }
            do {
              if ((((ePlayerMediaType == MEDIA_TYPE_VIDEO) || (ePlayerMediaType == MEDIA_TYPE_AUDIO)
                   ) || (ePlayerMediaType == MEDIA_TYPE_SUBTITLE)) &&
                 (iVar5 = PlayerStreamIndexValid
                                    (*(undefined8 *)((long)arg + 0xb8),ePlayerMediaType,nStreamIndex
                                    ), iVar5 != 0)) {
                ret = PlayerRequestStreamBuffer
                                (*(undefined8 *)((long)arg + 0xb8),packet.length,&packet,
                                 &packet.buflen,&packet.ringBuf,&packet.ringBufLen,ePlayerMediaType,
                                 nStreamIndex);
              }
              else {
                packet.buf = malloc((long)packet.length);
                if (packet.buf == (void *)0x0) {
                  packet.buflen = 0;
                  packet.ringBuf = (void *)0x0;
                  packet.ringBufLen = 0;
                  ret = -1;
                }
                else {
                  packet.buflen = packet.length;
                  packet.ringBuf = (void *)0x0;
                  packet.ringBufLen = 0;
                  ret = 0;
                }
              }
              if ((-1 < ret) && (packet.length <= packet.buflen + packet.ringBufLen)) {
                cVar6 = CdxParserRead(*(CdxParserT **)((long)arg + 0xa8),&packet);
                if (cVar6 == 0) {
                  if ((((ePlayerMediaType == MEDIA_TYPE_VIDEO) ||
                       (ePlayerMediaType == MEDIA_TYPE_AUDIO)) ||
                      (ePlayerMediaType == MEDIA_TYPE_SUBTITLE)) &&
                     (iVar5 = PlayerStreamIndexValid
                                        (*(undefined8 *)((long)arg + 0xb8),ePlayerMediaType,
                                         nStreamIndex), iVar5 != 0)) {
                    streamDataInfo.pData = packet.buf;
                    streamDataInfo.nLength = packet.length;
                    streamDataInfo.nPts = packet.pts;
                    streamDataInfo.nPcr = packet.pcr;
                    streamDataInfo.bIsFirstPart = (int)((packet.flags & 2) != 0);
                    streamDataInfo.bIsLastPart = (int)((packet.flags & 4) != 0);
                    streamDataInfo.nDuration = packet.duration;
                    streamDataInfo.pStreamInfo = (void *)0x0;
                    streamDataInfo.nStreamChangeFlag = 0;
                    streamDataInfo.nStreamChangeNum = 0;
                    if ((ePlayerMediaType == MEDIA_TYPE_VIDEO) &&
                       (nVideoInfoVersion != packet.infoVersion)) {
                      if ((packet.info != (void *)0x0) &&
                         (iVar5 = setVideoStreamDataInfo(&streamDataInfo,packet.info), iVar5 < 0)) {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31msetVideoStreamDataInfo fail.\x1b[0m\n",
                                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xcc2);
                        }
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      nVideoInfoVersion = packet.infoVersion;
                    }
                    else if ((ePlayerMediaType == MEDIA_TYPE_AUDIO) &&
                            (nAudioInfoVersion != packet.infoVersion)) {
                      if ((packet.info != (void *)0x0) &&
                         (iVar5 = setAudioStreamDataInfo(&streamDataInfo,packet.info), iVar5 < 0)) {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31msetAudioStreamDataInfo fail.\x1b[0m\n",
                                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xcd3);
                        }
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      nAudioInfoVersion = packet.infoVersion;
                    }
                    PlayerSubmitStreamData
                              (*(undefined8 *)((long)arg + 0xb8),&streamDataInfo,ePlayerMediaType,
                               nStreamIndex);
                  }
                  else {
                    free(packet.buf);
                  }
                  PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
                }
                else {
                  if (_GLOBAL_LOG_LEVEL < 6) {
                    printf("%s: %s <%s:%u>: read data from parser return fail.\n",
                           _pthread_mutex_unlock,"demuxComponent","DemuxThread",0xce8);
                  }
                  if ((*(int *)((long)arg + 0x28c) == 0) && (*(int *)((long)arg + 0x288) == 0)) {
                    cVar6 = CdxParserGetStatus(*(CdxParserT **)((long)arg + 0xa8));
                    if (cVar6 == 3) {
                      *(undefined4 *)((long)arg + 600) = 1;
                      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x202,0);
                    }
                    else if (cVar6 != 4) {
                      *(undefined4 *)((long)arg + 0x254) = 1;
                      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x201,0);
                      *(undefined4 *)arg = 0x40;
                    }
                  }
                }
                goto LAB_00115f90;
              }
              if (ePlayerMediaType == MEDIA_TYPE_VIDEO) {
                pcVar8 = "video";
              }
              else if (ePlayerMediaType == MEDIA_TYPE_AUDIO) {
                pcVar8 = "audio";
              }
              else {
                pcVar8 = "other(subtitle)";
              }
              if (_GLOBAL_LOG_LEVEL < 5) {
                printf("%s: %s <%s:%u>: waiting for %s stream buffer.\n",
                       _PlayerCanSupportAudioStream,"demuxComponent","DemuxThread",0xc9c,pcVar8);
              }
              iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,200);
            } while (iVar5 != 0);
          }
          else {
            iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,200);
            if (iVar5 != 0) {
              PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
              goto LAB_00115f90;
            }
          }
          goto LAB_00115ff4;
        }
        if ((*(int *)((long)arg + 8) == 0) &&
           ((iVar9 = GetSysTime(),
            *(long *)((long)arg + 0x270) + nLastCacheStateNotifyTimeUs <= iVar9 ||
            (iVar9 < nLastCacheStateNotifyTimeUs)))) {
          NotifyCacheState(arg);
          nLastCacheStateNotifyTimeUs = iVar9;
        }
        if (*(int *)((long)arg + 0x250) == 0) {
LAB_00118f60:
          if (((*(long *)((long)arg + 0x1338) != 0) && (*(int *)((long)arg + 0x132c) == 0)) &&
             (iVar5 = StreamBufferingPrepared(*(StreamCache **)((long)arg + 0x248)), iVar5 != 0)) {
            *(undefined4 *)((long)arg + 0x132c) = 1;
          }
          if ((*(long *)((long)arg + 0x1338) == 0) || (*(int *)((long)arg + 0x132c) != 0)) {
            iVar5 = StreamCacheUnderflow(*(StreamCache **)((long)arg + 0x248));
            if (iVar5 == 0) {
              iVar5 = PlayerBufferOverflow(*(Player **)((long)arg + 0xb8));
              if (iVar5 == 0) {
                pCVar10 = StreamCacheNextFrame(*(StreamCache **)((long)arg + 0x248));
                if (pCVar10 != (CacheNode *)0x0) {
                  if (pCVar10->eMediaType == 0) {
                    ePlayerMediaType = MEDIA_TYPE_VIDEO;
                    nStreamIndex = (int)((pCVar10->nFlags & 1U) != 0);
                  }
                  else if (pCVar10->eMediaType == 1) {
                    ePlayerMediaType = MEDIA_TYPE_AUDIO;
                    nStreamIndex = pCVar10->nStreamIndex;
                  }
                  else if (pCVar10->eMediaType == 2) {
                    ePlayerMediaType = MEDIA_TYPE_SUBTITLE;
                    nStreamIndex = pCVar10->nStreamIndex;
                  }
                  else {
                    if (pCVar10->eMediaType != 3) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mmedia type from parser not valid, should not run here, abort().\x1b[0m\n"
                               ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xb96);
                      }
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    ePlayerMediaType = MEDIA_TYPE_METADATA;
                    nStreamIndex = pCVar10->nStreamIndex;
                  }
LAB_001194dc:
                  if (ePlayerMediaType == MEDIA_TYPE_METADATA) {
                    pBuf0 = malloc((long)pCVar10->nLength);
                    if (pBuf0 == (void *)0x0) {
                      nBufSize0 = 0;
                      pBuf1 = (void *)0x0;
                      nBufSize1 = 0;
                      ret = -1;
                    }
                    else {
                      nBufSize0 = pCVar10->nLength;
                      pBuf1 = (void *)0x0;
                      nBufSize1 = 0;
                      ret = 0;
                    }
                  }
                  else {
                    ret = PlayerRequestStreamBuffer
                                    (*(undefined8 *)((long)arg + 0xb8),pCVar10->nLength,&pBuf0,
                                     &nBufSize0,&pBuf1,&nBufSize1,ePlayerMediaType,nStreamIndex);
                  }
                  if (nBufSize0 + nBufSize1 < pCVar10->nLength) {
                    ret = -1;
                  }
                  if (-1 < ret) goto LAB_00119690;
                  if (_GLOBAL_LOG_LEVEL < 5) {
                    printf("%s: %s <%s:%u>: waiting for stream buffer.\n",
                           _PlayerCanSupportAudioStream,"demuxComponent","DemuxThread",0xbbe);
                  }
                  ret = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,200);
                  if (ret != 0) goto LAB_00119670;
                  goto LAB_00115ff4;
                }
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mCache underflow\x1b[0m\n",
                         _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xb78);
                }
                PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
                goto LAB_00115f90;
              }
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: detect player data overflow.\n",_memset,"demuxComponent",
                       "DemuxThread",0xb5d);
              }
              iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,200);
              if (iVar5 != 0) {
                PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
                goto LAB_00115f90;
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: detect cache data underflow.\n",_memset,"demuxComponent",
                       "DemuxThread",0xb19);
              }
              if (*(int *)((long)arg + 0x254) != 0) {
                if (_GLOBAL_LOG_LEVEL < 5) {
                  printf("%s: %s <%s:%u>: detect eos, notify EOS.\n",_PlayerCanSupportAudioStream,
                         "demuxComponent","DemuxThread",0xb1f);
                }
                (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x201,0);
                *(undefined4 *)arg = 0x40;
                goto LAB_00115f90;
              }
              if (*(int *)((long)arg + 600) != 0) {
                if (_GLOBAL_LOG_LEVEL < 5) {
                  printf("%s: %s <%s:%u>: detect io error, notify IOERROR.\n",
                         _PlayerCanSupportAudioStream,"demuxComponent","DemuxThread",0xb26);
                }
                (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x202,0);
                goto LAB_00115f90;
              }
              iVar5 = PlayerBufferUnderflow(*(Player **)((long)arg + 0xb8));
              if (((iVar5 != 0) && (*(int *)((long)arg + 0x294) == 0)) && (bVar2)) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: detect player data underflow, notify PAUSE_PLAYER. \n",
                         _strdup,"demuxComponent","DemuxThread",0xb34);
                }
                if (*(int *)((long)arg + 0x1328) == 0) {
                  *(undefined4 *)((long)arg + 0x250) = 1;
                  nLastBufferingStartTimeUs = GetSysTime();
                  (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x208,0);
                  *(undefined4 *)((long)arg + 0x294) = 1;
                  AdjustCacheParams(arg);
                }
                else {
                  *(undefined4 *)((long)arg + 0x1328) = 0;
                  cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x1c,(void *)0x0);
                  if ((cVar6 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
                    printf("%s: %s <%s:%u>: \x1b[40;31m***hls set stream format change fail\x1b[0m\n"
                           ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xb3b);
                  }
                }
              }
              iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,10);
              if (iVar5 != 0) {
                PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
                goto LAB_00115f90;
              }
            }
          }
          else {
            iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,10);
            if (iVar5 != 0) {
              PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
              goto LAB_00115f90;
            }
          }
          goto LAB_00115ff4;
        }
        iVar5 = StreamCacheDataEnough(*(StreamCache **)((long)arg + 0x248));
        if (((iVar5 != 0) || (*(int *)((long)arg + 0x254) != 0)) || (*(int *)((long)arg + 600) != 0)
           ) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: detect data enough, notify BUFFER_END.\n",_strdup,
                   "demuxComponent","DemuxThread",0xaca);
          }
          *(undefined4 *)((long)arg + 0x250) = 0;
          if (*(int *)((long)arg + 0x290) == 1) {
            if (((*(long *)((long)arg + 0xa8) != 0) &&
                (cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x13,str), cVar6 != 0))
               && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xad4);
            }
            (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,str);
            *(undefined4 *)((long)arg + 0x290) = 0;
          }
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x209,0);
          *(undefined4 *)((long)arg + 0x294) = 0;
          goto LAB_00118f60;
        }
        if ((*(int *)((long)arg + 0x290) == 0) &&
           ((iVar9 = GetSysTime(), nLastBufferingStartTimeUs + 2000000 < iVar9 ||
            (iVar9 < nLastBufferingStartTimeUs)))) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: after 2s, notify BUFFER_START.\n",_strdup,"demuxComponent",
                   "DemuxThread",0xae7);
          }
          if (((*(long *)((long)arg + 0xa8) != 0) &&
              (cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x13,str), cVar6 != 0))
             && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",_PlayerRequestStreamBuffer,
                   "demuxComponent","DemuxThread",0xaee);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: -- bufferStart url = %s\n",_memset,"demuxComponent",
                   "DemuxThread",0xaf1,str);
          }
          (**(code **)((long)arg + 0xc0))
                    (*(undefined8 *)((long)arg + 200),0x206,*(long *)((long)arg + 0x248) + 0x34);
          *(undefined4 *)((long)arg + 0x290) = 1;
        }
        if (!bVar2) goto LAB_00118f60;
        iVar5 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0xa0),&msg,10);
        if (iVar5 == 0) goto LAB_00115ff4;
        PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
      }
      goto LAB_00115f90;
    }
    gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
    lVar1 = tv.tv_sec * 1000000 + tv.tv_usec;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: process message DEMUX_COMMAND_RESET_URL.\n",_strdup,"demuxComponent",
             "DemuxThread",0x98e);
    }
    bVar2 = false;
    iVar5 = (int)msg.params[2];
    memset(cmccLog,0,0x200);
    pcVar8 = strstr((char *)((long)arg + 0x298),"livemode=");
    iVar7 = ShiftTimeMode(iVar5,cmccLog);
    if (iVar7 == 2) {
      str[0] = '\0';
      memset(str + 1,0,0xfff);
      sprintf(str,"[info][%s %s %d]convert to pltv","demuxComponent","DemuxThread",0x99e);
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,str);
      *(undefined4 *)((long)arg + 0x1298) = 2;
      pcVar8[9] = '2';
      pcVar8 = strstr((char *)((long)arg + 0x298),"&starttime=");
      if (pcVar8 == (char *)0x0) {
        sprintf((char *)((long)arg + 0x298),"%s&starttime=%s",(char *)((long)arg + 0x298),cmccLog);
      }
      else {
        sprintf(pcVar8,"&starttime=%s",cmccLog);
      }
    }
    else {
      str[0] = '\0';
      memset(str + 1,0,0xfff);
      sprintf(str,"[info][%s %s %d]convert to live","demuxComponent","DemuxThread",0x9b5);
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,str);
      *(undefined4 *)((long)arg + 0x1298) = 1;
      pcVar8[9] = '1';
      pcVar8 = strstr((char *)((long)arg + 0x298),"&starttime=");
      if (pcVar8 != (char *)0x0) {
        *pcVar8 = '\0';
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ShiftedTimeUrl = %s\n",_memset,"demuxComponent","DemuxThread",0x9c1,
             (char *)((long)arg + 0x298));
    }
    if (*(long *)((long)arg + 0xa8) == 0) {
      if (*(long *)((long)arg + 0xb0) != 0) {
        CdxStreamClose(*(CdxStreamT **)((long)arg + 0xb0));
        *(undefined8 *)((long)arg + 0xb0) = 0;
      }
    }
    else {
      CdxParserClose(*(CdxParserT **)((long)arg + 0xa8));
      *(undefined8 *)((long)arg + 0xa8) = 0;
      *(undefined8 *)((long)arg + 0xb0) = 0;
    }
    memset(&newMsg,0,0x50);
    newMsg.messageId = 0x106;
    newMsg.params[0] = (long)arg + 0x220;
    AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
    SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
    StreamCacheFlushAll(*(StreamCache **)((long)arg + 0x248));
    memset(&newMsg,0,0x50);
    newMsg.messageId = 0x112;
    newMsg.params[0] = (long)arg + 0x220;
    newMsg.params[1] = (long)arg + 0x240;
    newMsg.params[2] = (uintptr_t)iVar5;
    AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
    if (*(int *)((long)arg + 0x290) == 1) {
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x207,0);
      *(undefined4 *)((long)arg + 0x290) = 0;
    }
    while ((*(long *)((long)arg + 0xa8) == 0 && (*(int *)((long)arg + 0x284) == 0))) {
      usleep(50000);
      gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
      if ((2000000 < (tv.tv_sec * 1000000 + tv.tv_usec) - lVar1) &&
         (*(int *)((long)arg + 0x290) == 0)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: send buffer Start, in demux thread\n",_memset,"demuxComponent",
                 "DemuxThread",0x9f6);
        }
        (**(code **)((long)arg + 0xc0))
                  (*(undefined8 *)((long)arg + 200),0x206,*(long *)((long)arg + 0x248) + 0x34);
        *(undefined4 *)((long)arg + 0x290) = 1;
        *(undefined4 *)((long)arg + 0x250) = 1;
      }
    }
    SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
    iVar7 = *(int *)((long)arg + 0x240);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: demux thread: ret = %d\n",_memset,"demuxComponent","DemuxThread",0xa02
             ,iVar7);
    }
    if (iVar7 == 0) {
      *(undefined4 *)((long)arg + 0x288) = 0;
      *(undefined4 *)((long)arg + 0x254) = 0;
      *(undefined4 *)((long)arg + 600) = 0;
      if (*(long *)((long)arg + 0x210) != 0) {
        memset(&newMsg,0,0x50);
        newMsg.messageId = 0x105;
        newMsg.params[0] = (long)arg + 0x220;
        AwMessageQueuePostMessage(*(undefined8 *)((long)arg + 0x218),&newMsg);
        SemTimedWait((long)arg + 0x220,0xffffffffffffffff);
      }
      if (*(int *)arg == 0x40) {
        *(undefined4 *)arg = 8;
      }
      StreamCacheSetSize(*(StreamCache **)((long)arg + 0x248),*(int *)((long)arg + 0x130c),
                         *(int *)((long)arg + 0x1310));
      do {
        iVar7 = StreamCacheDataEnough(*(StreamCache **)((long)arg + 0x248));
        if (iVar7 != 0) break;
        usleep(20000);
        gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
        if ((2000000 < (tv.tv_sec * 1000000 + tv.tv_usec) - lVar1) &&
           (*(int *)((long)arg + 0x290) == 0)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: send buffer Start, in demux thread\n",_strdup,"demuxComponent",
                   "DemuxThread",0xa24);
          }
          (**(code **)((long)arg + 0xc0))
                    (*(undefined8 *)((long)arg + 200),0x206,*(long *)((long)arg + 0x248) + 0x34);
          *(undefined4 *)((long)arg + 0x290) = 1;
          *(undefined4 *)((long)arg + 0x250) = 1;
        }
        if (((*(int *)((long)arg + 0x254) != 0) || (*(int *)((long)arg + 600) != 0)) &&
           (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31meos in livemode2, error\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xa2d);
        }
      } while (*(int *)((long)arg + 0x284) == 0);
      if (*(int *)arg == 8) {
        PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
      }
      params_1[0] = 0;
      params_1[1] = iVar5;
      params_1[2] = iVar5;
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params_1);
      if (uVar3 != 0) {
        *(undefined4 *)uVar3 = 0;
      }
      if (__sem != 0) {
        sem_post((sem_t *)__sem);
      }
      goto LAB_00115f90;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserResetUrl() return fail, bCancelSeek = %d\x1b[0m\n"
             ,_PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xa46,
             (ulong)*(uint *)((long)arg + 0x284));
    }
    *(undefined4 *)arg = 0x40;
    *(undefined4 *)((long)arg + 0x288) = 0;
    params_1[0] = -3;
    params_1[1] = iVar5;
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params_1);
    if (uVar3 != 0) {
      *(undefined4 *)uVar3 = 0xffffffff;
    }
    if (__sem != 0) {
      sem_post((sem_t *)__sem);
    }
  } while( true );
LAB_001164e4:
  if (*(long *)((long)arg + 0xa8) == 0) {
    if (*(long *)((long)arg + 0xb0) != 0) {
      CdxStreamClose(*(CdxStreamT **)((long)arg + 0xb0));
      *(undefined8 *)((long)arg + 0xb0) = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: demux->pParser != NULL when DEMUX_COMMAND_PREPARE message received.\n"
             ,_pthread_mutex_unlock,"demuxComponent","DemuxThread",0x706);
    }
    CdxParserClose(*(CdxParserT **)((long)arg + 0xa8));
    *(undefined8 *)((long)arg + 0xa8) = 0;
    *(undefined8 *)((long)arg + 0xb0) = 0;
  }
  if (*(int *)((long)arg + 0x10) == 3) {
    flags = flags | 0x800;
  }
  cb.callback = ParserCallbackProcess;
  parserContorlTask.cmd = 0x109;
  parserContorlTask.param = &cb;
  parserContorlTask.next = (ContorlTask *)0x0;
  if (*(long *)((long)arg + 0x1330) != 0) {
    contorlTask1.cmd = 0xe;
    contorlTask1.param = *(void **)((long)arg + 0x1330);
    contorlTask1.next = (ContorlTask *)0x0;
    if ((flags & 0x800U) != 0) {
      parserContorlTask.next = &contorlTask1;
    }
  }
  uVar4 = flags | 1;
  if (*(int *)((long)arg + 0x1298) == 2) {
    uVar4 = flags | 0x2001;
  }
  flags = uVar4;
  cb.pUserData = arg;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: prepare msg\n",_memset,"demuxComponent","DemuxThread",0x743);
  }
  iVar5 = CdxParserPrepare((long)arg + 0x18,flags,(long)arg + 0xd0,(long)arg + 0x280,
                           (long)arg + 0xa8,(long)arg + 0xb0,&parserContorlTask,&parserContorlTask);
  if (-1 < iVar5) {
    cVar6 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0x12,(void *)((long)arg + 0x298));
    if ((cVar6 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: get redirect url failed\n",_strdup,"demuxComponent","DemuxThread",
             0x766);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: --- demux->shiftedTimeUrl = %s\n",_memset,"demuxComponent",
             "DemuxThread",0x768,(char *)((long)arg + 0x298));
    }
    memset(str,0,0x3950);
    CdxParserGetMediaInfo(*(CdxParserT **)((long)arg + 0xa8),(CdxMediaInfoT *)str);
    setMediaInfo((MediaInfo *)((long)arg + 0x48),(CdxMediaInfoT *)str);
    *(undefined4 *)((long)arg + 0x68) = **(undefined4 **)((long)arg + 0xa8);
    memset(cmccLog,0,0x1000);
    if ((*(int *)((long)arg + 0x1298) == 1) || (*(int *)((long)arg + 0x1298) == 2)) {
      sprintf(cmccLog,"[info][%s %s %d]playmode: live, duration: %lldms","demuxComponent",
              "DemuxThread",0x776,*(longlong *)((long)arg + 0x50));
    }
    else {
      sprintf(cmccLog,"[info][%s %s %d]playmode: vod, duration: %lldms","demuxComponent",
              "DemuxThread",0x779,*(longlong *)((long)arg + 0x50));
    }
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,cmccLog);
    memset(cmccLog,0,0x1000);
    if (0 < (int)str._52_4_) {
      sprintf(cmccLog,"[info][%s %s %d]Video frame width: %d, height: %d","demuxComponent",
              "DemuxThread",0x781,*(int *)(*(long *)((long)arg + 0x80) + 4),
              *(int *)(*(long *)((long)arg + 0x80) + 8));
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,cmccLog);
    }
    memset(cmccLog,0,0x1000);
    if ((0 < (int)str._44_4_) && (0 < (int)str._52_4_)) {
      sprintf(cmccLog,"[info][%s %s %d]Video codec: %d\n       Audio codec: %d","demuxComponent",
              "DemuxThread",0x78d,**(int **)((long)arg + 0x80),**(int **)((long)arg + 0x88));
      (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,cmccLog);
    }
    memset(cmccLog,0,0x1000);
    sprintf(cmccLog,"[info][%s %s %d]start decoder","demuxComponent","DemuxThread",0x795);
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x214,cmccLog);
    *(undefined4 *)((long)arg + 0x254) = 0;
    *(undefined4 *)((long)arg + 600) = 0;
    if (*(int *)((long)arg + 0x10) == 1) {
      iVar5 = strncasecmp(*(char **)((long)arg + 0x20),"file://",7);
      if (((iVar5 == 0) ||
          (iVar5 = strncasecmp(*(char **)((long)arg + 0x20),"bdmv://",7), iVar5 == 0)) ||
         (**(char **)((long)arg + 0x20) == '/')) {
        *(undefined4 *)((long)arg + 8) = 1;
      }
      else if (*(long *)((long)arg + 0x50) < 1) {
        *(undefined4 *)((long)arg + 4) = 1;
      }
      else {
        *(undefined4 *)((long)arg + 0xc) = 1;
      }
    }
    else if (*(int *)((long)arg + 0x10) == 2) {
      *(undefined4 *)((long)arg + 8) = 1;
    }
    else {
      *(undefined4 *)((long)arg + 8) = 1;
    }
    StreamCacheSetPlayer(*(StreamCache **)((long)arg + 0x248),*(Player **)((long)arg + 0xb8));
    if (*(int *)((long)arg + 0x70) < 1) {
      StreamCacheSetMediaFormat
                (*(StreamCache **)((long)arg + 0x248),**(CdxParserTypeT **)((long)arg + 0xa8),
                 VIDEO_CODEC_FORMAT_UNKNOWN,*(int *)((long)arg + 0x58));
    }
    else {
      StreamCacheSetMediaFormat
                (*(StreamCache **)((long)arg + 0x248),**(CdxParserTypeT **)((long)arg + 0xa8),
                 **(EVIDEOCODECFORMAT **)((long)arg + 0x80),*(int *)((long)arg + 0x58));
    }
    *(undefined4 *)arg = 4;
    if ((*(long *)((long)arg + 0x1338) == 0) && (*(int *)((long)arg + 8) == 0)) {
      DemuxCompSetCachePolicy(arg,CACHE_POLICY_ADAPTIVE,0,0,0);
    }
    if (*(int *)((long)arg + 8) == 0) {
      iVar5 = GetConfigParamterInt("start_play_cache_time",6);
      *(int *)((long)arg + 0x1318) = iVar5 * 1000;
    }
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x200,0);
    goto LAB_00115f90;
  }
  if (*(int *)((long)arg + 0x280) != 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: cancel prepare.\n",_strdup,"demuxComponent","DemuxThread",0x74b);
    }
    goto LAB_00116df0;
  }
  iVar5 = strncasecmp(*(char **)((long)arg + 0x20),"http://",7);
  if (iVar5 != 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: source.uri(%s)\n",_strdup,"demuxComponent","DemuxThread",0x751,
             *(char **)((long)arg + 0x20));
    }
    goto LAB_00116df0;
  }
  tryTimes = tryTimes + 1;
  if (99 < tryTimes) goto code_r0x00116808;
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: parser prepare failed, try again.\n",_pthread_mutex_unlock,
           "demuxComponent","DemuxThread",0x75c);
  }
  usleep(100000);
  goto LAB_001164e4;
code_r0x00116808:
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: try %d times, exit.\n",_pthread_mutex_unlock,"demuxComponent",
           "DemuxThread",0x758,tryTimes);
  }
LAB_00116df0:
  *(undefined4 *)arg = 1;
  if (*(int *)((long)arg + 0x280) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mDEMUX_ERROR_IO\x1b[0m\n",_PlayerRequestStreamBuffer,
             "demuxComponent","DemuxThread",0x800);
    }
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x200,0xfffffffffffffffe);
  }
  else {
    (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x200,0xfffffffffffffffd);
  }
  goto LAB_00115f90;
LAB_00119670:
  if (*(int *)((long)arg + 0x294) == 1) {
LAB_00119690:
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: don\'t wait for stream buffer in paused status\n",_strdup,
               "demuxComponent","DemuxThread",0xbd4);
      }
      bVar2 = true;
      PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
    }
    else {
      if (nBufSize0 < pCVar10->nLength) {
        memcpy(pBuf0,pCVar10->pData,(long)nBufSize0);
        memcpy(pBuf1,pCVar10->pData + nBufSize0,(long)(pCVar10->nLength - nBufSize0));
      }
      else {
        memcpy(pBuf0,pCVar10->pData,(long)pCVar10->nLength);
      }
      if (ePlayerMediaType == MEDIA_TYPE_METADATA) {
        params_3[0] = (uint)((ulong)pCVar10->nPts >> 0x20);
        params_3[1] = (uint)pCVar10->nPts;
        params_3[2] = pCVar10->nLength;
        params_3[3] = (uint)pBuf0;
        (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x216,params_3);
        free(pBuf0);
        StreamCacheFlushOneFrame(*(StreamCache **)((long)arg + 0x248));
      }
      else {
        streamDataInfo.pData = pBuf0;
        streamDataInfo.nLength = pCVar10->nLength;
        streamDataInfo.nPts = pCVar10->nPts;
        streamDataInfo.nPcr = pCVar10->nPcr;
        streamDataInfo.bIsFirstPart = 1;
        streamDataInfo.bIsLastPart = 1;
        streamDataInfo.nDuration = pCVar10->nDuration;
        streamDataInfo.pStreamInfo = (void *)0x0;
        streamDataInfo.nStreamChangeFlag = 0;
        streamDataInfo.nStreamChangeNum = 0;
        if ((ePlayerMediaType == MEDIA_TYPE_VIDEO) && (pCVar10->infoVersion == 1)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>:  demux -- video stream info change: node->info = %p\n",_strdup,
                   "demuxComponent","DemuxThread",0xbf4,pCVar10->info);
          }
          if ((pCVar10->info != (void *)0x0) &&
             (iVar5 = setVideoStreamDataInfo(&streamDataInfo,pCVar10->info), iVar5 < 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31msetVideoStreamDataInfo fail.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xbfc);
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          nVideoInfoVersion = pCVar10->infoVersion;
        }
        else if ((ePlayerMediaType == MEDIA_TYPE_AUDIO) && (pCVar10->infoVersion == 1)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>:  demux -- audio stream info change: node->info = %p\n",_strdup,
                   "demuxComponent","DemuxThread",0xc04,pCVar10->info);
          }
          if ((pCVar10->info != (void *)0x0) &&
             (iVar5 = setAudioStreamDataInfo(&streamDataInfo,pCVar10->info), iVar5 < 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31msetAudioStreamDataInfo fail.\x1b[0m\n",
                     _PlayerRequestStreamBuffer,"demuxComponent","DemuxThread",0xc0c);
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          nAudioInfoVersion = pCVar10->infoVersion;
        }
        PlayerSubmitStreamData
                  (*(undefined8 *)((long)arg + 0xb8),&streamDataInfo,ePlayerMediaType,nStreamIndex);
        StreamCacheFlushOneFrame(*(StreamCache **)((long)arg + 0x248));
      }
      PostReadMessage(*(AwMessageQueue **)((long)arg + 0xa0));
    }
    goto LAB_00115f90;
  }
  goto LAB_001194dc;
}

