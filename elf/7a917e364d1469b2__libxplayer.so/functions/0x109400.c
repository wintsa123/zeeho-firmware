// 功能：功能未能确认；可见对 AwMessageQueueGetMessage、strdup 的调用。
// rea decompile_all
// name: XPlayerThread
// address: 0x109400
// body: available
// range: 0x109400-0x10bb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * XPlayerThread(void *arg)

{
  uintptr_t __sem;
  uintptr_t uVar1;
  uintptr_t pUri;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  void *arg_local;
  AwMessage newMsg;
  int curTime;
  int size [2];
  void *handle_1;
  void *handle;
  AwMessage msg;
  CdxKeyedVectorT *pHeaders;
  int64_t nLength;
  int64_t nOffset;
  int fd;
  int ret_1;
  char *uri;
  int ret_2;
  char *uri_1;
  LayerCtrl *lc;
  void *audioSink;
  int ret_3;
  XAudioPlaybackRate *rate;
  SubCtrl *subctrl;
  Deinterlace *di;
  int nRotation;
  int ret;
  int ret_4;
  int *pReplyValue;
  sem_t *pReplySem;
  PlayerContext *mPriData;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          while( true ) {
                            while( true ) {
                              while( true ) {
                                while (iVar2 = AwMessageQueueGetMessage(*(undefined8 *)arg,&msg),
                                      uVar1 = msg.params[1], __sem = msg.params[0], iVar2 < 0) {
                                  if (_GLOBAL_LOG_LEVEL < 7) {
                                    printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",
                                           _PlayerRequestStreamBuffer,"awplayer","XPlayerThread",
                                           0x70d);
                                  }
                                }
                                if (msg.messageId != 0x101) break;
                                if (_GLOBAL_LOG_LEVEL < 5) {
                                  printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_SET_SOURCE.\n"
                                         ,_PlayerCanSupportAudioStream,"awplayer","XPlayerThread",
                                         0x716);
                                }
                                pUri = msg.params[3];
                                if ((*(int *)((long)arg + 0x8c) == 0) ||
                                   (*(int *)((long)arg + 0x8c) == 1)) {
                                  iVar2 = (int)msg.params[2];
                                  if (iVar2 == 1) {
                                    if (*(long *)((long)arg + 0x28) != 0) {
                                      free(*(void **)((long)arg + 0x28));
                                    }
                                    pcVar4 = strdup((char *)msg.params[3]);
                                    *(char **)((long)arg + 0x28) = pcVar4;
                                    iVar2 = DemuxCompSetUrlSource
                                                      (*(DemuxComp **)((long)arg + 0x10),
                                                       (void *)msg.params[5],
                                                       *(char **)((long)arg + 0x28),
                                                       (CdxKeyedVectorT *)msg.params[4]);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)((long)arg + 0x8c) = 1;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0;
                                      }
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31mDemuxCompSetUrlSource() return fail.\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x736);
                                      }
                                      *(undefined4 *)((long)arg + 0x8c) = 0;
                                      free(*(void **)((long)arg + 0x28));
                                      *(undefined8 *)((long)arg + 0x28) = 0;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0xffffffff;
                                      }
                                    }
                                  }
                                  else if (iVar2 == 2) {
                                    iVar2 = (int)msg.params[3];
                                    uVar5 = msg.params[5] | msg.params[4] << 0x20;
                                    uVar6 = msg.params[7] | msg.params[6] << 0x20;
                                    if (*(int *)((long)arg + 0x38) != -1) {
                                      close(*(int *)((long)arg + 0x38));
                                    }
                                    iVar2 = dup(iVar2);
                                    *(int *)((long)arg + 0x38) = iVar2;
                                    *(ulong *)((long)arg + 0x40) = uVar5;
                                    *(ulong *)((long)arg + 0x48) = uVar6;
                                    iVar2 = DemuxCompSetFdSource
                                                      (*(DemuxComp **)((long)arg + 0x10),
                                                       *(int *)((long)arg + 0x38),
                                                       *(int64_t *)((long)arg + 0x40),
                                                       *(int64_t *)((long)arg + 0x48));
                                    if (iVar2 == 0) {
                                      *(undefined4 *)((long)arg + 0x8c) = 1;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0;
                                      }
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31mDemuxCompSetFdSource() return fail.\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x75e);
                                      }
                                      *(undefined4 *)((long)arg + 0x8c) = 0;
                                      close(*(int *)((long)arg + 0x38));
                                      *(undefined4 *)((long)arg + 0x38) = 0xffffffff;
                                      *(undefined8 *)((long)arg + 0x40) = 0;
                                      *(undefined8 *)((long)arg + 0x48) = 0;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0xffffffff;
                                      }
                                    }
                                  }
                                  else if (iVar2 == 4) {
                                    iVar2 = sscanf((char *)msg.params[3],"datasource://%p",&handle);
                                    if (iVar2 == 1) {
                                      *(void **)((long)arg + 0x30) = handle;
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31msscanf failure...(%s)\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x771,pUri);
                                      }
                                      *(undefined8 *)((long)arg + 0x30) = 0;
                                    }
                                    iVar2 = DemuxCompSetMediaDataSource
                                                      (*(DemuxComp **)((long)arg + 0x10),
                                                       (char *)pUri);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)((long)arg + 0x8c) = 1;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0;
                                      }
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31mDemuxCompSetStreamSource() return fail.\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x781);
                                      }
                                      *(undefined4 *)((long)arg + 0x8c) = 0;
                                      if (*(long *)((long)arg + 0x30) != 0) {
                                        CdxStreamClose(*(CdxStreamT **)((long)arg + 0x30));
                                        *(undefined8 *)((long)arg + 0x30) = 0;
                                      }
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0xffffffff;
                                      }
                                    }
                                  }
                                  else {
                                    iVar2 = sscanf((char *)msg.params[3],"customer://%p",&handle_1);
                                    if (iVar2 == 1) {
                                      *(void **)((long)arg + 0x30) = handle_1;
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31msscanf failure...(%s)\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x795,pUri);
                                      }
                                      *(undefined8 *)((long)arg + 0x30) = 0;
                                    }
                                    iVar2 = DemuxCompSetStreamSource
                                                      (*(DemuxComp **)((long)arg + 0x10),
                                                       (char *)pUri);
                                    if (iVar2 == 0) {
                                      *(undefined4 *)((long)arg + 0x8c) = 1;
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0;
                                      }
                                    }
                                    else {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31mDemuxCompSetStreamSource() return fail.\x1b[0m\n"
                                               ,_PlayerRequestStreamBuffer,"awplayer",
                                               "XPlayerThread",0x7a5);
                                      }
                                      *(undefined4 *)((long)arg + 0x8c) = 0;
                                      if (*(long *)((long)arg + 0x30) != 0) {
                                        CdxStreamClose(*(CdxStreamT **)((long)arg + 0x30));
                                        *(undefined8 *)((long)arg + 0x30) = 0;
                                      }
                                      if (uVar1 != 0) {
                                        *(undefined4 *)uVar1 = 0xffffffff;
                                      }
                                    }
                                  }
                                  if (__sem != 0) {
                                    sem_post((sem_t *)__sem);
                                  }
                                }
                                else {
                                  if (_GLOBAL_LOG_LEVEL < 7) {
                                    printf("%s: %s <%s:%u>: \x1b[40;31minvalid setDataSource() operation, player not in IDLE or INITIALIZED status\x1b[0m\n"
                                           ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",
                                           0x71b);
                                  }
                                  if (uVar1 != 0) {
                                    *(undefined4 *)uVar1 = 0xffffffff;
                                  }
                                  if (__sem != 0) {
                                    sem_post((sem_t *)__sem);
                                  }
                                }
                              }
                              if (msg.messageId != 0x102) break;
                              if (_GLOBAL_LOG_LEVEL < 4) {
                                printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_SET_SURFACE.\n"
                                       ,_strdup,"awplayer","XPlayerThread",0x7b9);
                              }
                              iVar2 = PlayerSetWindow(*(undefined8 *)((long)arg + 8),msg.params[2]);
                              if (iVar2 == 0) {
                                if (uVar1 != 0) {
                                  *(undefined4 *)uVar1 = 0;
                                }
                              }
                              else {
                                if (_GLOBAL_LOG_LEVEL < 7) {
                                  printf("%s: %s <%s:%u>: \x1b[40;31mPlayerSetWindow() return fail.\x1b[0m\n"
                                         ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",
                                         0x7c8);
                                }
                                if (uVar1 != 0) {
                                  *(undefined4 *)uVar1 = 0xffffffff;
                                }
                              }
                              if (__sem != 0) {
                                sem_post((sem_t *)__sem);
                              }
                            }
                            if (msg.messageId != 0x103) break;
                            if (_GLOBAL_LOG_LEVEL < 3) {
                              printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_SET_AUDIOSINK.\n"
                                     ,_memset,"awplayer","XPlayerThread",0x7d5);
                            }
                            PlayerSetAudioSink(*(undefined8 *)((long)arg + 8),msg.params[2]);
                            if (uVar1 != 0) {
                              *(undefined4 *)uVar1 = 0;
                            }
                            if (__sem != 0) {
                              sem_post((sem_t *)__sem);
                            }
                          }
                          if (msg.messageId != 0x10f) break;
                          uVar3 = PlayerSetPlayBackSettings
                                            (*(undefined8 *)((long)arg + 8),msg.params[2]);
                          if (uVar1 != 0) {
                            *(undefined4 *)uVar1 = uVar3;
                          }
                          if (__sem != 0) {
                            sem_post((sem_t *)__sem);
                          }
                        }
                        if (msg.messageId != 0x10d) break;
                        if (_GLOBAL_LOG_LEVEL < 4) {
                          printf("%s: %s <%s:%u>: ==== process message XPLAYER_COMMAND_SET_SUBCTRL.\n"
                                 ,_strdup,"awplayer","XPlayerThread",0x7f6);
                        }
                        PlayerSetSubCtrl(*(undefined8 *)((long)arg + 8),msg.params[2]);
                        if (uVar1 != 0) {
                          *(undefined4 *)uVar1 = 0;
                        }
                        if (__sem != 0) {
                          sem_post((sem_t *)__sem);
                        }
                      }
                      if (msg.messageId != 0x10e) break;
                      if (_GLOBAL_LOG_LEVEL < 4) {
                        printf("%s: %s <%s:%u>: ==== process message XPLAYER_COMMAND_SET_SUBCTRL.\n"
                               ,_strdup,"awplayer","XPlayerThread",0x805);
                      }
                      PlayerSetDeinterlace(*(undefined8 *)((long)arg + 8),msg.params[2]);
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                    }
                    if (msg.messageId != 0x104) break;
                    if (_GLOBAL_LOG_LEVEL < 4) {
                      printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_PREPARE. mPriData->mStatus: %d\n"
                             ,_strdup,"awplayer","XPlayerThread",0x813,*(int *)((long)arg + 0x8c));
                    }
                    if (*(int *)((long)arg + 0x8c) == 4) {
                      if (((*(long *)(*(long *)((long)arg + 0x58) + 0x38) != 0) &&
                          (*(int *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 4) !=
                           *(int *)((long)arg + 0x328))) &&
                         (*(int *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 8) !=
                          *(int *)((long)arg + 0x32c))) {
                        iVar2 = atoi((char *)(*(long *)((long)arg + 0x58) + 0x14));
                        if (iVar2 % 0xb4 == 0) {
                          *(undefined4 *)((long)arg + 0x328) =
                               *(undefined4 *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 4);
                          *(undefined4 *)((long)arg + 0x32c) =
                               *(undefined4 *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 8);
                        }
                        else {
                          *(undefined4 *)((long)arg + 0x328) =
                               *(undefined4 *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 8);
                          *(undefined4 *)((long)arg + 0x32c) =
                               *(undefined4 *)(*(long *)(*(long *)((long)arg + 0x58) + 0x38) + 4);
                        }
                        if (_GLOBAL_LOG_LEVEL < 5) {
                          printf("%s: %s <%s:%u>: xxxxxxxxxx video size: width = %d, height = %d\n",
                                 _PlayerCanSupportAudioStream,"awplayer","XPlayerThread",0x837,
                                 *(int *)((long)arg + 0x328),*(int *)((long)arg + 0x32c));
                        }
                        size[0] = *(int *)((long)arg + 0x328);
                        size[1] = *(int *)((long)arg + 0x32c);
                        (**(code **)((long)arg + 0x4c0))
                                  (*(undefined8 *)((long)arg + 0x4c8),5,0,size);
                      }
                      (**(code **)((long)arg + 0x4c0))(*(undefined8 *)((long)arg + 0x4c8),1,0,0);
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                      if (msg.params[2] == 1) {
                        if (_GLOBAL_LOG_LEVEL < 3) {
                          printf("%s: %s <%s:%u>: let XPlayerPrepare return\n",_memset,"awplayer",
                                 "XPlayerThread",0x849);
                        }
                        *(undefined4 *)((long)arg + 0x2f4) = 0;
                        sem_post((sem_t *)((long)arg + 0x230));
                      }
                    }
                    else if ((*(int *)((long)arg + 0x8c) == 1) ||
                            (*(int *)((long)arg + 0x8c) == 0x20)) {
                      *(undefined4 *)((long)arg + 0x8c) = 2;
                      *(int *)((long)arg + 0x308) = (int)msg.params[2];
                      iVar2 = DemuxCompPrepareAsync(*(DemuxComp **)((long)arg + 0x10));
                      if (iVar2 == 0) {
                        if (uVar1 != 0) {
                          *(undefined4 *)uVar1 = 0;
                        }
                      }
                      else {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31mDemuxCompPrepareAsync return fail immediately.\x1b[0m\n"
                                 ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0x860);
                        }
                        *(undefined4 *)((long)arg + 0x8c) = 0;
                        if (uVar1 != 0) {
                          *(undefined4 *)uVar1 = 0xffffffff;
                        }
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                    }
                    else {
                      if (_GLOBAL_LOG_LEVEL < 4) {
                        printf("%s: %s <%s:%u>: invalid prepareAsync() call, player not in initialized or stopped status.\n"
                               ,_strdup,"awplayer","XPlayerThread",0x853);
                      }
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0xffffffff;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                    }
                  }
                  if ((msg.messageId != 0x10c) && (msg.messageId != 0x110)) break;
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_SETSPEED.\n",_strdup,
                           "awplayer","XPlayerThread",0x872);
                  }
                  if ((*(int *)((long)arg + 0x8c) == 4) || (*(int *)((long)arg + 0x8c) == 8)) {
                    if ((msg.messageId != 0x110) ||
                       (((*(int *)((long)arg + 0x4a0) == 0 || (*(float *)((long)arg + 0x49c) <= 0.0)
                         ) || (1.0 <= *(float *)((long)arg + 0x49c))))) {
                      if ((*(long *)((long)arg + 0x58) == 0) ||
                         (*(int *)(*(long *)((long)arg + 0x58) + 0x24) == 0)) {
                        if (*(long *)((long)arg + 0x58) == 0) {
                          if (_GLOBAL_LOG_LEVEL < 7) {
                            printf("%s: %s <%s:%u>: \x1b[40;31msetspeed fail because mMediaInfo == NULL.\x1b[0m\n"
                                   ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0x899);
                          }
                          if (uVar1 != 0) {
                            *(undefined4 *)uVar1 = 0xffffffff;
                          }
                          if (__sem != 0) {
                            sem_post((sem_t *)__sem);
                          }
                        }
                        else {
                          if (_GLOBAL_LOG_LEVEL < 7) {
                            printf("%s: %s <%s:%u>: \x1b[40;31mmedia not seekable. cannot fast\x1b[0m\n"
                                   ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0x8a2);
                          }
                          if (uVar1 != 0) {
                            *(undefined4 *)uVar1 = 0;
                          }
                          if (__sem != 0) {
                            sem_post((sem_t *)__sem);
                          }
                        }
                      }
                      else {
                        if (*(int *)((long)arg + 0x30c) != 0) {
                          DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
                          *(undefined4 *)((long)arg + 0x30c) = 0;
                        }
                        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
                        XPlayerGetCurrentPosition(arg,&curTime);
                        *(undefined4 *)((long)arg + 0x30c) = 1;
                        *(undefined4 *)((long)arg + 0x4a4) = 1;
                        *(int *)((long)arg + 0x4a8) = *(int *)((long)arg + 0x498) * 1000 + curTime;
                        *(undefined4 *)((long)arg + 0x314) = *(undefined4 *)((long)arg + 0x4a8);
                        *(undefined4 *)((long)arg + 0x31c) = 0;
                        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                        PlayerSetDiscardAudio(*(undefined8 *)((long)arg + 8),1);
                        iVar2 = PlayerGetStatus(*(undefined8 *)((long)arg + 8));
                        if (iVar2 == 0) {
                          PlayerStart(*(undefined8 *)((long)arg + 8),0,0);
                        }
                        PlayerPause(*(undefined8 *)((long)arg + 8));
                        DemuxCompSeekTo(*(DemuxComp **)((long)arg + 0x10),
                                        *(int *)((long)arg + 0x314),
                                        *(SeekModeType *)((long)arg + 0x318));
                        if ((*(int *)((long)arg + 0x4ac) == 0) &&
                           (iVar2 = pthread_create((pthread_t *)((long)arg + 0x4b0),
                                                   (pthread_attr_t *)0x0,sendSpeedCmdThread,arg),
                           iVar2 != 0)) {
                          if (_GLOBAL_LOG_LEVEL < 7) {
                            printf("%s: %s <%s:%u>: \x1b[40;31mcreate sendSpeedCmdThread error!\x1b[0m\n"
                                   ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0x8d2);
                          }
                          if (uVar1 != 0) {
                            *(undefined4 *)uVar1 = 0;
                          }
                          if (__sem != 0) {
                            sem_post((sem_t *)__sem);
                          }
                        }
                        else {
                          if (uVar1 != 0) {
                            *(undefined4 *)uVar1 = 0;
                          }
                          if (__sem != 0) {
                            sem_post((sem_t *)__sem);
                          }
                        }
                      }
                    }
                    else if ((*(float *)((long)arg + 0x49c) <= 0.0) ||
                            (1.0 < *(float *)((long)arg + 0x49c))) {
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                      if (_GLOBAL_LOG_LEVEL < 6) {
                        printf("%s: %s <%s:%u>: ignored it. only support slow speed of 0.125, 0.25, 0.5.\n"
                               ,_pthread_mutex_unlock,"awplayer","XPlayerThread",0x889);
                      }
                    }
                    else {
                      PlayerSetDiscardAudio(*(undefined8 *)((long)arg + 8),1);
                      PlayerSetFloatSpeed(*(undefined4 *)((long)arg + 0x49c),
                                          *(undefined8 *)((long)arg + 8));
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                    }
                  }
                  else {
                    if (_GLOBAL_LOG_LEVEL < 4) {
                      printf("%s: %s <%s:%u>: invalid start() call, player not in prepared,                         started, paused or complete status.\n"
                             ,_strdup,"awplayer","XPlayerThread",0x877);
                    }
                    if (uVar1 != 0) {
                      *(undefined4 *)uVar1 = 0xffffffff;
                    }
                    if (__sem != 0) {
                      sem_post((sem_t *)__sem);
                    }
                  }
                }
                if (msg.messageId != 0x105) break;
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_START.\n",_strdup,
                         "awplayer","XPlayerThread",0x8e3);
                }
                if ((((*(int *)((long)arg + 0x8c) == 4) || (*(int *)((long)arg + 0x8c) == 8)) ||
                    (*(int *)((long)arg + 0x8c) == 0x10)) || (*(int *)((long)arg + 0x8c) == 0x40)) {
                  if (*(int *)((long)arg + 0x4a4) == 1) {
                    PlayerSetDiscardAudio(*(undefined8 *)((long)arg + 8),0);
                    *(undefined4 *)((long)arg + 0x4a4) = 0;
                    *(undefined4 *)((long)arg + 0x498) = 1;
                    *(undefined4 *)((long)arg + 0x4a8) = 0;
                  }
                  pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
                  if (*(int *)((long)arg + 0x8c) == 8) {
                    iVar2 = PlayerGetStatus(*(undefined8 *)((long)arg + 8));
                    if ((iVar2 == 2) && (*(int *)((long)arg + 0x30c) == 0)) {
                      PlayerStart(*(undefined8 *)((long)arg + 8),0,0);
                      DemuxCompStart(*(DemuxComp **)((long)arg + 0x10));
                    }
                    pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                    if (_GLOBAL_LOG_LEVEL < 3) {
                      printf("%s: %s <%s:%u>: player already in started status.\n",_memset,
                             "awplayer","XPlayerThread",0x908);
                    }
                    if (uVar1 != 0) {
                      *(undefined4 *)uVar1 = 0;
                    }
                    if (__sem != 0) {
                      sem_post((sem_t *)__sem);
                    }
                  }
                  else if (*(int *)((long)arg + 0x30c) == 0) {
                    if (*(int *)((long)arg + 0x8c) == 0x40) {
                      if (*(int *)(*(long *)((long)arg + 0x58) + 0x24) == 0) {
                        memset(&newMsg,0,0x50);
                        newMsg.messageId = 0x106;
                        AwMessageQueuePostMessage(*(undefined8 *)arg,&newMsg);
                        memset(&newMsg,0,0x50);
                        newMsg.messageId = 0x104;
                        newMsg.params[0] = 0;
                        newMsg.params[1] = 0;
                        newMsg.params[2] = 1;
                        AwMessageQueuePostMessage(*(undefined8 *)arg,&newMsg);
                        memset(&newMsg,0,0x50);
                        newMsg.messageId = 0x105;
                        AwMessageQueuePostMessage(*(undefined8 *)arg,&newMsg);
                        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                        if (uVar1 != 0) {
                          *(undefined4 *)uVar1 = 0;
                        }
                        if (__sem != 0) {
                          sem_post((sem_t *)__sem);
                        }
                      }
                      else {
                        if (*(int *)((long)arg + 0x30c) != 0) {
                          DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
                          *(undefined4 *)((long)arg + 0x30c) = 0;
                        }
                        *(undefined4 *)((long)arg + 0x30c) = 1;
                        *(undefined4 *)((long)arg + 0x31c) = 0;
                        *(undefined4 *)((long)arg + 0x310) = 1;
                        if (_GLOBAL_LOG_LEVEL < 4) {
                          printf("%s: %s <%s:%u>: seekTo %.2f secs\n",_strdup,"awplayer",
                                 "XPlayerThread",0x92d,(double)*(int *)((long)arg + 0x314) / 1000.0)
                          ;
                        }
                        PlayerPause(*(undefined8 *)((long)arg + 8));
                        DemuxCompSeekTo(*(DemuxComp **)((long)arg + 0x10),
                                        *(int *)((long)arg + 0x314),
                                        *(SeekModeType *)((long)arg + 0x318));
                        *(undefined4 *)((long)arg + 0x8c) = 8;
                        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                        if (uVar1 != 0) {
                          *(undefined4 *)uVar1 = 0;
                        }
                        if (__sem != 0) {
                          sem_post((sem_t *)__sem);
                        }
                      }
                    }
                    else {
                      pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                      if (*(int *)((long)arg + 0x330) == 1) {
                        PlayerFast(*(undefined8 *)((long)arg + 8),0);
                      }
                      else {
                        PlayerStart(*(undefined8 *)((long)arg + 8),0,0);
                      }
                      DemuxCompStart(*(DemuxComp **)((long)arg + 0x10));
                      *(undefined4 *)((long)arg + 0x8c) = 8;
                      if (uVar1 != 0) {
                        *(undefined4 *)uVar1 = 0;
                      }
                      if (__sem != 0) {
                        sem_post((sem_t *)__sem);
                      }
                    }
                  }
                  else {
                    *(undefined4 *)((long)arg + 0x8c) = 8;
                    pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                    if (uVar1 != 0) {
                      *(undefined4 *)uVar1 = 0;
                    }
                    if (__sem != 0) {
                      sem_post((sem_t *)__sem);
                    }
                  }
                }
                else {
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: invalid start() call, player not in prepared,                     started, paused or complete status.\n"
                           ,_strdup,"awplayer","XPlayerThread",0x8ea);
                  }
                  if (uVar1 != 0) {
                    *(undefined4 *)uVar1 = 0xffffffff;
                  }
                  if (__sem != 0) {
                    sem_post((sem_t *)__sem);
                  }
                }
              }
              if (msg.messageId != 0x106) break;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_STOP.\n",_memset,"awplayer",
                       "XPlayerThread",0x972);
              }
              if (((*(int *)((long)arg + 0x8c) == 4) || (*(int *)((long)arg + 0x8c) == 8)) ||
                 ((*(int *)((long)arg + 0x8c) == 0x10 ||
                  ((*(int *)((long)arg + 0x8c) == 0x40 || (*(int *)((long)arg + 0x8c) == 0x20))))))
              {
                if (*(int *)((long)arg + 0x8c) == 0x20) {
                  if (_GLOBAL_LOG_LEVEL < 3) {
                    printf("%s: %s <%s:%u>: player already in stopped status.\n",_memset,"awplayer",
                           "XPlayerThread",0x984);
                  }
                  if (uVar1 != 0) {
                    *(undefined4 *)uVar1 = 0;
                  }
                  if (__sem != 0) {
                    sem_post((sem_t *)__sem);
                  }
                }
                else {
                  if (*(int *)((long)arg + 0x8c) == 2) {
                    if (_GLOBAL_LOG_LEVEL < 6) {
                      printf("%s: %s <%s:%u>: stop() called at preparing status, cancel demux prepare.\n"
                             ,_pthread_mutex_unlock,"awplayer","XPlayerThread",0x990);
                    }
                    DemuxCompCancelPrepare(*(DemuxComp **)((long)arg + 0x10));
                  }
                  if (*(int *)((long)arg + 0x30c) != 0) {
                    DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
                    *(undefined4 *)((long)arg + 0x30c) = 0;
                  }
                  DemuxCompStop(*(DemuxComp **)((long)arg + 0x10));
                  PlayerStop(*(undefined8 *)((long)arg + 8));
                  PlayerClear(*(undefined8 *)((long)arg + 8));
                  memset((void *)((long)arg + 0x340),0xff,0x100);
                  *(undefined4 *)((long)arg + 0x440) = 0;
                  *(undefined4 *)((long)arg + 0x8c) = 0x20;
                  if (uVar1 != 0) {
                    *(undefined4 *)uVar1 = 0;
                  }
                  if (__sem != 0) {
                    sem_post((sem_t *)__sem);
                  }
                }
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: invalid stop() call, player not in prepared, paused,                         started, stopped or complete status.\n"
                         ,_strdup,"awplayer","XPlayerThread",0x97a);
                }
                if (uVar1 != 0) {
                  *(undefined4 *)uVar1 = 0xffffffff;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
            }
            if (msg.messageId != 0x107) break;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_PAUSE.\n",_memset,"awplayer",
                     "XPlayerThread",0x9ab);
            }
            if (((*(int *)((long)arg + 0x8c) == 8) || (*(int *)((long)arg + 0x8c) == 0x10)) ||
               (*(int *)((long)arg + 0x8c) == 0x40)) {
              if (*(int *)((long)arg + 0x8c) == 0x10) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: player already in paused or complete status.\n",_memset,
                         "awplayer","XPlayerThread",0x9ba);
                }
                if (uVar1 != 0) {
                  *(undefined4 *)uVar1 = 0;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
              else {
                pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
                if (*(int *)((long)arg + 0x30c) == 0) {
                  PlayerPause(*(undefined8 *)((long)arg + 8));
                  *(undefined4 *)((long)arg + 0x8c) = 0x10;
                  pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                  if (uVar1 != 0) {
                    *(undefined4 *)uVar1 = 0;
                  }
                  if (__sem != 0) {
                    sem_post((sem_t *)__sem);
                  }
                }
                else {
                  *(undefined4 *)((long)arg + 0x8c) = 0x10;
                  pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
                  if (uVar1 != 0) {
                    *(undefined4 *)uVar1 = 0;
                  }
                  if (__sem != 0) {
                    sem_post((sem_t *)__sem);
                  }
                }
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: invalid pause() call, player not in started, paused or complete status.\n"
                       ,_strdup,"awplayer","XPlayerThread",0x9b0);
              }
              if (uVar1 != 0) {
                *(undefined4 *)uVar1 = 0xffffffff;
              }
              if (__sem != 0) {
                sem_post((sem_t *)__sem);
              }
            }
          }
          if (msg.messageId != 0x108) break;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_RESET.\n",_memset,"awplayer",
                   "XPlayerThread",0x9e0);
          }
          if (*(int *)((long)arg + 0x8c) == 0x20) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: invalid reset() call, player in stopped status.\n",_strdup,
                     "awplayer","XPlayerThread",0x9e5);
            }
            if (uVar1 != 0) {
              *(undefined4 *)uVar1 = 0;
            }
            if (__sem != 0) {
              sem_post((sem_t *)__sem);
            }
          }
          else {
            if (*(int *)((long)arg + 0x8c) == 2) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: reset() called at preparing status, cancel demux prepare.\n"
                       ,_pthread_mutex_unlock,"awplayer","XPlayerThread",0x9ee);
              }
              DemuxCompCancelPrepare(*(DemuxComp **)((long)arg + 0x10));
            }
            if (*(int *)((long)arg + 0x30c) != 0) {
              DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
              *(undefined4 *)((long)arg + 0x30c) = 0;
            }
            DemuxCompStop(*(DemuxComp **)((long)arg + 0x10));
            DemuxCompClear(*(DemuxComp **)((long)arg + 0x10));
            PlayerStop(*(undefined8 *)((long)arg + 8));
            PlayerClear(*(undefined8 *)((long)arg + 8));
            if (*(long *)((long)arg + 0x28) != 0) {
              free(*(void **)((long)arg + 0x28));
              *(undefined8 *)((long)arg + 0x28) = 0;
            }
            if (*(int *)((long)arg + 0x38) != -1) {
              close(*(int *)((long)arg + 0x38));
              *(undefined4 *)((long)arg + 0x38) = 0xffffffff;
              *(undefined8 *)((long)arg + 0x40) = 0;
              *(undefined8 *)((long)arg + 0x48) = 0;
            }
            *(undefined8 *)((long)arg + 0x30) = 0;
            clearMediaInfo(arg);
            *(undefined4 *)((long)arg + 800) = 0;
            memset((void *)((long)arg + 0x340),0xff,0x100);
            *(undefined4 *)((long)arg + 0x440) = 0;
            *(undefined4 *)((long)arg + 0x8c) = 0;
            if (uVar1 != 0) {
              *(undefined4 *)uVar1 = 0;
            }
            if (__sem != 0) {
              sem_post((sem_t *)__sem);
            }
          }
        }
        if (msg.messageId != 0x10a) break;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_SEEK.\n",_strdup,"awplayer",
                 "XPlayerThread",0xa2c);
        }
        if (((*(int *)((long)arg + 0x8c) == 4) || (*(int *)((long)arg + 0x8c) == 8)) ||
           ((*(int *)((long)arg + 0x8c) == 0x10 || (*(int *)((long)arg + 0x8c) == 0x40)))) {
          if (*(int *)((long)arg + 0x8c) == 0x40) {
            pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
            *(int *)((long)arg + 0x314) = (int)msg.params[2];
            pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
            (**(code **)((long)arg + 0x4c0))(*(undefined8 *)((long)arg + 0x4c8),4,0,0);
            if (uVar1 != 0) {
              *(undefined4 *)uVar1 = 0;
            }
            if (__sem != 0) {
              sem_post((sem_t *)__sem);
            }
          }
          else if ((*(long *)((long)arg + 0x58) == 0) ||
                  (*(int *)(*(long *)((long)arg + 0x58) + 0x24) == 0)) {
            if (*(long *)((long)arg + 0x58) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mseekTo fail because mMediaInfo == NULL.\x1b[0m\n"
                       ,_PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0xa51);
              }
              (**(code **)((long)arg + 0x4c0))(*(undefined8 *)((long)arg + 0x4c8),4,0,0);
              if (uVar1 != 0) {
                *(undefined4 *)uVar1 = 0xffffffff;
              }
              if (__sem != 0) {
                sem_post((sem_t *)__sem);
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmedia not seekable.\x1b[0m\n",
                       _PlayerRequestStreamBuffer,"awplayer","XPlayerThread",0xa5b);
              }
              (**(code **)((long)arg + 0x4c0))(*(undefined8 *)((long)arg + 0x4c8),4,0,0);
              if (uVar1 != 0) {
                *(undefined4 *)uVar1 = 0;
              }
              if (__sem != 0) {
                sem_post((sem_t *)__sem);
              }
            }
          }
          else {
            if (*(int *)((long)arg + 0x30c) != 0) {
              DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
              *(undefined4 *)((long)arg + 0x30c) = 0;
            }
            pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
            *(undefined4 *)((long)arg + 0x30c) = 1;
            *(int *)((long)arg + 0x314) = (int)msg.params[2];
            *(int *)((long)arg + 0x31c) = (int)msg.params[3];
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: seekTo %.2f secs\n",_memset,"awplayer","XPlayerThread",0xa70,
                     (double)*(int *)((long)arg + 0x314) / 1000.0);
            }
            pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
            iVar2 = PlayerGetStatus(*(undefined8 *)((long)arg + 8));
            if (iVar2 == 0) {
              PlayerStart(*(undefined8 *)((long)arg + 8),0,0);
            }
            PlayerPause(*(undefined8 *)((long)arg + 8));
            DemuxCompSeekTo(*(DemuxComp **)((long)arg + 0x10),*(int *)((long)arg + 0x314),
                            *(SeekModeType *)((long)arg + 0x318));
            if (uVar1 != 0) {
              *(undefined4 *)uVar1 = 0;
            }
            if (__sem != 0) {
              sem_post((sem_t *)__sem);
            }
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: invalid seekTo() call, player not in prepared,                             started, paused or complete status.\n"
                   ,_strdup,"awplayer","XPlayerThread",0xa33);
          }
          if (uVar1 != 0) {
            *(undefined4 *)uVar1 = 0xffffffff;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
        }
      }
      if (msg.messageId != 0x10b) break;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: process message XPLAYER_COMMAND_RESETURL.\n",_strdup,"awplayer",
               "XPlayerThread",0xa85);
      }
      if ((((*(int *)((long)arg + 0x8c) == 4) || (*(int *)((long)arg + 0x8c) == 8)) ||
          (*(int *)((long)arg + 0x8c) == 0x10)) || (*(int *)((long)arg + 0x8c) == 0x40)) {
        if (*(int *)((long)arg + 0x30c) != 0) {
          DemuxCompCancelSeek(*(DemuxComp **)((long)arg + 0x10));
          *(undefined4 *)((long)arg + 0x30c) = 0;
        }
        pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0xc0));
        *(undefined4 *)((long)arg + 0x30c) = 1;
        *(int *)((long)arg + 0x314) = (int)msg.params[2];
        *(int *)((long)arg + 0x31c) = (int)msg.params[3];
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: seekTo %.2f secs\n",_strdup,"awplayer","XPlayerThread",0xa9f,
                 (double)*(int *)((long)arg + 0x314) / 1000.0);
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0xc0));
        iVar2 = PlayerGetStatus(*(undefined8 *)((long)arg + 8));
        if (iVar2 == 0) {
          PlayerStart(*(undefined8 *)((long)arg + 8),0,0);
        }
        PlayerPause(*(undefined8 *)((long)arg + 8));
        DemuxCompSeekToResetUrl(*(DemuxComp **)((long)arg + 0x10),*(int *)((long)arg + 0x314));
        if (uVar1 != 0) {
          *(undefined4 *)uVar1 = 0;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: invalid seekTo() call, player not in prepared, started,                         paused or complete status.\n"
                 ,_strdup,"awplayer","XPlayerThread",0xa8c);
        }
        if (uVar1 != 0) {
          *(undefined4 *)uVar1 = 0xffffffff;
        }
        if (__sem != 0) {
          sem_post((sem_t *)__sem);
        }
      }
    }
    if (msg.messageId == 0x109) break;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: unknow message with id %d, ignore.\n",_pthread_mutex_unlock,"awplayer"
             ,"XPlayerThread",0xabc,msg.messageId);
    }
  }
  if (msg.params[1] != 0) {
    *(undefined4 *)msg.params[1] = 0;
  }
  if (msg.params[0] != 0) {
    sem_post((sem_t *)msg.params[0]);
  }
  return (void *)0x0;
}

