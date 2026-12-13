// 功能：功能未能确认；可见对 CsrBtScRejectPendingMsg、CsrBtCmScDmAuthoriseResSimpleInclInstReset 的调用。
// rea decompile_all
// name: FUN_003d7c90
// address: 0x3d7c90
// body: available
// range: 0x3d7c90-0x3d7da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d7d0c to 0x2379a0 CsrBtScBondReqCancelHandlerAllowReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d7d2c to 0x2379a0 CsrBtScBondReqCancelHandlerAllowReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d7d40 to 0x236b00 CsrBtCmScDmAuthoriseResSimpleInclInstReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d7d80 to 0x243970 CsrBtScPairingCancelled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d7da4 to 0x239bc0 CsrBtScPairingFailedCleanupDeviceReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d7c90(undefined8 param_1,undefined2 *param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_2 + 0xa8) = 0;
  CsrBtScRejectPendingMsg(param_2);
  switch(*(undefined1 *)((long)param_2 + 0x39)) {
  case 1:
    CsrBtCmScDmAuthoriseResSimpleInclInstReset(param_2,0);
    return;
  case 5:
    if (*(char *)((long)param_2 + 0x157) != '\x04') {
      if (*(char *)((long)param_2 + 0x157) != '\x06') {
        return;
      }
      cVar1 = *(char *)(param_2 + 2);
      if (cVar1 != '\x03') {
        if (cVar1 == '\b') {
          CsrBtScBondReqCancelHandlerAllowReset(param_2,*param_2);
          CsrBtCmSmSendRepairResNoAccept(param_2);
          CsrBtScPairingFailedCleanupDeviceReset(param_2);
          return;
        }
        if (cVar1 == '\x02') {
          CsrBtScPairingCancelled(param_2);
          return;
        }
        return;
      }
LAB_003d7d1c:
      CsrBtScBondReqCancelHandlerAllowReset(param_2,param_2[1]);
      return;
    }
  case 2:
  case 3:
  case 4:
    *(undefined1 *)((long)param_2 + 0x157) = 5;
    *(undefined1 *)(param_2 + 0xac) = 2;
    break;
  case 6:
    if (*(char *)(param_2 + 2) == '\x03') goto LAB_003d7d1c;
    break;
  case 7:
switchD_003d7cd0_caseD_7:
    CsrBtScBondReqCancelHandlerAllowReset(param_2,*param_2);
    return;
  case 8:
    if (*(char *)(param_2 + 2) == '\x03') goto switchD_003d7cd0_caseD_7;
  }
  return;
}

