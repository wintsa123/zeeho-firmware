// 功能：功能未能确认；可见对 ecLog、unInitMirrorInfo 的调用。
// rea decompile_all
// name: CarbitECSDK::EventManager::stop
// address: 0x24e348
// body: available
// range: 0x24e348-0x24e89f inclusive
// range: 0x24e8bc-0x24e8c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24e89c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e8bc to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e8c0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024e5ec) */
/* WARNING: Removing unreachable block (ram,0x0024e5fc) */
/* WARNING: Removing unreachable block (ram,0x0024e498) */
/* WARNING: Removing unreachable block (ram,0x0024e4a8) */
/* WARNING: Removing unreachable block (ram,0x0024e550) */
/* WARNING: Removing unreachable block (ram,0x0024e560) */
/* WARNING: Removing unreachable block (ram,0x0024e820) */
/* WARNING: Removing unreachable block (ram,0x0024e830) */
/* WARNING: Removing unreachable block (ram,0x0024e898) */
/* WARNING: Removing unreachable block (ram,0x0024e75c) */
/* CarbitECSDK::EventManager::stop() */

undefined1 __thiscall CarbitECSDK::EventManager::stop(EventManager *this)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char cVar9;
  bool bVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  void *pvVar14;
  pthread_t pVar15;
  thread *this_00;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  void *local_50;
  undefined8 local_48;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  long *local_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  long *local_8;
  
  ecLog(1,2,&DAT_003e7610,"[EventManager]stop");
  *this = (EventManager)0x0;
  unInitMirrorInfo(this);
  __mutex = (pthread_mutex_t *)(this + 0x58);
  iVar13 = pthread_mutex_lock(__mutex);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
  local_50 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_20 = 0;
  lStack_18 = 0;
  local_10 = 0;
  local_8 = (long *)0x0;
                    /* try { // try from 0024e3d4 to 0024e89f has its CatchHandler @ 0024e8a0 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  lVar17 = *(long *)(this + 0x18);
  uVar7 = *(undefined8 *)(this + 0x20);
  lVar4 = *(long *)(this + 0x28);
  plVar18 = *(long **)(this + 0x30);
  lVar5 = *(long *)(this + 0x38);
  lVar8 = *(long *)(this + 0x40);
  uVar6 = *(undefined8 *)(this + 0x48);
  plVar19 = *(long **)(this + 0x50);
  *(long *)(this + 0x18) = local_40;
  *(undefined8 *)(this + 0x20) = uStack_38;
  *(long *)(this + 0x28) = local_30;
  *(long **)(this + 0x30) = local_28;
  *(long *)(this + 0x38) = local_20;
  *(long *)(this + 0x40) = lStack_18;
  *(undefined8 *)(this + 0x48) = local_10;
  *(long **)(this + 0x50) = local_8;
  pvVar14 = *(void **)(this + 8);
  uVar16 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 8) = local_50;
  *(undefined8 *)(this + 0x10) = local_48;
  local_40 = lVar17;
  uStack_38 = uVar7;
  local_30 = lVar4;
  local_28 = plVar18;
  local_20 = lVar5;
  lStack_18 = lVar8;
  local_10 = uVar6;
  local_8 = plVar19;
  local_50 = pvVar14;
  local_48 = uVar16;
  plVar11 = plVar18;
joined_r0x0024e448:
  plVar11 = plVar11 + 1;
  if (plVar11 < plVar19) {
    lVar21 = *plVar11;
    lVar1 = lVar21 + 0x200;
LAB_0024e48c:
    do {
      plVar20 = *(long **)(lVar21 + 8);
      if (plVar20 != (long *)0x0) {
        plVar2 = plVar20 + 1;
        do {
          lVar12 = *plVar2;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar10) {
            *(int *)plVar2 = (int)lVar12 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          piVar3 = (int *)((long)plVar20 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) {
            lVar21 = lVar21 + 0x10;
            (**(code **)(*plVar20 + 0x18))(plVar20);
            if (lVar1 == lVar21) break;
            goto LAB_0024e48c;
          }
        }
      }
      lVar21 = lVar21 + 0x10;
    } while (lVar1 != lVar21);
    goto joined_r0x0024e448;
  }
  if (plVar18 == plVar19) {
    for (; lVar17 != lVar5; lVar17 = lVar17 + 0x10) {
      plVar18 = *(long **)(lVar17 + 8);
      if (plVar18 != (long *)0x0) {
        plVar19 = plVar18 + 1;
        do {
          lVar8 = *plVar19;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar10) {
            *(int *)plVar19 = (int)lVar8 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          piVar3 = (int *)((long)plVar18 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) {
            (**(code **)(*plVar18 + 0x18))(plVar18);
          }
        }
      }
    }
LAB_0024e63c:
    if (local_50 != (void *)0x0) {
      plVar18 = local_8 + 1;
      for (plVar19 = local_28; plVar19 < plVar18; plVar19 = plVar19 + 1) {
        operator_delete((void *)*plVar19);
      }
      operator_delete(local_50);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all((condition_variable *)(this + 0x88));
    if (*(long *)(this + 0xc0) != 0) {
      pVar15 = pthread_self();
      this_00 = *(thread **)(this + 0xc0);
      if (*(pthread_t *)this_00 == pVar15) {
        std::thread::detach(this_00);
      }
      else {
        std::thread::join(this_00);
      }
      plVar18 = *(long **)(this + 0xc0);
      if (plVar18 != (long *)0x0) {
        if (*plVar18 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        operator_delete(plVar18);
      }
      *(undefined8 *)(this + 0xc0) = 0;
    }
    *(undefined8 *)(this + 0xb8) = 0;
    ecLog(1,2,&DAT_003e7610,"[EventManager]stop: end");
    return 0;
  }
  for (; lVar17 != lVar4; lVar17 = lVar17 + 0x10) {
    while (plVar18 = *(long **)(lVar17 + 8), plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        lVar1 = *plVar19;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar10) {
          *(int *)plVar19 = (int)lVar1 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar1 != 1) break;
      (**(code **)(*plVar18 + 0x10))(plVar18);
      piVar3 = (int *)((long)plVar18 + 0xc);
      do {
        iVar13 = *piVar3;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar10) {
          *piVar3 = iVar13 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar13 != 1) break;
      lVar17 = lVar17 + 0x10;
      (**(code **)(*plVar18 + 0x18))(plVar18);
      if (lVar4 == lVar17) goto joined_r0x0024e5a8;
    }
  }
joined_r0x0024e5a8:
  do {
    if (lVar5 == lVar8) goto LAB_0024e63c;
    plVar18 = *(long **)(lVar8 + 8);
    if (plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        lVar17 = *plVar19;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar10) {
          *(int *)plVar19 = (int)lVar17 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar17 == 1) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        piVar3 = (int *)((long)plVar18 + 0xc);
        do {
          iVar13 = *piVar3;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar10) {
            *piVar3 = iVar13 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar13 == 1) {
          lVar8 = lVar8 + 0x10;
          (**(code **)(*plVar18 + 0x18))(plVar18);
          goto joined_r0x0024e5a8;
        }
      }
    }
    lVar8 = lVar8 + 0x10;
  } while( true );
}

