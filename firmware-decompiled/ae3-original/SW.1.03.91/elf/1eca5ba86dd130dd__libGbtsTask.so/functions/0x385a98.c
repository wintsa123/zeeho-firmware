// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: FUN_00385a98
// address: 0x385a98
// body: available
// range: 0x385a98-0x385b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00385a98(long param_1,undefined1 param_2,undefined4 param_3,undefined8 param_4,
                 undefined2 param_5)

{
  undefined1 *puVar1;
  short in_stack_00000000;
  short in_stack_00000008;
  undefined8 uStack0000000000000010;
  
  puVar1 = *(undefined1 **)(param_1 + 0x110);
  if ((in_stack_00000000 == 0) && (in_stack_00000008 == 0xc)) {
    CsrBtCmLogicalChannelTypeReq_struct(1,param_4);
    CsrBtCmMsgTransport();
    *(undefined4 *)(param_1 + 0x28) = param_3;
    *(undefined2 *)(param_1 + 0x48) = param_5;
    *(undefined8 *)(puVar1 + 0x50) = uStack0000000000000010;
    *(undefined1 *)(param_1 + 0x2c) = param_2;
    FUN_003855d4(param_1,0);
    return;
  }
  if (*(char *)(param_1 + 0x1a) == '\x02') {
    FUN_0037fe5c(param_1);
  }
  else if (*(char *)(param_1 + 0x1a) == '\x04') {
    *(undefined2 *)(param_1 + 0x72) = 2;
    *(undefined2 *)(param_1 + 0x74) = 0x24;
  }
  else {
    *(short *)(param_1 + 0x72) = in_stack_00000000;
    *(short *)(param_1 + 0x74) = in_stack_00000008;
  }
  *puVar1 = 0;
  CsrBtUtilBllFreeLinkedList(&uStack0000000000000010,CsrBtUtilBllPfreeWrapper);
  return;
}

