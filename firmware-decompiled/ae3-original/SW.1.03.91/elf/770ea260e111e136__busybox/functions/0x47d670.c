// 功能：功能未能确认；函数体调用了 FUN_0047cb7c。
// rea decompile_all
// name: FUN_0047d670
// address: 0x47d670
// body: available
// range: 0x47d670-0x47d6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047d670(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long extraout_x18;
  
  *(byte *)(param_1 + (ulong)*(uint *)(param_1 + 200)) =
       *(byte *)(param_1 + (ulong)*(uint *)(param_1 + 200)) ^ 6;
  uVar3 = (ulong)(*(int *)(param_1 + 0xcc) - 1);
  *(byte *)(param_1 + uVar3) = *(byte *)(param_1 + uVar3) ^ 0x80;
  puVar2 = (undefined8 *)FUN_0047cb7c();
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(extraout_x18 + 0x18);
  param_2[2] = *(undefined8 *)(extraout_x18 + 0x10);
  param_2[3] = uVar1;
  uVar1 = *(undefined8 *)(extraout_x18 + 0x28);
  param_2[4] = *(undefined8 *)(extraout_x18 + 0x20);
  param_2[5] = uVar1;
  uVar1 = *(undefined8 *)(extraout_x18 + 0x38);
  param_2[6] = *(undefined8 *)(extraout_x18 + 0x30);
  param_2[7] = uVar1;
  return 0x40;
}

