// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00128d84
// address: 0x128d84
// body: available
// range: 0x128d84-0x1292df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128d84(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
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
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int local_1e0 [16];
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
  piVar13 = local_1e0 + 1;
  piVar18 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar13 + 1;
    sVar7 = param_3[0x38];
    iVar10 = (int)param_3[0x10] * piVar18[0x10];
    lVar16 = (-(ulong)((uint)((int)*param_3 * *piVar18) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar18) << 0xd) + 0x400;
    iVar11 = (int)param_3[0x30] * piVar18[0x30];
    lVar17 = lVar16 + (long)iVar11 * -0xdfc;
    lVar14 = (long)iVar10 - (long)((int)param_3[0x20] * piVar18[0x20]);
    lVar3 = (long)iVar10 + (long)((int)param_3[0x20] * piVar18[0x20]);
    lVar4 = lVar16 + (long)iVar11 * 0x249d;
    lVar16 = lVar16 + ((long)iVar11 * 0x249d + (long)iVar11 * -0xdfc) * -2;
    lVar5 = lVar4 + lVar3 * 0x2ace + lVar14 * 0x176;
    lVar6 = lVar17 + lVar3 * -0x2ace + lVar14 * 0x176 + (long)iVar10 * 0x2e13;
    lVar19 = lVar4 + lVar3 * -0x1182 + lVar14 * -0xcc7;
    lVar15 = lVar17 + lVar3 * 0x1182 + lVar14 * -0xcc7 + (long)iVar10 * -0x2e13;
    sVar8 = param_3[0x18];
    sVar9 = param_3[0x28];
    lVar4 = lVar4 + lVar3 * -0x194c + lVar14 * 0xb50;
    lVar3 = lVar17 + lVar3 * 0x194c + lVar14 * 0xb50;
    lVar17 = lVar16 + lVar14 * 0x16a0;
    iVar11 = (int)param_3[8] * piVar18[8];
    iVar10 = piVar18[0x18];
    piVar13[0x37] = (int)(lVar16 + lVar14 * -0x2d40 >> 0xb);
    lVar16 = (long)iVar11;
    iVar10 = sVar8 * iVar10;
    lVar20 = (long)((int)sVar9 * piVar18[0x28]);
    iVar12 = (int)sVar7 * piVar18[0x38];
    lVar29 = (long)iVar12;
    lVar24 = (lVar16 + (iVar10 - lVar29)) * 0x1a9a;
    lVar30 = lVar24 + (long)iVar11 * 0x1071;
    lVar24 = lVar24 + (iVar10 - lVar29) * -0x45a4;
    lVar23 = (lVar16 + lVar29) * 0x1268;
    lVar14 = lVar20 * 0x2731 + (lVar16 - lVar29) * 0x2d02;
    lVar27 = lVar14 + (long)iVar12 * 0x4ea3 + (long)iVar10 * 0x2b0a;
    lVar29 = (lVar16 - lVar29) * 0x2731 + lVar20 * -0x2731;
    piVar13[-1] = (int)(lVar5 + lVar27 >> 0xb);
    lVar16 = lVar23 + (long)iVar11 * 0xf39 + lVar20 * -0x2731 + (long)iVar10 * -0x1a9a;
    lVar14 = lVar14 + (long)iVar11 * -0x2399 + (long)iVar10 * -0x1a9a;
    piVar13[7] = (int)(lVar3 + lVar30 >> 0xb);
    lVar20 = lVar23 + (long)iVar12 * -0x1bd1 + lVar20 * 0x2731 + (long)iVar10 * -0x2b0a;
    piVar13[0xf] = (int)(lVar17 + lVar29 >> 0xb);
    piVar13[0x1f] = (int)(lVar4 + lVar24 >> 0xb);
    piVar13[0x6f] = (int)(lVar5 - lVar27 >> 0xb);
    piVar13[0x27] = (int)(lVar19 + lVar20 >> 0xb);
    piVar13[0x67] = (int)(lVar3 - lVar30 >> 0xb);
    piVar13[0x5f] = (int)(lVar17 - lVar29 >> 0xb);
    piVar13[0x17] = (int)(lVar6 + lVar16 >> 0xb);
    piVar13[0x4f] = (int)(lVar4 - lVar24 >> 0xb);
    piVar13[0x57] = (int)(lVar6 - lVar16 >> 0xb);
    piVar13[0x47] = (int)(lVar19 - lVar20 >> 0xb);
    piVar13[0x2f] = (int)(lVar15 + lVar14 >> 0xb);
    piVar13[0x3f] = (int)(lVar15 - lVar14 >> 0xb);
    param_3 = param_3 + 1;
    piVar13 = piVar2;
    piVar18 = piVar18 + 1;
  } while (local_1e0 + 9 != piVar2);
  piVar13 = local_1e0;
  lVar16 = 0;
  do {
    piVar13 = piVar13 + 8;
    iVar11 = piVar13[-2];
    iVar10 = piVar13[-6];
    iVar12 = piVar13[-5];
    lVar29 = ((long)piVar13[-8] + 0x10) * 0x2000;
    lVar14 = lVar29 + (long)iVar11 * -0xdfc;
    lVar23 = (long)iVar10 - (long)piVar13[-4];
    lVar3 = (long)iVar10 + (long)piVar13[-4];
    lVar4 = lVar29 + (long)iVar11 * 0x249d;
    lVar29 = lVar29 + ((long)iVar11 * 0x249d + (long)iVar11 * -0xdfc) * -2;
    lVar19 = *(long *)(param_4 + lVar16 * 8);
    lVar16 = lVar16 + 1;
    lVar5 = lVar4 + lVar3 * 0x2ace + lVar23 * 0x176;
    lVar6 = lVar14 + lVar3 * -0x2ace + lVar23 * 0x176 + (long)iVar10 * 0x2e13;
    lVar17 = lVar19 + (param_5 & 0xffffffff);
    lVar27 = lVar4 + lVar3 * -0x1182 + lVar23 * -0xcc7;
    lVar24 = lVar14 + lVar3 * 0x1182 + lVar23 * -0xcc7 + (long)iVar10 * -0x2e13;
    lVar15 = (long)piVar13[-3];
    iVar10 = piVar13[-1];
    lVar4 = lVar4 + lVar3 * -0x194c + lVar23 * 0xb50;
    iVar11 = piVar13[-7];
    lVar3 = lVar14 + lVar3 * 0x194c + lVar23 * 0xb50;
    lVar26 = (long)iVar10;
    lVar14 = lVar29 + lVar23 * 0x16a0;
    lVar20 = (long)iVar11;
    lVar21 = (lVar20 + (iVar12 - lVar26)) * 0x1a9a;
    lVar28 = lVar21 + (long)iVar11 * 0x1071;
    lVar21 = lVar21 + (iVar12 - lVar26) * -0x45a4;
    lVar30 = (lVar20 + lVar26) * 0x1268;
    lVar22 = lVar15 * 0x2731 + (lVar20 - lVar26) * 0x2d02;
    lVar25 = lVar22 + (long)iVar10 * 0x4ea3 + (long)iVar12 * 0x2b0a;
    lVar26 = (lVar20 - lVar26) * 0x2731 + lVar15 * -0x2731;
    lVar20 = lVar30 + (long)iVar10 * -0x1bd1 + lVar15 * 0x2731 + (long)iVar12 * -0x2b0a;
    lVar15 = lVar30 + (long)iVar11 * 0xf39 + lVar15 * -0x2731 + (long)iVar12 * -0x1a9a;
    *(undefined1 *)(lVar19 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar5 + lVar25) >> 0x12 & 0x3ff));
    lVar19 = lVar22 + (long)iVar11 * -0x2399 + (long)iVar12 * -0x1a9a;
    *(undefined1 *)(lVar17 + 0xe) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar5 - lVar25) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 1) = *(undefined1 *)(lVar1 + ((ulong)(lVar3 + lVar28) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar17 + 0xd) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar3 - lVar28) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 + lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 0xc) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 - lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 3) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 + lVar15) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar17 + 0xb) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar6 - lVar15) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 4) = *(undefined1 *)(lVar1 + ((ulong)(lVar4 + lVar21) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar17 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar4 - lVar21) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar27 + lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 9) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar27 - lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 + lVar19) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar24 - lVar19) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar29 + lVar23 * -0x2d40) >> 0x12 & 0x3ff));
  } while (lVar16 != 0xf);
  return;
}

