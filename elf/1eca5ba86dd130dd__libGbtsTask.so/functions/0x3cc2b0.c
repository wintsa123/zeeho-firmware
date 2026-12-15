// 功能：功能未能确认；可见对 CsrBtCmReadRemoteNameReqSend、CsrBtGattReadRemoteLeNameReq_struct 的调用。
// rea decompile_all
// name: CsrBtScLeReadRemoteName
// address: 0x3cc2b0
// body: available
// range: 0x3cc2b0-0x3cc333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3cc2ec to 0x237230 CsrBtCmReadRemoteNameReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3cc330 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScLeReadRemoteName(long param_1)

{
  undefined8 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  *(undefined8 *)(param_1 + 0x65) = 0;
  *(undefined8 *)(param_1 + 0x6d) = 0;
  *(undefined8 *)(param_1 + 0x75) = 0;
  *(undefined8 *)(param_1 + 0x7d) = 0;
  *(undefined8 *)(param_1 + 0x85) = 0;
  *(undefined8 *)(param_1 + 0x8d) = 0;
  *(undefined2 *)(param_1 + 0x95) = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  if (*(char *)(param_1 + 0x160) == '\0') {
    CsrBtCmReadRemoteNameReqSend(CSR_BT_SC_IFACEQUEUE,*(undefined8 *)(param_1 + 0x5c));
    return;
  }
  uStack_c = (undefined4)*(undefined8 *)(param_1 + 0x5c);
  uStack_8 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x5c) >> 0x20);
  local_10 = CONCAT31(local_10._1_3_,*(undefined1 *)(param_1 + 100));
  uVar1 = CsrBtGattReadRemoteLeNameReq_struct
                    (CSR_BT_SC_IFACEQUEUE,CONCAT44(uStack_c,local_10),uStack_8);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar1);
  return;
}

