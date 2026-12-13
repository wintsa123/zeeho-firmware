// 功能：功能未能确认；可见对 CsrBtCmScDmIoCapabilityRequestNegRes、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtScSmIoCapabilityRequestIndLocalBondingS
// address: 0x3cc144
// body: available
// range: 0x3cc144-0x3cc24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cc198 to 0x239b50 CsrBtCmScDmIoCapabilityRequestNegRes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc1b4 to 0x239b50 CsrBtCmScDmIoCapabilityRequestNegRes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc1d0 to 0x239b50 CsrBtCmScDmIoCapabilityRequestNegRes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc200 to 0x236090 CsrBtScDmSaveMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc230 to 0x239b50 CsrBtCmScDmIoCapabilityRequestNegRes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc24c to 0x2446b0 CsrBtScSmIoCapabilityRequestIndDmPendingS (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScSmIoCapabilityRequestIndLocalBondingS(long param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  if ((*(ushort *)(lVar2 + 0x18) >> 3 & 1) != 0) {
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined8 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 0x10),
               0xe);
    return;
  }
  cVar1 = CsrBtBdAddrEq(param_1 + 0x5c,lVar2 + 8);
  if (cVar1 == '\0') {
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined8 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 0x10),
               0x38);
    return;
  }
  cVar1 = *(char *)(param_1 + 100);
  if (cVar1 != *(char *)(lVar2 + 4)) {
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined8 *)(lVar2 + 8),*(char *)(lVar2 + 4),*(undefined4 *)(lVar2 + 0x10),0x38);
    return;
  }
  if (*(char *)(param_1 + 0x155) == '\x02') {
    if (*(int *)(param_1 + 0x58) == 0) {
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar2 + 0x14);
      cVar1 = *(char *)(lVar2 + 4);
    }
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined8 *)(lVar2 + 8),cVar1,*(undefined4 *)(lVar2 + 0x10),0x38);
    return;
  }
  if (*(char *)(param_1 + 0x157) == '\x01') {
    CsrBtScSmIoCapabilityRequestIndDmPendingS(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x157) == '\x06') {
    CsrBtScDmSaveMessage(param_1);
    return;
  }
  return;
}

