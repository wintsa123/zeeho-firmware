// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012886c
// address: 0x12886c
// body: available
// range: 0x12886c-0x128d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012886c(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int local_1c0 [16];
  int local_180 [8];
  int local_160 [8];
  int local_140 [8];
  int local_120 [8];
  int local_100 [8];
  int local_e0 [8];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  piVar8 = local_1c0 + 1;
  piVar13 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar8 + 1;
    iVar9 = (int)param_3[0x20] * piVar13[0x20];
    lVar22 = (-(ulong)((uint)((int)*param_3 * *piVar13) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar13) << 0xd) + 0x400;
    lVar17 = lVar22 + (long)iVar9 * 0x28c6;
    lVar19 = lVar22 + (long)iVar9 * 0xa12;
    lVar15 = lVar22 + (long)iVar9 * -0x1c37;
    iVar4 = (int)param_3[0x10] * piVar13[0x10];
    iVar5 = (int)param_3[0x30] * piVar13[0x30];
    lVar18 = ((long)iVar5 + (long)iVar4) * 0x2362;
    lVar14 = lVar18 + (long)iVar4 * 0x8bd;
    lVar18 = lVar18 + (long)iVar5 * -0x3704;
    lVar3 = lVar17 + lVar14;
    lVar17 = lVar17 - lVar14;
    lVar10 = (long)iVar5 * -0x2c1f + (long)iVar4 * 0x13a3;
    lVar14 = lVar19 + lVar18;
    lVar19 = lVar19 - lVar18;
    lVar18 = lVar15 + lVar10;
    lVar15 = lVar15 - lVar10;
    iVar4 = (int)param_3[8] * piVar13[8];
    lVar10 = (long)iVar4;
    iVar5 = (int)param_3[0x18] * piVar13[0x18];
    lVar21 = (long)iVar5;
    iVar6 = (int)param_3[0x28] * piVar13[0x28];
    lVar27 = (long)iVar6;
    lVar29 = (lVar10 + lVar21) * 0x2ab7;
    lVar11 = (long)((int)param_3[0x38] * piVar13[0x38]);
    lVar30 = (lVar10 + lVar27) * 0x2652;
    lVar24 = lVar29 + lVar30 + lVar11 * 0x2000 + (long)iVar4 * -0x2410;
    lVar26 = (lVar10 + lVar27) * 0x1814;
    iVar7 = ((int)param_3[0x38] * piVar13[0x38] + (int)(lVar10 - lVar21)) - iVar6;
    lVar28 = (lVar10 - lVar21) * 0xef2 + lVar11 * -0x2000;
    lVar10 = lVar26 + (long)iVar4 * -0x21f5 + lVar28;
    lVar12 = (lVar21 + lVar27) * -0x511 + lVar11 * -0x2000;
    iVar9 = (int)(lVar22 + ((long)iVar9 * 0x28c6 + (long)iVar9 * 0xa12 + (long)iVar9 * -0x1c37) * -2
                 >> 0xb);
    piVar8[0x4f] = iVar9 + iVar7 * -4;
    piVar8[0x17] = iVar7 * 4 + iVar9;
    lVar29 = lVar12 + (long)iVar5 * -0xd92 + lVar29;
    lVar22 = (lVar27 - lVar21) * 0x2cf8;
    lVar30 = lVar12 + (long)iVar6 * -0x4bf7 + lVar30;
    lVar26 = lVar11 * 0x2000 + lVar22 + (long)iVar6 * -0x361a + lVar26;
    lVar28 = lVar22 + (long)iVar5 * 0x1599 + lVar28;
    piVar8[0x1f] = (int)(lVar15 + lVar26 >> 0xb);
    piVar8[-1] = (int)(lVar3 + lVar24 >> 0xb);
    piVar8[0x27] = (int)(lVar19 + lVar28 >> 0xb);
    piVar8[7] = (int)(lVar14 + lVar29 >> 0xb);
    piVar8[0x2f] = (int)(lVar17 + lVar10 >> 0xb);
    piVar8[0x67] = (int)(lVar3 - lVar24 >> 0xb);
    piVar8[0x5f] = (int)(lVar14 - lVar29 >> 0xb);
    piVar8[0x47] = (int)(lVar15 - lVar26 >> 0xb);
    piVar8[0xf] = (int)(lVar18 + lVar30 >> 0xb);
    piVar8[0x57] = (int)(lVar18 - lVar30 >> 0xb);
    piVar8[0x3f] = (int)(lVar19 - lVar28 >> 0xb);
    piVar8[0x37] = (int)(lVar17 - lVar10 >> 0xb);
    piVar8 = piVar2;
    param_3 = param_3 + 1;
    piVar13 = piVar13 + 1;
  } while (local_1c0 + 9 != piVar2);
  piVar8 = local_1c0;
  lVar22 = 0;
  do {
    piVar8 = piVar8 + 8;
    iVar9 = piVar8[-4];
    iVar4 = piVar8[-3];
    iVar5 = piVar8[-2];
    lVar25 = (long)iVar4;
    lVar21 = ((long)piVar8[-8] + 0x10) * 0x2000;
    lVar17 = lVar21 + (long)iVar9 * 0x28c6;
    lVar19 = lVar21 + (long)iVar9 * 0xa12;
    iVar6 = piVar8[-6];
    lVar24 = lVar21 + (long)iVar9 * -0x1c37;
    lVar27 = (long)piVar8[-1];
    lVar21 = lVar21 + ((long)iVar9 * 0x28c6 + (long)iVar9 * 0xa12 + (long)iVar9 * -0x1c37) * -2;
    lVar20 = lVar27 * 0x2000;
    lVar18 = ((long)iVar5 + (long)iVar6) * 0x2362;
    lVar14 = lVar18 + (long)iVar6 * 0x8bd;
    lVar15 = *(long *)(param_4 + lVar22 * 8);
    lVar22 = lVar22 + 1;
    lVar18 = lVar18 + (long)iVar5 * -0x3704;
    lVar3 = lVar17 + lVar14;
    lVar17 = lVar17 - lVar14;
    iVar9 = piVar8[-7];
    lVar14 = lVar19 + lVar18;
    lVar10 = (long)iVar5 * -0x2c1f + (long)iVar6 * 0x13a3;
    iVar5 = piVar8[-5];
    lVar19 = lVar19 - lVar18;
    lVar18 = lVar24 + lVar10;
    lVar24 = lVar24 - lVar10;
    lVar16 = (long)iVar5;
    lVar28 = (long)iVar9;
    lVar10 = lVar15 + (param_5 & 0xffffffff);
    lVar30 = (lVar28 + lVar16) * 0x2ab7;
    lVar26 = (lVar28 + lVar25) * 0x2652;
    lVar23 = lVar30 + lVar26 + lVar20 + (long)iVar9 * -0x2410;
    lVar11 = (lVar28 + lVar25) * 0x1814;
    lVar12 = (lVar28 - lVar16) * 0xef2 + lVar27 * -0x2000;
    lVar29 = lVar11 + (long)iVar9 * -0x21f5 + lVar12;
    lVar27 = (lVar16 + lVar25) * -0x511 + lVar27 * -0x2000;
    lVar30 = lVar27 + (long)iVar5 * -0xd92 + lVar30;
    lVar26 = lVar27 + (long)iVar4 * -0x4bf7 + lVar26;
    lVar27 = (lVar25 - lVar16) * 0x2cf8;
    lVar28 = lVar20 + ((lVar28 - lVar16) - lVar25) * 0x2000;
    lVar11 = lVar20 + lVar27 + (long)iVar4 * -0x361a + lVar11;
    lVar12 = lVar27 + (long)iVar5 * 0x1599 + lVar12;
    *(undefined1 *)(lVar15 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar3 + lVar23) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 0xd) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar3 - lVar23) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 + lVar30) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 0xc) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 - lVar30) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar18 + lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 0xb) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar18 - lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 + lVar28) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 - lVar28) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 + lVar11) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 9) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 - lVar11) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar19 + lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar19 - lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar17 + lVar29) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar17 - lVar29) >> 0x12 & 0x3ff));
  } while (lVar22 != 0xe);
  return;
}

