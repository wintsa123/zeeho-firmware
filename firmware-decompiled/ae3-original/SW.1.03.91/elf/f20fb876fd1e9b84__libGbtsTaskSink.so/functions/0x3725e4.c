// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtCml2caCancelConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtHidhConnectionCleanUp
// address: 0x3725e4
// body: available
// range: 0x3725e4-0x372707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3726b4 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhConnectionCleanUp(long param_1,byte param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = param_1 + (ulong)param_2 * 0xb8;
  iVar2 = *(int *)(lVar1 + 0x40);
  if (iVar2 != 0x10) {
    *(undefined1 *)(lVar1 + 0x46) = 1;
    if (iVar2 == 0x11) {
      if (*(int *)(lVar1 + 0xf4) != 0) {
        CsrSchedTimerCancel(*(int *)(lVar1 + 0xf4),0,0);
        *(undefined4 *)(lVar1 + 0xf4) = 0;
      }
      param_1 = param_1 + (ulong)param_2 * 0xb8;
      iVar2 = *(int *)(param_1 + 0x58);
      if (iVar2 == 0) {
        CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,0);
        CsrBtCmPutMessageDownstream();
        *(undefined4 *)(param_1 + 0x40) = 0x17;
      }
      else {
        CsrBtCml2caDisconnectReq_struct(iVar2,0);
        CsrBtCmPutMessageDownstream();
      }
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    if (iVar2 == 0x15) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar1 + 0x90),0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(lVar1 + 0x40) = 0x16;
      return;
    }
  }
  return;
}

