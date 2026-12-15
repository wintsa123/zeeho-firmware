// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caConnectCfmHandlerCleanup
// address: 0x38af44
// body: available
// range: 0x38af44-0x38b057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38afc0 to 0x23a5c0 CsrBtAvIsCleanUpFinished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38afe4 to 0x238cd0 CsrBtAvClearStream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caConnectCfmHandlerCleanup(long param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 800);
  lVar6 = *(long *)(param_1 + 0xdf8);
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 0xd4;
    if (iVar1 == 0xe) {
      if (*(int *)(lVar6 + 0x18) == 0xc0000) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (4,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
        CsrBtCmPutMessageDownstream();
      }
      CsrBtAvClearStream(param_1,iVar4);
      return;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  cVar2 = CsrBtBdAddrEq(param_1 + 0xd40,lVar6 + 0x10);
  if (cVar2 == '\0') {
    uVar5 = 1;
    cVar2 = CsrBtBdAddrEq(param_1 + 0xd90,lVar6 + 0x10);
    if (cVar2 == '\0') goto LAB_0038afb0;
  }
  else {
    uVar5 = 0;
  }
  if (*(int *)(lVar6 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
    CsrBtCmMsgTransport();
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
  CsrBtAvClearConnection(param_1,uVar5);
LAB_0038afb0:
  CsrBtAvIsCleanUpFinished(param_1);
  return;
}

