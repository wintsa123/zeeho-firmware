// 功能：调用 CsrBtCmDmScoConnectCfmMsgSend 发送确认消息。
// rea decompile_all
// name: CsrBtCmRfcScoConnectReqHandler
// address: 0x3f5ed8
// body: available
// range: 0x3f5ed8-0x3f604b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcScoConnectReqHandler(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined8 local_28 [2];
  undefined2 local_18 [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined1 local_8;
  
  local_28[0] = param_2;
  if ((((*(char *)(param_1 + 0x30) == -1) ||
       (lVar2 = CsrCmnListSearch(param_1 + 0x650,CsrBtCmRfcFindRfcConnElementFromIndex,
                                 param_1 + 0x30), lVar2 == 0)) ||
      (*(int *)(*(long *)(lVar2 + 0x18) + 0x24) != 0xc)) ||
     (cVar1 = CsrBtBdAddrEq(local_28,*(long *)(lVar2 + 0x18) + 0x10), cVar1 == '\0')) {
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  puVar3 = *(undefined2 **)(lVar2 + 0x18);
  if (puVar3[0x8d] != -1) {
    CsrBtCmDmScoConnectCfmMsgSend(*puVar3,*(undefined4 *)(puVar3 + 4),0,0,0xd,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  cVar1 = CsrBtCmScoGetCurrentNegotiateParms(*(undefined8 *)(puVar3 + 0x98),local_18);
  if (cVar1 == '\0') {
    CsrBtCmDmScoConnectCfmMsgSend(*puVar3,*(undefined4 *)(puVar3 + 4),0,0,0x12,0xc);
    CsrBtCmDmLocalQueueHandler();
    return;
  }
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  cVar1 = CsrBtCmDmIsScoPacketType(local_18[0]);
  if (cVar1 == '\0') {
    dm_sync_connect_req(CSR_BT_CM_IFACEQUEUE,0,puVar3 + 8,local_14,local_10,local_c,local_a,local_8,
                        local_18[0]);
    return;
  }
  dm_sync_connect_req(CSR_BT_CM_IFACEQUEUE,0,puVar3 + 8,8000,8000,5,local_a,0,local_18[0]);
  return;
}

