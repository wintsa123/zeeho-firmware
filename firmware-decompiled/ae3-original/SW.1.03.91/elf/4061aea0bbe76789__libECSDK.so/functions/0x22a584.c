// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::ECContext::getTransportLoop 的调用。
// rea decompile_all
// name: FUN_0022a584
// address: 0x22a584
// body: available
// range: 0x22a584-0x22a587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022a8d8) */
/* WARNING: Removing unreachable block (ram,0x0022a8e8) */
/* WARNING: Removing unreachable block (ram,0x0022a844) */
/* WARNING: Removing unreachable block (ram,0x0022a868) */
/* WARNING: Removing unreachable block (ram,0x0022a878) */
/* WARNING: Removing unreachable block (ram,0x0022a9e0) */

void FUN_0022a584(long param_1)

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
  timespec tStack_10;
  
  ecLog(1,1,"DEBUG","[P2CService]MUSICLoop: begin");
LAB_0022a5e8:
  cVar7 = *(char *)(param_1 + 0x98);
  do {
    if (cVar7 == '\0') {
LAB_0022a788:
      ecLog(1,1,"DEBUG","[P2CService]MUSICLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = CarbitECSDK::ECContext::getTransportLoop
                      (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar7 == '\0') goto LAB_0022a788;
    __mutex = (pthread_mutex_t *)(param_1 + 0x380);
    if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar8 = pthread_mutex_lock(__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    plVar9 = *(long **)(param_1 + 0x150);
    bVar5 = true;
    if (plVar9 == *(long **)(param_1 + 0x170)) {
      lVar10 = std::chrono::_V2::system_clock::now();
      tStack_10.tv_sec = (lVar10 + 1000000000) / 1000000000;
      tStack_10.tv_nsec = (lVar10 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x290),__mutex,&tStack_10);
      std::chrono::_V2::system_clock::now();
    }
    else {
      puVar2 = (uint *)*plVar9;
      plVar3 = (long *)plVar9[1];
      if (plVar3 == (long *)0x0) {
        if (plVar9 != (long *)(*(long *)(param_1 + 0x160) + -0x10)) goto LAB_0022a6bc;
LAB_0022a8cc:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)(param_1 + 0x140));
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
        plVar9 = *(long **)(param_1 + 0x150);
        if (plVar9 == (long *)(*(long *)(param_1 + 0x160) + -0x10)) goto LAB_0022a8cc;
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
          plVar9 = *(long **)(param_1 + 0x150);
        }
LAB_0022a6bc:
        *(long **)(param_1 + 0x150) = plVar9 + 2;
      }
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      bVar5 = __mutex == (pthread_mutex_t *)0x0;
      uVar4 = *puVar2;
      if (uVar4 == 0x200d0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x58))(*(long **)(param_1 + 0x68),4);
      }
      else if (uVar4 < 0x200d1) {
        if (uVar4 == 0x20090) {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                    (*(long **)(param_1 + 0x68),4,*(undefined8 *)(puVar2 + 4));
        }
        else if (uVar4 == 0x200a0) {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x50))
                    (*(long **)(param_1 + 0x68),4,**(undefined4 **)(puVar2 + 4));
        }
      }
      else if (uVar4 == 0x200e0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x60))(*(long **)(param_1 + 0x68),4);
      }
      else if (uVar4 == 0x60000030) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x48))
                  (*(long **)(param_1 + 0x68),4,*(undefined8 *)(puVar2 + 4),puVar2[2]);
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
    if ((!bVar5) || (__mutex == (pthread_mutex_t *)0x0)) goto LAB_0022a5e8;
    pthread_mutex_unlock(__mutex);
    cVar7 = *(char *)(param_1 + 0x98);
  } while( true );
}

