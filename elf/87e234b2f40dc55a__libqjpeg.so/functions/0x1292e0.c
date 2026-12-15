// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001292e0
// address: 0x1292e0
// body: available
// range: 0x1292e0-0x1298ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001292e0(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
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
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  int local_200 [16];
  int local_1c0 [8];
  int local_1a0 [8];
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
  piVar8 = local_200 + 1;
  piVar19 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar8 + 1;
    iVar3 = (int)param_3[0x20] * piVar19[0x20];
    lVar7 = (-(ulong)((uint)((int)*param_3 * *piVar19) >> 0x1f) & 0xffffe00000000000 |
            (ulong)(uint)((int)*param_3 * *piVar19) << 0xd) + 0x400;
    lVar22 = lVar7 + (long)iVar3 * 0x29cf;
    lVar11 = lVar7 + (long)iVar3 * -0x29cf;
    lVar23 = lVar7 + (long)iVar3 * 0x1151;
    lVar7 = lVar7 + (long)iVar3 * -0x1151;
    iVar3 = (int)param_3[0x10] * piVar19[0x10];
    iVar4 = (int)param_3[0x30] * piVar19[0x30];
    lVar9 = ((long)iVar3 - (long)iVar4) * 0x8d4;
    lVar13 = ((long)iVar3 - (long)iVar4) * 0x2c63;
    lVar17 = lVar13 + (long)iVar4 * 0x5203;
    lVar13 = lVar13 + (long)iVar3 * -0x133e;
    lVar14 = lVar9 + (long)iVar3 * 0x1ccd;
    lVar21 = lVar7 + lVar13;
    lVar7 = lVar7 - lVar13;
    lVar9 = lVar9 + (long)iVar4 * -0x1050;
    lVar13 = lVar22 + lVar17;
    lVar22 = lVar22 - lVar17;
    lVar17 = lVar11 + lVar9;
    lVar11 = lVar11 - lVar9;
    lVar9 = lVar23 + lVar14;
    lVar23 = lVar23 - lVar14;
    iVar3 = (int)param_3[8] * piVar19[8];
    lVar14 = (long)iVar3;
    iVar4 = (int)param_3[0x18] * piVar19[0x18];
    lVar18 = (long)iVar4;
    iVar5 = (int)param_3[0x28] * piVar19[0x28];
    lVar26 = (long)iVar5;
    iVar6 = (int)param_3[0x38] * piVar19[0x38];
    lVar32 = (lVar14 + lVar18) * 0x2b4e;
    lVar10 = (long)iVar6;
    lVar34 = (lVar14 + lVar26) * 0x27e9;
    lVar31 = (lVar14 + lVar10) * 0x22fc;
    lVar29 = (lVar14 - lVar10) * 0x1cb6;
    lVar20 = (lVar14 - lVar18) * 0xd23;
    lVar27 = (lVar14 + lVar26) * 0x1555;
    lVar25 = lVar32 + lVar34 + lVar31 + (long)iVar3 * -0x492a;
    lVar24 = lVar29 + lVar27 + lVar20 + (long)iVar3 * -0x3abe;
    lVar15 = (lVar18 + lVar26) * 0x470;
    lVar16 = (lVar26 - lVar18) * 0x2d09;
    lVar12 = (lVar18 + lVar10) * -0x1555;
    lVar14 = lVar15 + (long)iVar4 * 0x24d + lVar32 + lVar12;
    lVar32 = (lVar18 + lVar10) * -0x27e9;
    lVar18 = lVar16 + (long)iVar4 * 0x3f1a + lVar20 + lVar32;
    lVar20 = (lVar26 + lVar10) * -0x2b4e;
    lVar26 = (lVar10 - lVar26) * 0xd23;
    lVar10 = lVar15 + (long)iVar5 * -0x2406 + lVar34 + lVar20;
    lVar20 = lVar12 + (long)iVar6 * 0x2218 + lVar31 + lVar20;
    lVar12 = lVar32 + (long)iVar6 * 0x6485 + lVar29 + lVar26;
    lVar26 = lVar16 + (long)iVar5 * -0x1886 + lVar27 + lVar26;
    piVar8[7] = (int)(lVar9 + lVar14 >> 0xb);
    piVar8[0xf] = (int)(lVar21 + lVar10 >> 0xb);
    piVar8[-1] = (int)(lVar13 + lVar25 >> 0xb);
    piVar8[0x17] = (int)(lVar17 + lVar20 >> 0xb);
    piVar8[0x6f] = (int)(lVar9 - lVar14 >> 0xb);
    piVar8[0x1f] = (int)(lVar11 + lVar12 >> 0xb);
    piVar8[0x67] = (int)(lVar21 - lVar10 >> 0xb);
    piVar8[0x2f] = (int)(lVar23 + lVar18 >> 0xb);
    piVar8[0x5f] = (int)(lVar17 - lVar20 >> 0xb);
    piVar8[0x57] = (int)(lVar11 - lVar12 >> 0xb);
    piVar8[0x37] = (int)(lVar22 + lVar24 >> 0xb);
    piVar8[0x77] = (int)(lVar13 - lVar25 >> 0xb);
    piVar8[0x27] = (int)(lVar7 + lVar26 >> 0xb);
    piVar8[0x3f] = (int)(lVar22 - lVar24 >> 0xb);
    piVar8[0x47] = (int)(lVar23 - lVar18 >> 0xb);
    piVar8[0x4f] = (int)(lVar7 - lVar26 >> 0xb);
    param_3 = param_3 + 1;
    piVar8 = piVar2;
    piVar19 = piVar19 + 1;
  } while (local_200 + 9 != piVar2);
  piVar8 = local_200;
  lVar7 = 0;
  do {
    piVar8 = piVar8 + 8;
    iVar5 = piVar8[-4];
    iVar3 = piVar8[-7];
    iVar4 = piVar8[-6];
    lVar15 = *(long *)(param_4 + lVar7 * 8);
    lVar22 = lVar15 + (param_5 & 0xffffffff);
    iVar6 = piVar8[-2];
    lVar7 = lVar7 + 1;
    lVar16 = ((long)piVar8[-8] + 0x10) * 0x2000;
    lVar23 = lVar16 + (long)iVar5 * 0x29cf;
    lVar21 = lVar16 + (long)iVar5 * 0x1151;
    lVar32 = lVar16 + (long)iVar5 * -0x29cf;
    lVar16 = lVar16 + (long)iVar5 * -0x1151;
    lVar14 = ((long)iVar4 - (long)iVar6) * 0x8d4;
    lVar18 = ((long)iVar4 - (long)iVar6) * 0x2c63;
    lVar17 = lVar18 + (long)iVar6 * 0x5203;
    lVar18 = lVar18 + (long)iVar4 * -0x133e;
    iVar5 = piVar8[-3];
    lVar9 = lVar14 + (long)iVar4 * 0x1ccd;
    lVar13 = lVar23 + lVar17;
    lVar23 = lVar23 - lVar17;
    lVar17 = lVar21 + lVar9;
    lVar21 = lVar21 - lVar9;
    iVar4 = piVar8[-5];
    lVar14 = lVar14 + (long)iVar6 * -0x1050;
    lVar10 = (long)iVar3;
    iVar6 = piVar8[-1];
    lVar34 = (long)iVar5;
    lVar9 = lVar32 + lVar14;
    lVar12 = (long)iVar4;
    lVar32 = lVar32 - lVar14;
    lVar14 = lVar16 + lVar18;
    lVar16 = lVar16 - lVar18;
    lVar26 = (long)iVar6;
    lVar18 = (lVar10 + lVar12) * 0x2b4e;
    lVar33 = (lVar10 + lVar34) * 0x27e9;
    lVar30 = (lVar10 + lVar26) * 0x22fc;
    lVar28 = (lVar10 - lVar26) * 0x1cb6;
    lVar11 = (lVar10 - lVar12) * 0xd23;
    lVar10 = (lVar10 + lVar34) * 0x1555;
    lVar31 = lVar18 + lVar33 + lVar30 + (long)iVar3 * -0x492a;
    lVar29 = lVar28 + lVar10 + lVar11 + (long)iVar3 * -0x3abe;
    lVar24 = (lVar12 + lVar34) * 0x470;
    lVar20 = (lVar34 - lVar12) * 0x2d09;
    lVar25 = (lVar12 + lVar26) * -0x1555;
    lVar18 = lVar24 + (long)iVar4 * 0x24d + lVar18 + lVar25;
    lVar27 = (lVar12 + lVar26) * -0x27e9;
    lVar12 = (lVar26 - lVar34) * 0xd23;
    lVar10 = lVar20 + (long)iVar5 * -0x1886 + lVar10 + lVar12;
    lVar20 = lVar20 + (long)iVar4 * 0x3f1a + lVar11 + lVar27;
    lVar11 = (lVar34 + lVar26) * -0x2b4e;
    lVar12 = lVar27 + (long)iVar6 * 0x6485 + lVar28 + lVar12;
    lVar26 = lVar24 + (long)iVar5 * -0x2406 + lVar33 + lVar11;
    lVar11 = lVar25 + (long)iVar6 * 0x2218 + lVar30 + lVar11;
    *(undefined1 *)(lVar15 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 + lVar31) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 0xf) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 - lVar31) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar17 + lVar18) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 0xe) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar17 - lVar18) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 + lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 0xd) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 - lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 3) = *(undefined1 *)(lVar1 + ((ulong)(lVar9 + lVar11) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar22 + 0xc) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar9 - lVar11) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar32 + lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 0xb) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar32 - lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar16 + lVar10) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar16 - lVar10) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 + lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 9) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 - lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar23 + lVar29) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar22 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar23 - lVar29) >> 0x12 & 0x3ff));
  } while (lVar7 != 0x10);
  return;
}

