// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtCmBnepConnectIndMsgSend
// address: 0x3e3d24
// body: available
// range: 0x3e3d24-0x3e3e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepConnectIndMsgSend
               (undefined8 param_1,undefined2 param_2,undefined2 param_3,undefined8 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,short param_8,short param_9)

{
  char cVar1;
  undefined2 *puVar2;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = param_4;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar2[1] = param_3;
  *(undefined4 *)(puVar2 + 2) = (undefined4)local_18;
  *(undefined4 *)(puVar2 + 3) = local_18._2_4_;
  puVar2[8] = param_8;
  puVar2[9] = param_9;
  puVar2[5] = param_5;
  puVar2[6] = param_6;
  puVar2[7] = param_7;
  *puVar2 = 0x8300;
  CsrSchedMessagePut(param_2,0x104,puVar2);
  if ((param_8 == 0) && (param_9 == 0xc)) {
    local_10 = CsrBtBdAddrFromEtherAddr(&local_18);
    cmDmAclKickRoleSwitch(param_1);
    cVar1 = updateLogicalChannelTypeMaskAndNumber(param_1,&local_10);
    if (cVar1 != '\0') {
      returnAclConnectionElement(param_1,local_10,&local_8);
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_8,0);
      return;
    }
  }
  return;
}

