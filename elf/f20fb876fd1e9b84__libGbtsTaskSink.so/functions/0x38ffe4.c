// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caConnectAcceptCfmHandlerCleanup
// address: 0x38ffe4
// body: available
// range: 0x38ffe4-0x3900d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x390054 to 0x23b3d0 CsrBtAvIsCleanUpFinished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39008c to 0x23b3d0 CsrBtAvIsCleanUpFinished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caConnectAcceptCfmHandlerCleanup(long param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0xdf8);
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 800);
  do {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 0xd4;
    if (iVar1 == 0xd) {
      CsrBtCmLogicalChannelTypeReq_struct
                (4,*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 4));
      CsrBtCmMsgTransport();
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar4 + 4),0);
      CsrBtCmPutMessageDownstream();
      CsrBtAvClearStream(param_1,iVar3);
      break;
    }
    CsrBtAvIsCleanUpFinished(param_1);
    iVar3 = iVar3 + 1;
    if (*(int *)(param_1 + 0xdf0) == 1) {
      return;
    }
  } while (iVar3 != 4);
  *(undefined1 *)(param_1 + 0xe2f) = 0;
  if (*(int *)(lVar4 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 4));
    CsrBtCmMsgTransport();
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar4 + 4),0);
    CsrBtCmPutMessageDownstream();
    CsrBtAvIsCleanUpFinished(param_1);
    return;
  }
  CsrBtAvIsCleanUpFinished(param_1);
  return;
}

