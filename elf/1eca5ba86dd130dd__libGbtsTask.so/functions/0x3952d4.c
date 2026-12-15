// 功能：功能未能确认；可见对 CsrBtAvrcpUtilFreeConfigReq、CsrBtAvrcpUtilGo2Idle 的调用。
// rea decompile_all
// name: CsrBtAvrcpCmSdsUnregisterCfmHandler
// address: 0x3952d4
// body: available
// range: 0x3952d4-0x3953bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x395318 to 0x244eb0 CsrBtAvrcpConfigCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCmSdsUnregisterCfmHandler(undefined2 *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  if (*(int *)(lVar3 + 8) != 0xc0000) {
    CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x1c);
    CsrBtAvrcpUtilGo2Idle(param_1);
    CsrBtAvrcpConfigCfmSend(*param_1,*(undefined2 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 10));
    return;
  }
  iVar1 = *(int *)(lVar3 + 4);
  if (((iVar1 == *(int *)(param_1 + 0x30)) &&
      (*(undefined4 *)(param_1 + 0x30) = 0, *(int *)(param_1 + 0x54) == 0)) ||
     ((iVar1 == *(int *)(param_1 + 0x54) &&
      (*(undefined4 *)(param_1 + 0x54) = 0, *(int *)(param_1 + 0x30) == 0)))) {
    lVar3 = *(long *)(param_1 + 0x1c);
    if (((lVar3 == 0) || (*(char *)(lVar3 + 0x10) != '\0')) || (*(char *)(lVar3 + 0x30) != '\0')) {
      cVar2 = CsrBtAvrcpSdpRegisterSR(param_1);
      if (cVar2 != '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        return;
      }
      CsrBtAvrcpUtilGo2Idle(param_1);
    }
    else {
      CsrBtAvrcpUtilGo2Idle(param_1);
      CsrBtAvrcpUtilFreeConfigReq(param_1 + 0x1c);
    }
    CsrBtAvrcpConfigCfmSend(*param_1,0xffff8000,0x11);
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}

