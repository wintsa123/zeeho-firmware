// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: FUN_0015cc24
// address: 0x15cc24
// body: available
// range: 0x15cc24-0x15cc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015cff8) */
/* WARNING: Removing unreachable block (ram,0x0015d008) */
/* WARNING: Removing unreachable block (ram,0x0015d018) */
/* WARNING: Removing unreachable block (ram,0x0015ceac) */
/* WARNING: Removing unreachable block (ram,0x0015cec0) */
/* WARNING: Removing unreachable block (ram,0x0015ced0) */
/* WARNING: Removing unreachable block (ram,0x0015cef4) */
/* WARNING: Removing unreachable block (ram,0x0015d064) */
/* WARNING: Removing unreachable block (ram,0x0015d074) */
/* WARNING: Removing unreachable block (ram,0x0015d1fc) */
/* WARNING: Removing unreachable block (ram,0x0015d20c) */
/* WARNING: Removing unreachable block (ram,0x0015d1cc) */
/* WARNING: Removing unreachable block (ram,0x0015d1dc) */

void FUN_0015cc24(CallBackEventManager *param_1)

{
  long *plVar1;
  int *piVar2;
  CallBackEventManager CVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  AEvent *pAStack_30;
  long *plStack_28;
  pthread_mutex_t *ppStack_20;
  char cStack_18;
  timespec tStack_10;
  
  pAStack_30 = (AEvent *)0x0;
  plStack_28 = (long *)0x0;
LAB_0015cc70:
  do {
    CVar3 = param_1[0x78];
    plVar11 = plStack_28;
joined_r0x0015cc74:
    plStack_28 = plVar11;
    if (CVar3 == (CallBackEventManager)0x0) {
      if (plVar11 == (long *)0x0) {
        return;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
LAB_0015ce7c:
      if (iVar6 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
        return;
      }
      return;
    }
    ppStack_20 = (pthread_mutex_t *)(param_1 + 0x10);
    cStack_18 = 0;
    iVar6 = pthread_mutex_lock(ppStack_20);
    plVar11 = plStack_28;
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar6);
    }
    pAStack_30 = (AEvent *)0x0;
    plStack_28 = (long *)0x0;
    cStack_18 = '\x01';
    if (plVar11 != (long *)0x0) {
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        piVar2 = (int *)((long)plVar11 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    puVar8 = *(undefined8 **)(param_1 + 0x90);
    if (puVar8 == *(undefined8 **)(param_1 + 0xb0)) {
      CVar3 = param_1[0x78];
      while (CVar3 != (CallBackEventManager)0x0) {
        lVar9 = std::chrono::_V2::system_clock::now();
        tStack_10.tv_sec = (lVar9 + 200000000) / 1000000000;
        tStack_10.tv_nsec = (lVar9 + 200000000) % 1000000000;
        pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x40),ppStack_20,&tStack_10);
        std::chrono::_V2::system_clock::now();
        puVar8 = *(undefined8 **)(param_1 + 0x90);
        if (puVar8 != *(undefined8 **)(param_1 + 0xb0)) goto LAB_0015cd38;
        CVar3 = param_1[0x78];
      }
    }
    else {
LAB_0015cd38:
      plVar1 = plStack_28;
      pAStack_30 = (AEvent *)*puVar8;
      plVar11 = (long *)puVar8[1];
      if (plVar11 != plStack_28) {
        if (plVar11 != (long *)0x0) {
          plVar10 = plVar11 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        if (plStack_28 != (long *)0x0) {
          do {
            plVar10 = plStack_28 + 1;
            lVar9 = *plVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*plStack_28 + 0x10))(plStack_28);
            piVar2 = (int *)((long)plVar1 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar1 + 0x18))(plVar1);
            }
          }
        }
        plStack_28 = plVar11;
      }
      lVar9 = *(long *)(param_1 + 0x90);
      plVar11 = *(long **)(lVar9 + 8);
      if (lVar9 == *(long *)(param_1 + 0xa0) + -0x10) {
        if (plVar11 != (long *)0x0) {
          plVar1 = plVar11 + 1;
          do {
            lVar9 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar2 = (int *)((long)plVar11 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        operator_delete(*(void **)(param_1 + 0x98));
        lVar9 = *(long *)(*(long *)(param_1 + 0xa8) + 8);
        *(long *)(param_1 + 0x98) = lVar9;
        *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 8;
        *(long *)(param_1 + 0xa0) = lVar9 + 0x200;
        *(long *)(param_1 + 0x90) = lVar9;
      }
      else {
        if (plVar11 != (long *)0x0) {
          plVar1 = plVar11 + 1;
          do {
            lVar9 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar2 = (int *)((long)plVar11 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
          lVar9 = *(long *)(param_1 + 0x90);
        }
        *(long *)(param_1 + 0x90) = lVar9 + 0x10;
      }
    }
    plVar11 = plStack_28;
    if ((cStack_18 != '\0') && (ppStack_20 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_20);
      plVar11 = plStack_28;
    }
    plStack_28 = plVar11;
    if (pAStack_30 == (AEvent *)0x0) {
      if (plVar11 == (long *)0x0) {
        return;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      goto LAB_0015ce7c;
    }
    iVar6 = AEvent::getEventType(pAStack_30);
    if (iVar6 == 5) {
      ECSDKFrameWork::CallBackEventManager::handleLicenseAuthFailed
                (param_1,(shared_ptr *)&pAStack_30);
      goto LAB_0015cc70;
    }
    if (iVar6 < 6) {
      if (iVar6 == 2) {
        ECSDKFrameWork::CallBackEventManager::handleConnectStatus(param_1,(shared_ptr *)&pAStack_30)
        ;
        goto LAB_0015cc70;
      }
      if (iVar6 != 4) goto LAB_0015cf9c;
      ECSDKFrameWork::CallBackEventManager::handleStatusMessage(param_1,(shared_ptr *)&pAStack_30);
      CVar3 = param_1[0x78];
      plVar11 = plStack_28;
      goto joined_r0x0015cc74;
    }
    if (iVar6 == 6) {
      ECSDKFrameWork::CallBackEventManager::handleLicenseAuthSuccess
                (param_1,(shared_ptr *)&pAStack_30);
      goto LAB_0015cc70;
    }
    if (iVar6 == 7) {
      ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo(param_1,(shared_ptr *)&pAStack_30);
      goto LAB_0015cc70;
    }
LAB_0015cf9c:
    uVar7 = AEvent::getEventType(pAStack_30);
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:run_Handle Unknown event:%d",uVar7);
  } while( true );
}

