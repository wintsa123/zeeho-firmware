// 功能：功能未能确认；可见对 dbgoprint、timeoutComp 的调用。
// rea decompile_all
// name: FUN_0042ee38
// address: 0x42ee38
// body: available
// range: 0x42ee38-0x42f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042ee38(long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined8 local_18;
  timespec tStack_10;
  
  local_18 = param_3;
  if (GatherStats != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x380));
    *(long *)(param_1 + 0x378) = *(long *)(param_1 + 0x378) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x380));
  }
  iVar1 = FUN_0042d934(param_1,*(undefined4 *)(param_1 + 0x20),local_18);
  if (iVar1 == 0) {
    if (param_2 == 2) {
      while( true ) {
        if ((*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x68)) ||
           (iVar1 = (*DAT_00487b80)(), iVar1 != 0)) goto LAB_0042ef40;
        if (Debug != 0) {
          dbgoprint(param_1,
                    "doEnqSingleObject: FullDelay mark reached for full delayable message - blocking, queue size is %d.\n"
                    ,*(undefined4 *)(param_1 + 0x20));
        }
        timeoutComp(&tStack_10,1000);
        iVar1 = pthread_cond_timedwait
                          ((pthread_cond_t *)(param_1 + 0x178),
                           *(pthread_mutex_t **)(param_1 + 0x110),&tStack_10);
        if (iVar1 != 0x6e && iVar1 != 0) break;
        if (Debug != 0) {
          dbgprintf("wti worker in full delay timed out, checking termination...\n");
        }
      }
      if (Debug != 0) {
        pcVar2 = "potential program bug: pthread_cond_timedwait()/fulldelay returned %d\n";
        goto LAB_0042ef38;
      }
    }
    else if (((param_2 == 1) && (iVar1 = (*DAT_00487b80)(), iVar1 == 0)) &&
            (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x20))) {
      if (Debug != 0) {
        dbgoprint(param_1,
                  "doEnqSingleObject: LightDelay mark reached for light delayable message - blocking a bit.\n"
                 );
      }
      timeoutComp(&tStack_10,1000);
      iVar1 = pthread_cond_timedwait
                        ((pthread_cond_t *)(param_1 + 0x178),*(pthread_mutex_t **)(param_1 + 0x110),
                         &tStack_10);
      if ((iVar1 != 0x6e && iVar1 != 0) && (Debug != 0)) {
        pcVar2 = "potential program bug: pthread_cond_timedwait()/lightdelay returned %d\n";
LAB_0042ef38:
        dbgoprint(param_1,pcVar2,iVar1);
      }
    }
LAB_0042ef40:
    while( true ) {
      if (((*(int *)(param_1 + 0x24) < 1) || (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x24)))
         && (((*(int *)(param_1 + 0x10) != 2 && (*(int *)(param_1 + 0x208) == 0)) ||
             ((*(long *)(param_1 + 0x1f0) == 0 ||
              (*(long *)(param_1 + 0x260) <= *(long *)(param_1 + 0x1f0))))))) {
        iVar1 = (**(code **)(param_1 + 0xc0))(param_1,local_18);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_1 + 0x10) != 3) {
          pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x310));
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x310));
          iOverallQueueSize = iOverallQueueSize + 1;
          if (Debug != 0) {
            dbgoprint(param_1,"qqueueAdd: entry added, size now log %d, phys %d entries\n",
                      *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x14));
          }
        }
        if ((GatherStats != 0) && (*(int *)(param_1 + 0x458) < *(int *)(param_1 + 0x20))) {
          *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x20);
        }
        if (*(int *)(param_1 + 0x290) < 1) {
          return 0;
        }
        if (Debug != 0) {
          dbgoprint(param_1,".qi file write required for robustness reasons (n=%d)\n");
        }
        *(int *)(param_1 + 0x290) = *(int *)(param_1 + 0x290) + -1;
        FUN_0042da1c(param_1,1);
        return 0;
      }
      if (GatherStats != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3b8));
        *(long *)(param_1 + 0x3b0) = *(long *)(param_1 + 0x3b0) + 1;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3b8));
      }
      if ((*(int *)(param_1 + 0x90) == 0) || (*(char *)(param_1 + 0x1c) != '\0')) {
        if (Debug != 0) {
          dbgoprint(param_1,
                    "doEnqSingleObject: queue FULL - configured for immediate discarding QueueSize=%d MaxQueueSize=%d sizeOnDisk=%lld sizeOnDiskMax=%lld\n"
                    ,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                    *(undefined8 *)(param_1 + 0x260),*(undefined8 *)(param_1 + 0x1f0));
        }
        goto LAB_0042f190;
      }
      if (Debug != 0) {
        dbgoprint(param_1,"doEnqSingleObject: queue FULL - waiting %dms to drain.\n");
      }
      iVar1 = (*DAT_00487b80)();
      if (iVar1 != 0) {
        if (Debug != 0) {
          dbgoprint(param_1,"doEnqSingleObject: queue FULL, discard due to FORCE_TERM.\n");
        }
        return -0x869;
      }
      timeoutComp(&tStack_10,(long)*(int *)(param_1 + 0x90));
      iVar1 = pthread_cond_timedwait
                        ((pthread_cond_t *)(param_1 + 0x118),*(pthread_mutex_t **)(param_1 + 0x110),
                         &tStack_10);
      if (iVar1 != 0) break;
      dbgoprint(param_1,"doEnqSingleObject: wait solved queue full condition, enqueing\n");
    }
    if (Debug != 0) {
      dbgoprint(param_1,"doEnqSingleObject: cond timeout, dropping message!\n");
    }
LAB_0042f190:
    if (GatherStats != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3f0));
      *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3f0));
    }
    iVar1 = -0x839;
    msgDestruct(&local_18);
  }
  return iVar1;
}

