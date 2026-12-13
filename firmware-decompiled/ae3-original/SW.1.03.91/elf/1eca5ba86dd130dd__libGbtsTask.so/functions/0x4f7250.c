// 功能：构造 set_csb_receive_req 消息，在发送分支投递到调度队列。
// rea decompile_all
// name: dm_hci_set_csb_receive_req
// address: 0x4f7250
// body: available
// range: 0x4f7250-0x4f7347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f7344 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_hci_set_csb_receive_req
               (undefined1 param_1,undefined8 *param_2,undefined1 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined1 param_8,
               undefined1 param_9,undefined2 param_10,undefined8 *param_11,undefined8 *param_12)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CsrPmemAlloc(0x2c);
  *(undefined1 *)(puVar1 + 2) = param_1;
  *puVar1 = 0x442;
  *(undefined8 *)(puVar1 + 4) = *param_2;
  *(undefined1 *)(puVar1 + 8) = param_3;
  puVar1[9] = param_4;
  *(undefined4 *)(puVar1 + 10) = param_5;
  *(undefined4 *)(puVar1 + 0xc) = param_6;
  puVar1[0xe] = param_7;
  *(undefined1 *)(puVar1 + 0xf) = param_8;
  *(undefined1 *)((long)puVar1 + 0x1f) = param_9;
  puVar1[0x10] = param_10;
  *(undefined8 *)(puVar1 + 0x11) = *param_11;
  puVar1[0x15] = *(undefined2 *)(param_11 + 1);
  if (param_12 == (undefined8 *)0x0) {
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar1);
    return;
  }
  *param_12 = puVar1;
  return;
}

