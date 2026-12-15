// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtHiddCmConnectAcceptConnectingHandler
// address: 0x376600
// body: available
// range: 0x376600-0x376773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x376770 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHiddCmConnectAcceptConnectingHandler(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if (*(int *)(lVar6 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
    CsrBtCmMsgTransport();
    cVar5 = CsrBtBdAddrEq((long)param_1 + 0x1c,(undefined8 *)(lVar6 + 0x10));
    if (cVar5 == '\0') {
      *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)(lVar6 + 0x10);
    }
    if (*(short *)(lVar6 + 8) == 0x11) {
      uVar2 = *(undefined4 *)(lVar6 + 4);
      uVar3 = *(undefined2 *)(lVar6 + 0xc);
      *(undefined2 *)((long)param_1 + 0x6a) = *(undefined2 *)(lVar6 + 0xe);
      *(undefined4 *)((long)param_1 + 0x6c) = uVar2;
      *(undefined2 *)(param_1 + 0xd) = uVar3;
      return;
    }
    if ((param_1[0x15] & 0xffff000000U) != 0) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)((long)param_1 + 0x94),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    uVar3 = *(undefined2 *)(lVar6 + 0xc);
    uVar4 = *(undefined2 *)(lVar6 + 0xe);
    *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)(lVar6 + 4);
    *(undefined2 *)(param_1 + 0x12) = uVar3;
    *(undefined2 *)((long)param_1 + 0x92) = uVar4;
    if (*(int *)((long)param_1 + 0x6c) != 0) {
      CsrBtHiddStatusIndSend(param_1,1);
      *(undefined4 *)((long)param_1 + 0xb4) = 6;
      FUN_00374ff8(param_1);
    }
    goto LAB_00376684;
  }
  if (*(char *)((long)param_1 + 0xab) == '\0') {
    uVar3 = *(undefined2 *)(lVar6 + 0x1a);
    *(undefined2 *)((long)param_1 + 0xa2) = *(undefined2 *)(lVar6 + 0x18);
    *(undefined2 *)((long)param_1 + 0xa4) = uVar3;
    if (*(char *)((long)param_1 + 0xaa) == '\0') goto LAB_0037662c;
    CsrSchedTimerCancel((int)param_1[0x13],0,0);
    *(undefined1 *)((long)param_1 + 0xaa) = 0;
    iVar1 = *(int *)((long)param_1 + 0x6c);
  }
  else {
LAB_0037662c:
    iVar1 = *(int *)((long)param_1 + 0x6c);
  }
  if (iVar1 == 0) {
    return;
  }
  CsrBtCml2caDisconnectReq_struct(iVar1,0);
  CsrBtCmPutMessageDownstream();
LAB_00376684:
  if (*(char *)((long)param_1 + 0xaa) == '\0') {
    return;
  }
  CsrSchedTimerCancel((int)param_1[0x13],0,0);
  *(undefined1 *)((long)param_1 + 0xaa) = 0;
  return;
}

