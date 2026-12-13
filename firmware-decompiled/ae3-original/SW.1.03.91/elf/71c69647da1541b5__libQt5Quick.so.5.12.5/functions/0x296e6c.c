// 功能：功能未能确认；可见将 1 写入 puVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00296e6c
// address: 0x296e6c
// body: available
// range: 0x296e6c-0x296f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00296e6c(long *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if (1 < *(uint *)(lVar6 + 0x10)) {
    puVar2 = operator_new(0x20);
    *(undefined4 *)(puVar2 + 2) = 1;
    plVar4 = *(long **)*param_1;
    *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)(*param_1 + 0x14);
    *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 1;
    puVar5 = puVar2;
    while ((long *)lVar6 != plVar4) {
      puVar3 = operator_new(0x18);
      puVar3[2] = plVar4[2];
      *puVar5 = puVar3;
      plVar4 = (long *)*plVar4;
      puVar3[1] = puVar5;
      puVar5 = puVar3;
    }
    while ((long *)*param_1 != plVar4) {
      puVar3 = operator_new(0x18);
      puVar3[2] = plVar4[2];
      *puVar5 = puVar3;
      plVar4 = (long *)*plVar4;
      puVar3[1] = puVar5;
      puVar5 = puVar3;
    }
    *puVar5 = puVar2;
    puVar2[1] = puVar5;
    cVar1 = FUN_00217750(plVar4 + 2);
    if (cVar1 == '\0') {
      FUN_00295ce8(*param_1);
    }
    *param_1 = (long)puVar2;
  }
  return;
}

