// 功能：功能未能确认；可见对 function、plist_new_dict 的调用。
// rea decompile_all
// name: FUN_001aeb94
// address: 0x1aeb94
// body: available
// range: 0x1aeb94-0x1aeb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aed58) */
/* WARNING: Removing unreachable block (ram,0x001aed68) */
/* WARNING: Removing unreachable block (ram,0x001aee40) */
/* WARNING: Removing unreachable block (ram,0x001aee4c) */
/* WARNING: Removing unreachable block (ram,0x001aecdc) */
/* WARNING: Removing unreachable block (ram,0x001aee58) */

undefined4 FUN_001aeb94(long param_1,undefined8 *param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  void *pvStack_50;
  long lStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  void **ppvStack_20;
  long *plStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  ppvStack_20 = &pvStack_50;
  plStack_18 = &lStack_48;
  pvStack_50 = (void *)0x0;
  lStack_48 = 0;
  pcStack_10 = FUN_001ac1f8;
  uStack_8 = 0x1ac490;
  std::function<void()>::function(afStack_40,(function *)&ppvStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&ppvStack_20,(function *)&ppvStack_20,3);
  }
  pvStack_50 = (void *)plist_new_dict();
  if (pvStack_50 == (void *)0x0) {
    imux_log(6,"[%s]line = %d occur error","send_listenerList",0x14d);
  }
  else {
    lStack_48 = plist_new_array();
    if (lStack_48 != 0) {
      iVar8 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar8);
      }
      plVar11 = *(long **)(param_1 + 200);
      plVar4 = *(long **)(param_1 + 0xd0);
      if (plVar11 != plVar4) {
        while( true ) {
          lVar7 = lStack_48;
          ppvStack_20 = (void **)*plVar11;
          plStack_18 = (long *)plVar11[1];
          if (plStack_18 != (long *)0x0) {
            plVar1 = plStack_18 + 1;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar6) {
                *(int *)plVar1 = (int)*plVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          uVar10 = CarbitECSDK::Muxer::getClientPlist((function *)&ppvStack_20);
          plist_array_append_item(lVar7,uVar10);
          plVar1 = plStack_18;
          if (plStack_18 != (long *)0x0) {
            plVar2 = plStack_18 + 1;
            do {
              lVar7 = *plVar2;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar6) {
                *(int *)plVar2 = (int)lVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if ((int)lVar7 == 1) {
              (**(code **)(*plStack_18 + 0x10))(plStack_18);
              piVar3 = (int *)((long)plVar1 + 0xc);
              do {
                iVar8 = *piVar3;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar6) {
                  *piVar3 = iVar8 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar8 == 1) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
          }
          if (plVar4 == plVar11 + 2) break;
          plVar11 = plVar11 + 2;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
      plist_dict_set_item(pvStack_50,"ListenerList",lStack_48);
      lStack_48 = 0;
      uVar9 = CarbitECSDK::imuxClient::send_plist_pkt((imuxClient *)*param_2,param_3,pvStack_50);
      goto LAB_001aed10;
    }
    imux_log(6,"[%s]line = %d occur error","send_listenerList",0x14e);
  }
  uVar9 = 0xffffffff;
LAB_001aed10:
  if (pcStack_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_28)(afStack_40);
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(afStack_40,afStack_40,3);
  }
  return uVar9;
}

