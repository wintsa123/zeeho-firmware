// 功能：功能未能确认；可见对 calloc、usbi_log 的调用。
// rea decompile_all
// name: usbi_hotplug_notification
// address: 0x10a098
// body: available
// range: 0x10a098-0x10a1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a114 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10a174 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10a19c to 0x1047a0 usbi_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10a1c0 to 0x104d00 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usbi_hotplug_notification(long param_1,undefined8 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = calloc(1,0x20);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = usbi_log(param_1,1,"usbi_hotplug_notification","error allocating hotplug message");
    return uVar4;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x1c0);
  *puVar3 = param_3;
  *(undefined8 *)(puVar3 + 2) = param_2;
  pthread_mutex_lock(__mutex);
  lVar7 = param_1 + 0x220;
  puVar1 = puVar3 + 4;
  if (*(int *)(param_1 + 0x1f0) == 0) {
    lVar5 = *(long *)(param_1 + 0x220);
    if ((*(int *)(param_1 + 0x218) != 0) || (lVar6 = *(long *)(param_1 + 0x228), lVar6 != lVar7)) {
      *(long *)(puVar3 + 4) = lVar5;
      *(long *)(puVar3 + 6) = lVar7;
      *(undefined4 **)(lVar5 + 8) = puVar1;
      *(undefined4 **)(param_1 + 0x220) = puVar1;
      uVar2 = pthread_mutex_unlock(__mutex);
      return (ulong)uVar2;
    }
    *(long *)(puVar3 + 4) = lVar5;
    *(long *)(puVar3 + 6) = lVar6;
    lVar7 = *(long *)(param_1 + 0x238);
    *(undefined4 **)(lVar5 + 8) = puVar1;
    if (lVar7 == param_1 + 0x230) {
      *(undefined4 **)(param_1 + 0x220) = puVar1;
      usbi_signal_event(param_1);
      uVar2 = pthread_mutex_unlock(__mutex);
      return (ulong)uVar2;
    }
    *(undefined4 **)(param_1 + 0x220) = puVar1;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x220);
    *(long *)(puVar3 + 4) = lVar5;
    *(long *)(puVar3 + 6) = lVar7;
    *(undefined4 **)(lVar5 + 8) = puVar1;
    *(undefined4 **)(param_1 + 0x220) = puVar1;
  }
  uVar2 = pthread_mutex_unlock(__mutex);
  return (ulong)uVar2;
}

