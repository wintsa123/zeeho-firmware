// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: e843419@0006_00000054_8f50
// address: 0x11ce28
// body: available
// range: 0x11ce28-0x11ce2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 e843419_0006_00000054_8f50(long param_1)

{
  int iVar1;
  cdx_int32 cVar2;
  undefined4 uVar3;
  char *pcVar4;
  void *pvVar5;
  undefined8 uVar6;
  long unaff_x29;
  
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  do {
    printf("%s: %s <%s:%u>: allocate memory for cache node fail, waiting for memory.\n",uVar6,
           "demuxComponent","CacheThread",0xe49);
    do {
      uVar3 = AwMessageQueueTryGetMessage
                        (*(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0x218),unaff_x29 + 0x118,200
                        );
      *(undefined4 *)(unaff_x29 + 0x1dc) = uVar3;
      if (*(int *)(unaff_x29 + 0x1dc) != 0) goto LAB_0011afcc;
LAB_0011a490:
      *(undefined8 *)(unaff_x29 + 0x1b0) = *(undefined8 *)(unaff_x29 + 0x128);
      *(undefined8 *)(unaff_x29 + 0x1a8) = *(undefined8 *)(unaff_x29 + 0x130);
      if (*(int *)(unaff_x29 + 0x118) == 0x105) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_START.\n",_memset,
                 "demuxComponent","CacheThread",0xd28);
        }
        *(undefined4 *)(unaff_x29 + 0x1d8) = 8;
        PostReadMessage(*(AwMessageQueue **)(*(long *)(unaff_x29 + 0x1b8) + 0x218));
        if (*(long *)(unaff_x29 + 0x1a8) != 0) {
          **(undefined4 **)(unaff_x29 + 0x1a8) = 0;
        }
        if (*(long *)(unaff_x29 + 0x1b0) != 0) {
          sem_post(*(sem_t **)(unaff_x29 + 0x1b0));
        }
        goto LAB_0011a430;
      }
      if ((*(int *)(unaff_x29 + 0x118) == 0x106) || (*(int *)(unaff_x29 + 0x118) == 0x107)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_PAUSE or DEMUX_COMMAND_STOP.\n"
                 ,_memset,"demuxComponent","CacheThread",0xd34);
        }
        *(undefined4 *)(unaff_x29 + 0x1d8) = 0x20;
        if (*(long *)(unaff_x29 + 0x1a8) != 0) {
          **(undefined4 **)(unaff_x29 + 0x1a8) = 0;
        }
        if (*(long *)(unaff_x29 + 0x1b0) != 0) {
          sem_post(*(sem_t **)(unaff_x29 + 0x1b0));
        }
        goto LAB_0011a430;
      }
      if (*(int *)(unaff_x29 + 0x118) == 0x109) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_QUIT.\n",_memset,
                 "demuxComponent","CacheThread",0xd3f);
        }
        if (*(long *)(unaff_x29 + 0x1a8) != 0) {
          **(undefined4 **)(unaff_x29 + 0x1a8) = 0;
        }
        if (*(long *)(unaff_x29 + 0x1b0) != 0) {
          sem_post(*(sem_t **)(unaff_x29 + 0x1b0));
        }
        return 0;
      }
      if (*(int *)(unaff_x29 + 0x118) == 0x10a) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_SEEK.\n",_strdup,
                 "demuxComponent","CacheThread",0xd4f);
        }
        *(long *)(unaff_x29 + 0x168) = *(long *)(unaff_x29 + 0x138) * 1000;
        pthread_mutex_lock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0xd0));
        if ((*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x284) == 0) &&
           (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x28c) == 0)) {
          cVar2 = CdxParserControl(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8),0xc,
                                   (void *)0x0);
          *(cdx_int32 *)(unaff_x29 + 0x1dc) = cVar2;
          if ((*(int *)(unaff_x29 + 0x1dc) < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: CdxParserClrForceStop fail, ret(%d)\n",_pthread_mutex_unlock,
                   "demuxComponent","CacheThread",0xd5a,(ulong)*(uint *)(unaff_x29 + 0x1dc));
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0xd0));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: CdxParserSeekTo\n",_memset,"demuxComponent","CacheThread",0xd5f);
        }
        cVar2 = CdxParserSeekTo(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8),
                                *(cdx_int64 *)(unaff_x29 + 0x168),
                                *(SeekModeType *)(*(long *)(unaff_x29 + 0x1b8) + 0x27c));
        if (cVar2 < 0) {
          *(undefined4 *)(unaff_x29 + 0x1dc) = 0xffffffff;
        }
        else {
          *(undefined8 *)(unaff_x29 + 0x1c8) = *(undefined8 *)(unaff_x29 + 0x168);
          *(undefined4 *)(unaff_x29 + 0x1dc) = 0;
        }
        if (*(int *)(unaff_x29 + 0x1dc) == 0) {
          *(undefined4 *)(unaff_x29 + 0x108) = 0;
          *(int *)(unaff_x29 + 0x10c) = (int)(*(long *)(unaff_x29 + 0x168) / 1000);
          *(int *)(unaff_x29 + 0x110) = (int)(*(long *)(unaff_x29 + 0x1c8) / 1000);
          (**(code **)(*(long *)(unaff_x29 + 0x1b8) + 0xc0))
                    (*(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 200),0x204,unaff_x29 + 0x108);
          pthread_mutex_lock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12a8));
          *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x288) = 0;
          pthread_cond_signal((pthread_cond_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12d8));
          pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12a8));
          *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x254) = 0;
          *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 600) = 0;
          *(undefined4 *)(unaff_x29 + 0x1d8) = 8;
          PostReadMessage(*(AwMessageQueue **)(*(long *)(unaff_x29 + 0x1b8) + 0x218));
          if (*(long *)(unaff_x29 + 0x1a8) != 0) {
            **(undefined4 **)(unaff_x29 + 0x1a8) = 0;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserSeekTo() return fail, demux->bCancelSeek:%d\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xd83,
                   (ulong)*(uint *)(*(long *)(unaff_x29 + 0x1b8) + 0x284));
          }
          if ((*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x284) == 1) ||
             (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x28c) == 1)) {
            *(undefined4 *)(unaff_x29 + 0x108) = 0xfffffffd;
          }
          else {
            *(undefined4 *)(unaff_x29 + 0x108) = 0xfffffffe;
          }
          **(undefined4 **)(unaff_x29 + 0x1b8) = 0x40;
          pthread_mutex_lock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12a8));
          *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x288) = 0;
          pthread_cond_signal((pthread_cond_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12d8));
          pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x1b8) + 0x12a8));
          *(int *)(unaff_x29 + 0x10c) = (int)(*(long *)(unaff_x29 + 0x168) / 1000);
          *(undefined4 *)(unaff_x29 + 0x110) = 0;
          (**(code **)(*(long *)(unaff_x29 + 0x1b8) + 0xc0))
                    (*(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 200),0x204,unaff_x29 + 0x108);
          if (*(long *)(unaff_x29 + 0x1a8) != 0) {
            **(undefined4 **)(unaff_x29 + 0x1a8) = 0xffffffff;
          }
        }
        if (*(long *)(unaff_x29 + 0x1b0) != 0) {
          sem_post(*(sem_t **)(unaff_x29 + 0x1b0));
        }
        goto LAB_0011a430;
      }
      if (*(int *)(unaff_x29 + 0x118) == 0x112) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_RESET_URL.\n",_memset,
                 "demuxComponent","CacheThread",0xda0);
        }
        *(undefined8 *)(unaff_x29 + 400) = *(undefined8 *)(unaff_x29 + 0x138);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ShiftedTimeUrl = %s\n",_memset,"demuxComponent","CacheThread",
                 0xda3,*(long *)(unaff_x29 + 0x1b8) + 0x298);
        }
        *(code **)(unaff_x29 + 0xf8) = ParserCallbackProcess;
        *(undefined8 *)(unaff_x29 + 0x100) = *(undefined8 *)(unaff_x29 + 0x1b8);
        *(undefined4 *)(unaff_x29 + 0xe0) = 0x109;
        *(long *)(unaff_x29 + 0xe8) = unaff_x29 + 0xf8;
        *(undefined8 *)(unaff_x29 + 0xf0) = 0;
        *(long *)(unaff_x29 + 0x188) = unaff_x29 + 0xe0;
        if (-1 < *(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x1324)) {
          *(undefined4 *)(unaff_x29 + 200) = 0x1a;
          *(long *)(unaff_x29 + 0xd0) = *(long *)(unaff_x29 + 0x1b8) + 0x1324;
          *(undefined8 *)(unaff_x29 + 0xd8) = 0;
          *(long *)(*(long *)(unaff_x29 + 0x188) + 0x10) = unaff_x29 + 200;
          *(undefined8 *)(unaff_x29 + 0x188) = *(undefined8 *)(*(long *)(unaff_x29 + 0x188) + 0x10);
        }
        bzero((void *)(unaff_x29 + 0x70),0x30);
        *(undefined8 *)(unaff_x29 + 0x80) = 0;
        *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x1308) = 0;
        do {
          *(long *)(unaff_x29 + 0x78) = *(long *)(unaff_x29 + 0x1b8) + 0x298;
          *(undefined4 *)(unaff_x29 + 0x1c4) = 0;
          if (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x1298) == 2) {
            *(uint *)(unaff_x29 + 0x1c4) = *(uint *)(unaff_x29 + 0x1c4) | 0x2000;
          }
LAB_0011ab54:
          if (*(long *)(*(long *)(unaff_x29 + 0x1b8) + 0xa8) == 0) {
            if (*(long *)(*(long *)(unaff_x29 + 0x1b8) + 0xb0) != 0) {
              CdxStreamClose(*(CdxStreamT **)(*(long *)(unaff_x29 + 0x1b8) + 0xb0));
              *(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0xb0) = 0;
            }
          }
          else {
            CdxParserClose(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8));
            *(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0xa8) = 0;
            *(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0xb0) = 0;
          }
          uVar3 = CdxParserPrepare(unaff_x29 + 0x70,*(undefined4 *)(unaff_x29 + 0x1c4),
                                   *(long *)(unaff_x29 + 0x1b8) + 0xd0,
                                   *(long *)(unaff_x29 + 0x1b8) + 0x284,
                                   *(long *)(unaff_x29 + 0x1b8) + 0xa8,
                                   *(long *)(unaff_x29 + 0x1b8) + 0xb0,unaff_x29 + 0xe0,
                                   unaff_x29 + 0xe0);
          *(undefined4 *)(unaff_x29 + 0x1dc) = uVar3;
          if (-1 < *(int *)(unaff_x29 + 0x1dc)) goto LAB_0011ad2c;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: resetUrl failed, reconnect,demux->bCancelSeek(%d)\n",_strdup,
                   "demuxComponent","CacheThread",0xdd9,
                   (ulong)*(uint *)(*(long *)(unaff_x29 + 0x1b8) + 0x284));
          }
          if (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x284) != 0) goto LAB_0011ad40;
          *(long *)(unaff_x29 + 0x180) = (long)*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x1308);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: get status code: %zu\n",_memset,"demuxComponent","CacheThread",
                   0xddf,*(undefined8 *)(unaff_x29 + 0x180));
          }
          if (*(ulong *)(unaff_x29 + 0x180) < 400) {
            usleep(20000);
            goto LAB_0011ad2c;
          }
          *(undefined8 *)(unaff_x29 + 0x178) = 0;
          *(undefined8 *)(unaff_x29 + 0x170) = 0;
          pcVar4 = strstr((char *)(*(long *)(unaff_x29 + 0x1b8) + 0x298),"livemode=");
          *(char **)(unaff_x29 + 0x178) = pcVar4;
          *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x1298) = 1;
          *(undefined1 *)(*(long *)(unaff_x29 + 0x178) + 9) = 0x31;
          pcVar4 = strstr((char *)(*(long *)(unaff_x29 + 0x1b8) + 0x298),"&starttime=");
          *(char **)(unaff_x29 + 0x170) = pcVar4;
          if (*(long *)(unaff_x29 + 0x170) != 0) {
            **(undefined1 **)(unaff_x29 + 0x170) = 0;
          }
        } while( true );
      }
      if ((*(int *)(unaff_x29 + 0x118) != 0x10e) || (*(int *)(unaff_x29 + 0x1d8) != 8))
      goto LAB_0011a430;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: cache thread process message DEMUX_COMMAND_READ.\n",_memset,
               "demuxComponent","CacheThread",0xe13);
      }
      iVar1 = StreamCacheOverflow(*(StreamCache **)(*(long *)(unaff_x29 + 0x1b8) + 0x248));
      if (iVar1 != 0) goto code_r0x0011ae78;
      memset((void *)(unaff_x29 + 0x20),0,0x50);
      cVar2 = CdxParserPrefetch(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8),
                                (CdxPacketT *)(unaff_x29 + 0x20));
      if (cVar2 != 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: prefetch fail.\n",_pthread_mutex_unlock,"demuxComponent",
                 "CacheThread",0xe2c);
        }
        if ((*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x28c) == 0) &&
           (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x288) == 0)) {
          cVar2 = CdxParserGetStatus(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8));
          *(cdx_int32 *)(unaff_x29 + 0x198) = cVar2;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: err = %d\n",_memset,"demuxComponent","CacheThread",0xe30,
                   (ulong)*(uint *)(unaff_x29 + 0x198));
          }
          if (*(int *)(unaff_x29 + 0x198) == 3) {
            *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 600) = 1;
          }
          else if (*(int *)(unaff_x29 + 0x198) != 4) {
            *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x254) = 1;
            NotifyCacheState(*(DemuxCompContext **)(unaff_x29 + 0x1b8));
          }
        }
        goto LAB_0011a430;
      }
LAB_0011afcc:
      pvVar5 = malloc((long)*(int *)(unaff_x29 + 0x4c));
      *(void **)(unaff_x29 + 0x70) = pvVar5;
      if (*(long *)(unaff_x29 + 0x70) != 0) {
        *(undefined8 *)(unaff_x29 + 0x20) = *(undefined8 *)(unaff_x29 + 0x70);
        *(undefined4 *)(unaff_x29 + 0x30) = *(undefined4 *)(unaff_x29 + 0x4c);
        *(undefined8 *)(unaff_x29 + 0x28) = 0;
        *(undefined4 *)(unaff_x29 + 0x34) = 0;
        cVar2 = CdxParserRead(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8),
                              (CdxPacketT *)(unaff_x29 + 0x20));
        *(cdx_int32 *)(unaff_x29 + 0x1dc) = cVar2;
        if (*(int *)(unaff_x29 + 0x1dc) == 0) {
          *(undefined8 *)(unaff_x29 + 0xc0) = 0;
          *(undefined4 *)(unaff_x29 + 0x78) = *(undefined4 *)(unaff_x29 + 0x4c);
          *(undefined4 *)(unaff_x29 + 0x98) = *(undefined4 *)(unaff_x29 + 0x48);
          *(undefined4 *)(unaff_x29 + 0x9c) = *(undefined4 *)(unaff_x29 + 0x54);
          *(undefined4 *)(unaff_x29 + 0xa0) = *(undefined4 *)(unaff_x29 + 0x50);
          *(undefined8 *)(unaff_x29 + 0x80) = *(undefined8 *)(unaff_x29 + 0x38);
          *(undefined8 *)(unaff_x29 + 0x88) = *(undefined8 *)(unaff_x29 + 0x58);
          *(undefined4 *)(unaff_x29 + 0x90) = 1;
          *(undefined4 *)(unaff_x29 + 0x94) = 1;
          *(undefined8 *)(unaff_x29 + 0xa8) = *(undefined8 *)(unaff_x29 + 0x40);
          *(undefined8 *)(unaff_x29 + 0xb8) = 0;
          *(undefined4 *)(unaff_x29 + 0xb0) = 0xffffffff;
          if (*(int *)(unaff_x29 + 0x48) == 0) {
            if ((*(int *)(unaff_x29 + 0x1d4) != *(int *)(unaff_x29 + 0x60)) &&
               (*(long *)(unaff_x29 + 0x68) != 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: cache -- video stream info change: preInfoVersion = %d, curInfoVersion = %d\n"
                       ,_memset,"demuxComponent","CacheThread",0xe70,
                       (ulong)*(uint *)(unaff_x29 + 0x1d4),(ulong)*(uint *)(unaff_x29 + 0x60));
              }
              iVar1 = setCacheNodeVideo((CdxPacketT *)(unaff_x29 + 0x20),
                                        (CacheNode *)(unaff_x29 + 0x70));
              *(int *)(unaff_x29 + 0x19c) = iVar1;
              if (*(int *)(unaff_x29 + 0x19c) < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31msetCacheNodeVideo fail.\x1b[0m\n",
                         _PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xe75);
                }
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            *(undefined4 *)(unaff_x29 + 0x1d4) = *(undefined4 *)(unaff_x29 + 0x60);
          }
          else if (*(int *)(unaff_x29 + 0x48) == 1) {
            if ((*(int *)(unaff_x29 + 0x1d0) != *(int *)(unaff_x29 + 0x60)) &&
               (*(long *)(unaff_x29 + 0x68) != 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: cache -- audio stream info change: preInfoVersion = %d, curInfoVersion = %d\n"
                       ,_memset,"demuxComponent","CacheThread",0xe81,
                       (ulong)*(uint *)(unaff_x29 + 0x1d0),(ulong)*(uint *)(unaff_x29 + 0x60));
              }
              iVar1 = setCacheNodeAudio((CdxPacketT *)(unaff_x29 + 0x20),
                                        (CacheNode *)(unaff_x29 + 0x70));
              *(int *)(unaff_x29 + 0x1a0) = iVar1;
              if (*(int *)(unaff_x29 + 0x1a0) < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31msetCacheNodeVideo fail.\x1b[0m\n",
                         _PlayerRequestStreamBuffer,"demuxComponent","CacheThread",0xe87);
                }
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            *(undefined4 *)(unaff_x29 + 0x1d0) = *(undefined4 *)(unaff_x29 + 0x60);
          }
          StreamCacheAddOneFrame
                    (*(StreamCache **)(*(long *)(unaff_x29 + 0x1b8) + 0x248),
                     (CacheNode *)(unaff_x29 + 0x70));
          PostReadMessage(*(AwMessageQueue **)(*(long *)(unaff_x29 + 0x1b8) + 0x218));
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: read data from parser return fail.\n",_pthread_mutex_unlock,
                   "demuxComponent","CacheThread",0xe95);
          }
          if (*(long *)(unaff_x29 + 0x70) != 0) {
            free(*(void **)(unaff_x29 + 0x70));
          }
          if ((*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x28c) == 0) &&
             (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x288) == 0)) {
            cVar2 = CdxParserGetStatus(*(CdxParserT **)(*(long *)(unaff_x29 + 0x1b8) + 0xa8));
            *(cdx_int32 *)(unaff_x29 + 0x1a4) = cVar2;
            if (*(int *)(unaff_x29 + 0x1a4) == 3) {
              *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 600) = 1;
            }
            else if (*(int *)(unaff_x29 + 0x1a4) != 4) {
              *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x254) = 1;
            }
          }
        }
        goto LAB_0011a430;
      }
    } while (5 < _GLOBAL_LOG_LEVEL);
    uVar6 = _pthread_mutex_unlock;
  } while( true );
LAB_0011ad2c:
  if (-1 < *(int *)(unaff_x29 + 0x1dc)) {
LAB_0011ad40:
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: cache thread: ret = %d\n",_memset,"demuxComponent","CacheThread",0xdf7
             ,(ulong)*(uint *)(unaff_x29 + 0x1dc));
    }
    if (*(int *)(unaff_x29 + 0x1dc) == 0) {
      if (*(long *)(unaff_x29 + 0x1a8) != 0) {
        **(undefined4 **)(unaff_x29 + 0x1a8) = 0;
      }
    }
    else if (*(long *)(unaff_x29 + 0x1a8) != 0) {
      if (*(int *)(*(long *)(unaff_x29 + 0x1b8) + 0x284) == 0) {
        **(undefined4 **)(unaff_x29 + 0x1a8) = 0xffffffff;
      }
      else {
        **(undefined4 **)(unaff_x29 + 0x1a8) = 0xfffffffe;
      }
    }
    if (*(long *)(unaff_x29 + 0x1b0) != 0) {
      sem_post(*(sem_t **)(unaff_x29 + 0x1b0));
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0x1b8) + 0x1324) = 0xffffffff;
    goto LAB_0011a430;
  }
  goto LAB_0011ab54;
code_r0x0011ae78:
  uVar3 = AwMessageQueueTryGetMessage
                    (*(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0x218),unaff_x29 + 0x118,200);
  *(undefined4 *)(unaff_x29 + 0x1dc) = uVar3;
  if (*(int *)(unaff_x29 + 0x1dc) == 0) goto LAB_0011a490;
  PostReadMessage(*(AwMessageQueue **)(*(long *)(unaff_x29 + 0x1b8) + 0x218));
LAB_0011a430:
  while (iVar1 = AwMessageQueueGetMessage
                           (*(undefined8 *)(*(long *)(unaff_x29 + 0x1b8) + 0x218),unaff_x29 + 0x118)
        , iVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",_PlayerRequestStreamBuffer,
             "demuxComponent","CacheThread",0xd1e);
    }
  }
  goto LAB_0011a490;
}

