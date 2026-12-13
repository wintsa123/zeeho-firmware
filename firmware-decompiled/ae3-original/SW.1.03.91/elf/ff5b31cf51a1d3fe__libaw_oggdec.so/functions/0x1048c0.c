// 功能：功能未能确认；可见对 AudioOGG_stream_reset_serialno 的调用。
// rea decompile_all
// name: FUN_001048c0
// address: 0x1048c0
// body: available
// range: 0x1048c0-0x104967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001048c0(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x18) = 0x7fffffff;
  puVar2 = malloc(0x10);
  *(undefined8 **)(param_1 + 0x30) = puVar2;
  puVar3 = malloc(4);
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 **)(param_1 + 0x40) = puVar3;
  *puVar3 = uVar1;
  *puVar2 = 0;
  puVar2[1] = 0x7fffffff;
  plVar4 = malloc(8);
  *(long **)(param_1 + 0x38) = plVar4;
  pvVar5 = malloc(0x10);
  *(void **)(param_1 + 0x48) = pvVar5;
  uVar6 = *(undefined8 *)(param_1 + 0x88);
  *plVar4 = (long)(int)uVar7;
  AudioOGG_stream_reset_serialno(uVar6,uVar1);
  puVar2 = *(undefined8 **)(param_1 + 0x48);
  *puVar2 = 0;
  puVar2[1] = 0x7fffffff;
  return 0;
}

