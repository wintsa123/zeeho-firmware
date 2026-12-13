// 功能：ECHandler：清除 DelayEvent。
// rea decompile_all
// name: CarbitECSDK::ECHandler::clearDelayEvent
// address: 0x301358
// body: available
// range: 0x301358-0x30175b inclusive
// range: 0x301784-0x30178f inclusive
// range: 0x301798-0x3017af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x301788 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30178c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003015fc) */
/* WARNING: Removing unreachable block (ram,0x0030160c) */
/* WARNING: Removing unreachable block (ram,0x00301644) */
/* WARNING: Removing unreachable block (ram,0x00301654) */
/* WARNING: Removing unreachable block (ram,0x003016c4) */
/* WARNING: Removing unreachable block (ram,0x003016d8) */
/* WARNING: Removing unreachable block (ram,0x0030141c) */
/* WARNING: Removing unreachable block (ram,0x003016e4) */
/* WARNING: Removing unreachable block (ram,0x003016f4) */
/* WARNING: Removing unreachable block (ram,0x0030157c) */
/* WARNING: Removing unreachable block (ram,0x0030158c) */
/* CarbitECSDK::ECHandler::clearDelayEvent() */

void __thiscall CarbitECSDK::ECHandler::clearDelayEvent(ECHandler *this)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ECHandler *pEVar8;
  ECHandler *pEVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  __mutex = (pthread_mutex_t *)(this + 0x140);
  local_8 = (undefined8 *)0x0;
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00301788 to 0030178f has its CatchHandler @ 00301790 */
    std::__throw_system_error(iVar5);
  }
  pEVar8 = *(ECHandler **)(this + 0x188);
  if (pEVar8 != this + 0x178) {
    do {
      lVar7 = *(long *)(pEVar8 + 0x20);
      if (local_8 == local_10) {
                    /* try { // try from 00301694 to 00301697 has its CatchHandler @ 0030175c */
        std::
        vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                  ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)&local_18,local_8,lVar7 + 0x10);
      }
      else {
        if (local_10 != (undefined8 *)0x0) {
          lVar6 = *(long *)(lVar7 + 0x18);
          *local_10 = *(undefined8 *)(lVar7 + 0x10);
          local_10[1] = lVar6;
          if (lVar6 != 0) {
            piVar2 = (int *)(lVar6 + 8);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = *piVar2 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
        }
        local_10 = local_10 + 2;
      }
      pEVar8 = (ECHandler *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar8);
    } while (pEVar8 != this + 0x178);
  }
  pthread_mutex_unlock(__mutex);
  pEVar8 = this + 0x178;
                    /* try { // try from 0030144c to 00301463 has its CatchHandler @ 00301790 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
             Singleton<CarbitECSDK::ECTimerManager>::createInstance);
  ECTimerManager::removeTimer(Singleton<CarbitECSDK::ECTimerManager>::sInstance,(vector *)&local_18)
  ;
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  pEVar9 = *(ECHandler **)(this + 0x188);
  if (pEVar9 == pEVar8) {
    std::
    _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
    ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
                *)(this + 0x170),*(_Rb_tree_node **)(this + 0x180));
    *(undefined8 *)(this + 0x180) = 0;
    *(ECHandler **)(this + 0x188) = pEVar8;
    *(ECHandler **)(this + 400) = pEVar8;
    *(undefined8 *)(this + 0x198) = 0;
  }
  else {
    do {
      pvVar11 = *(void **)(pEVar9 + 0x20);
      if (pvVar11 != (void *)0x0) {
        plVar13 = *(long **)((long)pvVar11 + 0x18);
        if (plVar13 != (long *)0x0) {
          plVar1 = plVar13 + 1;
          do {
            lVar7 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar2 = (int *)((long)plVar13 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = *(long **)((long)pvVar11 + 8);
        if (plVar13 != (long *)0x0) {
          plVar1 = plVar13 + 1;
          do {
            lVar7 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar2 = (int *)((long)plVar13 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        operator_delete(pvVar11);
      }
      pEVar9 = (ECHandler *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar9);
    } while (pEVar9 != pEVar8);
    std::
    _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
    ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
                *)(this + 0x170),*(_Rb_tree_node **)(this + 0x180));
    *(undefined8 *)(pEVar9 + 8) = 0;
    *(ECHandler **)(pEVar9 + 0x10) = pEVar9;
    *(ECHandler **)(pEVar9 + 0x18) = pEVar9;
    *(undefined8 *)(pEVar9 + 0x20) = 0;
  }
  pthread_mutex_unlock(__mutex);
  puVar12 = local_10;
  puVar10 = local_18;
  if (local_18 != local_10) {
    do {
      while (plVar13 = (long *)puVar10[1], plVar13 == (long *)0x0) {
LAB_00301564:
        puVar10 = puVar10 + 2;
        if (puVar12 == puVar10) goto LAB_003015d0;
      }
      plVar1 = plVar13 + 1;
      do {
        lVar7 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar7 != 1) goto LAB_00301564;
      (**(code **)(*plVar13 + 0x10))(plVar13);
      piVar2 = (int *)((long)plVar13 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 != 1) goto LAB_00301564;
      puVar10 = puVar10 + 2;
      (**(code **)(*plVar13 + 0x18))(plVar13);
    } while (puVar12 != puVar10);
LAB_003015d0:
    puVar12 = local_18;
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  return;
}

