// 功能：功能未能确认；可见对 std::__throw_system_error、erase 的调用。
// rea decompile_all
// name: FUN_00301ed4
// address: 0x301ed4
// body: available
// range: 0x301ed4-0x301ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

undefined8 FUN_00301ed4(ECHandler *param_1,ECDelayEvent *param_2)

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
  ECDelayEvent *pEStack_18;
  undefined8 uStack_10;
  long *plStack_8;
  
  uStack_10 = 0;
  plStack_8 = (long *)0x0;
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x140));
  plVar9 = plStack_8;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  uStack_10 = *(undefined8 *)param_2;
  plVar2 = *(long **)(param_2 + 8);
  pEStack_18 = param_2;
  if (plStack_8 != plVar2) {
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
    if (plStack_8 != (long *)0x0) {
      do {
        plVar8 = plStack_8 + 1;
        lVar5 = *plVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar4) {
          *(int *)plVar8 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*plStack_8 + 0x10))(plStack_8);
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
          plStack_8 = plVar2;
          goto LAB_00301f70;
        }
      }
    }
    plStack_8 = plVar2;
  }
LAB_00301f70:
  std::
  _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
  ::erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
           *)(param_1 + 0x170),&pEStack_18);
  pEVar6 = pEStack_18;
  if (pEStack_18 != (ECDelayEvent *)0x0) {
    plVar9 = *(long **)(pEStack_18 + 0x18);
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
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x140));
  CarbitECSDK::ECHandler::postEvent(param_1,(shared_ptr *)&uStack_10,0);
  plVar9 = plStack_8;
  if (plStack_8 != (long *)0x0) {
    plVar2 = plStack_8 + 1;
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
      (**(code **)(*plStack_8 + 0x10))(plStack_8);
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

