// 功能：Muxer：通知 device_remove。
// rea decompile_all
// name: CarbitECSDK::Muxer::notify_device_remove
// address: 0x1ad1e0
// body: available
// range: 0x1ad1e0-0x1ad4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ad498 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad4a8 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad4b8 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ad47c) */
/* WARNING: Removing unreachable block (ram,0x001ad488) */
/* WARNING: Removing unreachable block (ram,0x001ad334) */
/* WARNING: Removing unreachable block (ram,0x001ad44c) */
/* WARNING: Removing unreachable block (ram,0x001ad34c) */
/* WARNING: Removing unreachable block (ram,0x001ad358) */
/* CarbitECSDK::Muxer::notify_device_remove(int, std::__cxx11::string const&) */

undefined8 __thiscall
CarbitECSDK::Muxer::notify_device_remove(Muxer *this,int param_1,string *param_2)

{
  int *piVar1;
  imuxClient *this_00;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  void **local_20 [2];
  code *local_10;
  undefined1 *local_8;
  
  local_20[0] = &local_48;
  local_48 = (void *)0x0;
  local_10 = FUN_001ac280;
  local_8 = &LAB_001ac570;
  std::function<void()>::function(afStack_40,(function *)local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)local_20,(function *)local_20,3);
  }
  pvVar8 = (void *)plist_new_dict();
  local_48 = pvVar8;
  uVar9 = plist_new_string("Detached");
  plist_dict_set_item(pvVar8,"MessageType",uVar9);
  pvVar8 = local_48;
  uVar9 = plist_new_uint((long)param_1);
  plist_dict_set_item(pvVar8,"DeviceID",uVar9);
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  puVar10 = *(undefined8 **)(this + 200);
  puVar2 = *(undefined8 **)(this + 0xd0);
  if (puVar10 != puVar2) {
    do {
      while( true ) {
        this_00 = (imuxClient *)*puVar10;
        plVar3 = (long *)puVar10[1];
        if (plVar3 != (long *)0x0) break;
        if (this_00[0x74] != (imuxClient)0x0) {
          imuxClient::send_plist_pkt(this_00,0,local_48);
        }
LAB_001ad31c:
        puVar10 = puVar10 + 2;
        if (puVar2 == puVar10) goto LAB_001ad3ac;
      }
      plVar11 = plVar3 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (this_00[0x74] != (imuxClient)0x0) {
        imuxClient::send_plist_pkt(this_00,0,local_48);
      }
      do {
        plVar11 = plVar3 + 1;
        lVar6 = *plVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *(int *)plVar11 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 != 1) goto LAB_001ad31c;
      (**(code **)(*plVar3 + 0x10))(plVar3);
      piVar1 = (int *)((long)plVar3 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 != 1) goto LAB_001ad31c;
      puVar10 = puVar10 + 2;
      (**(code **)(*plVar3 + 0x18))(plVar3);
    } while (puVar2 != puVar10);
  }
LAB_001ad3ac:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
  local_20[0] = (void **)CONCAT44(local_20[0]._4_4_,2);
  if (*(long *)(this + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(this + 0xf8))(this + 0xe0,(function *)local_20,param_2);
  if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*local_28)(afStack_40);
  if (local_30 != (code *)0x0) {
    (*local_30)(afStack_40,afStack_40,3);
  }
  return 0;
}

