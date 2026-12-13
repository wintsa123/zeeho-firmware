// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_StopQuery_internal 的调用。
// rea decompile_all
// name: mDNS_DeactivateNetWake_internal
// address: 0x2a0a20
// body: available
// range: 0x2a0a20-0x2a0baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a0bac to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_DeactivateNetWake_internal(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  code *pcVar4;
  
  plVar2 = *(long **)(param_1 + 0x3048);
  if (plVar2 != (long *)0x0 && plVar2 != param_2) {
    do {
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0 && param_2 != plVar2);
  }
  if (plVar2 == (long *)0x0) {
    LogMsgWithLevel(0,
                    "mDNS_DeactivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                    ,param_2);
    return;
  }
  if (*(int *)((long)param_2 + 0x24) < 0) {
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(2,"DeactivateNetWake for %s (%#a)",(long)param_2 + 0x18d6,param_2 + 0x315);
  }
  mDNS_StopQuery_internal(param_1,param_2 + 2);
  plVar2 = param_2 + 100;
  do {
    plVar1 = plVar2 + 0x62;
    if (-1 < *(int *)((long)plVar2 + 0x14)) {
      mDNS_StopQuery_internal(param_1,plVar2);
    }
    plVar2 = plVar1;
  } while (param_2 + 0x18a != plVar1);
  pcVar4 = *(code **)(param_1 + 0x4b60);
  if (pcVar4 != (code *)0x0) {
    iVar3 = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x3c) = iVar3;
    if (iVar3 != *(int *)(param_1 + 0x38)) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "mDNS_DeactivateNetWake_internal");
      pcVar4 = *(code **)(param_1 + 0x4b60);
    }
    (*pcVar4)(param_1,param_2 + 2,0,0);
    iVar3 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x38) != iVar3) {
      LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "mDNS_DeactivateNetWake_internal");
      iVar3 = *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar3 + -1;
  }
  *(undefined4 *)((long)param_2 + 0x24) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x334) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x644) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x954) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x18a) = 0;
  *(undefined4 *)((long)param_2 + 0xc64) = 0;
  *(undefined4 *)(param_2 + 399) = 0;
  *(undefined4 *)((long)param_2 + 0xc94) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x193) = *(undefined4 *)(param_1 + 0xe8);
  return;
}

