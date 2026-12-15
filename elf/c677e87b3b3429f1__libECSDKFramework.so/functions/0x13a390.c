// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::wait 的调用。
// rea decompile_all
// name: ECAsyncEventBase::processEvent
// address: 0x13a390
// body: available
// range: 0x13a390-0x13a8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13a8b8 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
/* ECAsyncEventBase::processEvent() */

void __thiscall ECAsyncEventBase::processEvent(ECAsyncEventBase *this)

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
  undefined8 local_20;
  long *local_18;
  pthread_mutex_t *local_10;
  char local_8;
  
  do {
    local_20 = 0;
    local_18 = (long *)0x0;
    local_8 = 0;
    local_10 = (pthread_mutex_t *)(this + 0x10);
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0013a8b8 to 0013a8bb has its CatchHandler @ 0013a8bc */
      std::__throw_system_error(iVar4);
    }
    local_8 = '\x01';
    while (plVar9 = local_18, this[200] == (ECAsyncEventBase)0x0) {
      puVar5 = *(undefined8 **)(this + 0x80);
      if (*(undefined8 **)(this + 0xa0) != puVar5) goto LAB_0013a414;
      std::condition_variable::wait((unique_lock *)(this + 0x40));
    }
    if ((this[0xc9] != (ECAsyncEventBase)0x0) ||
       (puVar5 = *(undefined8 **)(this + 0x80), *(undefined8 **)(this + 0xa0) == puVar5)) {
      if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_10);
      }
      ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:processEvent_shut down  event loop");
      plVar9 = local_18;
      if (local_18 != (long *)0x0) {
        plVar10 = local_18 + 1;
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
          (**(code **)(*local_18 + 0x10))(local_18);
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
    local_20 = *puVar5;
    if (plVar10 != local_18) {
      if (plVar10 == (long *)0x0) {
        if (local_18 != (long *)0x0) goto LAB_0013a460;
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
        if (local_18 == (long *)0x0) {
LAB_0013a5a0:
          puVar5 = *(undefined8 **)(this + 0x80);
          puVar8 = puVar5 + 1;
        }
        else {
LAB_0013a460:
          do {
            plVar6 = local_18 + 1;
            lVar7 = *plVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
            if (bVar3) {
              *(int *)plVar6 = (int)lVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*local_18 + 0x10))(local_18);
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
          puVar5 = *(undefined8 **)(this + 0x80);
          puVar8 = puVar5 + 1;
        }
      }
      plVar9 = (long *)*puVar8;
      local_18 = plVar10;
    }
    if (puVar5 == (undefined8 *)(*(long *)(this + 0x90) + -0x10)) {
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
      operator_delete(*(void **)(this + 0x88));
      lVar7 = *(long *)(*(long *)(this + 0x98) + 8);
      *(long *)(this + 0x88) = lVar7;
      *(long *)(this + 0x98) = *(long *)(this + 0x98) + 8;
      *(long *)(this + 0x90) = lVar7 + 0x200;
      *(long *)(this + 0x80) = lVar7;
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
        puVar5 = *(undefined8 **)(this + 0x80);
      }
      *(undefined8 **)(this + 0x80) = puVar5 + 2;
    }
    if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_10);
    }
    std::condition_variable::notify_all();
                    /* try { // try from 0013a4f0 to 0013a5f3 has its CatchHandler @ 0013a8bc */
    (**(code **)(*(long *)this + 0x38))(this,&local_20);
    plVar9 = local_18;
    if (local_18 != (long *)0x0) {
      plVar10 = local_18 + 1;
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
        (**(code **)(*local_18 + 0x10))(local_18);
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

