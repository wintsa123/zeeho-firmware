// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::Util::sleep 的调用。
// rea decompile_all
// name: FUN_00237744
// address: 0x237744
// body: available
// range: 0x237744-0x237747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002381d0) */
/* WARNING: Removing unreachable block (ram,0x002381e0) */
/* WARNING: Removing unreachable block (ram,0x00237cd4) */
/* WARNING: Removing unreachable block (ram,0x00237ce4) */

int FUN_00237744(DeviceManager *param_1)

{
  pthread_mutex_t *__mutex;
  DeviceManager *pDVar1;
  long *plVar2;
  int *piVar3;
  DeviceManager DVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  string *psVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  AEvent *pAVar12;
  long *plVar13;
  string *psStack_30;
  long *plStack_28;
  AEvent *pAStack_20;
  long *plStack_18;
  AEvent aAStack_10 [16];
  
  ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: begin");
  CarbitECSDK::Util::sleep(500);
  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar10 = pthread_mutex_lock(__mutex);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  bVar6 = false;
  DVar4 = *param_1;
  while (DVar4 != (DeviceManager)0x0) {
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar9 = CarbitECSDK::ECContext::getGlobalLoop
                      (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar9 == '\0') break;
    uVar11 = CarbitECSDK::DeviceManager::adbCheckStatus(param_1);
    pDVar1 = param_1 + 0x10;
    if (*(uint *)(param_1 + 4) == uVar11) {
      if (*pDVar1 != (DeviceManager)0x0) {
        if (bVar6) {
          ecLog(1,1,"DEBUG","bind device post disconnect");
          pAVar12 = operator_new(200);
          CarbitECSDK::AEvent::AEvent(pAVar12,2,(AEventListner *)0x0,0);
          plStack_18 = (long *)0x0;
          pAStack_20 = pAVar12;
          plStack_18 = operator_new(0x18);
          *plStack_18 = (long)&PTR___Sp_counted_ptr_004acd38;
          plStack_18[1] = 0x100000001;
          plStack_18[2] = (long)pAVar12;
          std::call_once<void(&)()>
                    ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
          CarbitECSDK::EventManager::postEvent
                    (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                     (shared_ptr *)&pAStack_20);
          plVar13 = plStack_18;
          *pDVar1 = (DeviceManager)0x0;
          if (plStack_18 != (long *)0x0) {
            plVar2 = plStack_18 + 1;
            do {
              lVar7 = *plVar2;
              cVar9 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar6) {
                *(int *)plVar2 = (int)lVar7 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            if ((int)lVar7 == 1) {
              (**(code **)(*plStack_18 + 0x10))(plStack_18);
              piVar3 = (int *)((long)plVar13 + 0xc);
              do {
                iVar10 = *piVar3;
                cVar9 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar6) {
                  *piVar3 = iVar10 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if (iVar10 == 1) {
                bVar6 = false;
                (**(code **)(*plVar13 + 0x18))(plVar13);
                goto LAB_00237938;
              }
            }
          }
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
      }
    }
    else {
      iVar10 = (int)(shared_ptr *)&pAStack_20;
      if (*pDVar1 == (DeviceManager)0x0) {
        if (uVar11 != 3) goto LAB_00237844;
LAB_00237abc:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED");
        if (*(int *)(param_1 + 4) != 4) {
          pAVar12 = operator_new(200);
          CarbitECSDK::AEvent::AEvent(pAVar12,1,(AEventListner *)0x0,0);
          plStack_28 = (long *)0x0;
          psStack_30 = (string *)pAVar12;
          plStack_28 = operator_new(0x18);
          psVar8 = psStack_30;
          *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
          plStack_28[1] = 0x100000001;
          plStack_28[2] = (long)pAVar12;
          pAStack_20 = aAStack_10;
          FUN_00233d80((shared_ptr *)&pAStack_20,"transport","");
          CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
          if (pAStack_20 != aAStack_10) {
            operator_delete(pAStack_20);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
          CarbitECSDK::EventManager::postEvent
                    (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                     (shared_ptr *)&psStack_30);
          plVar13 = plStack_28;
          if (plStack_28 == (long *)0x0) goto LAB_00237918;
          plVar2 = plStack_28 + 1;
          do {
            lVar7 = *plVar2;
            cVar9 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar5) {
              *(int *)plVar2 = (int)lVar7 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if ((int)lVar7 != 1) goto LAB_00237918;
          (**(code **)(*plStack_28 + 0x10))(plStack_28);
          piVar3 = (int *)((long)plVar13 + 0xc);
          do {
            iVar10 = *piVar3;
            cVar9 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = iVar10 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          goto LAB_00237d00;
        }
      }
      else {
        *pDVar1 = (DeviceManager)0x0;
        if (uVar11 == 3) goto LAB_00237abc;
LAB_00237844:
        if (uVar11 < 4) {
          if (uVar11 == 1) {
            ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED_NOT_AUTH");
            pAVar12 = operator_new(200);
            CarbitECSDK::AEvent::AEvent(pAVar12,3,(AEventListner *)0x0,0);
            plStack_28 = (long *)0x0;
            psStack_30 = (string *)pAVar12;
            plStack_28 = operator_new(0x18);
            psVar8 = psStack_30;
            *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            plStack_28[1] = 0x100000001;
            plStack_28[2] = (long)pAVar12;
            pAStack_20 = aAStack_10;
            FUN_00233d80((shared_ptr *)&pAStack_20,"status","");
            CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
            if (pAStack_20 != aAStack_10) {
              operator_delete(pAStack_20);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
            CarbitECSDK::EventManager::postEvent
                      (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&psStack_30);
            plVar13 = plStack_28;
            if (plStack_28 != (long *)0x0) {
              plVar2 = plStack_28 + 1;
              do {
                lVar7 = *plVar2;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar5) {
                  *(int *)plVar2 = (int)lVar7 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if ((int)lVar7 == 1) {
                (**(code **)(*plStack_28 + 0x10))(plStack_28);
                piVar3 = (int *)((long)plVar13 + 0xc);
                do {
                  iVar10 = *piVar3;
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar5) {
                    *piVar3 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
LAB_00237d00:
                if (iVar10 == 1) {
                  (**(code **)(*plVar13 + 0x18))(plVar13);
                  *(uint *)(param_1 + 4) = uVar11;
                  goto LAB_00237938;
                }
              }
            }
          }
          else {
            if (uVar11 != 0) {
              ecLog(1,4,"ERROR",
                    "[DeviceManager]detectLoop: PCS_ADB_CONNECTED_OFFLINE, invalid adb status");
              *(uint *)(param_1 + 4) = uVar11;
              goto LAB_00237938;
            }
            ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED");
            pAVar12 = operator_new(200);
            CarbitECSDK::AEvent::AEvent(pAVar12,1,(AEventListner *)0x0,0);
            plStack_28 = (long *)0x0;
            psStack_30 = (string *)pAVar12;
            plStack_28 = operator_new(0x18);
            psVar8 = psStack_30;
            *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            plStack_28[1] = 0x100000001;
            plStack_28[2] = (long)pAVar12;
            pAStack_20 = aAStack_10;
            FUN_00233d80((shared_ptr *)&pAStack_20,"transport","");
            CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
            if (pAStack_20 != aAStack_10) {
              operator_delete(pAStack_20);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
            CarbitECSDK::EventManager::postEvent
                      (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&psStack_30);
            plVar13 = plStack_28;
            if (plStack_28 != (long *)0x0) {
              plVar2 = plStack_28 + 1;
              do {
                lVar7 = *plVar2;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar5) {
                  *(int *)plVar2 = (int)lVar7 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if ((int)lVar7 == 1) {
                (**(code **)(*plStack_28 + 0x10))(plStack_28);
                piVar3 = (int *)((long)plVar13 + 0xc);
                do {
                  iVar10 = *piVar3;
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar5) {
                    *piVar3 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar11 == 5) {
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED");
          if (*(int *)(param_1 + 4) != 6) {
            pAVar12 = operator_new(200);
            CarbitECSDK::AEvent::AEvent(pAVar12,1,(AEventListner *)0x0,0);
            plStack_28 = (long *)0x0;
            psStack_30 = (string *)pAVar12;
            plStack_28 = operator_new(0x18);
            psVar8 = psStack_30;
            *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            plStack_28[1] = 0x100000001;
            plStack_28[2] = (long)pAVar12;
            pAStack_20 = aAStack_10;
            FUN_00233d80((shared_ptr *)&pAStack_20,"transport","");
            CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
            if (pAStack_20 != aAStack_10) {
              operator_delete(pAStack_20);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
            CarbitECSDK::EventManager::postEvent
                      (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&psStack_30);
            plVar13 = plStack_28;
            if (plStack_28 != (long *)0x0) {
              plVar2 = plStack_28 + 1;
              do {
                lVar7 = *plVar2;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar5) {
                  *(int *)plVar2 = (int)lVar7 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if ((int)lVar7 == 1) {
                (**(code **)(*plStack_28 + 0x10))(plStack_28);
                piVar3 = (int *)((long)plVar13 + 0xc);
                do {
                  iVar10 = *piVar3;
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar5) {
                    *piVar3 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar11 < 5) {
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED_OFFLINE");
          if (*(int *)(param_1 + 4) == 7) {
            pAVar12 = operator_new(200);
            CarbitECSDK::AEvent::AEvent(pAVar12,1,(AEventListner *)0x0,0);
            plStack_28 = (long *)0x0;
            psStack_30 = (string *)pAVar12;
            plStack_28 = operator_new(0x18);
            psVar8 = psStack_30;
            *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            plStack_28[1] = 0x100000001;
            plStack_28[2] = (long)pAVar12;
            pAStack_20 = aAStack_10;
            FUN_00233d80((shared_ptr *)&pAStack_20,"transport","");
            CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
            if (pAStack_20 != aAStack_10) {
              operator_delete(pAStack_20);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
            CarbitECSDK::EventManager::postEvent
                      (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&psStack_30);
            plVar13 = plStack_28;
            if (plStack_28 != (long *)0x0) {
              plVar2 = plStack_28 + 1;
              do {
                lVar7 = *plVar2;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar5) {
                  *(int *)plVar2 = (int)lVar7 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if ((int)lVar7 == 1) {
                (**(code **)(*plStack_28 + 0x10))(plStack_28);
                piVar3 = (int *)((long)plVar13 + 0xc);
                do {
                  iVar10 = *piVar3;
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar5) {
                    *piVar3 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar11 == 6) {
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED_OFFLINE");
          if (*(int *)(param_1 + 4) == 7) {
            pAVar12 = operator_new(200);
            CarbitECSDK::AEvent::AEvent(pAVar12,1,(AEventListner *)0x0,0);
            plStack_28 = (long *)0x0;
            psStack_30 = (string *)pAVar12;
            plStack_28 = operator_new(0x18);
            psVar8 = psStack_30;
            *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            plStack_28[1] = 0x100000001;
            plStack_28[2] = (long)pAVar12;
            pAStack_20 = aAStack_10;
            FUN_00233d80((shared_ptr *)&pAStack_20,"transport","");
            CarbitECSDK::AEvent::setInt32(psVar8,iVar10);
            if (pAStack_20 != aAStack_10) {
              operator_delete(pAStack_20);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
            CarbitECSDK::EventManager::postEvent
                      (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                       (shared_ptr *)&psStack_30);
            plVar13 = plStack_28;
            if (plStack_28 != (long *)0x0) {
              plVar2 = plStack_28 + 1;
              do {
                lVar7 = *plVar2;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar5) {
                  *(int *)plVar2 = (int)lVar7 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if ((int)lVar7 == 1) {
                (**(code **)(*plStack_28 + 0x10))(plStack_28);
                piVar3 = (int *)((long)plVar13 + 0xc);
                do {
                  iVar10 = *piVar3;
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar5) {
                    *piVar3 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else {
          if (uVar11 != 7) {
            ecLog(1,4,"ERROR","[DeviceManager]detectLoop: unknown state=%d",uVar11);
            *(uint *)(param_1 + 4) = uVar11;
            goto LAB_00237938;
          }
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_NOT_CONNECTED");
          pAVar12 = operator_new(200);
          CarbitECSDK::AEvent::AEvent(pAVar12,2,(AEventListner *)0x0,0);
          plStack_18 = (long *)0x0;
          pAStack_20 = pAVar12;
          plStack_18 = operator_new(0x18);
          *plStack_18 = (long)&PTR___Sp_counted_ptr_004acd38;
          plStack_18[1] = 0x100000001;
          plStack_18[2] = (long)pAVar12;
          std::call_once<void(&)()>
                    ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
          CarbitECSDK::EventManager::postEvent
                    (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                     (shared_ptr *)&pAStack_20);
          plVar13 = plStack_18;
          if (plStack_18 != (long *)0x0) {
            plVar2 = plStack_18 + 1;
            do {
              lVar7 = *plVar2;
              cVar9 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar5) {
                *(int *)plVar2 = (int)lVar7 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            if ((int)lVar7 == 1) {
              (**(code **)(*plStack_18 + 0x10))(plStack_18);
              piVar3 = (int *)((long)plVar13 + 0xc);
              do {
                iVar10 = *piVar3;
                cVar9 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar5) {
                  *piVar3 = iVar10 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              goto LAB_00237d00;
            }
          }
        }
      }
LAB_00237918:
      *(uint *)(param_1 + 4) = uVar11;
    }
LAB_00237938:
    CarbitECSDK::Util::sleep(0xfa);
    DVar4 = *param_1;
  }
  ecLog(1,2,&DAT_003e7610,"[DeviceManager]detectLoop: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar10 = pthread_mutex_unlock(__mutex);
  return iVar10;
}

