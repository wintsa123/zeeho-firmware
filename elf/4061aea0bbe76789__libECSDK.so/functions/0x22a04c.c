// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: FUN_0022a04c
// address: 0x22a04c
// body: available
// range: 0x22a04c-0x22a04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022a31c) */
/* WARNING: Removing unreachable block (ram,0x0022a340) */
/* WARNING: Removing unreachable block (ram,0x0022a350) */
/* WARNING: Removing unreachable block (ram,0x0022a3b0) */
/* WARNING: Removing unreachable block (ram,0x0022a3c0) */
/* WARNING: Removing unreachable block (ram,0x0022a548) */

void FUN_0022a04c(P2CService *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  P2CService PVar2;
  uint *puVar3;
  long *plVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  char *pcVar14;
  timespec tStack_10;
  
  ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: begin");
LAB_0022a0b0:
  PVar2 = param_1[0x98];
  do {
    if (PVar2 == (P2CService)0x0) {
LAB_0022a260:
      ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar8 = CarbitECSDK::ECContext::getTransportLoop
                      (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar8 == '\0') goto LAB_0022a260;
    __mutex = (pthread_mutex_t *)(param_1 + 800);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar9 = pthread_mutex_lock(__mutex);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar9);
    }
    plVar11 = *(long **)(param_1 + 0xb0);
    bVar6 = true;
    if (plVar11 == *(long **)(param_1 + 0xd0)) {
      lVar12 = std::chrono::_V2::system_clock::now();
      tStack_10.tv_sec = (lVar12 + 1000000000) / 1000000000;
      tStack_10.tv_nsec = (lVar12 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x230),__mutex,&tStack_10);
      std::chrono::_V2::system_clock::now();
    }
    else {
      puVar3 = (uint *)*plVar11;
      plVar4 = (long *)plVar11[1];
      if (plVar4 == (long *)0x0) {
        if (plVar11 != (long *)(*(long *)(param_1 + 0xc0) + -0x10)) goto LAB_0022a184;
LAB_0022a3a4:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)(param_1 + 0xa0));
      }
      else {
        plVar11 = plVar4 + 1;
        do {
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar6) {
            *(int *)plVar11 = (int)*plVar11 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        plVar11 = *(long **)(param_1 + 0xb0);
        if (plVar11 == (long *)(*(long *)(param_1 + 0xc0) + -0x10)) goto LAB_0022a3a4;
        plVar13 = (long *)plVar11[1];
        if (plVar13 != (long *)0x0) {
          plVar11 = plVar13 + 1;
          do {
            lVar12 = *plVar11;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
            if (bVar6) {
              *(int *)plVar11 = (int)lVar12 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar12 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar1 = (int *)((long)plVar13 + 0xc);
            do {
              iVar9 = *piVar1;
              cVar8 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar9 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar9 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
          plVar11 = *(long **)(param_1 + 0xb0);
        }
LAB_0022a184:
        *(long **)(param_1 + 0xb0) = plVar11 + 2;
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      bVar6 = __mutex == (pthread_mutex_t *)0x0;
      uVar10 = CarbitECSDK::P2CService::getAudioType(param_1,puVar3[1]);
      uVar5 = *puVar3;
      if (uVar5 == 0x200d0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x58))(*(long **)(param_1 + 0x68),uVar10);
      }
      else if (uVar5 < 0x200d1) {
        if (uVar5 == 0x20090) {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                    (*(long **)(param_1 + 0x68),uVar10,*(undefined8 *)(puVar3 + 4));
          if (puVar3[1] == 2) {
            tStack_10.tv_nsec = CONCAT44(puVar3[6],(undefined4)tStack_10.tv_nsec);
            tStack_10.tv_sec = CONCAT44(tStack_10.tv_sec._4_4_,0x20091);
            iVar9 = CarbitECSDK::PXCService::sendCMD
                              ((PXCService *)param_1,(CmdBase *)&tStack_10,(void *)0x0,0);
            if (iVar9 != 0) {
              pcVar14 = "P2CService";
              if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
                pcVar14 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
              }
              ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar14,
                    tStack_10.tv_sec & 0xffffffff);
            }
          }
        }
        else if (uVar5 == 0x200a0) {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x50))
                    (*(long **)(param_1 + 0x68),uVar10,**(undefined4 **)(puVar3 + 4));
        }
      }
      else if ((uVar5 == 0x60000000) || (uVar5 == 0x60000010)) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x48))
                  (*(long **)(param_1 + 0x68),uVar10,*(undefined8 *)(puVar3 + 4),puVar3[2]);
      }
      else if (uVar5 == 0x200e0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x60))(*(long **)(param_1 + 0x68),uVar10);
      }
      if (plVar4 != (long *)0x0) {
        plVar11 = plVar4 + 1;
        do {
          lVar12 = *plVar11;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar7) {
            *(int *)plVar11 = (int)lVar12 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          piVar1 = (int *)((long)plVar4 + 0xc);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
      }
    }
    if ((!bVar6) || (__mutex == (pthread_mutex_t *)0x0)) goto LAB_0022a0b0;
    pthread_mutex_unlock(__mutex);
    PVar2 = param_1[0x98];
  } while( true );
}

