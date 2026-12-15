// 功能：Muxer：通知 device_add。
// rea decompile_all
// name: CarbitECSDK::Muxer::notify_device_add
// address: 0x1add50
// body: available
// range: 0x1add50-0x1ae01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ae010 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae014 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ae018 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ade58) */
/* WARNING: Removing unreachable block (ram,0x001ade78) */
/* WARNING: Removing unreachable block (ram,0x001adfec) */
/* WARNING: Removing unreachable block (ram,0x001ae00c) */
/* WARNING: Removing unreachable block (ram,0x001adfb4) */
/* WARNING: Removing unreachable block (ram,0x001adfc0) */
/* CarbitECSDK::Muxer::notify_device_add(std::shared_ptr<CarbitECSDK::imuxDevice>) */

undefined8 __thiscall CarbitECSDK::Muxer::notify_device_add(Muxer *this,long *param_2)

{
  char *__s;
  int *piVar1;
  undefined8 *puVar2;
  Muxer MVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  imuxClient *this_00;
  long *plVar9;
  char *pcVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint local_4c;
  void *local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  code **local_20;
  long *local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  imux_log(3,"notify_device_add(%d)",*(undefined4 *)(*param_2 + 0x14));
  local_10 = FUN_001ac240;
  puStack_8 = &LAB_001ac530;
  local_20 = &local_48;
  local_48 = (void *)0x0;
  std::function<void()>::function(afStack_40,(function *)&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  MVar3 = this[0x38];
  local_20 = &local_10;
  pcVar10 = (char *)0xffffffffffffffff;
  __s = (char *)(*param_2 + 0x18);
  if (__s != (char *)0x0) {
    sVar8 = strlen(__s);
    pcVar10 = __s + sVar8;
  }
  FUN_001ac6f8((function *)&local_20,__s,pcVar10);
  local_4c = (byte)MVar3 ^ 1;
  if (*(long *)(this + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(this + 0xf8))(this + 0xe0,&local_4c,(function *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_20 = (code **)*param_2;
  local_18 = (long *)param_2[1];
  if (local_18 == (long *)0x0) {
    local_48 = (void *)getDevicePlist((function *)&local_20);
    if (local_18 == (long *)0x0) goto LAB_001ade90;
    plVar9 = local_18 + 1;
    plVar12 = local_18;
  }
  else {
    plVar9 = local_18 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar5) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_48 = (void *)getDevicePlist((function *)&local_20);
    plVar9 = local_18 + 1;
    plVar12 = local_18;
    if (local_18 == (long *)0x0) goto LAB_001ade90;
  }
  do {
    lVar6 = *plVar9;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar5) {
      *(int *)plVar9 = (int)lVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar6 == 1) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    piVar1 = (int *)((long)plVar12 + 0xc);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
LAB_001ade90:
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  puVar2 = *(undefined8 **)(this + 0xd0);
  for (puVar11 = *(undefined8 **)(this + 200); puVar11 != puVar2; puVar11 = puVar11 + 2) {
    while (this_00 = (imuxClient *)*puVar11, this_00[0x74] != (imuxClient)0x0) {
      puVar11 = puVar11 + 2;
      imuxClient::send_plist_pkt(this_00,0,local_48);
      if (puVar2 == puVar11) goto LAB_001adee4;
    }
  }
LAB_001adee4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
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

