// 功能：功能未能确认；可见对 AwMessageQueueGetMessage、sem_post 的调用。
// rea decompile_all
// name: EncDataThread
// address: 0x104748
// body: available
// range: 0x104748-0x104ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * EncDataThread(void *arg)

{
  int iVar1;
  uintptr_t __sem;
  uintptr_t uVar2;
  int iVar3;
  int32_t iVar4;
  void *arg_local;
  CdxMuxerPacketT packet;
  AwMessage msg;
  int ret;
  int *pReplyValue;
  sem_t *pReplySem;
  EncDataCompContext *p;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while (iVar3 = AwMessageQueueGetMessage(*(undefined8 *)((long)arg + 0x10),&msg),
                    uVar2 = msg.params[1], __sem = msg.params[0], iVar3 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mget message fail.\x1b[0m\n",_VideoEncUnInit,
                         "awplayer","EncDataThread",0x113);
                }
              }
              if (msg.messageId != 0x102) break;
              if (*(int *)((long)arg + 0x40) == 1) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31minvalid start operation, already in started status.\x1b[0m\n"
                         ,_VideoEncUnInit,"awplayer","EncDataThread",0x11e);
                }
                if (uVar2 != 0) {
                  *(undefined4 *)uVar2 = 0xffffffff;
                }
                sem_post((sem_t *)__sem);
              }
              else if (*(int *)((long)arg + 0x40) == 2) {
                PostMuxerMessage(*(AwMessageQueue **)((long)arg + 0x10));
                *(undefined4 *)((long)arg + 0x40) = 1;
                if (uVar2 != 0) {
                  *(undefined4 *)uVar2 = 0;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
              else {
                PostMuxerMessage(*(AwMessageQueue **)((long)arg + 0x10));
                *(undefined4 *)((long)arg + 0x40) = 1;
                if (uVar2 != 0) {
                  *(undefined4 *)uVar2 = 0;
                }
                if (__sem != 0) {
                  sem_post((sem_t *)__sem);
                }
              }
            }
            if (msg.messageId != 0x101) break;
            if ((*(int *)((long)arg + 0xdc) == 0) && (*(long *)((long)arg + 200) != 0)) {
              *(undefined4 *)((long)arg + 0xdc) = 1;
              iVar4 = VideoEncodeCompRequestVideoFrame
                                (*(VideoEncodeComp **)((long)arg + 8),
                                 (VencOutputBuffer_conflict *)((long)arg + 0x78));
              if (iVar4 < 0) {
                *(undefined4 *)((long)arg + 0xdc) = 0;
              }
            }
            if (*(int *)((long)arg + 0xdc) == 0) {
              usleep(20000);
              PostMuxerMessage(*(AwMessageQueue **)((long)arg + 0x10));
            }
            else {
              packet.buflen = *(int *)((long)arg + 0x8c) + *(int *)((long)arg + 0x90);
              packet.length = packet.buflen;
              if (*(int *)((long)arg + 0x90) == 0) {
                packet.buf = *(void **)((long)arg + 0x98);
              }
              else {
                packet.buf = malloc((long)packet.buflen);
                memcpy(packet.buf,*(void **)((long)arg + 0x98),(ulong)*(uint *)((long)arg + 0x8c));
                memcpy((void *)((long)packet.buf + (ulong)*(uint *)((long)arg + 0x8c)),
                       *(void **)((long)arg + 0xa0),(ulong)*(uint *)((long)arg + 0x90));
              }
              packet.pts = *(cdx_int64 *)((long)arg + 0x80);
              packet.type = 0;
              packet.streamIndex = 0;
              iVar3 = *(int *)(*(long *)((long)arg + 200) + 4);
              iVar1 = 0;
              if (iVar3 != 0) {
                iVar1 = 1000 / iVar3;
              }
              packet.duration = (cdx_int64)iVar1;
              if ((*(long *)((long)arg + 0x248) != 0) && (**(long **)((long)arg + 0x248) != 0)) {
                (*(code *)**(undefined8 **)((long)arg + 0x248))
                          (*(undefined8 *)((long)arg + 0x240),&packet);
              }
              VideoEncodeCompReturnVideoFrame
                        (*(VideoEncodeComp **)((long)arg + 8),
                         (VencOutputBuffer_conflict *)((long)arg + 0x78));
              *(undefined4 *)((long)arg + 0xdc) = 0;
              if (*(int *)((long)arg + 0x90) != 0) {
                free(packet.buf);
              }
              PostMuxerMessage(*(AwMessageQueue **)((long)arg + 0x10));
            }
          }
          if (msg.messageId != 0x103) break;
          if (msg.params[1] != 0) {
            *(undefined4 *)msg.params[1] = 0;
          }
          if (msg.params[0] != 0) {
            sem_post((sem_t *)msg.params[0]);
          }
        }
        if (msg.messageId != 0x104) break;
        if (*(int *)((long)arg + 0x40) == 2) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minvalid pause operation, already in pause status.\x1b[0m\n"
                   ,_VideoEncUnInit,"awplayer","EncDataThread",0x181);
          }
          if (uVar2 != 0) {
            *(undefined4 *)uVar2 = 0xffffffff;
          }
          sem_post((sem_t *)__sem);
        }
        else {
          *(undefined4 *)((long)arg + 0x40) = 2;
          PostMuxerMessage(*(AwMessageQueue **)((long)arg + 0x10));
          if (uVar2 != 0) {
            *(undefined4 *)uVar2 = 0;
          }
          sem_post((sem_t *)__sem);
        }
      }
      if (msg.messageId != 0x105) break;
      if (msg.params[1] != 0) {
        *(undefined4 *)msg.params[1] = 0;
      }
      sem_post((sem_t *)msg.params[0]);
    }
    if (msg.messageId == 0x106) break;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: unknow message with id %d, ignore.\n",_VideoEncodeOneFrame,"awplayer",
             "EncDataThread",0x1a0,msg.messageId);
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

