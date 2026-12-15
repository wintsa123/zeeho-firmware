// 功能：功能未能确认；可见对 CsrBtHidhCancelConnectAcceptCfmSend、CsrBtCml2caCancelConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtHidhCancelConnectAcceptReqHandler
// address: 0x370800
// body: available
// range: 0x370800-0x3708fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370864 to 0x23b900 CsrBtHidhCancelConnectAcceptCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370880 to 0x23b900 CsrBtHidhCancelConnectAcceptCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370894 to 0x23b900 CsrBtHidhCancelConnectAcceptCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhCancelConnectAcceptReqHandler(long param_1)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x38);
  bVar2 = *(byte *)(lVar3 + 2);
  if (6 < bVar2) {
    CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),bVar2,7,0x1a);
    return;
  }
  iVar1 = *(int *)(param_1 + (long)(int)(uint)bVar2 * 0xb8 + 0x40);
  if (iVar1 == 0x11) {
    CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,0);
    CsrBtCmPutMessageDownstream();
    CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,0);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + (ulong)*(byte *)(lVar3 + 2) * 0xb8 + 0x40) = 0x17;
    return;
  }
  if (iVar1 == 0x15) {
    CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),bVar2,8,0x1a);
    return;
  }
  CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),bVar2,10,0x1a);
  return;
}

