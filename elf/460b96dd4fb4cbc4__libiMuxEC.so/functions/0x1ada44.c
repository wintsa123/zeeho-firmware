// 功能：功能未能确认；可见对 imux_log、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_001ada44
// address: 0x1ada44
// body: available
// range: 0x1ada44-0x1ada47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001adc64) */
/* WARNING: Removing unreachable block (ram,0x001adc88) */
/* WARNING: Removing unreachable block (ram,0x001adc98) */
/* WARNING: Removing unreachable block (ram,0x001adc48) */
/* WARNING: Removing unreachable block (ram,0x001adc54) */
/* WARNING: Removing unreachable block (ram,0x001add0c) */

undefined8 FUN_001ada44(long param_1,long *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  void *pvStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  void **ppvStack_20;
  long *plStack_18;
  code *pcStack_10;
  undefined1 *puStack_8;
  
  imux_log(3,"notify_alldevices(%d)",*(undefined4 *)(*param_2 + 0x50));
  if (*(char *)(*param_2 + 0x74) == '\0') {
    imux_log(6,"notify_alldevices called on a client which is not listening");
    return 0;
  }
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x50));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  puVar9 = *(undefined8 **)(param_1 + 0xb0);
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  if (puVar9 != puVar2) {
    do {
      pvStack_48 = (void *)0x0;
      pcStack_10 = FUN_001ac300;
      puStack_8 = &LAB_001ac5f0;
      ppvStack_20 = &pvStack_48;
      std::function<void()>::function(afStack_40,(function *)&ppvStack_20);
      if (pcStack_10 != (code *)0x0) {
        (*pcStack_10)((function *)&ppvStack_20,(function *)&ppvStack_20,3);
      }
      ppvStack_20 = (void **)*puVar9;
      plStack_18 = (long *)puVar9[1];
      if (plStack_18 == (long *)0x0) {
        pvStack_48 = (void *)CarbitECSDK::Muxer::getDevicePlist((function *)&ppvStack_20);
        if (plStack_18 != (long *)0x0) {
          plVar7 = plStack_18 + 1;
          plVar8 = plStack_18;
          goto LAB_001adb60;
        }
      }
      else {
        plVar7 = plStack_18 + 1;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar4) {
            *(int *)plVar7 = (int)*plVar7 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        pvStack_48 = (void *)CarbitECSDK::Muxer::getDevicePlist((function *)&ppvStack_20);
        plVar7 = plStack_18 + 1;
        plVar8 = plStack_18;
        if (plStack_18 != (long *)0x0) {
LAB_001adb60:
          do {
            lVar5 = *plVar7;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar4) {
              *(int *)plVar7 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            piVar1 = (int *)((long)plVar8 + 0xc);
            do {
              iVar6 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
      }
      CarbitECSDK::imuxClient::send_plist_pkt((imuxClient *)*param_2,0,pvStack_48);
      if (pcStack_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*pcStack_28)(afStack_40);
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(afStack_40,afStack_40,3);
      }
      puVar9 = puVar9 + 2;
    } while (puVar2 != puVar9);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x50));
  return 0;
}

