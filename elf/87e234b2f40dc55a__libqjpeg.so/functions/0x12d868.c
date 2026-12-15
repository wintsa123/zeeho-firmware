// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012d868
// address: 0x12d868
// body: available
// range: 0x12d868-0x12db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d868(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int local_80 [16];
  int local_40 [8];
  int local_20 [8];
  
  iVar14 = 8;
  piVar9 = local_80;
  piVar11 = *(int **)(param_2 + 0x58);
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  do {
    if (iVar14 != 4) {
      if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
         (((param_3[0x28] == 0 && (param_3[0x30] == 0)) && (param_3[0x38] == 0)))) {
        iVar6 = (int)((long)((int)*param_3 * *piVar11) << 2);
        *piVar9 = iVar6;
        piVar9[8] = iVar6;
        piVar9[0x10] = iVar6;
        piVar9[0x18] = iVar6;
      }
      else {
        lVar7 = (long)((int)*param_3 * *piVar11) * 0x4000;
        lVar16 = (long)((int)param_3[0x30] * piVar11[0x30]) * -0x187e +
                 (long)((int)param_3[0x10] * piVar11[0x10]) * 0x3b21;
        lVar13 = lVar7 + lVar16;
        lVar7 = lVar7 - lVar16;
        iVar6 = (int)param_3[0x38] * piVar11[0x38];
        iVar2 = (int)param_3[0x28] * piVar11[0x28];
        iVar3 = (int)param_3[0x18] * piVar11[0x18];
        iVar5 = (int)param_3[8] * piVar11[8];
        lVar16 = (long)iVar2 * 0x2e75 + (long)iVar6 * -0x6c2 + (long)iVar3 * -0x4587 +
                 (long)iVar5 * 0x21f9;
        lVar15 = (long)iVar2 * -0x133e + (long)iVar6 * -0x1050 + (long)iVar3 * 0x1ccd +
                 (long)iVar5 * 0x5203;
        piVar9[0x18] = (int)((lVar13 - lVar15) + 0x800 >> 0xc);
        *piVar9 = (int)(lVar13 + lVar15 + 0x800 >> 0xc);
        piVar9[8] = (int)(lVar7 + lVar16 + 0x800 >> 0xc);
        piVar9[0x10] = (int)((lVar7 - lVar16) + 0x800 >> 0xc);
      }
    }
    param_3 = param_3 + 1;
    piVar11 = piVar11 + 1;
    piVar9 = piVar9 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  piVar9 = local_80;
  param_5 = param_5 & 0xffffffff;
  lVar13 = 0;
  do {
    piVar9 = piVar9 + 8;
    iVar14 = piVar9[-7];
    lVar16 = *(long *)(param_4 + lVar13 * 8);
    lVar7 = lVar16 + param_5;
    iVar2 = piVar9[-5];
    iVar6 = piVar9[-3];
    iVar3 = piVar9[-1];
    if (((iVar14 == 0) && (piVar9[-6] == 0)) &&
       ((iVar2 == 0 && (((iVar6 == 0 && (piVar9[-2] == 0)) && (iVar3 == 0)))))) {
      uVar4 = *(undefined1 *)(lVar1 + ((long)piVar9[-8] + 0x10U >> 5 & 0x3ff));
      *(undefined1 *)(lVar16 + param_5) = uVar4;
      *(undefined1 *)(lVar7 + 1) = uVar4;
      *(undefined1 *)(lVar7 + 2) = uVar4;
      *(undefined1 *)(lVar7 + 3) = uVar4;
    }
    else {
      lVar8 = (long)piVar9[-8] * 0x4000;
      lVar10 = (long)piVar9[-2] * -0x187e + (long)piVar9[-6] * 0x3b21;
      lVar15 = lVar8 + lVar10;
      lVar8 = lVar8 - lVar10;
      lVar10 = (long)iVar6 * 0x2e75 + (long)iVar3 * -0x6c2 + (long)iVar2 * -0x4587 +
               (long)iVar14 * 0x21f9;
      lVar12 = (long)iVar6 * -0x133e + (long)iVar3 * -0x1050 + (long)iVar2 * 0x1ccd +
               (long)iVar14 * 0x5203;
      *(undefined1 *)(lVar16 + param_5) =
           *(undefined1 *)(lVar1 + (lVar15 + lVar12 + 0x40000U >> 0x13 & 0x3ff));
      *(undefined1 *)(lVar7 + 3) =
           *(undefined1 *)(lVar1 + ((lVar15 - lVar12) + 0x40000U >> 0x13 & 0x3ff));
      *(undefined1 *)(lVar7 + 1) =
           *(undefined1 *)(lVar1 + (lVar8 + lVar10 + 0x40000U >> 0x13 & 0x3ff));
      *(undefined1 *)(lVar7 + 2) =
           *(undefined1 *)(lVar1 + ((lVar8 - lVar10) + 0x40000U >> 0x13 & 0x3ff));
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  return;
}

