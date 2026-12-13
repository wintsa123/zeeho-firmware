// 功能：功能未能确认；可见对 CsrBtAvDeactivateCfmSend、getNumActivations 的调用。
// rea decompile_all
// name: CsrBtAvDeactivateReqHandler
// address: 0x391914
// body: available
// range: 0x391914-0x391a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3919ac to 0x244e30 CsrBtAvDeactivateCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x391a1c to 0x246610 CsrBtCmSdsUnRegisterExtReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvDeactivateReqHandler(long param_1)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xdf8) + 2);
  if ((3 < uVar3) || (*(char *)(param_1 + (int)(uint)uVar3 + 0xe18) == '\0')) {
    CsrBtAvDeactivateCfmSend(*(undefined2 *)(param_1 + 0xe22),0xffff8002,0x14);
    return;
  }
  *(ushort *)(param_1 + 0xe1c) = uVar3;
  if (*(char *)(param_1 + 0xe2f) != '\0') {
    uVar4 = getNumActivations(param_1 + 0xe18);
    uVar5 = getNumIncomingCon(param_1);
    if ((int)((uVar4 & 0xff) - 1) <= (int)(uVar5 & 0xff)) {
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0xe2e) = 1;
      goto LAB_00391970;
    }
  }
  CsrBtAvDeactivateCfmSend(*(undefined2 *)(param_1 + 0xe22),0xffff8000,0x14);
  CsrBtAvStatusIndSend(param_1,0xffff8012,*(undefined2 *)(param_1 + 0xe1c),0);
LAB_00391970:
  uVar3 = *(ushort *)(param_1 + 0xe1c);
  lVar1 = param_1 + (ulong)uVar3;
  cVar2 = *(char *)(lVar1 + 0xe18);
  *(char *)(lVar1 + 0xe18) = cVar2 + -1;
  if (cVar2 == '\x01') {
    *(undefined1 *)(param_1 + 0xe30) = 0;
    CsrBtCmSdsUnRegisterExtReqSend
              (CSR_BT_AV_IFACEQUEUE,*(undefined4 *)(param_1 + ((ulong)uVar3 + 0x378) * 4),0);
    return;
  }
  return;
}

