// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00386260
// address: 0x386260
// body: available
// range: 0x386260-0x386393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00386260(long *param_1,long param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  param_2 = param_2 - (*param_1 + *(long *)(*param_1 + 0x10));
  if (param_3 != 0) {
    uVar2 = *param_4;
    uVar3 = param_4[1];
    cVar6 = FUN_001f4c20();
    lVar7 = *param_1;
    if ((cVar6 != '\0') ||
       ((int)(*(uint *)(lVar7 + 8) & 0x7fffffff) < (int)(param_3 + *(int *)(lVar7 + 4)))) {
      FUN_00385880(param_1,*(int *)(lVar7 + 4),*(int *)(lVar7 + 4) + param_3,8);
    }
    lVar7 = *param_1;
    uVar8 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
    iVar4 = *(int *)(lVar7 + 4);
    lVar12 = *(long *)(lVar7 + 0x10);
    puVar9 = (undefined4 *)(lVar7 + lVar12 + (long)iVar4 * 8);
    puVar1 = (undefined4 *)((long)puVar9 + uVar8);
    puVar5 = puVar1;
    while (puVar10 = puVar5, puVar10 != puVar9) {
      puVar5 = puVar10 + -2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
        puVar10[-1] = 0;
      }
    }
    uVar11 = (ulong)((long)puVar1 - (long)puVar10) >> 3;
    uVar13 = (long)puVar1 + (uVar11 * -8 - (lVar7 + param_2 + lVar12)) >> 3;
    lVar12 = 0;
    while (lVar12 = lVar12 + -8, uVar13 * -8 + -8 != lVar12) {
      *(undefined8 *)((long)puVar1 + lVar12) = *(undefined8 *)((long)puVar1 + lVar12 + uVar11 * -8);
    }
    puVar9 = (undefined4 *)((long)(puVar1 + uVar11 * -2 + uVar13 * -2) + uVar8);
    while (puVar9 != puVar1 + uVar11 * -2 + uVar13 * -2) {
      puVar9[-2] = uVar2;
      puVar9[-1] = uVar3;
      puVar9 = puVar9 + -2;
    }
    *(uint *)(lVar7 + 4) = param_3 + iVar4;
  }
  return *param_1 + param_2 + *(long *)(*param_1 + 0x10);
}

