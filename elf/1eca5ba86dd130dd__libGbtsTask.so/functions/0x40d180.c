// 功能：功能未能确认；可见对 CsrBtBslFindBdAddrIndex、CsrBtBslFindEmptyIndex 的调用。
// rea decompile_all
// name: CsrBtBslIdleStateBslConnectReqHandler
// address: 0x40d180
// body: available
// range: 0x40d180-0x40d33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d254 to 0x245b50 StateChange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d294 to 0x245b50 StateChange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d308 to 0x237ca0 CsrBtBslClearConnection (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d338 to 0x23f190 CsrBtBslSendBslConnectInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslIdleStateBslConnectReqHandler(long param_1)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined2 uStack_2;
  
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar1 = lVar6 + 4;
  bVar2 = CsrBtBslFindBdAddrIndex(param_1,lVar1);
  if (bVar2 == 0xff) {
    bVar2 = CsrBtBslFindEmptyIndex(param_1);
    if (bVar2 == 0xff) {
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xe8),0,lVar1,*(undefined2 *)(lVar6 + 0xe),
                 *(undefined2 *)(lVar6 + 0xc),3,0x15);
      return;
    }
    lVar5 = param_1 + (ulong)bVar2 * 0x14;
    *(undefined8 *)(param_1 + (ulong)bVar2 * 0x14) = *(undefined8 *)(lVar6 + 4);
  }
  else {
    lVar5 = param_1 + (ulong)bVar2 * 0x14;
    if (*(char *)(lVar5 + 0x11) != '\0') {
      Go2Idle(param_1);
      *(undefined1 *)(lVar5 + 0x11) = 0;
      *(undefined1 *)(lVar5 + 0x10) = 0;
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xe8),0,lVar1,*(undefined2 *)(lVar6 + 0xe),
                 *(undefined2 *)(lVar6 + 0xc),2,0x15);
      CsrBtBslClearConnection(lVar5);
      return;
    }
  }
  if (*(char *)(param_1 + 0x104) == '\0') {
    uVar3 = CsrBtCmBnepSetConnectReqFlagsFromRoles
                      (*(undefined2 *)(lVar6 + 0xc),*(undefined2 *)(lVar6 + 0xe),0,0);
    *(undefined2 *)(lVar5 + 0xe) = *(undefined2 *)(lVar6 + 0xc);
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(lVar6 + 4);
    uVar4 = CsrBtBdAddrToEtherAddr();
    *(undefined4 *)(param_1 + 0xa0) = uVar3;
    *(undefined2 *)(param_1 + 0xee) = 0;
    CsrBtCmBnepConnectReq_struct
              (uVar3,CONCAT26(uStack_2,(int6)uVar4),0x69b,*(undefined2 *)(param_1 + 0xfc));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(lVar5 + 0x10) = 2;
    StateChange(param_1,3);
    return;
  }
  CsrMessageQueuePush(param_1 + 0xb8,0x112,*(undefined8 *)(param_1 + 0xc0));
  *(undefined8 *)(param_1 + 0xc0) = 0;
  CsrBtCmBnepCancelConnectAcceptReq_struct();
  CsrBtCmPutMessageDownstream();
  *(undefined1 *)(lVar5 + 0x10) = 1;
  StateChange(param_1,3);
  return;
}

