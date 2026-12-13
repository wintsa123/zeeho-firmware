// 功能：功能未能确认；可见对 nl_new_line、nl_dump 的调用。
// rea decompile_all
// name: FUN_0010c690
// address: 0x10c690
// body: available
// range: 0x10c690-0x10c77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c690(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_40 [64];
  
  nl_new_line(param_2);
  if ((*(ulong *)(param_1 + 0x30) & 1) != 0) {
    nl_dump(param_2,"group=%u ",*(undefined2 *)(param_1 + 0x38));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 1 & 1) != 0) {
    uVar1 = nfnl_log_copy_mode2str(*(undefined1 *)(param_1 + 0x3a),auStack_40,0x40);
    nl_dump(param_2,"copy_mode=%s ",uVar1);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) != 0) {
    nl_dump(param_2,"copy_range=%u ",*(undefined4 *)(param_1 + 0x3c));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) {
    nl_dump(param_2,"flush_timeout=%u ",*(undefined4 *)(param_1 + 0x40));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    nl_dump(param_2,"alloc_size=%u ",*(undefined4 *)(param_1 + 0x44));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    nl_dump(param_2,"queue_threshold=%u ",*(undefined4 *)(param_1 + 0x48));
  }
  nl_dump(param_2,"\n");
  return;
}

