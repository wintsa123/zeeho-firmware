// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00286f1c
// address: 0x286f1c
// body: available
// range: 0x286f1c-0x28700b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286f1c(int *param_1,int param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  int iVar8;
  int *__ptr;
  
  __ptr = *(int **)(param_1 + 2);
  iVar3 = param_1[1];
  if (param_2 < param_1[1]) {
    iVar3 = param_2;
  }
  iVar8 = (int)param_3;
  if (*param_1 != iVar8) {
    if (iVar8 < 0x101) {
      *param_1 = 0x100;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar6 = malloc(-(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4);
      *param_1 = iVar8;
      *(void **)(param_1 + 2) = pvVar6;
    }
    param_1[1] = 0;
    while( true ) {
      uVar5 = param_1[1];
      if (iVar3 <= (int)uVar5) break;
      uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 2) + uVar7);
      if (puVar1 != (undefined8 *)0x0) {
        puVar2 = (undefined8 *)((long)__ptr + uVar7);
        uVar4 = puVar2[1];
        *puVar1 = *puVar2;
        puVar1[1] = uVar4;
      }
      param_1[1] = param_1[1] + 1;
    }
  }
  param_1[1] = iVar3;
  if ((param_1 + 4 != __ptr) && (*(int **)(param_1 + 2) != __ptr)) {
    free(__ptr);
  }
  while (param_1[1] < param_2) {
    param_1[1] = param_1[1] + 1;
  }
  return;
}

