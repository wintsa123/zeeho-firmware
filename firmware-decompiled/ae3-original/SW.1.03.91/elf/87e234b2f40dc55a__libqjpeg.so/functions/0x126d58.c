// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00126d58
// address: 0x126d58
// body: available
// range: 0x126d58-0x126f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126d58(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined4 local_90;
  undefined1 local_8c [20];
  int local_78;
  undefined1 auStack_74 [20];
  undefined4 local_60 [6];
  undefined4 local_48 [6];
  int local_30 [6];
  undefined4 local_18 [6];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  puVar15 = local_8c;
  piVar12 = *(int **)(param_2 + 0x58);
  do {
    puVar2 = puVar15 + 4;
    lVar13 = (-(ulong)((uint)((int)*param_3 * *piVar12) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar12) << 0xd) + 0x400;
    lVar11 = lVar13 + (long)((int)param_3[0x20] * piVar12[0x20]) * 0x16a1;
    lVar16 = lVar11 + (long)((int)param_3[0x10] * piVar12[0x10]) * 0x2731;
    lVar11 = lVar11 + (long)((int)param_3[0x10] * piVar12[0x10]) * -0x2731;
    iVar3 = (int)param_3[8] * piVar12[8];
    iVar4 = (int)param_3[0x18] * piVar12[0x18];
    iVar5 = (int)param_3[0x28] * piVar12[0x28];
    iVar6 = (iVar3 - iVar4) - iVar5;
    lVar19 = ((long)iVar3 + (long)iVar5) * 0xbb6;
    iVar9 = (int)(lVar13 + (long)((int)param_3[0x20] * piVar12[0x20]) * -0x2d42 >> 0xb);
    *(int *)(puVar15 + 0x5c) = iVar9 + iVar6 * -4;
    lVar13 = lVar19 + ((long)iVar3 + (long)iVar4) * 0x2000;
    lVar19 = lVar19 + ((long)iVar5 - (long)iVar4) * 0x2000;
    *(int *)(puVar15 + 0x14) = iVar6 * 4 + iVar9;
    *(int *)(puVar15 + -4) = (int)(lVar16 + lVar13 >> 0xb);
    *(int *)(puVar15 + 0x74) = (int)(lVar16 - lVar13 >> 0xb);
    *(int *)(puVar15 + 0x2c) = (int)(lVar11 + lVar19 >> 0xb);
    *(int *)(puVar15 + 0x44) = (int)(lVar11 - lVar19 >> 0xb);
    param_3 = param_3 + 1;
    puVar15 = puVar2;
    piVar12 = piVar12 + 1;
  } while (auStack_74 != puVar2);
  lVar13 = 0;
  piVar12 = &local_78;
  do {
    lVar17 = (long)piVar12[-1];
    lVar20 = (long)piVar12[-3];
    lVar10 = ((long)piVar12[-6] + 0x10) * 0x2000;
    lVar18 = *(long *)(param_4 + lVar13 * 8);
    lVar13 = lVar13 + 1;
    lVar11 = lVar18 + (param_5 & 0xffffffff);
    lVar16 = lVar10 + (long)piVar12[-2] * 0x16a1;
    lVar10 = lVar10 + (long)piVar12[-2] * -0x2d42;
    lVar19 = lVar16 + (long)piVar12[-4] * 0x2731;
    lVar16 = lVar16 + (long)piVar12[-4] * -0x2731;
    lVar7 = (long)piVar12[-5];
    lVar8 = (lVar7 - lVar20) - lVar17;
    lVar14 = (lVar7 + lVar17) * 0xbb6;
    lVar7 = lVar14 + (lVar7 + lVar20) * 0x2000;
    lVar14 = lVar14 + (lVar17 - lVar20) * 0x2000;
    *(undefined1 *)(lVar18 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar19 + lVar7) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar11 + 5) = *(undefined1 *)(lVar1 + ((ulong)(lVar19 - lVar7) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar11 + 1) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 + lVar8 * 0x2000) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar11 + 4) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar10 + lVar8 * -0x2000) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar11 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar16 + lVar14) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar11 + 3) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar16 - lVar14) >> 0x12 & 0x3ff));
    piVar12 = piVar12 + 6;
  } while (lVar13 != 6);
  return;
}

