// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00475f7c
// address: 0x475f7c
// body: available
// range: 0x475f7c-0x475ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00475f7c(long *param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  puVar3 = (undefined8 *)FUN_00408b94((long)param_2);
  lVar5 = *param_1;
  uVar1 = *(uint *)(param_1 + 1);
  lVar4 = FUN_00408b70(*(undefined8 *)(lVar5 + (ulong)uVar1 * 8),
                       (ulong)(*(int *)((long)param_1 + 0xc) + 2) << 3);
  *(long *)(lVar5 + (ulong)uVar1 * 8) = lVar4;
  uVar2 = *(uint *)((long)param_1 + 0xc);
  uVar1 = uVar2 + 1;
  *(uint *)((long)param_1 + 0xc) = uVar1;
  *(undefined8 **)(lVar4 + (ulong)uVar2 * 8) = puVar3;
  *(undefined8 *)(lVar4 + (ulong)uVar1 * 8) = 0;
  lVar4 = param_1[2];
  *(undefined1 *)(param_1 + 2) = 0;
  *puVar3 = param_3;
  *(char *)(puVar3 + 1) = (char)lVar4;
  return puVar3;
}

