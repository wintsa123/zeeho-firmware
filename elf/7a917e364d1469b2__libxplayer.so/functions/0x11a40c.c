// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: CacheThread
// address: 0x11a40c
// body: available
// range: 0x11a40c-0x11b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b1b4 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11b294 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void * CacheThread(void *arg)

{
  int iVar1;
  uintptr_t __sem;
  uintptr_t uVar2;
  int iVar3;
  cdx_int32 cVar4;
  long timeUs;
  char *pcVar5;
  void *arg_local;
  CdxPacketT packet;
  CdxDataSourceT source;
  ContorlTask contorlTask1;
  ContorlTask parserContorlTask;
  CallBack cb;
  int params [3];
  AwMessage msg;
  int64_t nSeekTimeUs;
  char *pStartime;
  char *pLiveModeType;
  uintptr_t statusCode;
  ContorlTask *contorlTask;
  int64_t nSeekTimeMs;
  int err;
  int ret_1;
  int ret_2;
  int err_1;
  int *pReplyValue;
  sem_t *pReplySem;
  DemuxCompContext *demux;
  int flags;
  int64_t nSeekTimeFinal;
  int nAudioInfoVersion;
  int nVideoInfoVersion;
  int eCacheStatus;
  int ret;
  
  nVideoInfoVersion = 0;
  nAudioInfoVersion = 0;
  eCacheStatus = 0x20;
LAB_0011a430:
  do {
    while (iVar3 = AwMessageQueueGetMessage(*(undefined8 *)((long)arg + 0x218),&msg), iVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",_PlayerRequestStreamBuffer,
               "demuxComponent","CacheThread",0xd1e);
      }
    }
LAB_0011a490:
    do {
      uVar2 = msg.params[1];
      __sem = msg.params[0];
      if (msg.messageId == 0x105) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_START.\n",_memset,
                 "demuxComponent","CacheThread",0xd28);
        }
        eCacheStatus = 8;
        PostReadMessage(*(AwMessageQueue **)((long)arg + 0x218));
        if (uVar2 != 0) {
          *(undefined4 *)uVar2 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_0011a430;
      }
      if ((msg.messageId == 0x106) || (msg.messageId == 0x107)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_PAUSE or DEMUX_COMMAND_STOP.\n"
                 ,_memset,"demuxComponent","CacheThread",0xd34);
        }
        eCacheStatus = 0x20;
        if (uVar2 != 0) {
          *(undefined4 *)uVar2 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_0011a430;
      }
      if (msg.messageId == 0x109) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_QUIT.\n",_memset,
                 "demuxComponent","CacheThread",0xd3f);
        }
        if (msg.params[1] != 0) {
          *(undefined4 *)msg.params[1] = 0;
        }
        if (msg.params[0] != 0) {
          sem_post((sem_t *)msg.params[0]);
        }
        return (void *)0x0;
      }
      if (msg.messageId == 0x10a) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_SEEK.\n",_strdup,
                 "demuxComponent","CacheThread",0xd4f);
        }
        timeUs = msg.params[2] * 1000;
        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xd0));
        if ((((*(int *)((long)arg + 0x284) == 0) && (*(int *)((long)arg + 0x28c) == 0)) &&
            (cVar4 = CdxParserControl(*(CdxParserT **)((long)arg + 0xa8),0xc,(void *)0x0), cVar4 < 0
            )) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: CdxParserClrForceStop fail, ret(%d)\n",_pthread_mutex_unlock,
                 "demuxComponent","CacheThread",0xd5a,cVar4);
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xd0));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: CdxParserSeekTo\n",_memset,"demuxComponent","CacheThread",0xd5f);
        }
        cVar4 = CdxParserSeekTo(*(CdxParserT **)((long)arg + 0xa8),timeUs,
                                *(SeekModeType *)((long)arg + 0x27c));
        if (cVar4 < 0) {
          ret = -1;
        }
        else {
          ret = 0;
          nSeekTimeFinal = timeUs;
        }
        if (ret == 0) {
          params[0] = 0;
          params[1] = (int)(timeUs / 1000);
          params[2] = (int)(nSeekTimeFinal / 1000);
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
          pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x12a8));
          *(undefined4 *)((long)arg + 0x288) = 0;
          pthread_cond_signal((pthread_cond_t *)((long)arg + 0x12d8));
          pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x12a8));
          *(undefined4 *)((long)arg + 0x254) = 0;
          *(undefined4 *)((long)arg + 600) = 0;
          eCacheStatus = 8;
          PostReadMessage(*(AwMessageQueue **)((long)arg + 0x218));
          if (uVar2 != 0) {
            *(undefined4 *)uVar2 = 0;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserSeekTo() return fail, demux->bCancelSeek:%d\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xd83,
                   (ulong)*(uint *)((long)arg + 0x284));
          }
          if ((*(int *)((long)arg + 0x284) == 1) || (*(int *)((long)arg + 0x28c) == 1)) {
            params[0] = -3;
          }
          else {
            params[0] = -2;
          }
          *(undefined4 *)arg = 0x40;
          pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x12a8));
          *(undefined4 *)((long)arg + 0x288) = 0;
          pthread_cond_signal((pthread_cond_t *)((long)arg + 0x12d8));
          pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x12a8));
          params[1] = (int)(timeUs / 1000);
          params[2] = 0;
          (**(code **)((long)arg + 0xc0))(*(undefined8 *)((long)arg + 200),0x204,params);
          if (uVar2 != 0) {
            *(undefined4 *)uVar2 = 0xffffffff;
          }
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
        goto LAB_0011a430;
      }
      if (msg.messageId == 0x112) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_RESET_URL.\n",_memset,
                 "demuxComponent","CacheThread",0xda0);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ShiftedTimeUrl = %s\n",_memset,"demuxComponent","CacheThread",
                 0xda3,(char *)((long)arg + 0x298));
        }
        cb.callback = ParserCallbackProcess;
        parserContorlTask.cmd = 0x109;
        parserContorlTask.param = &cb;
        parserContorlTask.next = (ContorlTask *)0x0;
        if (-1 < *(int *)((long)arg + 0x1324)) {
          contorlTask1.cmd = 0x1a;
          contorlTask1.param = (void *)((long)arg + 0x1324);
          contorlTask1.next = (ContorlTask *)0x0;
          parserContorlTask.next = &contorlTask1;
        }
        cb.pUserData = arg;
        bzero(&source,0x30);
        source.extraData = (void *)0x0;
        *(undefined4 *)((long)arg + 0x1308) = 0;
        do {
          source.uri = (cdx_char *)((long)arg + 0x298);
          flags = 0;
          if (*(int *)((long)arg + 0x1298) == 2) {
            flags = 0x2000;
          }
LAB_0011ab54:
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
          iVar3 = CdxParserPrepare(&source,flags,(long)arg + 0xd0,(long)arg + 0x284,(long)arg + 0xa8
                                   ,(long)arg + 0xb0,&parserContorlTask,&parserContorlTask);
          if (-1 < iVar3) goto LAB_0011ad2c;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: resetUrl failed, reconnect,demux->bCancelSeek(%d)\n",_strdup,
                   "demuxComponent","CacheThread",0xdd9,*(int *)((long)arg + 0x284));
          }
          if (*(int *)((long)arg + 0x284) != 0) goto LAB_0011ad40;
          iVar1 = *(int *)((long)arg + 0x1308);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: get status code: %zu\n",_memset,"demuxComponent","CacheThread",
                   0xddf,(long)iVar1);
          }
          if ((ulong)(long)iVar1 < 400) {
            usleep(20000);
            goto LAB_0011ad2c;
          }
          pcVar5 = strstr((char *)((long)arg + 0x298),"livemode=");
          *(undefined4 *)((long)arg + 0x1298) = 1;
          pcVar5[9] = '1';
          pcVar5 = strstr((char *)((long)arg + 0x298),"&starttime=");
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
          }
        } while( true );
      }
      if ((msg.messageId != 0x10e) || (eCacheStatus != 8)) goto LAB_0011a430;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_READ.\n",_memset,
               "demuxComponent","CacheThread",0xe13);
      }
      iVar3 = StreamCacheOverflow(*(StreamCache **)((long)arg + 0x248));
      if (iVar3 == 0) {
        memset(&packet,0,0x50);
        cVar4 = CdxParserPrefetch(*(CdxParserT **)((long)arg + 0xa8),&packet);
        if (cVar4 != 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: prefetch fail.\n",_pthread_mutex_unlock,"demuxComponent",
                   "CacheThread",0xe2c);
          }
          if ((*(int *)((long)arg + 0x28c) == 0) && (*(int *)((long)arg + 0x288) == 0)) {
            cVar4 = CdxParserGetStatus(*(CdxParserT **)((long)arg + 0xa8));
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: err = %d\n",_memset,"demuxComponent","CacheThread",0xe30,cVar4
                    );
            }
            if (cVar4 == 3) {
              *(undefined4 *)((long)arg + 600) = 1;
            }
            else if (cVar4 != 4) {
              *(undefined4 *)((long)arg + 0x254) = 1;
              NotifyCacheState(arg);
            }
          }
          goto LAB_0011a430;
        }
        do {
          source.pHTTPServer = malloc((long)packet.length);
          if (source.pHTTPServer != (void *)0x0) {
            packet.buflen = packet.length;
            packet.ringBuf = (void *)0x0;
            packet.ringBufLen = 0;
            packet.buf = source.pHTTPServer;
            cVar4 = CdxParserRead(*(CdxParserT **)((long)arg + 0xa8),&packet);
            if (cVar4 == 0) {
              source.uri = (cdx_char *)CONCAT44(source.uri._4_4_,packet.length);
              source.probeSize = packet.type;
              source._44_4_ = packet.streamIndex;
              source.extraData = (void *)packet.pts;
              source._24_8_ = packet.pcr;
              source.offset._0_4_ = 1;
              source.offset._4_4_ = 1;
              if (packet.type == 0) {
                if ((nVideoInfoVersion != packet.infoVersion) && (packet.info != (void *)0x0)) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: cache -- video stream info change: preInfoVersion = %d, curInfoVersion = %d\n"
                           ,_memset,"demuxComponent","CacheThread",0xe70,nVideoInfoVersion,
                           packet.infoVersion);
                  }
                  iVar3 = setCacheNodeVideo(&packet,(CacheNode *)&source);
                  if (iVar3 < 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31msetCacheNodeVideo fail.\x1b[0m\n",
                             _PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xe75);
                    }
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                nVideoInfoVersion = packet.infoVersion;
              }
              else if (packet.type == 1) {
                if ((nAudioInfoVersion != packet.infoVersion) && (packet.info != (void *)0x0)) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: cache -- audio stream info change: preInfoVersion = %d, curInfoVersion = %d\n"
                           ,_memset,"demuxComponent","CacheThread",0xe81,nAudioInfoVersion,
                           packet.infoVersion);
                  }
                  iVar3 = setCacheNodeAudio(&packet,(CacheNode *)&source);
                  if (iVar3 < 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31msetCacheNodeVideo fail.\x1b[0m\n",
                             _PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xe87);
                    }
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                nAudioInfoVersion = packet.infoVersion;
              }
              StreamCacheAddOneFrame(*(StreamCache **)((long)arg + 0x248),(CacheNode *)&source);
              PostReadMessage(*(AwMessageQueue **)((long)arg + 0x218));
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: read data from parser return fail.\n",_pthread_mutex_unlock,
                       "demuxComponent","CacheThread",0xe95);
              }
              if (source.pHTTPServer != (void *)0x0) {
                free(source.pHTTPServer);
              }
              if ((*(int *)((long)arg + 0x28c) == 0) && (*(int *)((long)arg + 0x288) == 0)) {
                cVar4 = CdxParserGetStatus(*(CdxParserT **)((long)arg + 0xa8));
                if (cVar4 == 3) {
                  *(undefined4 *)((long)arg + 600) = 1;
                }
                else if (cVar4 != 4) {
                  *(undefined4 *)((long)arg + 0x254) = 1;
                }
              }
            }
            goto LAB_0011a430;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: allocate memory for cache node fail, waiting for memory.\n",
                   _pthread_mutex_unlock,"demuxComponent","CacheThread",0xe49);
          }
          iVar3 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0x218),&msg,200);
        } while (iVar3 != 0);
        goto LAB_0011a490;
      }
      iVar3 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)arg + 0x218),&msg,200);
    } while (iVar3 == 0);
    PostReadMessage(*(AwMessageQueue **)((long)arg + 0x218));
  } while( true );
LAB_0011ad2c:
  if (-1 < iVar3) {
LAB_0011ad40:
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: cache thread: ret = %d\n",_memset,"demuxComponent","CacheThread",0xdf7
             ,iVar3);
    }
    if (iVar3 == 0) {
      if (uVar2 != 0) {
        *(undefined4 *)uVar2 = 0;
      }
    }
    else if (uVar2 != 0) {
      if (*(int *)((long)arg + 0x284) == 0) {
        *(undefined4 *)uVar2 = 0xffffffff;
      }
      else {
        *(undefined4 *)uVar2 = 0xfffffffe;
      }
    }
    if (__sem != 0) {
      sem_post((sem_t *)__sem);
    }
    *(undefined4 *)((long)arg + 0x1324) = 0xffffffff;
    goto LAB_0011a430;
  }
  goto LAB_0011ab54;
}

