// 功能：功能未能确认；可见对 _mcount、skb_put 的调用。
// rea decompile_all
// name: FUN_00120480
// address: 0x120480
// body: available
// range: 0x120480-0x12054b inclusive
// range: 0x120550-0x12055b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120480(long param_1,undefined8 param_2,int *param_3)

{
  undefined1 uVar1;
  bool bVar2;
  undefined1 *puVar3;
  
  _mcount();
  if (*(int *)(param_1 + 0x154) == 0) {
    *(int *)(param_1 + 0x154) = *param_3 + -1;
  }
  else {
    *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + -1;
  }
  puVar3 = (undefined1 *)skb_put(param_2,6);
  *puVar3 = 5;
  puVar3[1] = 4;
  puVar3[2] = (char)*(undefined4 *)(param_1 + 0x154);
  puVar3[3] = (char)*param_3;
  if (*(int *)(param_1 + 0x154) == 0) {
    bVar2 = *(long *)(param_1 + 0x138) != param_1 + 0x138;
  }
  else {
    bVar2 = false;
  }
  *(bool *)(param_1 + 0x158) = bVar2;
  puVar3[4] = bVar2;
  *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(param_1 + 0x38);
  uVar1 = *(undefined1 *)(param_1 + 0x3a);
  puVar3[1] = 6;
  puVar3[7] = uVar1;
  skb_put(param_2,2);
  return;
}

