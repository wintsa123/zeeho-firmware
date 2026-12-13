// 功能：功能未能确认；可见对 ecLog、strcmp 的调用。
// rea decompile_all
// name: FUN_002349dc
// address: 0x2349dc
// body: available
// range: 0x2349dc-0x2349df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002352f4) */
/* WARNING: Removing unreachable block (ram,0x00235304) */
/* WARNING: Removing unreachable block (ram,0x00234ed4) */
/* WARNING: Removing unreachable block (ram,0x00234ee4) */
/* WARNING: Removing unreachable block (ram,0x00234f0c) */
/* WARNING: Removing unreachable block (ram,0x00234f1c) */

undefined8 FUN_002349dc(int *param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  char cVar6;
  int iVar7;
  AEvent *pAVar8;
  long *plVar9;
  char *__s1;
  string *psStack_40;
  long *plStack_38;
  string *psStack_30;
  long *plStack_28;
  AEvent *pAStack_20;
  long *plStack_18;
  AEvent aAStack_10 [16];
  
  if (*param_1 == 0) {
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:Android Device PhoneIn %s",
          *(undefined8 *)(param_1 + 2));
    __s1 = *(char **)(param_1 + 2);
    iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDROID_USB_ADB");
    if ((((iVar7 != 0) && (iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDORID_USB_AOA"), iVar7 != 0)) &&
        (iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_EAP"), iVar7 != 0)) &&
       ((iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_MUX"), iVar7 != 0 &&
        (iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_AIRPLAY"), iVar7 != 0)))) {
      return 0;
    }
  }
  iVar7 = param_1[1];
  if (iVar7 == 1) {
    ecLog(1,2,&DAT_003e7610,"[DeviceManager]onPhoneEvent:iOS Device PhoneInQt");
    pAVar8 = operator_new(200);
    CarbitECSDK::AEvent::AEvent(pAVar8,1,(AEventListner *)0x0,0);
    plStack_28 = (long *)0x0;
    psStack_30 = (string *)pAVar8;
    plStack_28 = operator_new(0x18);
    *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
    plStack_28[1] = 0x100000001;
    plStack_28[2] = (long)pAVar8;
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
    psVar5 = psStack_30;
    pAStack_20 = aAStack_10;
    *(undefined1 *)(CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 1;
    FUN_00233d80(&pAStack_20,"transport","");
    CarbitECSDK::AEvent::setInt32(psVar5,(int)&pAStack_20);
    if (pAStack_20 != aAStack_10) {
      operator_delete(pAStack_20);
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
    CarbitECSDK::EventManager::postEvent
              (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
               (shared_ptr *)&psStack_30);
    plVar9 = plStack_28;
    if (plStack_28 == (long *)0x0) {
      return 0;
    }
    plVar1 = plStack_28 + 1;
    do {
      lVar4 = *plVar1;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar4 != 1) {
      return 0;
    }
    (**(code **)(*plStack_28 + 0x10))(plStack_28);
    piVar2 = (int *)((long)plVar9 + 0xc);
    do {
      iVar7 = *piVar2;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar3) {
        *piVar2 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
LAB_00234eb8:
    if (iVar7 == 1) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
    return 0;
  }
  if (iVar7 != 0) {
    if (iVar7 != 2) {
      return 0;
    }
    ecLog(1,2,&DAT_003e7610,"[DeviceManager]onPhoneEvent: PhoneDisconnect");
    if (*param_1 == 0) {
      pAVar8 = operator_new(200);
      CarbitECSDK::AEvent::AEvent(pAVar8,2,(AEventListner *)0x0,0);
      plStack_18 = (long *)0x0;
      pAStack_20 = pAVar8;
      plStack_18 = operator_new(0x18);
      *plStack_18 = (long)&PTR___Sp_counted_ptr_004acd38;
      plStack_18[1] = 0x100000001;
      plStack_18[2] = (long)pAVar8;
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
      CarbitECSDK::EventManager::postEvent
                (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                 (shared_ptr *)&pAStack_20);
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
      plVar9 = plStack_18;
      *(undefined1 *)(CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
      if (plStack_18 == (long *)0x0) {
        return 0;
      }
      plVar1 = plStack_18 + 1;
      do {
        lVar4 = *plVar1;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar4 != 1) {
        return 0;
      }
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    else {
      if (*param_1 != 1) {
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar6 = CarbitECSDK::ECContext::isIPhoneNotifyed
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar6 == '\0') {
        ecLog(1,2,&DAT_003e7610,
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneDisconnect"
             );
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
      *(undefined1 *)(CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
      pAVar8 = operator_new(200);
      CarbitECSDK::AEvent::AEvent(pAVar8,2,(AEventListner *)0x0,0);
      plStack_18 = (long *)0x0;
      pAStack_20 = pAVar8;
      plStack_18 = operator_new(0x18);
      *plStack_18 = (long)&PTR___Sp_counted_ptr_004acd38;
      plStack_18[1] = 0x100000001;
      plStack_18[2] = (long)pAVar8;
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
      CarbitECSDK::EventManager::postEvent
                (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                 (shared_ptr *)&pAStack_20);
      plVar9 = plStack_18;
      if (plStack_18 == (long *)0x0) {
        return 0;
      }
      plVar1 = plStack_18 + 1;
      do {
        lVar4 = *plVar1;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar4 != 1) {
        return 0;
      }
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar7 = *piVar2;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    goto LAB_00234eb8;
  }
  pAVar8 = operator_new(200);
  CarbitECSDK::AEvent::AEvent(pAVar8,1,(AEventListner *)0x0,0);
  plStack_38 = (long *)0x0;
  psStack_40 = (string *)pAVar8;
  plStack_38 = operator_new(0x18);
  psVar5 = psStack_40;
  iVar7 = *param_1;
  plStack_38[2] = (long)pAVar8;
  *plStack_38 = (long)&PTR___Sp_counted_ptr_004acd38;
  plStack_38[1] = 0x100000001;
  if (iVar7 == 0) {
    pAStack_20 = aAStack_10;
    FUN_00233d80(&pAStack_20,"transport","");
    CarbitECSDK::AEvent::setInt32(psVar5,(int)&pAStack_20);
    if (pAStack_20 != aAStack_10) {
      operator_delete(pAStack_20);
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
    CarbitECSDK::EventManager::postEvent
              (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
               (shared_ptr *)&psStack_40);
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
    *(undefined1 *)(CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
  }
  else {
    if (iVar7 != 1) goto LAB_00234abc;
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:iOS Device PhoneIn");
    iVar7 = strncmp(*(char **)(param_1 + 2),"error",5);
    if (iVar7 == 0) {
      pAVar8 = operator_new(200);
      CarbitECSDK::AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
      plStack_28 = (long *)0x0;
      psStack_30 = (string *)pAVar8;
      plStack_28 = operator_new(0x18);
      psVar5 = psStack_30;
      pAStack_20 = aAStack_10;
      plStack_28[2] = (long)pAVar8;
      *plStack_28 = (long)&PTR___Sp_counted_ptr_004acd38;
      plStack_28[1] = 0x100000001;
      FUN_00233d80(&pAStack_20,"status","");
      CarbitECSDK::AEvent::setInt32(psVar5,(int)&pAStack_20);
      if (pAStack_20 != aAStack_10) {
        operator_delete(pAStack_20);
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
      CarbitECSDK::EventManager::postEvent
                (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                 (shared_ptr *)&psStack_30);
      ecLog(1,4,"ERROR","[DeviceManager]onPhoneEvent: ios phoneIn error = %s",
            *(undefined8 *)(param_1 + 2));
      plVar9 = plStack_28;
      if (plStack_28 != (long *)0x0) {
        plVar1 = plStack_28 + 1;
        do {
          lVar4 = *plVar1;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*plStack_28 + 0x10))(plStack_28);
          piVar2 = (int *)((long)plVar9 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar6 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar3) {
              *piVar2 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar6 = CarbitECSDK::ECContext::isIPhoneNotifyed
                        (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar6 == '\0') {
        ecLog(1,2,&DAT_003e7610,
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneIn"
             );
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
        psVar5 = psStack_40;
        pAStack_20 = aAStack_10;
        *(undefined1 *)(CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 1;
        FUN_00233d80(&pAStack_20,"transport","");
        CarbitECSDK::AEvent::setInt32(psVar5,(int)&pAStack_20);
        if (pAStack_20 != aAStack_10) {
          operator_delete(pAStack_20);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
        CarbitECSDK::EventManager::postEvent
                  (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                   (shared_ptr *)&psStack_40);
      }
    }
  }
  if (plStack_38 == (long *)0x0) {
    return 0;
  }
LAB_00234abc:
  plVar1 = plStack_38;
  plVar9 = plStack_38 + 1;
  do {
    lVar4 = *plVar9;
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar3) {
      *(int *)plVar9 = (int)lVar4 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if ((int)lVar4 != 1) {
    return 0;
  }
  (**(code **)(*plStack_38 + 0x10))(plStack_38);
  piVar2 = (int *)((long)plVar1 + 0xc);
  do {
    iVar7 = *piVar2;
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar3) {
      *piVar2 = iVar7 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar7 == 1) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
    return 0;
  }
  return 0;
}

