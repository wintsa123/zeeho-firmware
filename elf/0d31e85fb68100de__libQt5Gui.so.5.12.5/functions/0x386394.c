// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00386394
// address: 0x386394
// body: available
// range: 0x386394-0x3864db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00386394(long *param_1,long param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  
  param_2 = param_2 - (*param_1 + *(long *)(*param_1 + 0x10));
  if (param_3 != 0) {
    uVar14 = *param_4;
    uVar2 = *(undefined4 *)(param_4 + 1);
    cVar5 = FUN_001f4c20();
    lVar6 = *param_1;
    if ((cVar5 != '\0') ||
       ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) < (int)(param_3 + *(int *)(lVar6 + 4)))) {
      FUN_003856b8(param_1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + param_3,8);
    }
    lVar13 = *param_1;
    uVar7 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | (ulong)param_3 << 4;
    iVar3 = *(int *)(lVar13 + 4);
    lVar6 = *(long *)(lVar13 + 0x10);
    puVar8 = (undefined8 *)(lVar13 + lVar6 + (long)iVar3 * 0x10);
    puVar1 = (undefined8 *)((long)puVar8 + uVar7);
    puVar4 = puVar1;
    while (puVar9 = puVar4, puVar9 != puVar8) {
      puVar4 = puVar9 + -2;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
        *(undefined4 *)(puVar9 + -1) = 0;
      }
    }
    uVar10 = (ulong)((long)puVar1 - (long)puVar9) >> 4;
    uVar12 = (long)puVar1 + (uVar10 * -0x10 - (lVar13 + param_2 + lVar6)) >> 4;
    lVar6 = 0;
    while (lVar11 = lVar6 + -0x10, uVar12 * -0x10 + -0x10 != lVar11) {
      *(undefined8 *)((long)puVar1 + lVar11) =
           *(undefined8 *)((long)puVar1 + lVar11 + uVar10 * -0x10);
      *(undefined4 *)((long)puVar1 + lVar6 + -8) =
           *(undefined4 *)((long)puVar1 + lVar11 + uVar10 * -0x10 + 8);
      lVar6 = lVar11;
    }
    puVar8 = (undefined8 *)((long)(puVar1 + uVar10 * -2 + uVar12 * -2) + uVar7);
    while (puVar8 != puVar1 + uVar10 * -2 + uVar12 * -2) {
      puVar8[-2] = uVar14;
      *(undefined4 *)(puVar8 + -1) = uVar2;
      puVar8 = puVar8 + -2;
    }
    *(uint *)(lVar13 + 4) = param_3 + iVar3;
  }
  return *param_1 + param_2 + *(long *)(*param_1 + 0x10);
}

