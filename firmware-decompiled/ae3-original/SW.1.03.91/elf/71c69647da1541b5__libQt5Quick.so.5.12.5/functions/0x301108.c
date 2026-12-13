// 功能：功能未能确认；检查条件 param_3 < 0x11。
// rea decompile_all
// name: FUN_00301108
// address: 0x301108
// body: available
// range: 0x301108-0x30124b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00301108(int *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *__ptr;
  int iVar6;
  
  iVar6 = param_1[1];
  __ptr = *(int **)(param_1 + 2);
  iVar3 = iVar6;
  if (param_2 < iVar6) {
    iVar3 = param_2;
  }
  if (*param_1 != param_3) {
    if (param_3 < 0x11) {
      *param_1 = 0x10;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar4 = malloc((long)param_3 * 0xa8);
      *param_1 = param_3;
      *(void **)(param_1 + 2) = pvVar4;
    }
    param_1[1] = 0;
    while (iVar2 = param_1[1], iVar2 < iVar3) {
      lVar1 = *(long *)(param_1 + 2) + (long)iVar2 * 0xa8;
      if (lVar1 != 0) {
        FUN_00300bd4(lVar1,__ptr + (long)iVar2 * 0x2a);
      }
      FUN_002fd4f0(__ptr + (long)param_1[1] * 0x2a);
      param_1[1] = param_1[1] + 1;
    }
  }
  param_1[1] = iVar3;
  piVar5 = __ptr + (long)iVar6 * 0x2a;
  for (; piVar5 = piVar5 + -0x2a, param_2 < iVar6; iVar6 = iVar6 + -1) {
    FUN_002fd4f0(piVar5);
  }
  if ((__ptr != param_1 + 4) && (__ptr != *(int **)(param_1 + 2))) {
    free(__ptr);
  }
  while (iVar3 = param_1[1], iVar3 < param_2) {
    param_1[1] = iVar3 + 1;
    if (*(long *)(param_1 + 2) + (long)iVar3 * 0xa8 != 0) {
      FUN_00300b34();
    }
  }
  return;
}

