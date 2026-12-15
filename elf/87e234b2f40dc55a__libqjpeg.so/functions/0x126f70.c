// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00126f70
// address: 0x126f70
// body: available
// range: 0x126f70-0x12714b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126f70(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined4 local_68;
  undefined1 local_64 [16];
  undefined4 local_54;
  undefined1 auStack_50 [16];
  undefined4 local_40 [5];
  undefined4 local_2c [5];
  undefined4 local_18 [6];
  
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  puVar12 = local_64;
  piVar14 = *(int **)(param_2 + 0x58);
  do {
    puVar2 = puVar12 + 4;
    iVar3 = piVar14[0x18];
    lVar17 = (-(ulong)((uint)((int)*param_3 * *piVar14) >> 0x1f) & 0xffffe00000000000 |
             (ulong)(uint)((int)*param_3 * *piVar14) << 0xd) + 0x400;
    lVar9 = (long)((int)param_3[0x10] * piVar14[0x10]) + (long)((int)param_3[0x20] * piVar14[0x20]);
    lVar6 = (long)((int)param_3[0x10] * piVar14[0x10]) - (long)((int)param_3[0x20] * piVar14[0x20]);
    sVar5 = param_3[8];
    lVar10 = lVar17 + lVar6 * 0xb50;
    lVar7 = lVar9 * 0x194c + lVar10;
    lVar10 = lVar10 + lVar9 * -0x194c;
    iVar4 = piVar14[8];
    *(int *)(puVar12 + 0x24) = (int)(lVar17 + lVar6 * -0x2d40 >> 0xb);
    lVar17 = ((long)(param_3[0x18] * iVar3) + (long)(sVar5 * iVar4)) * 0x1a9a;
    lVar9 = lVar17 + (long)(sVar5 * iVar4) * 0x1071;
    lVar17 = lVar17 + (long)(param_3[0x18] * iVar3) * -0x45a4;
    *(int *)(puVar12 + 0x4c) = (int)(lVar7 - lVar9 >> 0xb);
    *(int *)(puVar12 + -4) = (int)(lVar7 + lVar9 >> 0xb);
    *(int *)(puVar12 + 0x10) = (int)(lVar10 + lVar17 >> 0xb);
    *(int *)(puVar12 + 0x38) = (int)(lVar10 - lVar17 >> 0xb);
    param_3 = param_3 + 1;
    puVar12 = puVar2;
    piVar14 = piVar14 + 1;
  } while (auStack_50 != puVar2);
  lVar17 = 0;
  puVar11 = &local_54;
  do {
    lVar15 = ((long)(int)puVar11[-5] + 0x10) * 0x2000;
    lVar16 = *(long *)(param_4 + lVar17 * 8);
    lVar17 = lVar17 + 1;
    lVar9 = (long)(int)puVar11[-3] + (long)(int)puVar11[-1];
    lVar8 = (long)(int)puVar11[-3] - (long)(int)puVar11[-1];
    lVar10 = lVar16 + (param_5 & 0xffffffff);
    lVar7 = lVar15 + lVar8 * 0xb50;
    lVar6 = lVar9 * 0x194c + lVar7;
    lVar7 = lVar7 + lVar9 * -0x194c;
    lVar9 = ((long)(int)puVar11[-2] + (long)(int)puVar11[-4]) * 0x1a9a;
    lVar13 = lVar9 + (long)(int)puVar11[-4] * 0x1071;
    lVar9 = lVar9 + (long)(int)puVar11[-2] * -0x45a4;
    *(undefined1 *)(lVar16 + (param_5 & 0xffffffff)) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar6 + lVar13) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 4) = *(undefined1 *)(lVar1 + ((ulong)(lVar6 - lVar13) >> 0x12 & 0x3ff))
    ;
    *(undefined1 *)(lVar10 + 1) = *(undefined1 *)(lVar1 + ((ulong)(lVar7 + lVar9) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 3) = *(undefined1 *)(lVar1 + ((ulong)(lVar7 - lVar9) >> 0x12 & 0x3ff));
    *(undefined1 *)(lVar10 + 2) =
         *(undefined1 *)(lVar1 + ((ulong)(lVar15 + lVar8 * -0x2d40) >> 0x12 & 0x3ff));
    puVar11 = puVar11 + 5;
  } while (lVar17 != 5);
  return;
}

