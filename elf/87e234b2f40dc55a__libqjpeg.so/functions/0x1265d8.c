// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001265d8
// address: 0x1265d8
// body: available
// range: 0x1265d8-0x126a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001265d8(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int local_100 [16];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  piVar12 = local_100 + 1;
  piVar18 = *(int **)(param_2 + 0x58);
  do {
    lVar10 = (long)((int)*param_3 * *piVar18);
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar9 = (int)(lVar10 << 2);
      piVar12[-1] = iVar9;
      piVar12[7] = iVar9;
      piVar12[0xf] = iVar9;
      piVar12[0x17] = iVar9;
      piVar12[0x1f] = iVar9;
      piVar12[0x27] = iVar9;
      piVar12[0x2f] = iVar9;
      piVar12[0x37] = iVar9;
    }
    else {
      iVar9 = (int)param_3[0x10] * piVar18[0x10];
      iVar2 = (int)param_3[0x30] * piVar18[0x30];
      lVar16 = ((long)iVar2 + (long)iVar9) * 0x1151;
      lVar15 = lVar16 + (long)iVar9 * 0x187e;
      lVar16 = lVar16 + (long)iVar2 * -0x3b21;
      lVar22 = (long)((int)param_3[0x20] * piVar18[0x20]);
      lVar21 = (lVar10 - lVar22) * 0x2000;
      lVar20 = (lVar10 + lVar22) * 0x2000;
      lVar10 = lVar16 + lVar21;
      lVar21 = lVar21 - lVar16;
      lVar16 = lVar15 + lVar20;
      lVar20 = lVar20 - lVar15;
      iVar9 = (int)param_3[0x38] * piVar18[0x38];
      iVar2 = (int)param_3[8] * piVar18[8];
      iVar3 = (int)param_3[0x28] * piVar18[0x28];
      iVar4 = (int)param_3[0x18] * piVar18[0x18];
      lVar15 = (long)iVar3 + (long)iVar2;
      lVar11 = ((long)iVar9 + (long)iVar2) * -0x1ccd;
      lVar22 = (long)iVar9 + (long)iVar4;
      lVar13 = ((long)iVar3 + (long)iVar4) * -0x5203;
      lVar17 = (lVar22 + lVar15) * 0x25a1;
      lVar22 = lVar17 + lVar22 * -0x3ec5;
      lVar17 = lVar17 + lVar15 * -0xc7c;
      lVar14 = lVar11 + lVar22 + (long)iVar9 * 0x98e;
      lVar22 = lVar13 + lVar22 + (long)iVar4 * 0x6254;
      lVar15 = lVar13 + lVar17 + (long)iVar3 * 0x41b3;
      lVar13 = lVar11 + lVar17 + (long)iVar2 * 0x300b;
      piVar12[-1] = (int)(lVar16 + lVar13 + 0x400 >> 0xb);
      piVar12[0x37] = (int)((lVar16 - lVar13) + 0x400 >> 0xb);
      piVar12[7] = (int)(lVar10 + lVar22 + 0x400 >> 0xb);
      piVar12[0xf] = (int)(lVar21 + lVar15 + 0x400 >> 0xb);
      piVar12[0x17] = (int)(lVar20 + lVar14 + 0x400 >> 0xb);
      piVar12[0x1f] = (int)((lVar20 - lVar14) + 0x400 >> 0xb);
      piVar12[0x27] = (int)((lVar21 - lVar15) + 0x400 >> 0xb);
      piVar12[0x2f] = (int)((lVar10 - lVar22) + 0x400 >> 0xb);
    }
    piVar12 = piVar12 + 1;
    param_3 = param_3 + 1;
    piVar18 = piVar18 + 1;
  } while (piVar12 != local_100 + 9);
  piVar12 = local_100;
  param_5 = param_5 & 0xffffffff;
  lVar10 = 0;
  do {
    piVar12 = piVar12 + 8;
    iVar9 = piVar12[-7];
    iVar3 = piVar12[-6];
    lVar22 = *(long *)(param_4 + lVar10 * 8);
    lVar15 = (long)piVar12[-8];
    iVar5 = piVar12[-5];
    lVar16 = lVar22 + param_5;
    iVar2 = piVar12[-3];
    iVar4 = piVar12[-2];
    iVar6 = piVar12[-1];
    iVar7 = piVar12[-4];
    if ((((iVar9 == 0) && (iVar3 == 0)) &&
        ((iVar5 == 0 && (((iVar7 == 0 && (iVar2 == 0)) && (iVar4 == 0)))))) && (iVar6 == 0)) {
      uVar8 = *(undefined1 *)(lVar1 + (lVar15 + 0x10U >> 5 & 0x3ff));
      *(undefined1 *)(lVar22 + param_5) = uVar8;
      *(undefined1 *)(lVar16 + 1) = uVar8;
      *(undefined1 *)(lVar16 + 2) = uVar8;
      *(undefined1 *)(lVar16 + 3) = uVar8;
      *(undefined1 *)(lVar16 + 4) = uVar8;
      *(undefined1 *)(lVar16 + 5) = uVar8;
      *(undefined1 *)(lVar16 + 6) = uVar8;
      *(undefined1 *)(lVar16 + 7) = uVar8;
    }
    else {
      lVar13 = ((long)iVar4 + (long)iVar3) * 0x1151;
      lVar20 = lVar13 + (long)iVar3 * 0x187e;
      lVar13 = lVar13 + (long)iVar4 * -0x3b21;
      lVar14 = (iVar7 + lVar15) * 0x2000;
      lVar21 = (long)iVar6 + (long)iVar5;
      lVar11 = (lVar15 - iVar7) * 0x2000;
      lVar15 = lVar20 + lVar14;
      lVar14 = lVar14 - lVar20;
      lVar20 = lVar13 + lVar11;
      lVar11 = lVar11 - lVar13;
      lVar13 = (long)iVar2 + (long)iVar9;
      lVar17 = ((long)iVar2 + (long)iVar5) * -0x5203;
      lVar19 = ((long)iVar6 + (long)iVar9) * -0x1ccd;
      lVar25 = (lVar21 + lVar13) * 0x25a1;
      lVar21 = lVar25 + lVar21 * -0x3ec5;
      lVar25 = lVar25 + lVar13 * -0xc7c;
      lVar24 = lVar19 + lVar21 + (long)iVar6 * 0x98e;
      lVar23 = lVar17 + lVar21 + (long)iVar5 * 0x6254;
      lVar21 = lVar17 + lVar25 + (long)iVar2 * 0x41b3;
      lVar13 = lVar19 + lVar25 + (long)iVar9 * 0x300b;
      *(undefined1 *)(lVar22 + param_5) =
           *(undefined1 *)(lVar1 + (lVar15 + lVar13 + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 7) =
           *(undefined1 *)(lVar1 + ((lVar15 - lVar13) + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 1) =
           *(undefined1 *)(lVar1 + (lVar20 + lVar23 + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 6) =
           *(undefined1 *)(lVar1 + ((lVar20 - lVar23) + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 2) =
           *(undefined1 *)(lVar1 + (lVar11 + lVar21 + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 5) =
           *(undefined1 *)(lVar1 + ((lVar11 - lVar21) + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 3) =
           *(undefined1 *)(lVar1 + (lVar14 + lVar24 + 0x20000U >> 0x12 & 0x3ff));
      *(undefined1 *)(lVar16 + 4) =
           *(undefined1 *)(lVar1 + ((lVar14 - lVar24) + 0x20000U >> 0x12 & 0x3ff));
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 8);
  return;
}

