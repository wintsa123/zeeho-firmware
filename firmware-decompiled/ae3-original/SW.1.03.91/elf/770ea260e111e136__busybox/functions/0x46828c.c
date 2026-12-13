// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0046828c
// address: 0x46828c
// body: available
// range: 0x46828c-0x46834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046828c(int param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  
  lVar2 = DAT_004be038;
  lVar5 = (long)param_1;
  piVar6 = (int *)0x0;
  while (piVar4 = *(int **)(lVar2 + -0x30), piVar4 != (int *)0x0) {
    if (lVar5 + (*(long *)(piVar4 + 2) - (long)(piVar4 + 8) >> 5) <= (long)*piVar4)
    goto LAB_004682e8;
    *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)(piVar4 + 6);
    piVar6 = piVar4;
  }
  if (param_1 < 0x40) {
    param_1 = 0x40;
  }
  piVar4 = (int *)FUN_00408b94(((long)param_1 + 1) * 0x20);
  *(int **)(lVar2 + -0x30) = piVar4;
  *piVar4 = param_1;
  *(int **)(piVar4 + 2) = piVar4 + 8;
  *(int **)(piVar4 + 4) = piVar6;
  if (piVar6 != (int *)0x0) {
    *(int **)(piVar6 + 6) = piVar4;
  }
LAB_004682e8:
  puVar3 = *(undefined4 **)(*(long *)(lVar2 + -0x30) + 8);
  puVar1 = puVar3 + lVar5 * 8;
  *(undefined4 **)(*(long *)(lVar2 + -0x30) + 8) = puVar1;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 8) {
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 4) = 0;
  }
  return;
}

