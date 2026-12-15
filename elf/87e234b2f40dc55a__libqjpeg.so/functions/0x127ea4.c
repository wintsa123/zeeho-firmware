// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00127ea4
// address: 0x127ea4
// body: available
// range: 0x127ea4-0x1282fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127ea4(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  int local_180 [16];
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
  piVar9 = local_180 + 1;
  piVar12 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar9 + 1;
    uVar3 = (int)param_3[0x10] * piVar12[0x10];
    lVar7 = (-(ulong)((uint)((int)*param_3 * *piVar12) >> 0x1f) & 0xffffe00000000000 |
            (ulong)(uint)((int)*param_3 * *piVar12) << 0xd) + 0x400;
    uVar19 = -(ulong)(uVar3 >> 0x1f) & 0xffffe00000000000 | (ulong)uVar3 << 0xd;
    uVar17 = -(ulong)((uint)((int)param_3[0x30] * piVar12[0x30]) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)param_3[0x30] * piVar12[0x30]) << 0xd;
    lVar15 = lVar7 + (long)((int)param_3[0x20] * piVar12[0x20]) * 0x2731;
    lVar13 = uVar19 - uVar17;
    lVar8 = lVar7 + (long)((int)param_3[0x20] * piVar12[0x20]) * -0x2731;
    lVar11 = lVar7 + lVar13;
    lVar7 = lVar7 - lVar13;
    lVar13 = (long)(int)uVar3 * 0x2bb6 + uVar17;
    lVar10 = lVar15 + lVar13;
    lVar15 = lVar15 - lVar13;
    lVar18 = ((long)(int)uVar3 * 0x2bb6 - uVar19) - uVar17;
    lVar13 = lVar8 + lVar18;
    lVar8 = lVar8 - lVar18;
    iVar4 = (int)param_3[8] * piVar12[8];
    iVar5 = (int)param_3[0x18] * piVar12[0x18];
    lVar23 = (long)((int)param_3[0x28] * piVar12[0x28]);
    iVar6 = (int)param_3[0x38] * piVar12[0x38];
    lVar18 = iVar4 + lVar23;
    lVar20 = (long)iVar6;
    lVar24 = (lVar20 + lVar18) * 0x1b8d;
    lVar18 = lVar24 + lVar18 * 0x85b;
    lVar26 = (long)iVar5 * 0x29cf + lVar18 + (long)iVar4 * 0x8f7;
    lVar21 = iVar4 - lVar20;
    lVar20 = (lVar23 + lVar20) * -0x2175;
    lVar18 = (long)iVar5 * -0x1151 + lVar20 + (long)((int)param_3[0x28] * piVar12[0x28]) * -0x2f50 +
             lVar18;
    lVar20 = lVar24 + (long)iVar5 * -0x29cf + (long)iVar6 * 0x32c6 + lVar20;
    lVar24 = (long)iVar5 * -0x1151 + (long)iVar4 * -0x15a4 + (long)iVar6 * -0x3f74 + lVar24;
    lVar14 = (lVar21 + (iVar5 - lVar23)) * 0x1151;
    lVar21 = lVar14 + lVar21 * 0x187e;
    lVar14 = lVar14 + (iVar5 - lVar23) * -0x3b21;
    piVar9[7] = (int)(lVar11 + lVar21 >> 0xb);
    piVar9[0xf] = (int)(lVar13 + lVar18 >> 0xb);
    piVar9[-1] = (int)(lVar10 + lVar26 >> 0xb);
    piVar9[0x27] = (int)(lVar15 + lVar24 >> 0xb);
    piVar9[0x57] = (int)(lVar10 - lVar26 >> 0xb);
    piVar9[0x47] = (int)(lVar13 - lVar18 >> 0xb);
    piVar9[0x4f] = (int)(lVar11 - lVar21 >> 0xb);
    piVar9[0x17] = (int)(lVar8 + lVar20 >> 0xb);
    piVar9[0x3f] = (int)(lVar8 - lVar20 >> 0xb);
    piVar9[0x1f] = (int)(lVar7 + lVar14 >> 0xb);
    piVar9[0x37] = (int)(lVar7 - lVar14 >> 0xb);
    piVar9[0x2f] = (int)(lVar15 - lVar24 >> 0xb);
    param_3 = param_3 + 1;
    piVar9 = piVar2;
    piVar12 = piVar12 + 1;
  } while (local_180 + 9 != piVar2);
  piVar9 = local_180;
  lVar7 = 0;
  do {
    piVar9 = piVar9 + 8;
    iVar4 = piVar9[-7];
    uVar3 = piVar9[-6];
    lVar14 = *(long *)(param_4 + lVar7 * 8);
    iVar5 = piVar9[-5];
    lVar15 = lVar14 + (param_5 & 0xffffffff);
    lVar20 = (long)piVar9[-2];
    lVar10 = (ulong)uVar3 * 0x2000 + lVar20 * -0x2000;
    lVar21 = ((long)piVar9[-8] + 0x10) * 0x2000;
    lVar7 = lVar7 + 1;
    lVar11 = lVar21 + (long)piVar9[-4] * 0x2731;
    lVar13 = lVar21 + lVar10;
    lVar23 = lVar21 + (long)piVar9[-4] * -0x2731;
    lVar21 = lVar21 - lVar10;
    lVar10 = (long)(int)uVar3 * 0x2bb6 + lVar20 * 0x2000;
    lVar18 = lVar11 + lVar10;
    lVar11 = lVar11 - lVar10;
    lVar20 = (long)(int)uVar3 * 0x2bb6 + (ulong)uVar3 * -0x2000 + lVar20 * -0x2000;
    iVar6 = piVar9[-1];
    lVar10 = lVar23 + lVar20;
    lVar23 = lVar23 - lVar20;
    lVar22 = (long)piVar9[-3];
    lVar24 = (long)iVar6;
    lVar20 = iVar4 + lVar22;
    lVar8 = (lVar24 + lVar20) * 0x1b8d;
    lVar20 = lVar8 + lVar20 * 0x85b;
    lVar25 = (long)iVar5 * 0x29cf + lVar20 + (long)iVar4 * 0x8f7;
    lVar26 = iVar4 - lVar24;
    lVar24 = (lVar22 + lVar24) * -0x2175;
    lVar20 = (long)iVar5 * -0x1151 + lVar24 + (long)piVar9[-3] * -0x2f50 + lVar20;
    lVar24 = lVar8 + (long)iVar5 * -0x29cf + (long)iVar6 * 0x32c6 + lVar24;
    lVar8 = (long)iVar5 * -0x1151 + (long)iVar4 * -0x15a4 + (long)iVar6 * -0x3f74 + lVar8;
    lVar16 = (lVar26 + (iVar5 - lVar22)) * 0x1151;
    lVar26 = lVar16 + lVar26 * 0x187e;
    lVar16 = lVar16 + (iVar5 - lVar22) * -0x3b21;
    *(undefined1 *)(lVar14 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar18 + lVar25) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 0xb) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar18 - lVar25) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 + lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar13 - lVar26) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 + lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 9) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 - lVar20) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar23 + lVar24) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar23 - lVar24) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 + lVar16) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 - lVar16) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar15 + 5) = *(undefined1 *)(lVar1 + ((ulong)(lVar11 + lVar8) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar15 + 6) = *(undefined1 *)(lVar1 + ((ulong)(lVar11 - lVar8) >> 0x12 & 0x3ff))
    ;
  } while (lVar7 != 0xc);
  return;
}

