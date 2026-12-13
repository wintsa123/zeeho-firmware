// 功能：ECHandler：清除 AllEvent。
// rea decompile_all
// name: CarbitECSDK::ECHandler::clearAllEvent
// address: 0x302910
// body: available
// range: 0x302910-0x302b73 inclusive
// range: 0x302b9c-0x302bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x302ba8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00302a54) */
/* WARNING: Removing unreachable block (ram,0x00302aac) */
/* WARNING: Removing unreachable block (ram,0x00302abc) */
/* WARNING: Removing unreachable block (ram,0x00302a64) */
/* WARNING: Removing unreachable block (ram,0x00302a74) */
/* CarbitECSDK::ECHandler::clearAllEvent() */

int __thiscall CarbitECSDK::ECHandler::clearAllEvent(ECHandler *this)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int *piVar2;
  AEvent *this_00;
  long *plVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  
  __mutex = (pthread_mutex_t *)(this + 0x98);
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  puVar7 = *(undefined8 **)(this + 0x58);
  if (*(undefined8 **)(this + 0x78) != puVar7) {
    do {
      this_00 = (AEvent *)*puVar7;
      plVar3 = (long *)puVar7[1];
      if (plVar3 != (long *)0x0) {
        plVar9 = plVar3 + 1;
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar4) {
            *(int *)plVar9 = (int)*plVar9 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
                    /* try { // try from 0030299c to 003029af has its CatchHandler @ 00302b74 */
      cVar5 = AEvent::isSync(this_00);
      if (cVar5 != '\0') {
        AEvent::notifyEvent(this_00);
      }
      lVar8 = *(long *)(this + 0x58);
      if (lVar8 == *(long *)(this + 0x68) + -0x10) {
        std::
        deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                            *)(this + 0x48));
      }
      else {
        plVar9 = *(long **)(lVar8 + 8);
        if (plVar9 != (long *)0x0) {
          plVar1 = plVar9 + 1;
          do {
            lVar8 = *plVar1;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar8 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar8 == 1) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            piVar2 = (int *)((long)plVar9 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          lVar8 = *(long *)(this + 0x58);
        }
        *(long *)(this + 0x58) = lVar8 + 0x10;
      }
      if (plVar3 != (long *)0x0) {
        plVar9 = plVar3 + 1;
        do {
          lVar8 = *plVar9;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar4) {
            *(int *)plVar9 = (int)lVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          piVar2 = (int *)((long)plVar3 + 0xc);
          do {
            iVar6 = *piVar2;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
      puVar7 = *(undefined8 **)(this + 0x58);
    } while (puVar7 != *(undefined8 **)(this + 0x78));
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar6 = pthread_mutex_unlock(__mutex);
  return iVar6;
}

