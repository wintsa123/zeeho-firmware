// 功能：功能未能确认；可见对 MULT31_SHIFT15 的调用。
// rea decompile_all
// name: FUN_00106ea0
// address: 0x106ea0
// body: available
// range: 0x106ea0-0x1070cb inclusive
// range: 0x1070d0-0x10712f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106ea0(long param_1,long param_2,int *param_3,void *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint local_10;
  
  lVar9 = *(long *)(param_2 + 0x308);
  uVar2 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x20) +
                  (long)*(int *)(param_1 + 0x3c) * 4) / 2;
  if (param_3 == (int *)0x0) {
    memset(param_4,0,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
    uVar12 = 0;
  }
  else {
    iVar13 = *(int *)(param_2 + 0x2fc);
    iVar20 = *param_3 * *(int *)(lVar9 + 0x340);
    if (iVar13 < 2) {
      local_10 = 0;
    }
    else {
      piVar10 = (int *)(param_2 + 4);
      iVar18 = 1;
      local_10 = 0;
      iVar19 = iVar20;
      uVar15 = 0;
      do {
        while( true ) {
          iVar20 = iVar19;
          if ((param_3[*piVar10] & 0xffff8000U) == 0) break;
LAB_00106f38:
          iVar18 = iVar18 + 1;
          piVar10 = piVar10 + 1;
          iVar19 = iVar20;
          if (iVar13 <= iVar18) goto LAB_00107060;
        }
        local_10 = *(uint *)(lVar9 + (long)*piVar10 * 4 + 0x344);
        iVar20 = param_3[*piVar10] * *(int *)(lVar9 + 0x340);
        iVar6 = local_10 - uVar15;
        iVar7 = iVar20 - iVar19;
        iVar13 = -iVar7;
        if (-1 < iVar7) {
          iVar13 = iVar7;
        }
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = iVar7 / iVar6;
        }
        iVar5 = iVar4 + -1;
        iVar14 = iVar6 * iVar4;
        if (-1 < iVar7) {
          iVar5 = iVar4 + 1;
        }
        uVar3 = uVar2;
        if ((int)local_10 < (int)uVar2) {
          uVar3 = local_10;
        }
        iVar7 = -iVar14;
        if (-1 < iVar14) {
          iVar7 = iVar14;
        }
        if ((int)uVar15 < (int)uVar3) {
          uVar8 = MULT31_SHIFT15(*(undefined4 *)((long)param_4 + (long)(int)uVar15 * 4),
                                 *(undefined4 *)(&DAT_001125c8 + (long)iVar19 * 4));
          *(undefined4 *)((long)param_4 + (long)(int)uVar15 * 4) = uVar8;
        }
        if ((int)uVar3 <= (int)(uVar15 + 1)) {
          iVar13 = *(int *)(param_2 + 0x2fc);
          uVar15 = local_10;
          goto LAB_00106f38;
        }
        iVar14 = 0;
        puVar1 = (undefined4 *)
                 ((long)param_4 + ((ulong)((-2 - uVar15) + uVar3) + (long)(int)(uVar15 + 1) + 1) * 4
                 );
        puVar17 = (undefined4 *)((long)param_4 + (long)(int)(uVar15 + 1) * 4);
        do {
          while (iVar14 = iVar14 + (iVar13 - iVar7), iVar14 < iVar6) {
            iVar19 = iVar19 + iVar4;
            uVar8 = MULT31_SHIFT15(*puVar17,*(undefined4 *)(&DAT_001125c8 + (long)iVar19 * 4));
            puVar16 = puVar17 + 1;
            *puVar17 = uVar8;
            puVar17 = puVar16;
            if (puVar16 == puVar1) goto LAB_00107044;
          }
          iVar14 = iVar14 - iVar6;
          iVar19 = iVar19 + iVar5;
          uVar8 = MULT31_SHIFT15(*puVar17,*(undefined4 *)(&DAT_001125c8 + (long)iVar19 * 4));
          puVar16 = puVar17 + 1;
          *puVar17 = uVar8;
          puVar17 = puVar16;
        } while (puVar16 != puVar1);
LAB_00107044:
        iVar18 = iVar18 + 1;
        piVar10 = piVar10 + 1;
        iVar13 = *(int *)(param_2 + 0x2fc);
        iVar19 = iVar20;
        uVar15 = local_10;
      } while (iVar18 < iVar13);
    }
LAB_00107060:
    if ((int)local_10 < (int)uVar2) {
      piVar10 = (int *)((long)param_4 + (long)(int)local_10 * 4);
      do {
        piVar11 = piVar10 + 1;
        *piVar10 = *piVar10 * iVar20;
        piVar10 = piVar11;
      } while ((int *)((long)param_4 +
                      ((ulong)((uVar2 - 1) - local_10) + (long)(int)local_10 + 1) * 4) != piVar11);
    }
    uVar12 = 1;
  }
  return uVar12;
}

