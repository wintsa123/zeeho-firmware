// 功能：功能未能确认；可见对 ecLog、ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::talkieLoop
// address: 0x22aa20
// body: available
// range: 0x22aa20-0x22ae7f inclusive
// range: 0x22aea8-0x22aeab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22ae74 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22ae7c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22aea8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022ad70) */
/* WARNING: Removing unreachable block (ram,0x0022ad80) */
/* WARNING: Removing unreachable block (ram,0x0022acdc) */
/* WARNING: Removing unreachable block (ram,0x0022ad00) */
/* WARNING: Removing unreachable block (ram,0x0022ad10) */
/* WARNING: Removing unreachable block (ram,0x0022ae78) */
/* CarbitECSDK::P2CService::talkieLoop(void*) */

void CarbitECSDK::P2CService::talkieLoop(void *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  uint *puVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  timespec local_10;
  
  ecLog(1,1,"DEBUG","[P2CService]IMLoop: begin");
LAB_0022aa80:
  cVar7 = *(char *)((long)param_1 + 0x98);
  do {
    if (cVar7 == '\0') {
LAB_0022ac20:
      ecLog(1,1,"DEBUG","[P2CService]IMLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar7 == '\0') goto LAB_0022ac20;
    __mutex = (pthread_mutex_t *)((long)param_1 + 0x350);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar8 = pthread_mutex_lock(__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    plVar9 = *(long **)((long)param_1 + 0x100);
    bVar5 = true;
    if (plVar9 == *(long **)((long)param_1 + 0x120)) {
      lVar10 = std::chrono::_V2::system_clock::now();
      local_10.tv_sec = (lVar10 + 1000000000) / 1000000000;
      local_10.tv_nsec = (lVar10 + 1000000000) % 1000000000;
                    /* try { // try from 0022ac8c to 0022ac8f has its CatchHandler @ 0022aeac */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x260),__mutex,&local_10);
      std::chrono::_V2::system_clock::now();
    }
    else {
      puVar2 = (uint *)*plVar9;
      plVar3 = (long *)plVar9[1];
      if (plVar3 == (long *)0x0) {
        if (plVar9 != (long *)(*(long *)((long)param_1 + 0x110) + -0x10)) goto LAB_0022ab54;
LAB_0022ad64:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)((long)param_1 + 0xf0));
      }
      else {
        plVar9 = plVar3 + 1;
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar5) {
            *(int *)plVar9 = (int)*plVar9 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        plVar9 = *(long **)((long)param_1 + 0x100);
        if (plVar9 == (long *)(*(long *)((long)param_1 + 0x110) + -0x10)) goto LAB_0022ad64;
        plVar11 = (long *)plVar9[1];
        if (plVar11 != (long *)0x0) {
          plVar9 = plVar11 + 1;
          do {
            lVar10 = *plVar9;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
            if (bVar5) {
              *(int *)plVar9 = (int)lVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar10 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar1 = (int *)((long)plVar11 + 0xc);
            do {
              iVar8 = *piVar1;
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
          plVar9 = *(long **)((long)param_1 + 0x100);
        }
LAB_0022ab54:
        *(long **)((long)param_1 + 0x100) = plVar9 + 2;
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      bVar5 = __mutex == (pthread_mutex_t *)0x0;
      uVar4 = *puVar2;
      if (uVar4 == 0x200d0) {
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x58))(*(long **)((long)param_1 + 0x68),3);
      }
      else if (uVar4 < 0x200d1) {
        if (uVar4 == 0x20090) {
          (**(code **)(**(long **)((long)param_1 + 0x68) + 0x40))
                    (*(long **)((long)param_1 + 0x68),3,*(undefined8 *)(puVar2 + 4));
        }
        else if (uVar4 == 0x200a0) {
                    /* try { // try from 0022abcc to 0022abcf has its CatchHandler @ 0022ae80 */
          (**(code **)(**(long **)((long)param_1 + 0x68) + 0x50))
                    (*(long **)((long)param_1 + 0x68),3,**(undefined4 **)(puVar2 + 4));
        }
      }
      else if (uVar4 == 0x200e0) {
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x60))(*(long **)((long)param_1 + 0x68),3);
      }
      else if (uVar4 == 0x60000020) {
                    /* try { // try from 0022acd4 to 0022ae0b has its CatchHandler @ 0022ae80 */
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x48))
                  (*(long **)((long)param_1 + 0x68),3,*(undefined8 *)(puVar2 + 4),puVar2[2]);
      }
      if (plVar3 != (long *)0x0) {
        plVar9 = plVar3 + 1;
        do {
          lVar10 = *plVar9;
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar6) {
            *(int *)plVar9 = (int)lVar10 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar10 == 1) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          piVar1 = (int *)((long)plVar3 + 0xc);
          do {
            iVar8 = *piVar1;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
    }
    if ((!bVar5) || (__mutex == (pthread_mutex_t *)0x0)) goto LAB_0022aa80;
    pthread_mutex_unlock(__mutex);
    cVar7 = *(char *)((long)param_1 + 0x98);
  } while( true );
}

