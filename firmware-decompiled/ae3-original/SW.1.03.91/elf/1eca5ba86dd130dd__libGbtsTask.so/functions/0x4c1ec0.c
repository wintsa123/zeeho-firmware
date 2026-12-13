// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: gn340_send_hci_ble_adv
// address: 0x4c1ec0
// body: available
// range: 0x4c1ec0-0x4c1f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c1f88 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gn340_send_hci_ble_adv
               (undefined1 param_1,void *param_2,byte param_3,void *param_4,byte param_5,
               undefined2 param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined2 *)CsrPmemAlloc(0x4d);
  *puVar1 = 0xfc71;
  *(undefined1 *)((long)puVar1 + 5) = param_1;
  *(undefined1 *)(puVar1 + 1) = 0x49;
  *(undefined1 *)((long)puVar1 + 3) = 0x33;
  *(undefined1 *)(puVar1 + 2) = 0x47;
  memcpy(puVar1 + 3,param_2,(ulong)param_3);
  *(byte *)(puVar1 + 0x13) = param_3;
  memcpy((void *)((long)puVar1 + 0x27),param_4,(ulong)param_5);
  puVar1[0x24] = param_6;
  puVar1[0x25] = param_7;
  *(byte *)((long)puVar1 + 0x47) = param_5;
  uVar2 = CsrHciCommandReq_struct(0x4c,puVar1);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2);
  return;
}

