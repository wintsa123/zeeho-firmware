// 功能：处理 Start。
// rea decompile_all
// name: handleStart
// address: 0x10a4c4
// body: available
// range: 0x10a4c4-0x10a93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleStart(AwMessage *msg,void *arg)

{
  int iVar1;
  undefined8 uVar2;
  void *arg_local;
  AwMessage *msg_local;
  AudioDecComp *p;
  
  if (*(int *)((long)arg + 0x158) == 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid start operation, already in started status.\x1b[0m\n"
             ,_usleep,"awplayer","handleStart",0x419);
    }
    if (msg->result != (int *)0x0) {
      *msg->result = -1;
    }
    sem_post((sem_t *)msg->replySem);
  }
  else if (*(int *)((long)arg + 0x158) == 2) {
    if (*(int *)((long)arg + 0x310) == 0) {
      BaseCompContinue((BaseCompCtx *)((long)arg + 8));
    }
    *(undefined4 *)((long)arg + 0x158) = 1;
    if (msg->result != (int *)0x0) {
      *msg->result = 0;
    }
    sem_post((sem_t *)msg->replySem);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x2e0));
    uVar2 = (**(code **)((long)arg + 0x280))();
    *(undefined8 *)((long)arg + 0x1e8) = uVar2;
    if (*(long *)((long)arg + 0x1e8) == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2e0));
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31maudio decoder component create decoder fail.\x1b[0m\n",
               _usleep,"awplayer","handleStart",0x436);
      }
      *(undefined4 *)((long)arg + 0x310) = 1;
      (**(code **)((long)arg + 0x168))(*(undefined8 *)((long)arg + 0x170),0x61,0);
      if (msg->result != (int *)0x0) {
        *msg->result = -1;
      }
      sem_post((sem_t *)msg->replySem);
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: Create libadecoder success...\n",_InitializeVideoDecoder,"awplayer",
               "handleStart",0x43e);
      }
      if ((*(long *)((long)arg + 0x290) == 0) ||
         (iVar1 = (**(code **)((long)arg + 0x290))(*(undefined8 *)((long)arg + 0x1e8)), iVar1 < 0))
      {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcheck audio decoder fail.\x1b[0m\n",_usleep,"awplayer",
                 "handleStart",0x443);
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2e0));
        *(undefined4 *)((long)arg + 0x310) = 1;
        (**(code **)((long)arg + 0x168))(*(undefined8 *)((long)arg + 0x170),0x61,0);
        if (msg->result != (int *)0x0) {
          *msg->result = -1;
        }
        sem_post((sem_t *)msg->replySem);
      }
      else {
        memset((void *)((long)arg + 0x180),0,0x60);
        iVar1 = (**(code **)((long)arg + 0x260))
                          (*(undefined8 *)((long)arg + 0x1e8),
                           *(long *)((long)arg + 0x2a0) + (long)*(int *)((long)arg + 0x29c) * 0x98,
                           (long)arg + 0x180);
        if (iVar1 == 0) {
          (**(code **)((long)arg + 0x288))(*(undefined8 *)((long)arg + 0x1e8),arg,0);
          pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2e0));
          BaseCompContinue((BaseCompCtx *)((long)arg + 8));
          *(undefined4 *)((long)arg + 0x178) = 0;
          *(undefined4 *)((long)arg + 0x158) = 1;
          if (msg->result != (int *)0x0) {
            *msg->result = 0;
          }
          sem_post((sem_t *)msg->replySem);
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minitialize audio decoder fail.\x1b[0m\n",_usleep,
                   "awplayer","handleStart",0x452);
          }
          (**(code **)((long)arg + 0x278))(*(undefined8 *)((long)arg + 0x1e8));
          *(undefined8 *)((long)arg + 0x1e8) = 0;
          pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2e0));
          *(undefined4 *)((long)arg + 0x310) = 1;
          (**(code **)((long)arg + 0x168))(*(undefined8 *)((long)arg + 0x170),0x61,0);
          if (msg->result != (int *)0x0) {
            *msg->result = -1;
          }
          sem_post((sem_t *)msg->replySem);
        }
      }
    }
  }
  return;
}

