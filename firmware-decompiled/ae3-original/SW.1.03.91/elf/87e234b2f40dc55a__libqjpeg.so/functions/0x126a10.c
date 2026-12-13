// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00126a10
// address: 0x126a10
// body: available
// range: 0x126a10-0x126d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126a10(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined4 local_c8;
  undefined1 local_c4 [24];
  undefined4 local_ac;
  undefined1 auStack_a8 [24];
  undefined4 local_90 [7];
  undefined4 local_74 [7];
  undefined4 local_58 [7];
  undefined4 local_3c [7];
  undefined4 local_20 [8];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  puVar12 = local_c4;
  piVar14 = *(int **)(param_2 + 0x58);
  do {
    puVar2 = puVar12 + 4;
    iVar3 = (int)param_3[0x10] * piVar14[0x10];
    lVar18 = (-(ulong)((uint)((int)*param_3 * *piVar14) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar14) << 0xd) + 0x400;
    lVar16 = (long)((int)param_3[0x20] * piVar14[0x20]);
    iVar4 = (int)param_3[0x30] * piVar14[0x30];
    lVar17 = (iVar3 - lVar16) * 0xa12;
    lVar13 = (long)iVar3 + (long)iVar4;
    lVar19 = (lVar16 - iVar4) * 0x1c37;
    lVar11 = lVar19 + lVar17 + lVar18 + (long)((int)param_3[0x20] * piVar14[0x20]) * -0x3aeb;
    lVar6 = lVar18 + lVar13 * 0x28c6;
    lVar19 = lVar6 + (long)iVar4 * -0x27d + lVar19;
    lVar17 = lVar6 + (long)iVar3 * -0x4f0f + lVar17;
    lVar9 = (long)((int)param_3[8] * piVar14[8]);
    lVar7 = (long)((int)param_3[0x18] * piVar14[0x18]);
    iVar3 = (int)param_3[0x28] * piVar14[0x28];
    lVar21 = (lVar9 + lVar7) * 0x1def;
    lVar10 = (lVar9 + iVar3) * 0x13a3;
    lVar8 = (lVar7 + iVar3) * -0x2c1f;
    lVar6 = lVar21 + (lVar9 - lVar7) * -0x573 + lVar10;
    lVar7 = lVar21 + (lVar9 - lVar7) * 0x573 + lVar8;
    lVar8 = lVar10 + (long)iVar3 * 0x3bde + lVar8;
    *(int *)(puVar12 + 0x18) = (int)(lVar11 + lVar7 >> 0xb);
    *(int *)(puVar12 + -4) = (int)(lVar19 + lVar6 >> 0xb);
    *(int *)(puVar12 + 0x88) = (int)(lVar11 - lVar7 >> 0xb);
    *(int *)(puVar12 + 0xa4) = (int)(lVar19 - lVar6 >> 0xb);
    *(int *)(puVar12 + 0x34) = (int)(lVar17 + lVar8 >> 0xb);
    *(int *)(puVar12 + 0x6c) = (int)(lVar17 - lVar8 >> 0xb);
    *(int *)(puVar12 + 0x50) = (int)(lVar18 + (lVar16 - lVar13) * 0x2d41 >> 0xb);
    param_3 = param_3 + 1;
    puVar12 = puVar2;
    piVar14 = piVar14 + 1;
  } while (auStack_a8 != puVar2);
  lVar18 = 0;
  puVar5 = &local_ac;
  do {
    iVar3 = puVar5[-1];
    lVar19 = *(long *)(param_4 + lVar18 * 8) + (param_5 & 0xffffffff);
    iVar4 = puVar5[-5];
    lVar11 = (long)(int)puVar5[-3];
    lVar17 = (long)iVar4 + (long)iVar3;
    lVar15 = ((long)(int)puVar5[-7] + 0x10) * 0x2000;
    lVar7 = (lVar11 - iVar3) * 0x1c37;
    lVar13 = (iVar4 - lVar11) * 0xa12;
    lVar8 = lVar15 + lVar17 * 0x28c6;
    lVar6 = lVar8 + (long)iVar4 * -0x4f0f + lVar13;
    lVar9 = (long)(int)puVar5[-6];
    lVar16 = lVar7 + lVar13 + lVar15 + (long)(int)puVar5[-3] * -0x3aeb;
    lVar13 = (long)(int)puVar5[-4];
    lVar7 = lVar8 + (long)iVar3 * -0x27d + lVar7;
    lVar20 = (lVar9 + lVar13) * 0x1def;
    lVar21 = (lVar9 + (int)puVar5[-2]) * 0x13a3;
    lVar8 = lVar20 + (lVar9 - lVar13) * -0x573 + lVar21;
    lVar10 = (lVar13 + (int)puVar5[-2]) * -0x2c1f;
    lVar9 = lVar20 + (lVar9 - lVar13) * 0x573 + lVar10;
    lVar13 = lVar18 * 8;
    lVar18 = lVar18 + 1;
    lVar10 = lVar21 + (long)(int)puVar5[-2] * 0x3bde + lVar10;
    *(undefined1 *)(*(long *)(param_4 + lVar13) + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar7 + lVar8) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar19 + 6) = *(undefined1 *)(lVar1 + ((ulong)(lVar7 - lVar8) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar19 + 1) = *(undefined1 *)(lVar1 + ((ulong)(lVar16 + lVar9) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar19 + 5) = *(undefined1 *)(lVar1 + ((ulong)(lVar16 - lVar9) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar19 + 2) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 + lVar10) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar19 + 4) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 - lVar10) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar19 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar15 + (lVar11 - lVar17) * 0x2d41) >> 0x12 & 0x3ff));
    puVar5 = puVar5 + 7;
  } while (lVar18 != 7);
  return;
}

