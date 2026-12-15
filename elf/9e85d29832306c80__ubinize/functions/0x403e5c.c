// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00403e5c
// address: 0x403e5c
// body: available
// range: 0x403e5c-0x40400b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00403e5c(int *param_1,char *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  
  if (param_1 == (int *)0x0 || param_2 == (char *)0x0) {
LAB_00403e84:
    uVar8 = 0xffffffff;
  }
  else {
    iVar3 = FUN_00403c78(param_2);
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if (0 < iVar1) {
      for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
        lVar7 = lVar6 * 8;
        if (((*(char **)(*(long *)(param_1 + 4) + lVar7) != (char *)0x0) &&
            (*(int *)(*(long *)(param_1 + 6) + lVar6 * 4) == iVar3)) &&
           (iVar4 = strcmp(param_2,*(char **)(*(long *)(param_1 + 4) + lVar7)), iVar4 == 0)) {
          if (*(void **)(*(long *)(param_1 + 2) + lVar7) != (void *)0x0) {
            free(*(void **)(*(long *)(param_1 + 2) + lVar7));
          }
          uVar5 = 0;
          if (param_3 != 0) {
            uVar5 = FUN_00403c30(param_3);
          }
          *(undefined8 *)(*(long *)(param_1 + 2) + lVar7) = uVar5;
          return 0;
        }
      }
    }
    if (iVar1 == iVar2) {
      uVar5 = FUN_00403bd8(*(undefined8 *)(param_1 + 2),iVar1 << 3);
      *(undefined8 *)(param_1 + 2) = uVar5;
      uVar5 = FUN_00403bd8(*(undefined8 *)(param_1 + 4),param_1[1] << 3);
      *(undefined8 *)(param_1 + 4) = uVar5;
      lVar6 = FUN_00403bd8(*(undefined8 *)(param_1 + 6),param_1[1] << 2);
      *(long *)(param_1 + 6) = lVar6;
      if (((*(long *)(param_1 + 2) == 0) || (*(long *)(param_1 + 4) == 0)) || (lVar6 == 0))
      goto LAB_00403e84;
      param_1[1] = param_1[1] << 1;
    }
    lVar7 = *(long *)(param_1 + 4);
    lVar6 = 0;
    while( true ) {
      lVar9 = lVar6 * 8;
      if ((param_1[1] <= (int)lVar6) || (*(long *)(lVar7 + lVar9) == 0)) break;
      lVar6 = lVar6 + 1;
    }
    uVar5 = FUN_00403c30(param_2);
    *(undefined8 *)(lVar7 + lVar9) = uVar5;
    uVar5 = 0;
    if (param_3 != 0) {
      uVar5 = FUN_00403c30(param_3);
    }
    *(undefined8 *)(*(long *)(param_1 + 2) + lVar9) = uVar5;
    uVar8 = 0;
    *(int *)(*(long *)(param_1 + 6) + lVar6 * 4) = iVar3;
    *param_1 = *param_1 + 1;
  }
  return uVar8;
}

