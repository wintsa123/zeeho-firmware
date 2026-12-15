// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: avrcp_get_avrcp_status_by_addr
// address: 0x2b47f0
// body: available
// range: 0x2b47f0-0x2b48a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b4884 to 0x2b43e8 FUN_002b43e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong avrcp_get_avrcp_status_by_addr(undefined8 param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar1 = avrcpInstData;
  if (avrcpInstData == 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      uVar4 = FUN_002b43e8();
      return uVar4;
    }
LAB_002b4840:
    uVar4 = 0;
  }
  else {
    cVar2 = CsrBtBdAddrEq(param_1,avrcpInstData + 0x6b4);
    if ((cVar2 == '\0') || (*(char *)(lVar1 + 0x21) != '\x02')) {
      cVar2 = CsrBtBdAddrEq(param_1,lVar1 + 0x6bc);
      if ((cVar2 == '\0') || (lVar5 = 1, *(char *)(lVar1 + 0x331) != '\x02')) goto LAB_002b4840;
    }
    else {
      lVar5 = 0;
    }
    uVar4 = (ulong)*(byte *)(lVar1 + lVar5 * 0x310 + 0x321);
  }
  return uVar4;
}

