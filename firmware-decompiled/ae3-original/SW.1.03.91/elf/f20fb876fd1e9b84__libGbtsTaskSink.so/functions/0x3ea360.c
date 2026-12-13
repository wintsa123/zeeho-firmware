// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmBnepDisconnectReqHandler
// address: 0x3ea360
// body: available
// range: 0x3ea360-0x3ea40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ea3d4 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ea3f8 to 0x238480 CsrBtCmDmModeChangeReqMsgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ea408 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepDisconnectReqHandler(long *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  uVar1 = returnBnepIdIndex(param_1,*(undefined2 *)(lVar4 + 4));
  if ((uVar1 & 0xff) == 0xff) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  lVar2 = (long)(int)(uVar1 & 0xff);
  param_1[0x10a] = (long)(param_1 + lVar2 * 6 + 0xda);
  if ((int)param_1[lVar2 * 6 + 0xda] == 0x25) {
    uVar3 = *(undefined8 *)((long)(param_1 + lVar2 * 6 + 0xda) + 4);
    *(undefined4 *)(param_1 + lVar2 * 6 + 0xda) = 0x22;
    CsrBtCmDmModeChangeReqMsgSend(2,uVar1,0,uVar3);
    return;
  }
  CsrBtCmBnepDisconnectIndMsgSend
            (*(undefined2 *)(lVar4 + 4),*(undefined2 *)((long)param_1 + 0x862),4,0xc);
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

