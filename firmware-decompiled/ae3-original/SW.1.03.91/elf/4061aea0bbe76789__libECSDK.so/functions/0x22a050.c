// 功能：功能未能确认；可见对 ecLog、ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::ttsVRLoop
// address: 0x22a050
// body: available
// range: 0x22a050-0x22a54f inclusive
// range: 0x22a578-0x22a57b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22a544 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22a54c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22a578 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022a31c) */
/* WARNING: Removing unreachable block (ram,0x0022a340) */
/* WARNING: Removing unreachable block (ram,0x0022a350) */
/* WARNING: Removing unreachable block (ram,0x0022a3b0) */
/* WARNING: Removing unreachable block (ram,0x0022a3c0) */
/* WARNING: Removing unreachable block (ram,0x0022a548) */
/* CarbitECSDK::P2CService::ttsVRLoop(void*) */

void CarbitECSDK::P2CService::ttsVRLoop(void *param_1)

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
  undefined4 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  char *pcVar13;
  timespec local_10;
  
  ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: begin");
LAB_0022a0b0:
  cVar7 = *(char *)((long)param_1 + 0x98);
  do {
    if (cVar7 == '\0') {
LAB_0022a260:
      ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar7 == '\0') goto LAB_0022a260;
    __mutex = (pthread_mutex_t *)((long)param_1 + 800);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar8 = pthread_mutex_lock(__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    plVar10 = *(long **)((long)param_1 + 0xb0);
    bVar5 = true;
    if (plVar10 == *(long **)((long)param_1 + 0xd0)) {
      lVar11 = std::chrono::_V2::system_clock::now();
      local_10.tv_sec = (lVar11 + 1000000000) / 1000000000;
      local_10.tv_nsec = (lVar11 + 1000000000) % 1000000000;
                    /* try { // try from 0022a2cc to 0022a2cf has its CatchHandler @ 0022a57c */
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x230),__mutex,&local_10);
      std::chrono::_V2::system_clock::now();
    }
    else {
      puVar2 = (uint *)*plVar10;
      plVar3 = (long *)plVar10[1];
      if (plVar3 == (long *)0x0) {
        if (plVar10 != (long *)(*(long *)((long)param_1 + 0xc0) + -0x10)) goto LAB_0022a184;
LAB_0022a3a4:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)((long)param_1 + 0xa0));
      }
      else {
        plVar10 = plVar3 + 1;
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar5) {
            *(int *)plVar10 = (int)*plVar10 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        plVar10 = *(long **)((long)param_1 + 0xb0);
        if (plVar10 == (long *)(*(long *)((long)param_1 + 0xc0) + -0x10)) goto LAB_0022a3a4;
        plVar12 = (long *)plVar10[1];
        if (plVar12 != (long *)0x0) {
          plVar10 = plVar12 + 1;
          do {
            lVar11 = *plVar10;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)lVar11 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar11 == 1) {
            (**(code **)(*plVar12 + 0x10))(plVar12);
            piVar1 = (int *)((long)plVar12 + 0xc);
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
              (**(code **)(*plVar12 + 0x18))(plVar12);
            }
          }
          plVar10 = *(long **)((long)param_1 + 0xb0);
        }
LAB_0022a184:
        *(long **)((long)param_1 + 0xb0) = plVar10 + 2;
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      bVar5 = __mutex == (pthread_mutex_t *)0x0;
                    /* try { // try from 0022a1b4 to 0022a20b has its CatchHandler @ 0022a550 */
      uVar9 = getAudioType(param_1,puVar2[1]);
      uVar4 = *puVar2;
      if (uVar4 == 0x200d0) {
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x58))
                  (*(long **)((long)param_1 + 0x68),uVar9);
      }
      else if (uVar4 < 0x200d1) {
        if (uVar4 == 0x20090) {
          (**(code **)(**(long **)((long)param_1 + 0x68) + 0x40))
                    (*(long **)((long)param_1 + 0x68),uVar9,*(undefined8 *)(puVar2 + 4));
          if (puVar2[1] == 2) {
            local_10.tv_nsec = CONCAT44(puVar2[6],(undefined4)local_10.tv_nsec);
            local_10.tv_sec = CONCAT44(local_10.tv_sec._4_4_,0x20091);
            iVar8 = PXCService::sendCMD(param_1,(CmdBase *)&local_10,(void *)0x0,0);
            if (iVar8 != 0) {
              pcVar13 = "P2CService";
              if (*(code **)(*(long *)param_1 + 0x28) != getName) {
                pcVar13 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
              }
              ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar13,
                    local_10.tv_sec & 0xffffffff);
            }
          }
        }
        else if (uVar4 == 0x200a0) {
          (**(code **)(**(long **)((long)param_1 + 0x68) + 0x50))
                    (*(long **)((long)param_1 + 0x68),uVar9,**(undefined4 **)(puVar2 + 4));
        }
      }
      else if ((uVar4 == 0x60000000) || (uVar4 == 0x60000010)) {
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x48))
                  (*(long **)((long)param_1 + 0x68),uVar9,*(undefined8 *)(puVar2 + 4),puVar2[2]);
      }
      else if (uVar4 == 0x200e0) {
                    /* try { // try from 0022a314 to 0022a537 has its CatchHandler @ 0022a550 */
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x60))
                  (*(long **)((long)param_1 + 0x68),uVar9);
      }
      if (plVar3 != (long *)0x0) {
        plVar10 = plVar3 + 1;
        do {
          lVar11 = *plVar10;
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar6) {
            *(int *)plVar10 = (int)lVar11 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar11 == 1) {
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
    if ((!bVar5) || (__mutex == (pthread_mutex_t *)0x0)) goto LAB_0022a0b0;
    pthread_mutex_unlock(__mutex);
    cVar7 = *(char *)((long)param_1 + 0x98);
  } while( true );
}

