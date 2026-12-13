// 功能：ECHandler：处理 DelayTimer。
// rea decompile_all
// name: CarbitECSDK::ECHandler::handleDelayTimer
// address: 0x301ed8
// body: available
// range: 0x301ed8-0x30223b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x302238 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003020f0) */
/* WARNING: Removing unreachable block (ram,0x00302100) */
/* WARNING: Removing unreachable block (ram,0x00302120) */
/* WARNING: Removing unreachable block (ram,0x00302130) */
/* WARNING: Removing unreachable block (ram,0x003020d4) */
/* WARNING: Removing unreachable block (ram,0x00302078) */
/* WARNING: Removing unreachable block (ram,0x00302088) */
/* WARNING: Removing unreachable block (ram,0x00302098) */
/* WARNING: Removing unreachable block (ram,0x00302048) */
/* WARNING: Removing unreachable block (ram,0x00302058) */
/* CarbitECSDK::ECHandler::handleDelayTimer(void*) */

undefined8 __thiscall CarbitECSDK::ECHandler::handleDelayTimer(ECHandler *this,void *param_1)

{
  int *piVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ECDelayEvent *pEVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  ECDelayEvent *local_18;
  undefined8 local_10;
  long *local_8;
  
  local_10 = 0;
  local_8 = (long *)0x0;
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x140));
  plVar9 = local_8;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  local_10 = *(undefined8 *)param_1;
  plVar2 = *(long **)((long)param_1 + 8);
  local_18 = param_1;
  if (local_8 != plVar2) {
    if (plVar2 != (long *)0x0) {
      plVar8 = plVar2 + 1;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar4) {
          *(int *)plVar8 = (int)*plVar8 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    if (local_8 != (long *)0x0) {
      do {
        plVar8 = local_8 + 1;
        lVar5 = *plVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar4) {
          *(int *)plVar8 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*local_8 + 0x10))(local_8);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
          local_8 = plVar2;
          goto LAB_00301f70;
        }
      }
    }
    local_8 = plVar2;
  }
LAB_00301f70:
  std::
  _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
  ::erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
           *)(this + 0x170),&local_18);
  pEVar6 = local_18;
  if (local_18 != (ECDelayEvent *)0x0) {
    plVar9 = *(long **)(local_18 + 0x18);
    if (plVar9 != (long *)0x0) {
      plVar2 = plVar9 + 1;
      do {
        lVar5 = *plVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *(int *)plVar2 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    plVar9 = *(long **)(pEVar6 + 8);
    if (plVar9 != (long *)0x0) {
      plVar2 = plVar9 + 1;
      do {
        lVar5 = *plVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *(int *)plVar2 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar1 = (int *)((long)plVar9 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    operator_delete(pEVar6);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x140));
                    /* try { // try from 00302000 to 0030223b has its CatchHandler @ 0030223c */
  postEvent(this,(shared_ptr *)&local_10,0);
  plVar9 = local_8;
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar5 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *(int *)plVar2 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  return 0;
}

