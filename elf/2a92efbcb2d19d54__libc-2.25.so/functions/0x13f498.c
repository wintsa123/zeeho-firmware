// 功能：功能未能确认；可见将 param_2 写入 piVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0013f498
// address: 0x13f498
// body: available
// range: 0x13f498-0x13f56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013f498(int param_1,long param_2)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = PTR_DAT_00247510;
  if (PTR_DAT_00247510 != (undefined *)0x0) {
    if (param_1 == *(int *)PTR_DAT_00247510) {
      piVar2 = (int *)PTR_DAT_00247510;
      if (param_2 != 0) {
LAB_0013f51c:
        *(long *)(piVar2 + 2) = param_2;
        return 0;
      }
      PTR_DAT_00247510 = *(undefined **)(PTR_DAT_00247510 + 0x10);
LAB_0013f53c:
      free(piVar2);
      return 0;
    }
    piVar3 = (int *)PTR_DAT_00247510;
    while (piVar2 = *(int **)(piVar3 + 4), piVar2 != (int *)0x0) {
      if (*piVar2 == param_1) {
        if (param_2 != 0) goto LAB_0013f51c;
        *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(piVar2 + 4);
        goto LAB_0013f53c;
      }
      piVar3 = piVar2;
    }
  }
  if ((param_2 == 0) || (piVar2 = malloc(0x18), piVar2 == (int *)0x0)) {
    return 0xffffffff;
  }
  *piVar2 = param_1;
  *(long *)(piVar2 + 2) = param_2;
  *(undefined **)(piVar2 + 4) = puVar1;
  PTR_DAT_00247510 = (undefined *)piVar2;
  return 0;
}

