// 功能：功能未能确认；可见对 CsrBtHfSendSdsRegisterReq、HsSendSdsRegisterReq 的调用。
// rea decompile_all
// name: FUN_003afbf0
// address: 0x3afbf0
// body: available
// range: 0x3afbf0-0x3afd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afc6c to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afce8 to 0x23b6b0 CsrBtHfSendHfHouseCleaning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afd04 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afd1c to 0x243d80 HsSendSdsRegisterReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afd28 to 0x242580 CsrBtHfSendSdsRegisterReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afd48 to 0x2457a0 CsrBtCmSdsUnRegisterExtReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003afbf0(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if ((*(char *)(param_1 + 0x5a) != '\0') && (*(int *)(param_1 + 4) == 0)) {
    CsrBtHfSendSdsRegisterReq();
    return;
  }
  if ((*(char *)(param_1 + 0x5b) != '\0') && (*(int *)(param_1 + 8) == 0)) {
    HsSendSdsRegisterReq(param_1);
    return;
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x58) + (uint)*(byte *)(param_1 + 0x59);
  if (iVar1 != 0) {
    lVar3 = *(long *)(param_1 + 0x38);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(char *)(lVar3 + 0xee) != '\0') {
        if (*(char *)(lVar3 + 0x13) == '\x01') {
          CsrBtCmCancelAcceptConnectReq_struct
                    (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 2),*(undefined1 *)(lVar3 + 0x11)
                    );
          CsrBtCmPutMessageDownstream();
          return;
        }
        CsrBtCmCancelAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(param_1 + 3),*(undefined1 *)(lVar3 + 0x11));
        CsrBtCmPutMessageDownstream();
        return;
      }
      lVar3 = lVar3 + 0x120;
    } while (iVar2 != iVar1);
  }
  if (((*(char *)(param_1 + 0x5b) == '\0') && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) ||
     ((*(char *)(param_1 + 0x5a) == '\0' && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)))) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HF_IFACEQUEUE,iVar1,0);
    return;
  }
  CsrBtHfFreeInactiveLinkData
            (*(undefined8 *)(param_1 + 0x38),
             (uint)*(byte *)(param_1 + 0x59) + (uint)*(byte *)(param_1 + 0x58));
  CsrPmemFree(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  CsrBtHfSendHfActivateCfm(param_1,0,0x10);
  CsrBtHfAllowConnectCheck(param_1);
  CsrBtHfSendHfHouseCleaning(param_1);
  return;
}

