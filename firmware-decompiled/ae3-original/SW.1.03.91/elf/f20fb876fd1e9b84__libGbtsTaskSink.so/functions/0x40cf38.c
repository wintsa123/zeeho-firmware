// 功能：调用 CsrBtCmDmScoRenegotiateCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmDmScoRenegotiateReqHandler
// address: 0x40cf38
// body: available
// range: 0x40cf38-0x40cff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40cf90 to 0x239e40 dm_sync_renegotiate_req (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cfa8 to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cff0 to 0x238250 CsrBtCmDmLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmScoRenegotiateReqHandler(long *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  
  lVar5 = *param_1;
  lVar3 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar5 + 4);
  if (lVar3 == 0) {
    uVar2 = *(undefined2 *)(lVar5 + 2);
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x8708;
    puVar4[5] = 4;
    puVar4[6] = 0xc;
    *(undefined4 *)(puVar4 + 2) = 0;
    puVar4[4] = 0;
    CsrSchedMessagePut(uVar2,0x104,puVar4);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0x18) + 0x11a);
  if (uVar1 < 0xfffe) {
    dm_sync_renegotiate_req
              (uVar1,*(undefined2 *)(lVar5 + 10),*(undefined1 *)(lVar5 + 0xc),
               *(undefined2 *)(lVar5 + 8));
    return;
  }
  CsrBtCmDmScoRenegotiateCfmMsgSend(*(long *)(lVar3 + 0x18),1,0xc);
  CsrBtCmDmLocalQueueHandler();
  return;
}

