// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0016a44c
// address: 0x16a44c
// body: available
// range: 0x16a44c-0x16a44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016a8cc) */
/* WARNING: Removing unreachable block (ram,0x0016a8dc) */
/* WARNING: Removing unreachable block (ram,0x0016a8fc) */
/* WARNING: Removing unreachable block (ram,0x0016a90c) */
/* WARNING: Removing unreachable block (ram,0x0016a89c) */
/* WARNING: Removing unreachable block (ram,0x0016a8ac) */

undefined8 FUN_0016a44c(long param_1,undefined4 param_2,uint *param_3)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 uStack_10;
  long *plStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged action = %d, wifiState = %d",
        param_2,*param_3);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x178));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (*(char *)(param_1 + 0x1a9) == '\0') {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:no start");
  }
  else {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance[0x2884] != '\0') {
      if ((*param_3 & 0xfffffffd) == 1) {
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d");
        *(undefined1 *)(param_1 + 0xdd) = 1;
        pcVar9 = *(code **)(*(long *)(param_1 + 8) + 0x20);
        uStack_10 = 0;
        plStack_8 = (long *)0x0;
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
        AEvent::AEvent((AEvent *)(plVar7 + 2),5,0);
        plStack_8 = plVar7;
        uStack_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar9)(param_1 + 8,&uStack_10);
        plVar7 = plStack_8;
        if (plStack_8 != (long *)0x0) {
          plVar1 = plStack_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plStack_8 + 0x10))(plStack_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        pcVar9 = *(code **)(*(long *)(param_1 + 8) + 0x20);
        uStack_10 = 0;
        plStack_8 = (long *)0x0;
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
        AEvent::AEvent((AEvent *)(plVar7 + 2),4,0);
        plStack_8 = plVar7;
        uStack_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar9)(param_1 + 8,&uStack_10);
        plVar7 = plStack_8;
        if (plStack_8 != (long *)0x0) {
          plVar1 = plStack_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plStack_8 + 0x10))(plStack_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
LAB_0016a6a0:
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged net ready = %d",0);
        *(undefined1 *)(param_1 + 0xdd) = 0;
        pcVar9 = *(code **)(*(long *)(param_1 + 8) + 0x20);
        uStack_10 = 0;
        plStack_8 = (long *)0x0;
        plVar7 = operator_new(0x50);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
        AEvent::AEvent((AEvent *)(plVar7 + 2),5,0);
        plStack_8 = plVar7;
        uStack_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar9)(param_1 + 8,&uStack_10);
        plVar7 = plStack_8;
        if (plStack_8 != (long *)0x0) {
          plVar1 = plStack_8 + 1;
          do {
            lVar5 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plStack_8 + 0x10))(plStack_8);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
        if ((*(char *)(param_1 + 0xd9) != '\0') && ((*(uint *)(param_1 + 0x158) & 0xfffffffb) == 2))
        {
          ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:current connect is wifi, so close trasnport");
          pcVar9 = *(code **)(*(long *)(param_1 + 8) + 0x20);
          uStack_10 = 0;
          plStack_8 = (long *)0x0;
          plVar7 = operator_new(0x50);
          plVar7[1] = 0x100000001;
          *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
          AEvent::AEvent((AEvent *)(plVar7 + 2),0x18,0);
          plStack_8 = plVar7;
          uStack_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
          (*pcVar9)(param_1 + 8,&uStack_10);
          plVar7 = plStack_8;
          if (plStack_8 != (long *)0x0) {
            plVar1 = plStack_8 + 1;
            do {
              lVar5 = *plVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *(int *)plVar1 = (int)lVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar5 == 1) {
              (**(code **)(*plStack_8 + 0x10))(plStack_8);
              piVar2 = (int *)((long)plVar7 + 0xc);
              do {
                iVar6 = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              goto LAB_0016a6a0;
            }
          }
        }
      }
      ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:notifyWifiStateChanged end");
      uVar8 = 0;
      goto LAB_0016a6dc;
    }
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:the program not support");
  }
  uVar8 = 0xffffffff;
LAB_0016a6dc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x178));
  return uVar8;
}

