// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::wait 的调用。
// rea decompile_all
// name: FUN_0013a38c
// address: 0x13a38c
// body: available
// range: 0x13a38c-0x13a38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013a654) */
/* WARNING: Removing unreachable block (ram,0x0013a664) */
/* WARNING: Removing unreachable block (ram,0x0013a6b4) */
/* WARNING: Removing unreachable block (ram,0x0013a6c4) */
/* WARNING: Removing unreachable block (ram,0x0013a6d8) */
/* WARNING: Removing unreachable block (ram,0x0013a7d4) */
/* WARNING: Removing unreachable block (ram,0x0013a7e4) */
/* WARNING: Removing unreachable block (ram,0x0013a834) */
/* WARNING: Removing unreachable block (ram,0x0013a844) */
/* WARNING: Removing unreachable block (ram,0x0013a70c) */
/* WARNING: Removing unreachable block (ram,0x0013a71c) */

void FUN_0013a38c(long *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uStack_20;
  long *plStack_18;
  pthread_mutex_t *ppStack_10;
  char cStack_8;
  
  do {
    uStack_20 = 0;
    plStack_18 = (long *)0x0;
    cStack_8 = 0;
    ppStack_10 = (pthread_mutex_t *)(param_1 + 2);
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    cStack_8 = '\x01';
    while (plVar9 = plStack_18, (char)param_1[0x19] == '\0') {
      puVar5 = (undefined8 *)param_1[0x10];
      if ((undefined8 *)param_1[0x14] != puVar5) goto LAB_0013a414;
      std::condition_variable::wait((unique_lock *)(param_1 + 8));
    }
    if ((*(char *)((long)param_1 + 0xc9) != '\0') ||
       (puVar5 = (undefined8 *)param_1[0x10], (undefined8 *)param_1[0x14] == puVar5)) {
      if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_10);
      }
      ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:processEvent_shut down  event loop");
      plVar9 = plStack_18;
      if (plStack_18 != (long *)0x0) {
        plVar10 = plStack_18 + 1;
        do {
          lVar7 = *plVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar3) {
            *(int *)plVar10 = (int)lVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*plStack_18 + 0x10))(plStack_18);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:processEvent_end");
      return;
    }
LAB_0013a414:
    plVar10 = (long *)puVar5[1];
    puVar8 = puVar5 + 1;
    uStack_20 = *puVar5;
    if (plVar10 != plStack_18) {
      if (plVar10 == (long *)0x0) {
        if (plStack_18 != (long *)0x0) goto LAB_0013a460;
      }
      else {
        plVar6 = plVar10 + 1;
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
          if (bVar3) {
            *(int *)plVar6 = (int)*plVar6 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (plStack_18 == (long *)0x0) {
LAB_0013a5a0:
          puVar5 = (undefined8 *)param_1[0x10];
          puVar8 = puVar5 + 1;
        }
        else {
LAB_0013a460:
          do {
            plVar6 = plStack_18 + 1;
            lVar7 = *plVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
            if (bVar3) {
              *(int *)plVar6 = (int)lVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plStack_18 + 0x10))(plStack_18);
            piVar1 = (int *)((long)plVar9 + 0xc);
            do {
              iVar4 = *piVar1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar9 + 0x18))(plVar9);
              goto LAB_0013a5a0;
            }
          }
          puVar5 = (undefined8 *)param_1[0x10];
          puVar8 = puVar5 + 1;
        }
      }
      plVar9 = (long *)*puVar8;
      plStack_18 = plVar10;
    }
    if (puVar5 == (undefined8 *)(param_1[0x12] + -0x10)) {
      if (plVar9 != (long *)0x0) {
        plVar10 = plVar9 + 1;
        do {
          lVar7 = *plVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar3) {
            *(int *)plVar10 = (int)lVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      operator_delete((void *)param_1[0x11]);
      lVar7 = *(long *)(param_1[0x13] + 8);
      param_1[0x11] = lVar7;
      param_1[0x13] = param_1[0x13] + 8;
      param_1[0x12] = lVar7 + 0x200;
      param_1[0x10] = lVar7;
    }
    else {
      if (plVar9 != (long *)0x0) {
        plVar10 = plVar9 + 1;
        do {
          lVar7 = *plVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar3) {
            *(int *)plVar10 = (int)lVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
        puVar5 = (undefined8 *)param_1[0x10];
      }
      param_1[0x10] = (long)(puVar5 + 2);
    }
    if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_10);
    }
    std::condition_variable::notify_all();
    (**(code **)(*param_1 + 0x38))(param_1,&uStack_20);
    plVar9 = plStack_18;
    if (plStack_18 != (long *)0x0) {
      plVar10 = plStack_18 + 1;
      do {
        lVar7 = *plVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar3) {
          *(int *)plVar10 = (int)lVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar7 == 1) {
        (**(code **)(*plStack_18 + 0x10))(plStack_18);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar4 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
  } while( true );
}

