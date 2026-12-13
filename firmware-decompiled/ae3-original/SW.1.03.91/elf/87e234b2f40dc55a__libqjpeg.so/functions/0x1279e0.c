// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001279e0
// address: 0x1279e0
// body: available
// range: 0x1279e0-0x127ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001279e0(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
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
  int local_160 [16];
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
  piVar8 = local_160 + 1;
  piVar16 = *(int **)(param_2 + 0x58);
  do {
    piVar2 = piVar8 + 1;
    iVar5 = (int)param_3[0x10] * piVar16[0x10];
    iVar6 = (int)param_3[0x20] * piVar16[0x20];
    lVar17 = (long)iVar6;
    iVar7 = (int)param_3[0x30] * piVar16[0x30];
    lVar12 = (lVar17 - iVar5) * 0xdc9;
    lVar10 = (long)iVar5 + (long)iVar7;
    lVar18 = lVar10 - lVar17;
    lVar20 = (lVar17 - iVar7) * 0x517e;
    lVar9 = (-(ulong)((uint)((int)*param_3 * *piVar16) >> 0x1f) & 0xffffe00000000000 |
            (ulong)(uint)((int)*param_3 * *piVar16) << 0xd) + 0x400 + lVar18 * 0x2b6c;
    lVar17 = lVar9 + (long)iVar7 * 0x43b5 + lVar20;
    lVar19 = lVar20 + lVar12 + lVar9 + (long)iVar6 * -0x3a4c;
    lVar10 = lVar9 + lVar10 * -0x24fb;
    lVar12 = lVar9 + (long)iVar5 * -0x306f + lVar12;
    lVar15 = lVar10 + (long)iVar7 * -0x193d;
    iVar7 = (int)param_3[0x28] * piVar16[0x28];
    lVar10 = (long)iVar5 * -0x2c83 + (long)iVar6 * 0x3e39 + lVar10;
    lVar13 = (long)iVar7;
    iVar5 = (int)param_3[0x38] * piVar16[0x38];
    lVar27 = (long)iVar5;
    lVar21 = (long)((int)param_3[8] * piVar16[8]);
    iVar6 = (int)param_3[0x18] * piVar16[0x18];
    lVar11 = (long)iVar6;
    lVar24 = (lVar13 + lVar21 + lVar11 + lVar27) * 0xcc0;
    lVar25 = (lVar21 + lVar11) * 0x1c6a;
    lVar20 = (lVar21 + lVar13) * 0x1574;
    lVar21 = lVar24 + (lVar21 + lVar27) * 3000;
    lVar23 = lVar25 + lVar20 + lVar21 + (long)((int)param_3[8] * piVar16[8]) * -0x1d8a;
    lVar14 = lVar24 + (lVar11 + lVar13) * -0x2537;
    lVar20 = lVar14 + (long)iVar7 * -0x2626 + lVar20;
    lVar13 = (lVar11 + lVar27) * -0x398b;
    lVar11 = lVar14 + (long)iVar6 * 0x4258 + lVar25 + lVar13;
    lVar21 = lVar13 + (long)iVar5 * 0x4347 + lVar21;
    piVar8[-1] = (int)(lVar17 + lVar23 >> 0xb);
    lVar24 = (long)iVar7 * 0x200b + (long)iVar6 * -0x2ef3 + (long)iVar5 * -0x35ea + lVar24;
    piVar8[7] = (int)(lVar19 + lVar11 >> 0xb);
    piVar8[0x4f] = (int)(lVar17 - lVar23 >> 0xb);
    piVar8[0x3f] = (int)(lVar15 - lVar20 >> 0xb);
    piVar8[0x47] = (int)(lVar19 - lVar11 >> 0xb);
    piVar8[0x37] = (int)(lVar12 - lVar21 >> 0xb);
    piVar8[0xf] = (int)(lVar15 + lVar20 >> 0xb);
    piVar8[0x17] = (int)(lVar12 + lVar21 >> 0xb);
    piVar8[0x1f] = (int)(lVar10 + lVar24 >> 0xb);
    piVar8[0x2f] = (int)(lVar10 - lVar24 >> 0xb);
    piVar8[0x27] = (int)(lVar9 + lVar18 * -0x58ad >> 0xb);
    piVar8 = piVar2;
    param_3 = param_3 + 1;
    piVar16 = piVar16 + 1;
  } while (local_160 + 9 != piVar2);
  piVar8 = local_160;
  lVar10 = 0;
  do {
    piVar8 = piVar8 + 8;
    iVar5 = piVar8[-5];
    iVar7 = piVar8[-4];
    iVar3 = piVar8[-6];
    iVar6 = piVar8[-3];
    iVar4 = piVar8[-2];
    lVar20 = (long)iVar7;
    lVar15 = *(long *)(param_4 + lVar10 * 8);
    lVar17 = lVar15 + (param_5 & 0xffffffff);
    lVar12 = (long)iVar3 + (long)iVar4;
    lVar23 = lVar12 - lVar20;
    lVar21 = (lVar20 - iVar3) * 0xdc9;
    lVar10 = lVar10 + 1;
    lVar11 = (lVar20 - iVar4) * 0x517e;
    lVar20 = lVar23 * 0x2b6c + ((long)piVar8[-8] + 0x10) * 0x2000;
    lVar27 = lVar11 + lVar21 + lVar20 + (long)iVar7 * -0x3a4c;
    lVar11 = lVar20 + (long)iVar4 * 0x43b5 + lVar11;
    lVar21 = lVar20 + (long)iVar3 * -0x306f + lVar21;
    lVar12 = lVar20 + lVar12 * -0x24fb;
    lVar25 = lVar12 + (long)iVar4 * -0x193d;
    iVar4 = piVar8[-1];
    lVar18 = (long)iVar6;
    lVar12 = (long)iVar3 * -0x2c83 + (long)iVar7 * 0x3e39 + lVar12;
    lVar13 = (long)piVar8[-7];
    lVar9 = (long)iVar5;
    lVar26 = (long)iVar4;
    lVar14 = (lVar18 + lVar13 + lVar9 + lVar26) * 0xcc0;
    lVar28 = (lVar13 + lVar9) * 0x1c6a;
    lVar24 = (lVar13 + lVar18) * 0x1574;
    lVar13 = lVar14 + (lVar13 + lVar26) * 3000;
    lVar22 = lVar28 + lVar24 + lVar13 + (long)piVar8[-7] * -0x1d8a;
    lVar19 = lVar14 + (lVar9 + lVar18) * -0x2537;
    lVar24 = lVar19 + (long)iVar6 * -0x2626 + lVar24;
    lVar18 = (lVar9 + lVar26) * -0x398b;
    lVar9 = lVar19 + (long)iVar5 * 0x4258 + lVar28 + lVar18;
    lVar13 = lVar18 + (long)iVar4 * 0x4347 + lVar13;
    lVar14 = (long)iVar6 * 0x200b + (long)iVar5 * -0x2ef3 + (long)iVar4 * -0x35ea + lVar14;
    *(undefined1 *)(lVar15 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar11 + lVar22) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 10) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar11 - lVar22) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 1) = *(undefined1 *)(lVar1 + ((ulong)(lVar27 + lVar9) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar17 + 9) = *(undefined1 *)(lVar1 + ((ulong)(lVar27 - lVar9) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar17 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar25 + lVar24) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 8) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar25 - lVar24) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 + lVar13) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 7) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar21 - lVar13) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar12 + lVar14) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 6) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar12 - lVar14) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar17 + 5) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar20 + lVar23 * -0x58ad) >> 0x12 & 0x3ff));
  } while (lVar10 != 0xb);
  return;
}

