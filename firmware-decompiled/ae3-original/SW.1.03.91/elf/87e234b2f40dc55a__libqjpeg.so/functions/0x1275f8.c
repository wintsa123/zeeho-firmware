// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001275f8
// address: 0x1275f8
// body: available
// range: 0x1275f8-0x1279df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001275f8(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int local_140 [16];
  int local_100 [8];
  int local_e0 [8];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  piVar9 = local_140 + 1;
  piVar11 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar9 + 1;
    iVar17 = (int)param_3[0x20] * piVar11[0x20];
    lVar21 = (-(ulong)((uint)((int)*param_3 * *piVar11) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar11) << 0xd) + 0x400;
    lVar14 = lVar21 + (long)iVar17 * 0x249d;
    lVar16 = lVar21 + (long)iVar17 * -0xdfc;
    lVar6 = ((long)((int)param_3[0x30] * piVar11[0x30]) + (long)((int)param_3[0x10] * piVar11[0x10])
            ) * 0x1a9a;
    lVar19 = lVar6 + (long)((int)param_3[0x10] * piVar11[0x10]) * 0x1071;
    lVar6 = lVar6 + (long)((int)param_3[0x30] * piVar11[0x30]) * -0x45a4;
    lVar10 = lVar14 + lVar19;
    lVar14 = lVar14 - lVar19;
    lVar19 = lVar16 + lVar6;
    lVar16 = lVar16 - lVar6;
    iVar4 = (int)param_3[8] * piVar11[8];
    lVar6 = (long)((int)param_3[0x18] * piVar11[0x18]) + (long)((int)param_3[0x38] * piVar11[0x38]);
    lVar12 = (long)((int)param_3[0x18] * piVar11[0x18]) - (long)((int)param_3[0x38] * piVar11[0x38])
    ;
    lVar20 = (long)((int)param_3[0x28] * piVar11[0x28]) * 0x2000;
    lVar3 = lVar12 * 0x9e3 + lVar20;
    lVar20 = lVar20 + lVar12 * -0x19e3;
    lVar8 = lVar6 * 0x1e6f + (long)iVar4 * 0x2cb3 + lVar3;
    lVar3 = (long)iVar4 * 0x714 + lVar6 * -0x1e6f + lVar3;
    iVar5 = (iVar4 - (int)lVar12) - (int)param_3[0x28] * piVar11[0x28];
    lVar12 = ((long)iVar4 * 0x2853 + lVar6 * -0x12cf) - lVar20;
    lVar20 = (long)iVar4 * 0x148c + lVar6 * -0x12cf + lVar20;
    iVar17 = (int)(lVar21 + ((long)iVar17 * 0x249d + (long)iVar17 * -0xdfc) * -2 >> 0xb);
    piVar9[0xf] = iVar5 * 4 + iVar17;
    piVar9[0x17] = (int)(lVar16 + lVar20 >> 0xb);
    piVar9[0x47] = (int)(lVar10 - lVar8 >> 0xb);
    piVar9[-1] = (int)(lVar10 + lVar8 >> 0xb);
    piVar9[0x1f] = (int)(lVar14 + lVar3 >> 0xb);
    piVar9[0x37] = iVar17 + iVar5 * -4;
    piVar9[7] = (int)(lVar19 + lVar12 >> 0xb);
    piVar9[0x3f] = (int)(lVar19 - lVar12 >> 0xb);
    piVar9[0x27] = (int)(lVar14 - lVar3 >> 0xb);
    piVar9[0x2f] = (int)(lVar16 - lVar20 >> 0xb);
    param_3 = param_3 + 1;
    piVar9 = piVar2;
    piVar11 = piVar11 + 1;
  } while (local_140 + 9 != piVar2);
  piVar9 = local_140;
  lVar21 = 0;
  do {
    piVar9 = piVar9 + 8;
    lVar16 = *(long *)(param_4 + lVar21 * 8);
    lVar21 = lVar21 + 1;
    lVar14 = lVar16 + (param_5 & 0xffffffff);
    lVar7 = ((long)piVar9[-8] + 0x10) * 0x2000;
    iVar17 = piVar9[-4];
    lVar12 = (long)piVar9[-3] * 0x2000;
    lVar10 = lVar7 + (long)iVar17 * 0x249d;
    lVar13 = lVar7 + (long)iVar17 * -0xdfc;
    lVar7 = lVar7 + ((long)iVar17 * 0x249d + (long)iVar17 * -0xdfc) * -2;
    lVar8 = ((long)piVar9[-2] + (long)piVar9[-6]) * 0x1a9a;
    lVar6 = lVar8 + (long)piVar9[-6] * 0x1071;
    lVar8 = lVar8 + (long)piVar9[-2] * -0x45a4;
    lVar19 = lVar10 + lVar6;
    lVar10 = lVar10 - lVar6;
    lVar6 = lVar13 + lVar8;
    lVar13 = lVar13 - lVar8;
    iVar17 = piVar9[-7];
    lVar8 = (long)piVar9[-5] + (long)piVar9[-1];
    lVar18 = (long)piVar9[-5] - (long)piVar9[-1];
    lVar20 = lVar12 + lVar18 * 0x9e3;
    lVar12 = lVar12 + lVar18 * -0x19e3;
    lVar3 = lVar8 * 0x1e6f + (long)iVar17 * 0x2cb3 + lVar20;
    lVar20 = (long)iVar17 * 0x714 + lVar8 * -0x1e6f + lVar20;
    lVar15 = ((long)iVar17 * 0x2853 + lVar8 * -0x12cf) - lVar12;
    lVar18 = (iVar17 - lVar18) * 0x2000 + (long)piVar9[-3] * -0x2000;
    lVar12 = (long)iVar17 * 0x148c + lVar8 * -0x12cf + lVar12;
    *(undefined1 *)(lVar16 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar19 + lVar3) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar14 + 9) = *(undefined1 *)(lVar1 + ((ulong)(lVar19 - lVar3) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar14 + 1) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 + lVar15) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar14 + 8) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 - lVar15) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar14 + 2) = *(undefined1 *)(lVar1 + ((ulong)(lVar7 + lVar18) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar14 + 7) = *(undefined1 *)(lVar1 + ((ulong)(lVar7 - lVar18) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar14 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 + lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar14 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 - lVar12) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar14 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 + lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar14 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 - lVar20) >> 0x12 & 0x3ff));
  } while (lVar21 != 10);
  return;
}

