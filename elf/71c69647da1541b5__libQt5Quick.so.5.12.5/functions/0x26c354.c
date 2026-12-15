// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0026c354
// address: 0x26c354
// body: available
// range: 0x26c354-0x26c3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0026c354(long param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  if (*(int *)(param_1 + 0x164) == 0) {
    puVar3 = operator_new(0x58);
    pvVar2 = malloc(0x10);
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[10] = pvVar2;
    puVar3[9] = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x164) + -1;
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x168) + (long)iVar1 * 8);
    FUN_0026c2b4(param_1 + 0x160,iVar1);
    *(int *)(param_1 + 0x164) = iVar1;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0xffffffff;
  *(undefined4 *)(puVar3 + 3) = 0;
  *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) & 0xe0;
  return puVar3;
}

