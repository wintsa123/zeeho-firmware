// 功能：功能未能确认；函数体调用了 FUN_00364b24、FUN_00364430。
// rea decompile_all
// name: FUN_00360728
// address: 0x360728
// body: available
// range: 0x360728-0x3608d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00360728(int *param_1,uint param_2,ulong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined4 *puVar16;
  undefined4 *puVar15;
  
  lVar6 = FUN_00364b24(param_1 + 2);
  puVar8 = (undefined8 *)(lVar6 + (long)(int)param_3 * 0x10);
  iVar4 = (int)param_3 - param_2;
  uVar11 = 0;
  piVar9 = (int *)((long)puVar8 + 4);
  puVar2 = (undefined8 *)(lVar6 + (long)*param_1 * 0x10);
  for (; iVar10 = (int)uVar11, puVar8 != puVar2; puVar8 = puVar8 + 2) {
    puVar14 = puVar2;
    if (*piVar9 != *(int *)((long)puVar8 + 4)) goto LAB_003608bc;
    uVar11 = (ulong)(iVar10 + 1);
  }
LAB_00360798:
  param_3 = param_3 & 0xffffffff;
  if (iVar10 != 0 && iVar10 == iVar4) {
    lVar6 = lVar6 + (long)(int)param_2 * 0x10;
    lVar13 = -(-(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4);
    piVar9 = (int *)((long)puVar8 + lVar13);
    if (piVar9[1] + -1 == *(int *)(lVar6 + 0xc)) {
      lVar5 = lVar6 + 0x10;
      do {
        lVar7 = lVar5;
        if (*(int *)(lVar7 + -0x10) != *piVar9) {
          return param_3;
        }
        if (*(int *)(lVar7 + -8) != piVar9[2]) {
          return param_3;
        }
        piVar9 = piVar9 + 4;
        lVar5 = lVar7 + 0x10;
      } while (lVar7 + 0x10 != lVar6 + (ulong)(iVar4 - 1) * 0x10 + 0x20);
      *param_1 = *param_1 - iVar10;
      lVar6 = lVar7 + lVar13;
      puVar15 = (undefined4 *)((long)piVar9 + lVar13 + 0xc);
      do {
        puVar16 = puVar15 + 4;
        *(undefined4 *)(lVar6 + 0xc) = *puVar15;
        FUN_00364430(param_1,lVar6);
        lVar6 = lVar6 + 0x10;
        puVar15 = puVar16;
      } while (puVar16 != (undefined4 *)((long)piVar9 + (ulong)(iVar10 - 1U) * 0x10 + 0x1c + lVar13)
              );
      lVar6 = ((long)(int)(iVar10 - 1U) + 1) * 0x10;
      puVar8 = (undefined8 *)((long)piVar9 + lVar6 + lVar13);
      puVar14 = (undefined8 *)(lVar7 + lVar13 + lVar6);
      if (puVar8 == puVar2) {
        param_3 = (ulong)param_2;
      }
      else {
        do {
          puVar12 = puVar8 + 2;
          uVar3 = puVar8[1];
          *puVar14 = *puVar8;
          puVar14[1] = uVar3;
          FUN_00364430(param_1,puVar14 + 2);
          puVar8 = puVar12;
          puVar14 = puVar14 + 2;
        } while (puVar2 != puVar12);
      }
    }
  }
  return param_3;
LAB_003608bc:
  do {
    puVar12 = puVar14 + -2;
    piVar1 = (int *)((long)puVar14 + -0x1c);
    piVar9 = (int *)((long)puVar14 + -0xc);
    puVar14 = puVar12;
  } while (*piVar1 == *piVar9);
  param_3 = (ulong)((long)puVar12 - lVar6) >> 4;
  goto LAB_00360798;
}

