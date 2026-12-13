// 功能：功能未能确认；可见对 LogMsgWithLevel、ConstructServiceName 的调用。
// rea decompile_all
// name: mDNS_ActivateNetWake_internal
// address: 0x2a8950
// body: available
// range: 0x2a8950-0x2a8a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a8a28 to 0x1eaaa0 mDNS_StartQuery_internal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a8a50 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_ActivateNetWake_internal(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(param_1 + 0x3048);
  if (plVar1 != (long *)0x0 && plVar1 != param_2) {
    do {
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0 && param_2 != plVar1);
  }
  if (plVar1 == (long *)0x0) {
    LogMsgWithLevel(0,
                    "mDNS_ActivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                    ,param_2);
    return;
  }
  if ((char)param_2[1] == '\0') {
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(2,"ActivateNetWake for %s (%#a)",(long)param_2 + 0x18d6,param_2 + 0x315);
  }
  lVar2 = *(long *)(param_1 + 0x4b60);
  param_2[0x38] = param_2[0x314];
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  *(undefined4 *)(param_2 + 0x3b) = 0;
  param_2[0x5c] = 0x10001000c;
  param_2[0x5d] = 0;
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  param_2[0x61] = 0;
  param_2[0x62] = lVar2;
  param_2[99] = (long)param_2;
  lVar2 = ConstructServiceName(param_2 + 0x3c,0,&DAT_0040f148,&DAT_00408548);
  if (lVar2 == 0) {
    return;
  }
  mDNS_StartQuery_internal(param_1,param_2 + 2);
  return;
}

