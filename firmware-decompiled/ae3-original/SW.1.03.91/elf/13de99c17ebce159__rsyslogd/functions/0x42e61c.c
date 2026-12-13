// 功能：功能未能确认；可见对 dbgoprint、wtpSetState 的调用。
// rea decompile_all
// name: qqueueDestruct
// address: 0x42e61c
// body: available
// range: 0x42e61c-0x42ed67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 qqueueDestruct(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *__ptr;
  undefined1 auStack_10 [16];
  
  __ptr = (void *)*param_1;
  if (Debug != 0) {
    dbgoprint(__ptr,"shutdown: begin to destruct queue\n");
  }
  if (*(char *)((long)__ptr + 0x1e) == '\0') {
    uVar2 = 0;
    goto LAB_0042ec3c;
  }
  if ((((*(int *)((long)__ptr + 0x10) != 3) && (*(char *)((long)__ptr + 0x1c) == '\0')) &&
      (*(long *)((long)__ptr + 0x218) == 0)) && (*(long *)((long)__ptr + 0x40) != 0)) {
    if (Debug != 0) {
      dbgoprint(__ptr,"initiating worker thread shutdown sequence\n");
    }
    if (*(int *)((long)__ptr + 0x208) != 0) {
      pthread_mutex_lock(*(pthread_mutex_t **)((long)__ptr + 0x110));
      if (Debug != 0) {
        dbgoprint(__ptr,"setting EnqOnly mode for DA worker\n");
      }
      *(undefined1 *)(*(long *)((long)__ptr + 0x210) + 0x1c) = 1;
      wtpSetState(*(undefined8 *)((long)__ptr + 0x38),2);
      wtpAdviseMaxWorkers(*(undefined8 *)((long)__ptr + 0x38),1);
      if (Debug != 0) {
        dbgoprint(__ptr,"awoke DA worker, told it to shut down.\n");
      }
      wtpSetState(*(undefined8 *)(*(long *)((long)__ptr + 0x210) + 0x40),1);
      wtpAdviseMaxWorkers(*(undefined8 *)(*(long *)((long)__ptr + 0x210) + 0x40),1);
      if (Debug != 0) {
        dbgoprint(__ptr,"awoke DA queue regular worker, told it to shut down when done.\n");
      }
      pthread_mutex_unlock(*(pthread_mutex_t **)((long)__ptr + 0x110));
    }
    timeoutComp(auStack_10,(long)*(int *)((long)__ptr + 0x78));
    if (Debug != 0) {
      dbgoprint(__ptr,"trying shutdown of regular workers\n");
    }
    iVar1 = wtpShutdownAll(*(undefined8 *)((long)__ptr + 0x40),1,auStack_10);
    if (iVar1 == -0x7f9) {
      if (Debug != 0) {
        pcVar3 = "regular shutdown timed out on primary queue (this is OK)\n";
LAB_0042e7a8:
        dbgoprint(__ptr,pcVar3);
      }
    }
    else if (Debug != 0) {
      pcVar3 = "regular queue workers shut down.\n";
      goto LAB_0042e7a8;
    }
    if (*(long *)((long)__ptr + 0x210) != 0) {
      if (Debug != 0) {
        dbgoprint(__ptr,"we have a DA queue (0x%lx), requesting its shutdown.\n");
      }
      if (Debug != 0) {
        dbgoprint(__ptr,"trying shutdown of regular worker of DA queue\n");
      }
      iVar1 = wtpShutdownAll(*(undefined8 *)(*(long *)((long)__ptr + 0x210) + 0x40),1,auStack_10);
      if (iVar1 == -0x7f9) {
        if (Debug != 0) {
          pcVar3 = "shutdown timed out on DA queue worker (this is OK)\n";
LAB_0042e820:
          dbgoprint(__ptr,pcVar3);
        }
      }
      else if (Debug != 0) {
        pcVar3 = "DA queue worker shut down.\n";
        goto LAB_0042e820;
      }
    }
    if (0 < *(int *)((long)__ptr + 0x20)) {
      if (Debug != 0) {
        dbgoprint(__ptr,"trying to shutdown workers within Action Timeout");
      }
      if (Debug != 0) {
        dbgoprint(__ptr,"setting EnqOnly mode\n");
      }
      *(undefined1 *)((long)__ptr + 0x1c) = 1;
      *(undefined4 *)((long)__ptr + 0x18) = 1;
      if (*(int *)((long)__ptr + 0x208) != 0) {
        *(undefined1 *)(*(long *)((long)__ptr + 0x210) + 0x1c) = 1;
        *(undefined4 *)(*(long *)((long)__ptr + 0x210) + 0x18) = 1;
      }
      timeoutComp(auStack_10,(long)*(int *)((long)__ptr + 0x7c));
      if (Debug != 0) {
        dbgoprint(__ptr,"trying immediate shutdown of regular workers (if any)\n");
      }
      iVar1 = wtpShutdownAll(*(undefined8 *)((long)__ptr + 0x40),2,auStack_10);
      if (iVar1 == -0x7f9) {
        if (Debug != 0) {
          dbgoprint(__ptr,
                    "immediate shutdown timed out on primary queue (this is acceptable and triggers cancellation)\n"
                   );
        }
      }
      else if ((iVar1 != 0) && (Debug != 0)) {
        dbgoprint(__ptr,
                  "unexpected iRet state %d after trying immediate shutdown of the primary queue in disk save mode. Continuing, but results are unpredictable\n"
                  ,iVar1);
      }
      if (*(long *)((long)__ptr + 0x210) != 0) {
        if (Debug != 0) {
          dbgoprint(__ptr,"trying immediate shutdown of DA queue workers\n");
        }
        iVar1 = wtpShutdownAll(*(undefined8 *)(*(long *)((long)__ptr + 0x210) + 0x40),2,auStack_10);
        if (iVar1 == -0x7f9) {
          if (Debug != 0) {
            dbgoprint(__ptr,
                      "immediate shutdown timed out on DA queue (this is acceptable and triggers cancellation)\n"
                     );
          }
        }
        else if ((iVar1 != 0) && (Debug != 0)) {
          dbgoprint(__ptr,
                    "unexpected iRet state %d after trying immediate shutdown of the DA queue in disk save mode. Continuing, but results are unpredictable\n"
                    ,iVar1);
        }
        timeoutComp(auStack_10,100);
        if (Debug != 0) {
          dbgoprint(__ptr,"trying regular shutdown of main queue DA worker pool\n");
        }
        iVar1 = wtpShutdownAll(*(undefined8 *)((long)__ptr + 0x38),2,auStack_10);
        if (iVar1 == -0x7f9) {
          if (Debug != 0) {
            pcVar3 = 
            "shutdown timed out on main queue DA worker pool (this is not good, but probably OK)\n";
LAB_0042e9a0:
            dbgoprint(__ptr,pcVar3);
          }
        }
        else if (Debug != 0) {
          pcVar3 = "main queue DA worker pool shut down.\n";
          goto LAB_0042e9a0;
        }
      }
    }
    if (Debug != 0) {
      dbgoprint(__ptr,
                "checking to see if we need to cancel any worker threads of the primary queue\n");
    }
    iVar1 = wtpCancelAll(*(undefined8 *)((long)__ptr + 0x40));
    if ((iVar1 != 0) && (Debug != 0)) {
      dbgoprint(__ptr,
                "unexpected iRet state %d trying to cancel primary queue worker threads, continuing, but results are unpredictable\n"
                ,iVar1);
    }
    if (*(long *)((long)__ptr + 0x210) != 0) {
      if (Debug != 0) {
        dbgoprint(__ptr,"checking to see if we need to cancel any worker threads of the DA queue\n")
        ;
      }
      iVar1 = wtpCancelAll(*(undefined8 *)(*(long *)((long)__ptr + 0x210) + 0x40));
      if ((iVar1 != 0) && (Debug != 0)) {
        dbgoprint(__ptr,
                  "unexpected iRet state %d trying to cancel DA queue worker threads, continuing, but results are unpredictable\n"
                  ,iVar1);
      }
      if (Debug != 0) {
        dbgoprint(__ptr,"checking to see if main queue DA worker pool needs to be cancelled\n");
      }
      wtpCancelAll(*(undefined8 *)((long)__ptr + 0x38));
    }
    if (Debug != 0) {
      dbgoprint(__ptr,"worker threads terminated, remaining queue size log %d, phys %d.\n",
                *(int *)((long)__ptr + 0x20) - *(int *)((long)__ptr + 0x14));
    }
  }
  if (((*(int *)((long)__ptr + 0x208) != 0) && (0 < *(int *)((long)__ptr + 0x20))) &&
     (*(char *)((long)__ptr + 0x1d) != '\0')) {
    if (Debug != 0) {
      dbgoprint(__ptr,"bSaveOnShutdown set, restarting DA worker...\n");
    }
    *(undefined4 *)((long)__ptr + 0x18) = 0;
    *(undefined4 *)((long)__ptr + 0x60) = 0;
    wtpSetState(*(undefined8 *)((long)__ptr + 0x38),1);
    wtpAdviseMaxWorkers(*(undefined8 *)((long)__ptr + 0x38),1);
    if (Debug != 0) {
      dbgoprint(__ptr,"waiting for DA worker to terminate...\n");
    }
    timeoutComp(auStack_10,86400000);
    iVar1 = wtpShutdownAll(*(undefined8 *)((long)__ptr + 0x38),1,auStack_10);
    if (((Debug != 0) &&
        (dbgoprint(__ptr,"end queue persistence run, iRet %d, queue size log %d, phys %d\n",iVar1,
                   *(int *)((long)__ptr + 0x20) - *(int *)((long)__ptr + 0x14)), iVar1 != 0)) &&
       (Debug != 0)) {
      dbgoprint(__ptr,
                "unexpected iRet state %d after trying to shut down primary queue in disk save mode, continuing, but results are unpredictable\n"
                ,iVar1);
    }
  }
  if ((*(int *)((long)__ptr + 0x10) != 3) && (*(long *)((long)__ptr + 0x40) != 0)) {
    wtpDestruct((long)__ptr + 0x40);
  }
  if (*(long *)((long)__ptr + 0x38) != 0) {
    wtpDestruct((long)__ptr + 0x38);
  }
  if (*(long *)((long)__ptr + 0x210) != 0) {
    qqueueDestruct((long)__ptr + 0x210);
  }
  iVar1 = FUN_0042da1c(__ptr,0);
  if ((iVar1 != 0) && (Debug != 0)) {
    dbgoprint(__ptr,"error %d persisting queue - data lost!\n",iVar1);
  }
  if (*(long *)((long)__ptr + 0x218) == 0) {
    pthread_mutex_destroy(*(pthread_mutex_t **)((long)__ptr + 0x110));
    free(*(void **)((long)__ptr + 0x110));
  }
  pthread_mutex_destroy((pthread_mutex_t *)((long)__ptr + 0xe0));
  pthread_cond_destroy((pthread_cond_t *)((long)__ptr + 0x118));
  pthread_cond_destroy((pthread_cond_t *)((long)__ptr + 0x148));
  pthread_cond_destroy((pthread_cond_t *)((long)__ptr + 0x178));
  pthread_mutex_destroy((pthread_mutex_t *)((long)__ptr + 0x310));
  pthread_mutex_destroy((pthread_mutex_t *)((long)__ptr + 0x340));
  uVar2 = (**(code **)((long)__ptr + 0xb8))(__ptr);
LAB_0042ec3c:
  free(*(void **)((long)__ptr + 0x1c0));
  free(*(void **)((long)__ptr + 0x1b0));
  if (*(char *)((long)__ptr + 0x298) != '\0') {
    (**(code **)((long)__ptr + 0x2c0))((long)__ptr + 0x300);
    (*DAT_00487880)("queue.c",*(long *)((long)__ptr + 0x308) + 2,*(long *)((long)__ptr + 0x308),
                    (long)__ptr + 0x2a8);
    free(*(void **)((long)__ptr + 0x2a0));
    free(*(void **)((long)__ptr + 0x308));
  }
  if (*(long *)((long)__ptr + 0x370) != 0) {
    (*DAT_00487978)((long)__ptr + 0x370);
  }
  (*DAT_00487890)(__ptr);
  free(__ptr);
  *param_1 = 0;
  return uVar2;
}

