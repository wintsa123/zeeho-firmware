// 功能：功能未能确认；可见对 AwMessageQueueGetMessage、sem_post 的调用。
// rea decompile_all
// name: encodeThread
// address: 0x105adc
// body: available
// range: 0x105adc-0x10611b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * encodeThread(void *pArg)

{
  uintptr_t __sem;
  uintptr_t uVar1;
  int iVar2;
  void *pArg_local;
  VencInputBuffer inputBufferReturn;
  AwMessage_conflict msg;
  int32_t ret;
  int32_t *pReplyValue;
  sem_t *pReplySem;
  EncodeCompContex *p;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while (iVar2 = AwMessageQueueGetMessage(*(undefined8 *)((long)pArg + 0x10),&msg),
                    uVar1 = msg.params[1], __sem = msg.params[0], iVar2 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",_VideoEncUnInit,
                         "awplayer","encodeThread",0xde);
                }
              }
              if (msg.messageId != 0x104) break;
              if (*(int *)((long)pArg + 0x18) == 1) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31minvalid start operation, already in started status.\x1b[0m\n"
                         ,_VideoEncUnInit,"awplayer","encodeThread",0xe9);
                }
                if (uVar1 != 0) {
                  *(undefined4 *)uVar1 = 0xffffffff;
                }
                sem_post((sem_t *)__sem);
              }
              else if (*(int *)((long)pArg + 0x18) == 2) {
                PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
                *(undefined4 *)((long)pArg + 0x18) = 1;
                if (uVar1 != 0) {
                  *(undefined4 *)uVar1 = 0;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
              else {
                PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
                *(undefined4 *)((long)pArg + 0x18) = 1;
                if (uVar1 != 0) {
                  *(undefined4 *)uVar1 = 0;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
            }
            if (msg.messageId != 0x101) break;
            if ((*(int *)((long)pArg + 0x1c) == 0) &&
               (iVar2 = AlreadyUsedInputBuffer
                                  (*(undefined8 *)((long)pArg + 0xd0),&inputBufferReturn),
               iVar2 == 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: return this buf(%lu)\n",_pthread_join,"awplayer",
                       "encodeThread",0x10b,inputBufferReturn.nID);
              }
              (**(code **)((long)pArg + 0x110))
                        (*(undefined8 *)((long)pArg + 0x118),2,&inputBufferReturn);
            }
            iVar2 = VideoEncodeOneFrame(*(undefined8 *)((long)pArg + 0xd0));
            if (iVar2 == -1) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mencode error\x1b[0m\n",_VideoEncUnInit,"awplayer"
                       ,"encodeThread",0x114);
              }
              (**(code **)((long)pArg + 0x110))(*(undefined8 *)((long)pArg + 0x118),0,0);
            }
            else if (iVar2 == 1) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: encode VENC_RESULT_NO_FRAME_BUFFER\n",_pthread_join,
                       "awplayer","encodeThread",0x119);
              }
              usleep(10000);
              PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
            }
            else if (iVar2 == 2) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: encode VENC_RESULT_BITSTREAM_IS_FULL\n",_pthread_join,
                       "awplayer","encodeThread",0x120);
              }
              usleep(10000);
              PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
            }
            else if (iVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m encode crash\x1b[0m\n",_VideoEncUnInit,
                       "awplayer","encodeThread",0x127);
              }
              (**(code **)((long)pArg + 0x110))(*(undefined8 *)((long)pArg + 0x118),1,0);
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: encode ok\n",_pthread_join,"awplayer","encodeThread",0x12d);
              }
              PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
            }
          }
          if (msg.messageId != 0x106) break;
          if (msg.params[1] != 0) {
            *(undefined4 *)msg.params[1] = 0;
          }
          if (msg.params[0] != 0) {
            sem_post((sem_t *)msg.params[0]);
          }
        }
        if (msg.messageId != 0x107) break;
        if (*(int *)((long)pArg + 0x18) == 2) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid pause operation, already in pause status.\x1b[0m\n"
                   ,_VideoEncUnInit,"awplayer","encodeThread",0x13e);
          }
          if (uVar1 != 0) {
            *(undefined4 *)uVar1 = 0xffffffff;
          }
          sem_post((sem_t *)__sem);
        }
        else {
          *(undefined4 *)((long)pArg + 0x18) = 2;
          PostEncodeMessage(*(AwMessageQueue **)((long)pArg + 0x10));
          if (uVar1 != 0) {
            *(undefined4 *)uVar1 = 0;
          }
          sem_post((sem_t *)__sem);
        }
      }
      if (msg.messageId != 0x108) break;
      VideoEncUnInit(*(undefined8 *)((long)pArg + 0xd0));
      VideoEncDestroy(*(undefined8 *)((long)pArg + 0xd0));
      if (uVar1 != 0) {
        *(undefined4 *)uVar1 = 0;
      }
      sem_post((sem_t *)__sem);
    }
    if (msg.messageId == 0x109) break;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: unknow message with id %d, ignore.\n",_VideoEncodeOneFrame,"awplayer",
             "encodeThread",0x15f,msg.messageId);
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

