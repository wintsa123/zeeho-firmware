// 功能：功能未能确认；可见对 ecLog、Util::sleep 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::detectLoop
// address: 0x237748
// body: available
// range: 0x237748-0x238283 inclusive
// range: 0x238318-0x23832b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x238280 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x238328 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002381d0) */
/* WARNING: Removing unreachable block (ram,0x002381e0) */
/* WARNING: Removing unreachable block (ram,0x00237cd4) */
/* WARNING: Removing unreachable block (ram,0x00237ce4) */
/* CarbitECSDK::DeviceManager::detectLoop(void*) */

int CarbitECSDK::DeviceManager::detectLoop(void *param_1)

{
  pthread_mutex_t *__mutex;
  char *pcVar1;
  long *plVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  string *psVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  AEvent *pAVar11;
  long *plVar12;
  string *local_30;
  long *local_28;
  AEvent *local_20;
  long *local_18;
  AEvent aAStack_10 [16];
  
  ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: begin");
  Util::sleep(500);
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x18);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar9 = pthread_mutex_lock(__mutex);
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar9);
  }
  bVar5 = false;
  cVar8 = *(char *)param_1;
  while (cVar8 != '\0') {
                    /* try { // try from 002377f8 to 00237883 has its CatchHandler @ 002382e4 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar8 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar8 == '\0') break;
    uVar10 = adbCheckStatus(param_1);
    pcVar1 = (char *)((long)param_1 + 0x10);
    if (*(uint *)((long)param_1 + 4) == uVar10) {
      if (*pcVar1 != '\0') {
        if (bVar5) {
                    /* try { // try from 00237d34 to 00237d3f has its CatchHandler @ 002382e4 */
          ecLog(1,1,"DEBUG","bind device post disconnect");
          pAVar11 = operator_new(200);
                    /* try { // try from 00237d50 to 00237d53 has its CatchHandler @ 002382a8 */
          AEvent::AEvent(pAVar11,2,(AEventListner *)0x0,0);
          local_18 = (long *)0x0;
          local_20 = pAVar11;
                    /* try { // try from 00237d5c to 00237d5f has its CatchHandler @ 00238454 */
          local_18 = operator_new(0x18);
          *local_18 = (long)&PTR___Sp_counted_ptr_004acd38;
          local_18[1] = 0x100000001;
          local_18[2] = (long)pAVar11;
                    /* try { // try from 00237d84 to 00237d9b has its CatchHandler @ 0023846c */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_20);
          plVar12 = local_18;
          *pcVar1 = '\0';
          if (local_18 != (long *)0x0) {
            plVar2 = local_18 + 1;
            do {
              lVar6 = *plVar2;
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar5) {
                *(int *)plVar2 = (int)lVar6 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if ((int)lVar6 == 1) {
              (**(code **)(*local_18 + 0x10))(local_18);
              piVar3 = (int *)((long)plVar12 + 0xc);
              do {
                iVar9 = *piVar3;
                cVar8 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar5) {
                  *piVar3 = iVar9 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar9 == 1) {
                bVar5 = false;
                (**(code **)(*plVar12 + 0x18))(plVar12);
                goto LAB_00237938;
              }
            }
          }
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
      }
    }
    else {
      iVar9 = (int)(shared_ptr *)&local_20;
      if (*pcVar1 == '\0') {
        if (uVar10 != 3) goto LAB_00237844;
LAB_00237abc:
                    /* try { // try from 00237ad0 to 00237ae7 has its CatchHandler @ 002382e4 */
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED");
        if (*(int *)((long)param_1 + 4) != 4) {
          pAVar11 = operator_new(200);
                    /* try { // try from 00237af8 to 00237afb has its CatchHandler @ 00238470 */
          AEvent::AEvent(pAVar11,1,(AEventListner *)0x0,0);
          local_28 = (long *)0x0;
          local_30 = (string *)pAVar11;
                    /* try { // try from 00237b04 to 00237b07 has its CatchHandler @ 0023832c */
          local_28 = operator_new(0x18);
          psVar7 = local_30;
          *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
          local_28[1] = 0x100000001;
          local_28[2] = (long)pAVar11;
          local_20 = aAStack_10;
                    /* try { // try from 00237b3c to 00237b3f has its CatchHandler @ 00238344 */
          FUN_00233d80((shared_ptr *)&local_20,"transport","");
                    /* try { // try from 00237b4c to 00237b4f has its CatchHandler @ 00238358 */
          AEvent::setInt32(psVar7,iVar9);
          if (local_20 != aAStack_10) {
            operator_delete(local_20);
          }
                    /* try { // try from 00237b70 to 00237b87 has its CatchHandler @ 00238344 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
          plVar12 = local_28;
          if (local_28 == (long *)0x0) goto LAB_00237918;
          plVar2 = local_28 + 1;
          do {
            lVar6 = *plVar2;
            cVar8 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar4) {
              *(int *)plVar2 = (int)lVar6 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar6 != 1) goto LAB_00237918;
          (**(code **)(*local_28 + 0x10))(local_28);
          piVar3 = (int *)((long)plVar12 + 0xc);
          do {
            iVar9 = *piVar3;
            cVar8 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar4) {
              *piVar3 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          goto LAB_00237d00;
        }
      }
      else {
        *pcVar1 = '\0';
        if (uVar10 == 3) goto LAB_00237abc;
LAB_00237844:
        if (uVar10 < 4) {
          if (uVar10 == 1) {
            ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED_NOT_AUTH");
            pAVar11 = operator_new(200);
                    /* try { // try from 00237c34 to 00237c37 has its CatchHandler @ 00238284 */
            AEvent::AEvent(pAVar11,3,(AEventListner *)0x0,0);
            local_28 = (long *)0x0;
            local_30 = (string *)pAVar11;
                    /* try { // try from 00237c40 to 00237c43 has its CatchHandler @ 00238420 */
            local_28 = operator_new(0x18);
            psVar7 = local_30;
            *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            local_28[1] = 0x100000001;
            local_28[2] = (long)pAVar11;
            local_20 = aAStack_10;
                    /* try { // try from 00237c78 to 00237c7b has its CatchHandler @ 00238438 */
            FUN_00233d80((shared_ptr *)&local_20,"status","");
                    /* try { // try from 00237c88 to 00237c8b has its CatchHandler @ 00238448 */
            AEvent::setInt32(psVar7,iVar9);
            if (local_20 != aAStack_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 00237cac to 00237cc3 has its CatchHandler @ 00238438 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
            plVar12 = local_28;
            if (local_28 != (long *)0x0) {
              plVar2 = local_28 + 1;
              do {
                lVar6 = *plVar2;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar4) {
                  *(int *)plVar2 = (int)lVar6 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*local_28 + 0x10))(local_28);
                piVar3 = (int *)((long)plVar12 + 0xc);
                do {
                  iVar9 = *piVar3;
                  cVar8 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar4) {
                    *piVar3 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
LAB_00237d00:
                if (iVar9 == 1) {
                  (**(code **)(*plVar12 + 0x18))(plVar12);
                  *(uint *)((long)param_1 + 4) = uVar10;
                  goto LAB_00237938;
                }
              }
            }
          }
          else {
            if (uVar10 != 0) {
                    /* try { // try from 0023814c to 0023814f has its CatchHandler @ 002382e4 */
              ecLog(1,4,"ERROR",
                    "[DeviceManager]detectLoop: PCS_ADB_CONNECTED_OFFLINE, invalid adb status");
              *(uint *)((long)param_1 + 4) = uVar10;
              goto LAB_00237938;
            }
            ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED");
            pAVar11 = operator_new(200);
                    /* try { // try from 002379cc to 002379cf has its CatchHandler @ 00238304 */
            AEvent::AEvent(pAVar11,1,(AEventListner *)0x0,0);
            local_28 = (long *)0x0;
            local_30 = (string *)pAVar11;
                    /* try { // try from 002379d8 to 002379db has its CatchHandler @ 002382ec */
            local_28 = operator_new(0x18);
            psVar7 = local_30;
            *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            local_28[1] = 0x100000001;
            local_28[2] = (long)pAVar11;
            local_20 = aAStack_10;
                    /* try { // try from 00237a10 to 00237a13 has its CatchHandler @ 002383a0 */
            FUN_00233d80((shared_ptr *)&local_20,"transport","");
                    /* try { // try from 00237a20 to 00237a23 has its CatchHandler @ 002382b8 */
            AEvent::setInt32(psVar7,iVar9);
            if (local_20 != aAStack_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 00237a44 to 00237a5b has its CatchHandler @ 002383a0 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
            plVar12 = local_28;
            if (local_28 != (long *)0x0) {
              plVar2 = local_28 + 1;
              do {
                lVar6 = *plVar2;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar4) {
                  *(int *)plVar2 = (int)lVar6 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*local_28 + 0x10))(local_28);
                piVar3 = (int *)((long)plVar12 + 0xc);
                do {
                  iVar9 = *piVar3;
                  cVar8 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar4) {
                    *piVar3 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar10 == 5) {
                    /* try { // try from 00237de8 to 00237dff has its CatchHandler @ 002382e4 */
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED");
          if (*(int *)((long)param_1 + 4) != 6) {
            pAVar11 = operator_new(200);
                    /* try { // try from 00237e10 to 00237e13 has its CatchHandler @ 002383b0 */
            AEvent::AEvent(pAVar11,1,(AEventListner *)0x0,0);
            local_28 = (long *)0x0;
            local_30 = (string *)pAVar11;
                    /* try { // try from 00237e1c to 00237e1f has its CatchHandler @ 00238388 */
            local_28 = operator_new(0x18);
            psVar7 = local_30;
            *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            local_28[1] = 0x100000001;
            local_28[2] = (long)pAVar11;
            local_20 = aAStack_10;
                    /* try { // try from 00237e54 to 00237e57 has its CatchHandler @ 0023844c */
            FUN_00233d80((shared_ptr *)&local_20,"transport","");
                    /* try { // try from 00237e64 to 00237e67 has its CatchHandler @ 00238450 */
            AEvent::setInt32(psVar7,iVar9);
            if (local_20 != aAStack_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 00237e88 to 00237e9f has its CatchHandler @ 0023844c */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
            plVar12 = local_28;
            if (local_28 != (long *)0x0) {
              plVar2 = local_28 + 1;
              do {
                lVar6 = *plVar2;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar4) {
                  *(int *)plVar2 = (int)lVar6 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*local_28 + 0x10))(local_28);
                piVar3 = (int *)((long)plVar12 + 0xc);
                do {
                  iVar9 = *piVar3;
                  cVar8 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar4) {
                    *piVar3 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar10 < 5) {
                    /* try { // try from 00238028 to 0023803f has its CatchHandler @ 002382e4 */
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED_OFFLINE");
          if (*(int *)((long)param_1 + 4) == 7) {
            pAVar11 = operator_new(200);
                    /* try { // try from 00238050 to 00238053 has its CatchHandler @ 00238400 */
            AEvent::AEvent(pAVar11,1,(AEventListner *)0x0,0);
            local_28 = (long *)0x0;
            local_30 = (string *)pAVar11;
                    /* try { // try from 0023805c to 0023805f has its CatchHandler @ 002383e8 */
            local_28 = operator_new(0x18);
            psVar7 = local_30;
            *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            local_28[1] = 0x100000001;
            local_28[2] = (long)pAVar11;
            local_20 = aAStack_10;
                    /* try { // try from 00238094 to 00238097 has its CatchHandler @ 00238410 */
            FUN_00233d80((shared_ptr *)&local_20,"transport","");
                    /* try { // try from 002380a4 to 002380a7 has its CatchHandler @ 002383e4 */
            AEvent::setInt32(psVar7,iVar9);
            if (local_20 != aAStack_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 002380c8 to 002380df has its CatchHandler @ 00238410 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
            plVar12 = local_28;
            if (local_28 != (long *)0x0) {
              plVar2 = local_28 + 1;
              do {
                lVar6 = *plVar2;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar4) {
                  *(int *)plVar2 = (int)lVar6 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*local_28 + 0x10))(local_28);
                piVar3 = (int *)((long)plVar12 + 0xc);
                do {
                  iVar9 = *piVar3;
                  cVar8 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar4) {
                    *piVar3 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else if (uVar10 == 6) {
                    /* try { // try from 00237f08 to 00237f1f has its CatchHandler @ 002382e4 */
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED_OFFLINE");
          if (*(int *)((long)param_1 + 4) == 7) {
            pAVar11 = operator_new(200);
                    /* try { // try from 00237f30 to 00237f33 has its CatchHandler @ 002383c4 */
            AEvent::AEvent(pAVar11,1,(AEventListner *)0x0,0);
            local_28 = (long *)0x0;
            local_30 = (string *)pAVar11;
                    /* try { // try from 00237f3c to 00237f3f has its CatchHandler @ 002383cc */
            local_28 = operator_new(0x18);
            psVar7 = local_30;
            *local_28 = (long)&PTR___Sp_counted_ptr_004acd38;
            local_28[1] = 0x100000001;
            local_28[2] = (long)pAVar11;
            local_20 = aAStack_10;
                    /* try { // try from 00237f74 to 00237f77 has its CatchHandler @ 002383c8 */
            FUN_00233d80((shared_ptr *)&local_20,"transport","");
                    /* try { // try from 00237f84 to 00237f87 has its CatchHandler @ 002383c0 */
            AEvent::setInt32(psVar7,iVar9);
            if (local_20 != aAStack_10) {
              operator_delete(local_20);
            }
                    /* try { // try from 00237fa8 to 00237fbf has its CatchHandler @ 002383c8 */
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
            plVar12 = local_28;
            if (local_28 != (long *)0x0) {
              plVar2 = local_28 + 1;
              do {
                lVar6 = *plVar2;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar4) {
                  *(int *)plVar2 = (int)lVar6 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((int)lVar6 == 1) {
                (**(code **)(*local_28 + 0x10))(local_28);
                piVar3 = (int *)((long)plVar12 + 0xc);
                do {
                  iVar9 = *piVar3;
                  cVar8 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                  if (bVar4) {
                    *piVar3 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                goto LAB_00237d00;
              }
            }
          }
        }
        else {
          if (uVar10 != 7) {
                    /* try { // try from 00237bf8 to 00237c23 has its CatchHandler @ 002382e4 */
            ecLog(1,4,"ERROR","[DeviceManager]detectLoop: unknown state=%d",uVar10);
            *(uint *)((long)param_1 + 4) = uVar10;
            goto LAB_00237938;
          }
          ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_NOT_CONNECTED");
          pAVar11 = operator_new(200);
                    /* try { // try from 00237894 to 00237897 has its CatchHandler @ 00238314 */
          AEvent::AEvent(pAVar11,2,(AEventListner *)0x0,0);
          local_18 = (long *)0x0;
          local_20 = pAVar11;
                    /* try { // try from 002378a0 to 002378a3 has its CatchHandler @ 0023835c */
          local_18 = operator_new(0x18);
          *local_18 = (long)&PTR___Sp_counted_ptr_004acd38;
          local_18[1] = 0x100000001;
          local_18[2] = (long)pAVar11;
                    /* try { // try from 002378d0 to 002378e7 has its CatchHandler @ 00238374 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_20);
          plVar12 = local_18;
          if (local_18 != (long *)0x0) {
            plVar2 = local_18 + 1;
            do {
              lVar6 = *plVar2;
              cVar8 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar4) {
                *(int *)plVar2 = (int)lVar6 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if ((int)lVar6 == 1) {
              (**(code **)(*local_18 + 0x10))(local_18);
              piVar3 = (int *)((long)plVar12 + 0xc);
              do {
                iVar9 = *piVar3;
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar4) {
                  *piVar3 = iVar9 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              goto LAB_00237d00;
            }
          }
        }
      }
LAB_00237918:
      *(uint *)((long)param_1 + 4) = uVar10;
    }
LAB_00237938:
                    /* try { // try from 0023793c to 002379bb has its CatchHandler @ 002382e4 */
    Util::sleep(0xfa);
    cVar8 = *(char *)param_1;
  }
  ecLog(1,2,&DAT_003e7610,"[DeviceManager]detectLoop: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar9 = pthread_mutex_unlock(__mutex);
  return iVar9;
}

