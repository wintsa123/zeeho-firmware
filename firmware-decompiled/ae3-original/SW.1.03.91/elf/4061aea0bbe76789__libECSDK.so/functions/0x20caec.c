// 功能：功能未能确认；可见对 ecLog、CarbitECSDK::ECContext::uninitTransport 的调用。
// rea decompile_all
// name: FUN_0020caec
// address: 0x20caec
// body: available
// range: 0x20caec-0x20caef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0020cfb4) */
/* WARNING: Removing unreachable block (ram,0x0020cfc4) */
/* WARNING: Removing unreachable block (ram,0x0020cf84) */
/* WARNING: Removing unreachable block (ram,0x0020cf94) */

int FUN_0020caec(long param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  AEvent *pAVar9;
  string *psStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: begin");
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  CarbitECSDK::ECContext::uninitTransport(CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance)
  ;
  CarbitECSDK::Util::sleep(100);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x78));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar7 = CarbitECSDK::ECContext::isAppReported
                    (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  if (((cVar7 == '\0') && (*(char *)(param_1 + 0xb0) != '\0')) &&
     ((*(uint *)(param_1 + 0xa8) & 0xfffffffb) == 2)) {
    ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_PHONE_DISCONNECTED");
    pAVar9 = operator_new(200);
    CarbitECSDK::AEvent::AEvent(pAVar9,2,(AEventListner *)0x0,0);
    plStack_28 = (long *)0x0;
    psStack_30 = (string *)pAVar9;
    plStack_28 = operator_new(0x18);
    psVar5 = psStack_30;
    plStack_28[2] = (long)pAVar9;
    apuStack_20[0] = auStack_10;
    *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
    plStack_28[1] = 0x100000001;
    FUN_0020b2b8(apuStack_20,"transport","");
    iVar8 = (int)apuStack_20;
    CarbitECSDK::AEvent::setInt32(psVar5,iVar8);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    psVar5 = psStack_30;
    apuStack_20[0] = auStack_10;
    FUN_0020b2b8(apuStack_20,"errCode","");
    CarbitECSDK::AEvent::setInt32(psVar5,iVar8);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
    CarbitECSDK::EventManager::postEvent
              (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
               (shared_ptr *)&psStack_30);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    CarbitECSDK::ECContext::setAppReported
              (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance,true);
    plVar6 = plStack_28;
    if (plStack_28 != (long *)0x0) {
      plVar1 = plStack_28 + 1;
      do {
        lVar4 = *plVar1;
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar4 == 1) {
        (**(code **)(*plStack_28 + 0x10))(plStack_28);
        piVar2 = (int *)((long)plVar6 + 0xc);
        do {
          iVar8 = *piVar2;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar3) {
            *piVar2 = iVar8 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar8 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar7 = CarbitECSDK::ECContext::isAppReported
                      (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
    if ((cVar7 == '\0') && (*(char *)(param_1 + 0xb0) != '\0')) {
      if ((*(int *)(param_1 + 0xa8) - 4U & 0xfffffffb) != 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
        cVar7 = CarbitECSDK::DeviceManager::checkDevice
                          (CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance,
                           *(undefined4 *)(param_1 + 0xa8));
        if (cVar7 == '\0') goto LAB_0020cbb4;
      }
      ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: post event  ET_APP_EXITED");
      pAVar9 = operator_new(200);
      CarbitECSDK::AEvent::AEvent(pAVar9,0xc,(AEventListner *)0x0,0);
      plStack_28 = (long *)0x0;
      psStack_30 = (string *)pAVar9;
      plStack_28 = operator_new(0x18);
      psVar5 = psStack_30;
      plStack_28[2] = (long)pAVar9;
      apuStack_20[0] = auStack_10;
      *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
      plStack_28[1] = 0x100000001;
      FUN_0020b2b8(apuStack_20,"transport","");
      CarbitECSDK::AEvent::setInt32(psVar5,(int)apuStack_20);
      if (apuStack_20[0] != auStack_10) {
        operator_delete(apuStack_20[0]);
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
      CarbitECSDK::EventManager::postEvent
                (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                 (shared_ptr *)&psStack_30);
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      CarbitECSDK::ECContext::setAppReported
                (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance,true);
      plVar6 = plStack_28;
      if (plStack_28 != (long *)0x0) {
        plVar1 = plStack_28 + 1;
        do {
          lVar4 = *plVar1;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*plStack_28 + 0x10))(plStack_28);
          piVar2 = (int *)((long)plVar6 + 0xc);
          do {
            iVar8 = *piVar2;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar3) {
              *piVar2 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
    }
  }
LAB_0020cbb4:
  ecLog(1,1,"DEBUG","[PXC]onAppDisconnect: end");
  iVar8 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x78));
  return iVar8;
}

