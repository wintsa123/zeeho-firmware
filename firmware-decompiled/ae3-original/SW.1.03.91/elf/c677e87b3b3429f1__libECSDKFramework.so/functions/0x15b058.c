// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::stop
// address: 0x15b058
// body: available
// range: 0x15b058-0x15b683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15b66c to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15b674 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15b680 to 0x137fd0 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015b308) */
/* WARNING: Removing unreachable block (ram,0x0015b318) */
/* WARNING: Removing unreachable block (ram,0x0015b248) */
/* WARNING: Removing unreachable block (ram,0x0015b258) */
/* WARNING: Removing unreachable block (ram,0x0015b3a4) */
/* WARNING: Removing unreachable block (ram,0x0015b3b4) */
/* WARNING: Removing unreachable block (ram,0x0015b5ec) */
/* WARNING: Removing unreachable block (ram,0x0015b5fc) */
/* WARNING: Removing unreachable block (ram,0x0015b670) */
/* WARNING: Removing unreachable block (ram,0x0015b590) */
/* ECSDKFrameWork::CallBackEventManager::stop() */

void __thiscall ECSDKFrameWork::CallBackEventManager::stop(CallBackEventManager *this)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin");
  __mutex = (pthread_mutex_t *)(this + 0x10);
  iVar11 = pthread_mutex_lock(__mutex);
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar11);
  }
                    /* try { // try from 0015b0c8 to 0015b0f7 has its CatchHandler @ 0015b6bc */
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_1");
  if (this[0x78] != (CallBackEventManager)0x0) {
    this[0x78] = (CallBackEventManager)0x0;
  }
  pvVar12 = operator_new(0x40);
                    /* try { // try from 0015b118 to 0015b11b has its CatchHandler @ 0015b6b4 */
  pvVar13 = operator_new(0x200);
  *(void **)((long)pvVar12 + 0x18) = pvVar13;
  lVar16 = *(long *)(this + 0x90);
  lVar4 = *(long *)(this + 0xa0);
  plVar14 = *(long **)(this + 0xa8);
  *(long *)(this + 0xa0) = (long)pvVar13 + 0x200;
  *(long *)(this + 0xa8) = (long)pvVar12 + 0x18;
  lVar5 = *(long *)(this + 0xb0);
  lVar6 = *(long *)(this + 0xb8);
  *(void **)(this + 0x90) = pvVar13;
  *(void **)(this + 0x98) = pvVar13;
  *(void **)(this + 0xb0) = pvVar13;
  *(void **)(this + 0xb8) = pvVar13;
  plVar7 = *(long **)(this + 200);
  *(long *)(this + 0xc0) = (long)pvVar13 + 0x200;
  *(long *)(this + 200) = (long)pvVar12 + 0x18;
  pvVar13 = *(void **)(this + 0x80);
  *(void **)(this + 0x80) = pvVar12;
  *(undefined8 *)(this + 0x88) = 8;
                    /* try { // try from 0015b19c to 0015b19f has its CatchHandler @ 0015b684 */
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_2");
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all();
  plVar15 = plVar14 + 1;
  if (plVar15 < plVar7) {
    do {
      lVar18 = *plVar15;
      lVar1 = lVar18 + 0x200;
      do {
        while (plVar17 = *(long **)(lVar18 + 8), plVar17 == (long *)0x0) {
LAB_0015b230:
          lVar18 = lVar18 + 0x10;
          if (lVar1 == lVar18) goto LAB_0015b298;
        }
        plVar2 = plVar17 + 1;
        do {
          lVar10 = *plVar2;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar9) {
            *(int *)plVar2 = (int)lVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar10 != 1) goto LAB_0015b230;
        (**(code **)(*plVar17 + 0x10))(plVar17);
        piVar3 = (int *)((long)plVar17 + 0xc);
        do {
          iVar11 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 != 1) goto LAB_0015b230;
        lVar18 = lVar18 + 0x10;
        (**(code **)(*plVar17 + 0x18))(plVar17);
      } while (lVar1 != lVar18);
LAB_0015b298:
      plVar15 = plVar15 + 1;
    } while (plVar15 < plVar7);
  }
  if (plVar14 == plVar7) {
    for (; lVar16 != lVar5; lVar16 = lVar16 + 0x10) {
      plVar15 = *(long **)(lVar16 + 8);
      if (plVar15 != (long *)0x0) {
        plVar17 = plVar15 + 1;
        do {
          lVar6 = *plVar17;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar9) {
            *(int *)plVar17 = (int)lVar6 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          piVar3 = (int *)((long)plVar15 + 0xc);
          do {
            iVar11 = *piVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar9) {
              *piVar3 = iVar11 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar11 == 1) {
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
      }
    }
  }
  else {
    for (; lVar16 != lVar4; lVar16 = lVar16 + 0x10) {
      while (plVar15 = *(long **)(lVar16 + 8), plVar15 != (long *)0x0) {
        plVar17 = plVar15 + 1;
        do {
          lVar1 = *plVar17;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar9) {
            *(int *)plVar17 = (int)lVar1 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar1 != 1) break;
        (**(code **)(*plVar15 + 0x10))(plVar15);
        piVar3 = (int *)((long)plVar15 + 0xc);
        do {
          iVar11 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 != 1) break;
        lVar16 = lVar16 + 0x10;
        (**(code **)(*plVar15 + 0x18))(plVar15);
        if (lVar4 == lVar16) goto joined_r0x0015b360;
      }
    }
joined_r0x0015b360:
    if (lVar5 != lVar6) {
      plVar15 = *(long **)(lVar6 + 8);
      if (plVar15 == (long *)0x0) {
LAB_0015b38c:
        lVar6 = lVar6 + 0x10;
      }
      else {
        plVar17 = plVar15 + 1;
        do {
          lVar16 = *plVar17;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar9) {
            *(int *)plVar17 = (int)lVar16 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar16 != 1) goto LAB_0015b38c;
        (**(code **)(*plVar15 + 0x10))(plVar15);
        piVar3 = (int *)((long)plVar15 + 0xc);
        do {
          iVar11 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 != 1) goto LAB_0015b38c;
        lVar6 = lVar6 + 0x10;
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
      goto joined_r0x0015b360;
    }
  }
  if (pvVar13 != (void *)0x0) {
    for (; plVar14 < plVar7 + 1; plVar14 = plVar14 + 1) {
      operator_delete((void *)*plVar14);
    }
    operator_delete(pvVar13);
  }
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_3 mThread=%p",*(undefined8 *)(this + 0x70));
  if (*(long *)(this + 0x70) != 0) {
    ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_4a");
    if (**(long **)(this + 0x70) != 0) {
      std::thread::join();
    }
    ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_4");
    plVar14 = *(long **)(this + 0x70);
    if (plVar14 != (long *)0x0) {
      if (*plVar14 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(plVar14);
    }
    *(undefined8 *)(this + 0x70) = 0;
    ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_5");
  }
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_end");
  return;
}

