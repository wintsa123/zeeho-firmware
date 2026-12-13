// 功能：功能未能确认；可见对 CsrBtAvrcpCtNotiRegisterCfmBuild、CsrCmnListSearchOffsetUint8 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtNotiRegisterReqHandler
// address: 0x399454
// body: available
// range: 0x399454-0x39954f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3994d0 to 0x23bbe0 CsrBtAvrcpMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39954c to 0x23d380 CsrBtAvrcpCtCompletePendingMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtNotiRegisterReqHandler(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  short sVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x10);
  lVar6 = CsrBtAvrcpCtNotiRegisterCfmBuild
                    (*(undefined1 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 0xc),
                     *(undefined4 *)(lVar9 + 8));
  lVar7 = CsrCmnListSearchOffsetUint8(param_1 + 0xb8,0x18,*(undefined1 *)(lVar9 + 4));
  sVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(lVar7,0x103,1);
  if (sVar5 != -0x8000) {
    uVar3 = *(undefined2 *)(lVar9 + 2);
    *(short *)(lVar6 + 0xc) = sVar5;
    *(undefined2 *)(lVar6 + 0xe) = 0x11;
    CsrBtAvrcpMessagePut(uVar3,lVar6);
    return;
  }
  uVar8 = CsrBtAvrcpCtUtilMsgQueueAdd(lVar7,lVar6,*(undefined2 *)(lVar9 + 2),0x17);
  uVar1 = *(undefined4 *)(lVar9 + 8);
  uVar2 = *(undefined4 *)(lVar9 + 0xc);
  *(undefined4 *)(lVar7 + 0x14c) = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(lVar7 + 0x144) = uVar1;
  *(undefined4 *)(lVar7 + 0x148) = uVar2;
  cVar4 = CsrBtAvrcpCtGetCapabilitiesCmdSend(lVar7,uVar8,3);
  if (cVar4 == '\0') {
    *(undefined2 *)(lVar6 + 0xc) = 0x800e;
    *(undefined2 *)(lVar6 + 0xe) = 0x11;
    CsrBtAvrcpCtCompletePendingMsg(uVar8);
    return;
  }
  return;
}

