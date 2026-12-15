// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001282fc
// address: 0x1282fc
// body: available
// range: 0x1282fc-0x12886b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001282fc(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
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
  int local_1a0 [16];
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
  piVar12 = local_1a0 + 1;
  piVar20 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar12 + 1;
    sVar5 = param_3[0x18];
    sVar6 = param_3[0x28];
    sVar7 = param_3[0x38];
    iVar8 = (int)param_3[0x10] * piVar20[0x10];
    lVar28 = (-(ulong)((uint)((int)*param_3 * *piVar20) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar20) << 0xd) + 0x400;
    lVar18 = (long)((int)param_3[0x20] * piVar20[0x20]) + (long)((int)param_3[0x30] * piVar20[0x30])
    ;
    lVar11 = (long)((int)param_3[0x20] * piVar20[0x20]) - (long)((int)param_3[0x30] * piVar20[0x30])
    ;
    lVar14 = lVar28 + lVar11 * 0x319;
    lVar29 = lVar18 * 0x24f9 + (long)iVar8 * 0x2bf1 + lVar14;
    lVar15 = lVar14 + lVar11 * 0xc7c;
    lVar14 = (long)iVar8 * 0x100c + lVar18 * -0x24f9 + lVar14;
    lVar13 = (long)iVar8 * 0x21e0 + lVar18 * -0xa20 + lVar15;
    lVar15 = lVar18 * 0xa20 + (long)iVar8 * -0x2812 + lVar15;
    lVar16 = lVar11 * 0x1dfe - lVar28;
    lVar21 = ((long)iVar8 * -0x574 + lVar18 * -0xdf2) - lVar16;
    lVar16 = (lVar18 * 0xdf2 + (long)iVar8 * -0x19b5) - lVar16;
    iVar9 = (int)param_3[8] * piVar20[8];
    iVar3 = piVar20[0x18];
    piVar12[0x2f] = (int)(lVar28 + (lVar11 - iVar8) * 0x2d41 >> 0xb);
    lVar22 = (long)iVar9;
    iVar3 = sVar5 * iVar3;
    lVar28 = (long)iVar3;
    iVar8 = (int)sVar6 * piVar20[0x28];
    lVar11 = (long)iVar8;
    iVar10 = (int)sVar7 * piVar20[0x38];
    lVar31 = (lVar22 + lVar28) * 0x2a50;
    lVar17 = (long)iVar10;
    lVar30 = (lVar22 + lVar11) * 0x253e;
    lVar33 = (lVar22 + lVar17) * 0x1e02;
    lVar26 = lVar31 + lVar30 + lVar33 + (long)iVar9 * -0x40a5;
    lVar18 = (lVar28 + lVar11) * -0xad5;
    lVar19 = (lVar28 + lVar17) * -0x253e;
    lVar24 = (lVar11 - lVar28) * 0x1e02;
    lVar28 = lVar18 + (long)iVar3 * 0x1acb + lVar31 + lVar19;
    lVar11 = (lVar11 + lVar17) * -0x1508;
    lVar18 = lVar18 + (long)iVar8 * -0x324f + lVar30 + lVar11;
    lVar11 = lVar19 + (long)iVar10 * 0x4694 + lVar33 + lVar11;
    lVar19 = (lVar22 + lVar17) * 0xad5;
    piVar12[-1] = (int)(lVar29 + lVar26 >> 0xb);
    lVar17 = lVar19 + (long)iVar9 * 0xa33 + (long)iVar3 * -0xeea + lVar24;
    piVar12[7] = (int)(lVar13 + lVar28 >> 0xb);
    piVar12[0xf] = (int)(lVar14 + lVar18 >> 0xb);
    lVar19 = lVar24 + (long)iVar8 * 0xc4e + (long)iVar10 * -0x37c1 + lVar19;
    piVar12[0x17] = (int)(lVar21 + lVar11 >> 0xb);
    piVar12[0x5f] = (int)(lVar29 - lVar26 >> 0xb);
    piVar12[0x57] = (int)(lVar13 - lVar28 >> 0xb);
    piVar12[0x4f] = (int)(lVar14 - lVar18 >> 0xb);
    piVar12[0x1f] = (int)(lVar16 + lVar17 >> 0xb);
    piVar12[0x47] = (int)(lVar21 - lVar11 >> 0xb);
    piVar12[0x3f] = (int)(lVar16 - lVar17 >> 0xb);
    piVar12[0x27] = (int)(lVar15 + lVar19 >> 0xb);
    piVar12[0x37] = (int)(lVar15 - lVar19 >> 0xb);
    param_3 = param_3 + 1;
    piVar12 = piVar2;
    piVar20 = piVar20 + 1;
  } while (local_1a0 + 9 != piVar2);
  piVar12 = local_1a0;
  lVar28 = 0;
  do {
    piVar12 = piVar12 + 8;
    iVar3 = piVar12[-7];
    iVar8 = piVar12[-6];
    lVar22 = *(long *)(param_4 + lVar28 * 8);
    lVar28 = lVar28 + 1;
    lVar18 = lVar22 + (param_5 & 0xffffffff);
    lVar31 = (long)iVar3;
    lVar29 = (long)piVar12[-4] + (long)piVar12[-2];
    lVar26 = (long)piVar12[-4] - (long)piVar12[-2];
    iVar9 = piVar12[-5];
    iVar10 = piVar12[-3];
    lVar23 = ((long)piVar12[-8] + 0x10) * 0x2000;
    iVar4 = piVar12[-1];
    lVar33 = (long)iVar9;
    lVar13 = lVar23 + lVar26 * 0x319;
    lVar11 = lVar13 + lVar26 * 0xc7c;
    lVar14 = lVar29 * 0x24f9 + (long)iVar8 * 0x2bf1 + lVar13;
    lVar13 = (long)iVar8 * 0x100c + lVar29 * -0x24f9 + lVar13;
    lVar19 = (long)iVar10;
    lVar15 = (long)iVar8 * 0x21e0 + lVar29 * -0xa20 + lVar11;
    lVar11 = lVar29 * 0xa20 + (long)iVar8 * -0x2812 + lVar11;
    lVar24 = lVar26 * 0x1dfe + ((long)piVar12[-8] + 0x10) * -0x2000;
    lVar30 = ((long)iVar8 * -0x574 + lVar29 * -0xdf2) - lVar24;
    lVar16 = (long)iVar4;
    lVar24 = (lVar29 * 0xdf2 + (long)iVar8 * -0x19b5) - lVar24;
    lVar29 = (lVar31 + lVar33) * 0x2a50;
    lVar27 = (lVar31 + lVar19) * 0x253e;
    lVar32 = (lVar31 + lVar16) * 0x1e02;
    lVar25 = lVar29 + lVar27 + lVar32 + (long)iVar3 * -0x40a5;
    lVar17 = (lVar33 + lVar19) * -0xad5;
    lVar21 = (lVar33 + lVar16) * -0x253e;
    lVar33 = (lVar19 - lVar33) * 0x1e02;
    lVar29 = lVar17 + (long)iVar9 * 0x1acb + lVar29 + lVar21;
    lVar19 = (lVar19 + lVar16) * -0x1508;
    lVar17 = lVar17 + (long)iVar10 * -0x324f + lVar27 + lVar19;
    lVar19 = lVar21 + (long)iVar4 * 0x4694 + lVar32 + lVar19;
    lVar21 = (lVar31 + lVar16) * 0xad5;
    lVar16 = lVar21 + (long)iVar3 * 0xa33 + (long)iVar9 * -0xeea + lVar33;
    lVar21 = lVar33 + (long)iVar10 * 0xc4e + (long)iVar4 * -0x37c1 + lVar21;
    *(undefined1 *)(lVar22 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 + lVar25) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 0xc) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 - lVar25) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar15 + lVar29) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 0xb) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar15 - lVar29) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 + lVar17) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 - lVar17) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar30 + lVar19) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 9) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar30 - lVar19) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 + lVar16) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 - lVar16) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar11 + lVar21) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar11 - lVar21) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar18 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar23 + (lVar26 - iVar8) * 0x2d41) >> 0x12 & 0x3ff));
  } while (lVar28 != 0xd);
  return;
}

