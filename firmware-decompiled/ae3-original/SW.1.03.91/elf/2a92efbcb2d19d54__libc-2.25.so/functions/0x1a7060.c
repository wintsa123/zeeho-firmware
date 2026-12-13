// 功能：功能未能确认；检查条件 param_1[2] != 0。
// rea decompile_all
// name: FUN_001a7060
// address: 0x1a7060
// body: available
// range: 0x1a7060-0x1a71df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a71dc to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7060(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  long lVar3;
  void *pvVar4;
  void *__ptr;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  lVar3 = *param_1;
  if ((lVar3 != 0) && (param_1[2] != 0)) {
    uVar6 = 0;
    while( true ) {
      FUN_001a6f60(lVar3 + uVar6 * 0x10);
      uVar6 = uVar6 + 1;
      if ((ulong)param_1[2] <= uVar6) break;
      lVar3 = *param_1;
    }
  }
  free((void *)param_1[3]);
  if (param_1[2] != 0) {
    uVar6 = 0;
    do {
      if (param_1[6] != 0) {
        free(*(void **)(param_1[6] + uVar6 * 0x10 + 8));
      }
      if (param_1[7] != 0) {
        free(*(void **)(param_1[7] + uVar6 * 0x10 + 8));
      }
      lVar3 = uVar6 * 0x10;
      uVar6 = uVar6 + 1;
      if (param_1[5] != 0) {
        free(*(void **)(param_1[5] + lVar3 + 8));
      }
    } while (uVar6 < (ulong)param_1[2]);
  }
  free((void *)param_1[5]);
  free((void *)param_1[6]);
  free((void *)param_1[7]);
  free((void *)*param_1);
  pvVar4 = (void *)param_1[8];
  __ptr = (void *)0x0;
  if (pvVar4 != (void *)0x0) {
    lVar3 = 0;
    uVar8 = 0;
    do {
      piVar2 = (int *)((long)pvVar4 + lVar3);
      if (0 < *(int *)((long)pvVar4 + lVar3)) {
        lVar7 = 0;
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          puVar1 = (undefined8 *)(*(long *)(piVar2 + 2) + lVar7);
          lVar7 = lVar7 + 8;
          FUN_001a6fb0(*puVar1);
        } while (iVar5 < *piVar2);
      }
      uVar8 = uVar8 + 1;
      lVar3 = lVar3 + 0x10;
      free(*(void **)(piVar2 + 2));
      pvVar4 = (void *)param_1[8];
      __ptr = pvVar4;
    } while (uVar8 <= *(uint *)((long)param_1 + 0x84));
  }
  free(__ptr);
  if ((undefined *)param_1[0xf] != &DAT_00217850) {
    free((undefined *)param_1[0xf]);
  }
  free((void *)param_1[0x1a]);
  free(param_1);
  return;
}

