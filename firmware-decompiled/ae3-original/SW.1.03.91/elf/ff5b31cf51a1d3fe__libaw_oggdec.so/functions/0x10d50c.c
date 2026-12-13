// 功能：功能未能确认；可见对 alib_calloc 的调用。
// rea decompile_all
// name: FUN_0010d50c
// address: 0x10d50c
// body: available
// range: 0x10d50c-0x10d5bb inclusive
// range: 0x10d5c0-0x10d66b inclusive
// range: 0x10d670-0x10d68b inclusive
// range: 0x10d690-0x10d753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0010d50c(long param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  
  lVar16 = *(long *)(*(long *)(param_1 + 8) + 0x20);
  piVar5 = (int *)alib_calloc(1,0x28);
  iVar17 = param_3[2];
  iVar15 = *(int *)(lVar16 + (long)*param_2 * 4);
  piVar5[2] = *param_3;
  *(int **)(piVar5 + 6) = param_3;
  iVar15 = iVar15 / 2;
  *piVar5 = iVar15;
  piVar5[1] = iVar17;
  piVar6 = malloc(-(ulong)(iVar15 + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar15 + 1U) << 2);
  *(int **)(piVar5 + 4) = piVar6;
  if (0 < iVar15) {
    iVar13 = 0;
    uVar12 = 0;
    iVar2 = param_3[1] / 2;
    piVar14 = piVar6;
    do {
      piVar9 = &DAT_001149ec;
      iVar11 = 0;
      if (iVar15 != 0) {
        iVar11 = iVar13 / iVar15;
      }
      piVar10 = &DAT_001149ec;
      iVar15 = 0;
      iVar7 = 1;
      while( true ) {
        if ((iVar15 <= iVar11) && (iVar11 < *piVar10)) {
          iVar4 = *piVar10 - iVar15;
          iVar8 = 0;
          if (iVar4 != 0) {
            iVar8 = ((iVar11 - iVar15) * 0x8000) / iVar4;
          }
          iVar15 = (iVar8 + (iVar7 + -1) * 0x8000) * 0x800;
          goto LAB_0010d5f4;
        }
        piVar10 = piVar10 + 1;
        if (iVar7 + 1 == 0x1c) break;
        iVar15 = *(int *)(&UNK_001149e8 + (long)iVar7 * 4);
        iVar7 = iVar7 + 1;
      }
      iVar15 = 0x6c000000;
LAB_0010d5f4:
      iVar11 = 0;
      iVar7 = 1;
      while( true ) {
        if ((iVar11 <= iVar2) && (iVar2 < *piVar9)) {
          iVar4 = *piVar9 - iVar11;
          iVar8 = 0;
          if (iVar4 != 0) {
            iVar8 = ((iVar2 - iVar11) * 0x8000) / iVar4;
          }
          iVar8 = iVar8 + (iVar7 + -1) * 0x8000;
          goto LAB_0010d634;
        }
        piVar9 = piVar9 + 1;
        if (iVar7 + 1 == 0x1c) break;
        iVar11 = *(int *)(&UNK_001149e8 + (long)iVar7 * 4);
        iVar7 = iVar7 + 1;
      }
      iVar8 = 0xd8000;
LAB_0010d634:
      iVar11 = 0;
      if (iVar8 != 0) {
        iVar11 = iVar15 / iVar8;
      }
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      iVar13 = iVar13 + iVar2;
      iVar15 = iVar11 * iVar17 >> 0xb;
      iVar11 = iVar17 + -1;
      if (iVar15 < iVar17) {
        iVar11 = iVar15;
      }
      *piVar14 = iVar11;
      iVar15 = *piVar5;
      if (iVar15 <= (int)uVar1) goto LAB_0010d6a8;
      iVar17 = piVar5[1];
      piVar14 = piVar14 + 1;
    } while( true );
  }
  uVar12 = 0;
LAB_0010d6ac:
  *(undefined4 *)((long)piVar6 + uVar12) = 0xffffffff;
  uVar1 = piVar5[1];
  uVar12 = (ulong)uVar1;
  piVar6 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2);
  *(int **)(piVar5 + 8) = piVar6;
  if (0 < (int)uVar1) {
    iVar15 = 0;
    do {
      iVar17 = iVar15 << 0x10;
      iVar15 = iVar15 + 1;
      uVar1 = 0;
      if ((int)uVar12 != 0) {
        uVar1 = iVar17 / (int)uVar12;
      }
      uVar1 = uVar1 & 0x1ffff;
      uVar3 = 0x20000 - uVar1;
      if (uVar1 < 0x10001) {
        uVar3 = uVar1;
      }
      *piVar6 = (int)(*(int *)(&DAT_00114a58 + (long)((int)uVar3 >> 9) * 4) * 0x200 -
                     (*(int *)(&DAT_00114a58 + (long)((int)uVar3 >> 9) * 4) -
                     *(int *)(&DAT_00114a58 + (long)(((int)uVar3 >> 9) + 1) * 4)) * (uVar3 & 0x1ff))
                >> 9;
      uVar12 = (ulong)(uint)piVar5[1];
      piVar6 = piVar6 + 1;
    } while (iVar15 < piVar5[1]);
  }
  return piVar5;
LAB_0010d6a8:
  uVar12 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
  goto LAB_0010d6ac;
}

