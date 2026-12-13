// 功能：Muxer：通知 alldevices。
// rea decompile_all
// name: CarbitECSDK::Muxer::notify_alldevices
// address: 0x1ada48
// body: available
// range: 0x1ada48-0x1add4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1add34 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1add48 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001adc64) */
/* WARNING: Removing unreachable block (ram,0x001adc88) */
/* WARNING: Removing unreachable block (ram,0x001adc98) */
/* WARNING: Removing unreachable block (ram,0x001adc48) */
/* WARNING: Removing unreachable block (ram,0x001adc54) */
/* WARNING: Removing unreachable block (ram,0x001add0c) */
/* CarbitECSDK::Muxer::notify_alldevices(std::shared_ptr<CarbitECSDK::imuxClient>) */

undefined8 __thiscall CarbitECSDK::Muxer::notify_alldevices(Muxer *this,long *param_2)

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
  void *local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  void **local_20;
  long *local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  imux_log(3,"notify_alldevices(%d)",*(undefined4 *)(*param_2 + 0x50));
  if (*(char *)(*param_2 + 0x74) == '\0') {
    imux_log(6,"notify_alldevices called on a client which is not listening");
    return 0;
  }
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  puVar9 = *(undefined8 **)(this + 0xb0);
  puVar2 = *(undefined8 **)(this + 0xb8);
  if (puVar9 != puVar2) {
    do {
      local_48 = (void *)0x0;
      local_10 = FUN_001ac300;
      puStack_8 = &LAB_001ac5f0;
      local_20 = &local_48;
      std::function<void()>::function(afStack_40,(function *)&local_20);
      if (local_10 != (code *)0x0) {
        (*local_10)((function *)&local_20,(function *)&local_20,3);
      }
      local_20 = (void **)*puVar9;
      local_18 = (long *)puVar9[1];
      if (local_18 == (long *)0x0) {
        local_48 = (void *)getDevicePlist((function *)&local_20);
        if (local_18 != (long *)0x0) {
          plVar7 = local_18 + 1;
          plVar8 = local_18;
          goto LAB_001adb60;
        }
      }
      else {
        plVar7 = local_18 + 1;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar4) {
            *(int *)plVar7 = (int)*plVar7 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        local_48 = (void *)getDevicePlist((function *)&local_20);
        plVar7 = local_18 + 1;
        plVar8 = local_18;
        if (local_18 != (long *)0x0) {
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
      imuxClient::send_plist_pkt((imuxClient *)*param_2,0,local_48);
      if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_28)(afStack_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(afStack_40,afStack_40,3);
      }
      puVar9 = puVar9 + 2;
    } while (puVar2 != puVar9);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
  return 0;
}

