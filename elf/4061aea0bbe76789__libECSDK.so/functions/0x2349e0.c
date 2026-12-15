// 功能：DeviceManager：处理 PhoneEvent 事件。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::onPhoneEvent
// address: 0x2349e0
// body: available
// range: 0x2349e0-0x235323 inclusive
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
/* CarbitECSDK::DeviceManager::onPhoneEvent(SdkCoreEvent&) */

undefined8 CarbitECSDK::DeviceManager::onPhoneEvent(SdkCoreEvent *param_1)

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
  string *local_40;
  long *local_38;
  string *local_30;
  long *local_28;
  AEvent *local_20;
  long *local_18;
  AEvent aAStack_10 [16];
  
  if (*(int *)param_1 == 0) {
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:Android Device PhoneIn %s",
          *(undefined8 *)(param_1 + 8));
    __s1 = *(char **)(param_1 + 8);
    iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDROID_USB_ADB");
    if ((((iVar7 != 0) && (iVar7 = strcmp(__s1,"EC_TRANSPORT_ANDORID_USB_AOA"), iVar7 != 0)) &&
        (iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_EAP"), iVar7 != 0)) &&
       ((iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_MUX"), iVar7 != 0 &&
        (iVar7 = strcmp(__s1,"EC_TRANSPORT_IOS_USB_AIRPLAY"), iVar7 != 0)))) {
      return 0;
    }
  }
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 1) {
    ecLog(1,2,&DAT_003e7610,"[DeviceManager]onPhoneEvent:iOS Device PhoneInQt");
    pAVar8 = operator_new(200);
                    /* try { // try from 00234be8 to 00234beb has its CatchHandler @ 0023547c */
    AEvent::AEvent(pAVar8,1,(AEventListner *)0x0,0);
    local_28 = (long *)0x0;
    local_30 = (string *)pAVar8;
                    /* try { // try from 00234bf4 to 00234bf7 has its CatchHandler @ 00235480 */
    local_28 = operator_new(0x18);
    *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
    local_28[1] = 0x100000001;
    local_28[2] = (long)pAVar8;
                    /* try { // try from 00234c28 to 00234c67 has its CatchHandler @ 002353d0 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    psVar5 = local_30;
    local_20 = aAStack_10;
    *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 1;
    FUN_00233d80(&local_20,"transport","");
                    /* try { // try from 00234c74 to 00234c77 has its CatchHandler @ 002353e0 */
    AEvent::setInt32(psVar5,(int)&local_20);
    if (local_20 != aAStack_10) {
      operator_delete(local_20);
    }
                    /* try { // try from 00234c9c to 00234cb3 has its CatchHandler @ 002353d0 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30)
    ;
    plVar9 = local_28;
    if (local_28 == (long *)0x0) {
      return 0;
    }
    plVar1 = local_28 + 1;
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
    (**(code **)(*local_28 + 0x10))(local_28);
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
    if (*(int *)param_1 == 0) {
      pAVar8 = operator_new(200);
                    /* try { // try from 00234de4 to 00234de7 has its CatchHandler @ 00235434 */
      AEvent::AEvent(pAVar8,2,(AEventListner *)0x0,0);
      local_18 = (long *)0x0;
      local_20 = pAVar8;
                    /* try { // try from 00234df0 to 00234df3 has its CatchHandler @ 00235400 */
      local_18 = operator_new(0x18);
      *local_18 = (long)&PTR___Sp_counted_ptr_004acd38;
      local_18[1] = 0x100000001;
      local_18[2] = (long)pAVar8;
                    /* try { // try from 00234e24 to 00234e4f has its CatchHandler @ 002353bc */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_20);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      plVar9 = local_18;
      *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
      if (local_18 == (long *)0x0) {
        return 0;
      }
      plVar1 = local_18 + 1;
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
      (**(code **)(*local_18 + 0x10))(local_18);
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
      if (*(int *)param_1 != 1) {
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar6 = ECContext::isIPhoneNotifyed(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar6 == '\0') {
        ecLog(1,2,&DAT_003e7610,
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneDisconnect"
             );
        return 0;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
      pAVar8 = operator_new(200);
                    /* try { // try from 00234fac to 00234faf has its CatchHandler @ 00235448 */
      AEvent::AEvent(pAVar8,2,(AEventListner *)0x0,0);
      local_18 = (long *)0x0;
      local_20 = pAVar8;
                    /* try { // try from 00234fb8 to 00234fbb has its CatchHandler @ 00235450 */
      local_18 = operator_new(0x18);
      *local_18 = (long)&PTR___Sp_counted_ptr_004acd38;
      local_18[1] = 0x100000001;
      local_18[2] = (long)pAVar8;
                    /* try { // try from 00234fec to 00235003 has its CatchHandler @ 0023544c */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_20);
      plVar9 = local_18;
      if (local_18 == (long *)0x0) {
        return 0;
      }
      plVar1 = local_18 + 1;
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
      (**(code **)(*local_18 + 0x10))(local_18);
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
                    /* try { // try from 00234a7c to 00234a7f has its CatchHandler @ 00235468 */
  AEvent::AEvent(pAVar8,1,(AEventListner *)0x0,0);
  local_38 = (long *)0x0;
  local_40 = (string *)pAVar8;
                    /* try { // try from 00234a88 to 00234a8b has its CatchHandler @ 00235498 */
  local_38 = operator_new(0x18);
  psVar5 = local_40;
  iVar7 = *(int *)param_1;
  local_38[2] = (long)pAVar8;
  *local_38 = (long)&PTR___Sp_counted_ptr_004acd38;
  local_38[1] = 0x100000001;
  if (iVar7 == 0) {
    local_20 = aAStack_10;
                    /* try { // try from 00234d38 to 00234d3b has its CatchHandler @ 00235380 */
    FUN_00233d80(&local_20,"transport","");
                    /* try { // try from 00234d48 to 00234d4b has its CatchHandler @ 00235360 */
    AEvent::setInt32(psVar5,(int)&local_20);
    if (local_20 != aAStack_10) {
      operator_delete(local_20);
    }
                    /* try { // try from 00234d70 to 00234d9b has its CatchHandler @ 00235380 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40)
    ;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 0;
  }
  else {
    if (iVar7 != 1) goto LAB_00234abc;
                    /* try { // try from 00235070 to 00235093 has its CatchHandler @ 00235380 */
    ecLog(1,1,"DEBUG","[DeviceManager]onPhoneEvent:iOS Device PhoneIn");
    iVar7 = strncmp(*(char **)(param_1 + 8),"error",5);
    if (iVar7 == 0) {
      pAVar8 = operator_new(200);
                    /* try { // try from 002350a4 to 002350a7 has its CatchHandler @ 0023538c */
      AEvent::AEvent(pAVar8,3,(AEventListner *)0x0,0);
      local_28 = (long *)0x0;
      local_30 = (string *)pAVar8;
                    /* try { // try from 002350b0 to 002350b3 has its CatchHandler @ 002353a4 */
      local_28 = operator_new(0x18);
      psVar5 = local_30;
      local_20 = aAStack_10;
      local_28[2] = (long)pAVar8;
      *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
      local_28[1] = 0x100000001;
                    /* try { // try from 002350ec to 002350ef has its CatchHandler @ 0023539c */
      FUN_00233d80(&local_20,"status","");
                    /* try { // try from 002350fc to 002350ff has its CatchHandler @ 00235324 */
      AEvent::setInt32(psVar5,(int)&local_20);
      if (local_20 != aAStack_10) {
        operator_delete(local_20);
      }
                    /* try { // try from 00235124 to 0023515b has its CatchHandler @ 0023539c */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
      ecLog(1,4,"ERROR","[DeviceManager]onPhoneEvent: ios phoneIn error = %s",
            *(undefined8 *)(param_1 + 8));
      plVar9 = local_28;
      if (local_28 != (long *)0x0) {
        plVar1 = local_28 + 1;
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
          (**(code **)(*local_28 + 0x10))(local_28);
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
                    /* try { // try from 00235210 to 0023527b has its CatchHandler @ 00235380 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar6 = ECContext::isIPhoneNotifyed(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar6 == '\0') {
        ecLog(1,2,&DAT_003e7610,
              "[DeviceManager]onPhoneEvent: LIGHTNING cann\'t be supported, no need to notify PhoneIn"
             );
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        psVar5 = local_40;
        local_20 = aAStack_10;
        *(undefined1 *)(Singleton<CarbitECSDK::DeviceManager>::sInstance + 0x11) = 1;
        FUN_00233d80(&local_20,"transport","");
                    /* try { // try from 00235288 to 0023528b has its CatchHandler @ 00235388 */
        AEvent::setInt32(psVar5,(int)&local_20);
        if (local_20 != aAStack_10) {
          operator_delete(local_20);
        }
                    /* try { // try from 002352b0 to 002352eb has its CatchHandler @ 00235380 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40);
      }
    }
  }
  if (local_38 == (long *)0x0) {
    return 0;
  }
LAB_00234abc:
  plVar1 = local_38;
  plVar9 = local_38 + 1;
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
  (**(code **)(*local_38 + 0x10))(local_38);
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

