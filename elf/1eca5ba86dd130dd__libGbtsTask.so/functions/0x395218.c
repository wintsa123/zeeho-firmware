// 功能：功能未能确认；可见对 CsrBtAvrcpUtilFreeConfigReq、CsrBtAvrcpConfigCfmSend 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmSdsRegisterCfmHandler
// address: 0x395218
// body: available
// range: 0x395218-0x3952d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39525c to 0x23d640 CsrBtAvrcpUtilGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3952d0 to 0x23d640 CsrBtAvrcpUtilGo2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCmSdsRegisterCfmHandler(undefined2 *param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(int *)(lVar2 + 8) != 0xc0000) {
    CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x1c);
    CsrBtAvrcpConfigCfmSend(*param_1,*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 10));
    CsrBtAvrcpUtilGo2Idle(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x20) == '\x02') {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar2 + 4);
  }
  else if (*(char *)(param_1 + 0x20) == '\x01') {
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar2 + 4);
  }
  cVar1 = CsrBtAvrcpSdpRegisterSR(param_1);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x20) != '\0')) {
    CsrBtAvrcpConfigCfmSend(*param_1,0xffff8000,0x11);
    *(undefined1 *)(param_1 + 0x20) = 0;
    CsrBtAvrcpUtilGo2Idle(param_1);
    return;
  }
  return;
}

