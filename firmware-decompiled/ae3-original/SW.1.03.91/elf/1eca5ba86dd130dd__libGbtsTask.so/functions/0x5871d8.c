// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattEventSendReq_struct 的调用。
// rea decompile_all
// name: CsrBtGattServiceChangedIndicationSend
// address: 0x5871d8
// body: available
// range: 0x5871d8-0x5872c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5872c4 to 0x23c360 CsrBtGattNewReqHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattServiceChangedIndicationSend
               (undefined4 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[2] = (char)param_4;
  *puVar1 = (char)param_3;
  puVar1[3] = (char)((ulong)param_4 >> 8);
  puVar1[1] = (char)((ulong)param_3 >> 8);
  uVar2 = CsrBtGattEventSendReq_struct(*param_1,*(undefined4 *)(param_2 + 0x28),10,0,1,4,puVar1);
  if ((*(ushort *)(param_2 + 0x5e) >> 4 & 1) == 0) {
    puVar3 = (undefined8 *)CsrPmemAlloc(0x24);
    *(undefined4 *)(puVar3 + 4) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined2 *)puVar3 = 0x11;
    *(undefined8 *)((long)puVar3 + 4) = *(undefined8 *)(param_2 + 0x18);
    *(undefined4 *)(puVar3 + 2) = 0x10;
    *(undefined1 *)((long)puVar3 + 0x14) = *(undefined1 *)(param_2 + 0x14);
    *(undefined2 *)((long)puVar3 + 0x1c) = *(undefined2 *)(param_2 + 0x5e);
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar3);
  }
  CsrBtGattNewReqHandler(param_1,uVar2,*(undefined4 *)(param_2 + 0x28),*param_1,&LAB_005818ac,0,0);
  return;
}

