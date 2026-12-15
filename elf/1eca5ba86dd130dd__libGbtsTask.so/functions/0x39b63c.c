// 功能：功能未能确认；可见对 CsrBtAvrcpCtGetTotalNumberOfItemsCfmBuild、CsrCmnListSearchOffsetUint8 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtGetTotalNumberOfItemsReqHandler
// address: 0x39b63c
// body: available
// range: 0x39b63c-0x39b71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39b6b4 to 0x23bbe0 CsrBtAvrcpMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39b718 to 0x23d380 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtGetTotalNumberOfItemsReqHandler(long param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x10);
  lVar4 = CsrBtAvrcpCtGetTotalNumberOfItemsCfmBuild
                    (*(undefined1 *)(lVar7 + 4),*(undefined1 *)(lVar7 + 5));
  uVar5 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar7 + 4));
  sVar3 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar5,0x106,0);
  if (sVar3 != -0x8000) {
    uVar1 = *(undefined2 *)(lVar7 + 2);
    *(short *)(lVar4 + 0xc) = sVar3;
    *(undefined2 *)(lVar4 + 0xe) = 0x11;
    CsrBtAvrcpMessagePut(uVar1,lVar4);
    return;
  }
  uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar5,lVar4,*(undefined2 *)(lVar7 + 2),0x1b);
  cVar2 = CsrBtAvrcpCtGetTotalNumberOfItemsCmdSend(uVar5,uVar6,*(undefined1 *)(lVar7 + 5));
  if (cVar2 == '\0') {
    *(undefined2 *)(lVar4 + 0xc) = 0x800e;
    *(undefined2 *)(lVar4 + 0xe) = 0x11;
    CsrBtAvrcpCtCompletePendingMsg(uVar6);
    return;
  }
  return;
}

