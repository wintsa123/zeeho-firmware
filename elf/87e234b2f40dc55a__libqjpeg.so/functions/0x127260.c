// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00127260
// address: 0x127260
// body: available
// range: 0x127260-0x1275f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127260(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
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
  int local_120 [16];
  int local_e0 [8];
  int local_c0 [8];
  int local_a0 [8];
  int local_80 [8];
  int local_60 [8];
  int local_40 [8];
  int local_20 [8];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  piVar11 = local_120 + 1;
  piVar13 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar11 + 1;
    sVar6 = param_3[0x28];
    iVar9 = (int)param_3[0x10] * piVar13[0x10];
    lVar15 = (-(ulong)((uint)((int)*param_3 * *piVar13) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar13) << 0xd) + 0x400;
    iVar10 = (int)param_3[0x20] * piVar13[0x20];
    iVar5 = piVar13[0x18];
    lVar16 = (long)iVar9 - (long)iVar10;
    lVar3 = (long)iVar9 + (long)iVar10;
    lVar4 = lVar15 + (long)((int)param_3[0x30] * piVar13[0x30]) * 0x16a1;
    lVar22 = lVar4 + lVar3 * -0x2a87 + (long)iVar9 * 0x22ab;
    lVar15 = lVar15 + (long)((int)param_3[0x30] * piVar13[0x30]) * -0x2d42;
    lVar17 = lVar4 + lVar3 * 0x2a87 + (long)iVar10 * -0x7dc;
    lVar3 = lVar4 + (long)iVar9 * -0x22ab + (long)iVar10 * 0x7dc;
    iVar9 = piVar13[0x28];
    iVar10 = piVar13[8];
    lVar4 = lVar15 + lVar16 * 0x16a1;
    sVar7 = param_3[8];
    sVar8 = param_3[0x38];
    piVar11[0x1f] = (int)(lVar15 + lVar16 * -0x2d42 >> 0xb);
    lVar20 = (long)(sVar6 * iVar9);
    lVar16 = (long)(sVar7 * iVar10);
    lVar18 = (long)((int)sVar8 * piVar13[0x38]);
    lVar15 = (lVar16 + lVar20) * 0x1d17;
    lVar19 = (lVar16 - lVar20) - lVar18;
    lVar16 = (lVar16 + lVar18) * 0xf7a;
    lVar12 = (long)(param_3[0x18] * iVar5) * -0x2731;
    lVar23 = lVar15 + lVar16 + (long)(param_3[0x18] * iVar5) * 0x2731;
    piVar11[-1] = (int)(lVar17 + lVar23 >> 0xb);
    lVar15 = lVar12 + (lVar20 - lVar18) * -0x2c91 + lVar15;
    lVar16 = lVar12 + (lVar20 - lVar18) * 0x2c91 + lVar16;
    piVar11[7] = (int)(lVar4 + lVar19 * 0x2731 >> 0xb);
    piVar11[0x37] = (int)(lVar4 + lVar19 * -0x2731 >> 0xb);
    piVar11[0x17] = (int)(lVar3 + lVar16 >> 0xb);
    piVar11[0x3f] = (int)(lVar17 - lVar23 >> 0xb);
    piVar11[0xf] = (int)(lVar22 + lVar15 >> 0xb);
    piVar11[0x27] = (int)(lVar3 - lVar16 >> 0xb);
    piVar11[0x2f] = (int)(lVar22 - lVar15 >> 0xb);
    param_3 = param_3 + 1;
    piVar11 = piVar2;
    piVar13 = piVar13 + 1;
  } while (local_120 + 9 != piVar2);
  piVar11 = local_120;
  lVar15 = 0;
  do {
    piVar11 = piVar11 + 8;
    iVar5 = piVar11[-6];
    iVar9 = piVar11[-4];
    lVar18 = *(long *)(param_4 + lVar15 * 8);
    lVar19 = ((long)piVar11[-8] + 0x10) * 0x2000;
    lVar15 = lVar15 + 1;
    lVar3 = lVar18 + (param_5 & 0xffffffff);
    lVar23 = (long)iVar5 - (long)iVar9;
    lVar4 = (long)iVar5 + (long)iVar9;
    lVar26 = (long)piVar11[-3];
    lVar24 = (long)piVar11[-1];
    lVar22 = lVar19 + (long)piVar11[-2] * 0x16a1;
    lVar19 = lVar19 + (long)piVar11[-2] * -0x2d42;
    lVar16 = lVar22 + lVar4 * -0x2a87 + (long)iVar5 * 0x22ab;
    lVar12 = (long)piVar11[-7];
    lVar14 = lVar22 + lVar4 * 0x2a87 + (long)iVar9 * -0x7dc;
    lVar4 = lVar22 + (long)iVar5 * -0x22ab + (long)iVar9 * 0x7dc;
    lVar25 = (lVar12 - lVar26) - lVar24;
    lVar17 = (lVar12 + lVar26) * 0x1d17;
    lVar22 = (lVar12 + lVar24) * 0xf7a;
    lVar20 = (long)piVar11[-5] * -0x2731;
    lVar21 = lVar17 + lVar22 + (long)piVar11[-5] * 0x2731;
    lVar22 = lVar20 + (lVar26 - lVar24) * 0x2c91 + lVar22;
    lVar12 = lVar19 + lVar23 * 0x16a1;
    lVar17 = lVar20 + (lVar26 - lVar24) * -0x2c91 + lVar17;
    *(undefined1 *)(lVar18 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar14 + lVar21) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar3 + 8) = *(undefined1 *)(lVar1 + ((ulong)(lVar14 - lVar21) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar3 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar12 + lVar25 * 0x2731) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar3 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar12 + lVar25 * -0x2731) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar3 + 2) = *(undefined1 *)(lVar1 + ((ulong)(lVar16 + lVar17) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar3 + 6) = *(undefined1 *)(lVar1 + ((ulong)(lVar16 - lVar17) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar3 + 3) = *(undefined1 *)(lVar1 + ((ulong)(lVar4 + lVar22) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar3 + 5) = *(undefined1 *)(lVar1 + ((ulong)(lVar4 - lVar22) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar3 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar19 + lVar23 * -0x2d42) >> 0x12 & 0x3ff));
  } while (lVar15 != 9);
  return;
}

