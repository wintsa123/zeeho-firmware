// 功能：功能未能确认；函数体调用了 FUN_00372018、FUN_0037202c。
// rea decompile_all
// name: FUN_0037218c
// address: 0x37218c
// body: available
// range: 0x37218c-0x3722f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0037218c(long *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  piVar9 = (int *)0x0;
  piVar6 = (int *)param_1[3];
  piVar8 = (int *)0x0;
  while (piVar6 != (int *)0x0) {
    lVar3 = param_1[2] + (long)*piVar6 * 0x20;
    iVar1 = FUN_00372018(lVar3);
    lVar10 = *(long *)(*param_1 + 8);
    iVar2 = FUN_0037202c(lVar3);
    lVar3 = FUN_0036dca0(param_2,lVar10 + (long)iVar1 * 8,lVar10 + (long)iVar2 * 8);
    piVar5 = *(int **)(piVar6 + 4);
    if (lVar3 == 0) goto LAB_00372224;
    piVar4 = *(int **)(piVar6 + 6);
    piVar7 = piVar6;
    if (lVar3 < 0) {
      piVar4 = piVar5;
      piVar7 = piVar8;
      piVar9 = piVar6;
    }
    piVar6 = piVar4;
    piVar8 = piVar7;
  }
LAB_003722d0:
  auVar11._8_8_ = piVar9;
  auVar11._0_8_ = piVar8;
  return auVar11;
LAB_00372224:
  while (piVar5 != (int *)0x0) {
    lVar3 = param_1[2] + (long)*piVar5 * 0x20;
    iVar1 = FUN_00372018(lVar3);
    lVar10 = *(long *)(*param_1 + 8);
    iVar2 = FUN_0037202c(lVar3);
    lVar3 = FUN_0036dca0(param_2,lVar10 + (long)iVar1 * 8,lVar10 + (long)iVar2 * 8);
    piVar7 = piVar5;
    piVar4 = piVar5 + 6;
    if (lVar3 == 0) {
      piVar7 = piVar8;
      piVar4 = piVar5 + 4;
    }
    piVar8 = piVar7;
    piVar5 = *(int **)piVar4;
  }
  piVar6 = *(int **)(piVar6 + 6);
  while (piVar6 != (int *)0x0) {
    lVar3 = param_1[2] + (long)*piVar6 * 0x20;
    iVar1 = FUN_00372018(lVar3);
    lVar10 = *(long *)(*param_1 + 8);
    iVar2 = FUN_0037202c(lVar3);
    lVar3 = FUN_0036dca0(param_2,lVar10 + (long)iVar1 * 8,lVar10 + (long)iVar2 * 8);
    piVar4 = piVar6;
    piVar5 = piVar6 + 4;
    if (lVar3 == 0) {
      piVar4 = piVar9;
      piVar5 = piVar6 + 6;
    }
    piVar9 = piVar4;
    piVar6 = *(int **)piVar5;
  }
  goto LAB_003722d0;
}

