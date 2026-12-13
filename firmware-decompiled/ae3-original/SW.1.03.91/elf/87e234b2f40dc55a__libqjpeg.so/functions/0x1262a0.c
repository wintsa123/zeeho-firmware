// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001262a0
// address: 0x1262a0
// body: available
// range: 0x1262a0-0x1265d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001262a0(long param_1,long param_2,short *param_3,long param_4,ulong param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  uint local_100 [16];
  uint local_c0 [8];
  uint local_a0 [8];
  uint local_80 [8];
  uint local_60 [8];
  uint local_40 [8];
  uint local_20 [8];
  
  puVar20 = local_100 + 1;
  lVar1 = *(long *)(param_1 + 0x1b0) + 0x80;
  piVar22 = *(int **)(param_2 + 0x58);
  do {
    uVar15 = (int)*param_3 * *piVar22;
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      puVar20[-1] = uVar15;
      puVar20[7] = uVar15;
      puVar20[0xf] = uVar15;
      puVar20[0x17] = uVar15;
      puVar20[0x1f] = uVar15;
      puVar20[0x27] = uVar15;
      puVar20[0x2f] = uVar15;
      puVar20[0x37] = uVar15;
    }
    else {
      iVar5 = (int)param_3[0x10] * piVar22[0x10];
      iVar18 = (int)param_3[0x20] * piVar22[0x20];
      iVar2 = iVar18 + uVar15;
      iVar18 = uVar15 - iVar18;
      iVar24 = (int)param_3[0x30] * piVar22[0x30];
      iVar3 = iVar5 + iVar24;
      iVar4 = iVar2 + iVar3;
      iVar5 = (int)((ulong)((long)(iVar5 - iVar24) * 0x16a) >> 8) - iVar3;
      iVar2 = iVar2 - iVar3;
      iVar3 = iVar18 + iVar5;
      iVar18 = iVar18 - iVar5;
      iVar24 = (int)param_3[8] * piVar22[8];
      iVar17 = (int)param_3[0x18] * piVar22[0x18];
      iVar19 = (int)param_3[0x28] * piVar22[0x28];
      iVar5 = iVar17 + iVar19;
      iVar19 = iVar19 - iVar17;
      iVar17 = (int)param_3[0x38] * piVar22[0x38];
      iVar16 = iVar24 - iVar17;
      iVar24 = iVar24 + iVar17;
      iVar17 = iVar5 + iVar24;
      iVar25 = (int)((ulong)((long)(iVar19 + iVar16) * 0x1d9) >> 8);
      iVar19 = ((int)((ulong)((long)iVar19 * -0x29d) >> 8) + iVar25) - iVar17;
      iVar24 = (int)((ulong)((long)(iVar24 - iVar5) * 0x16a) >> 8) - iVar19;
      puVar20[0x37] = iVar4 - iVar17;
      iVar5 = ((int)((ulong)((long)iVar16 * 0x115) >> 8) - iVar25) + iVar24;
      puVar20[0x2f] = iVar3 - iVar19;
      puVar20[-1] = iVar4 + iVar17;
      puVar20[7] = iVar3 + iVar19;
      puVar20[0xf] = iVar18 + iVar24;
      puVar20[0x17] = iVar2 - iVar5;
      puVar20[0x1f] = iVar2 + iVar5;
      puVar20[0x27] = iVar18 - iVar24;
    }
    puVar20 = puVar20 + 1;
    param_3 = param_3 + 1;
    piVar22 = piVar22 + 1;
  } while (puVar20 != local_100 + 9);
  puVar20 = local_100;
  param_5 = param_5 & 0xffffffff;
  lVar21 = 0;
  do {
    puVar20 = puVar20 + 8;
    uVar15 = puVar20[-8];
    uVar10 = puVar20[-7];
    lVar23 = *(long *)(param_4 + lVar21 * 8);
    uVar7 = puVar20[-6];
    uVar11 = puVar20[-5];
    lVar6 = lVar23 + param_5;
    uVar8 = puVar20[-4];
    uVar12 = puVar20[-3];
    uVar9 = puVar20[-2];
    uVar13 = puVar20[-1];
    if ((((uVar10 == 0) && (uVar7 == 0)) &&
        ((uVar11 == 0 && (((uVar8 == 0 && (uVar12 == 0)) && (uVar9 == 0)))))) && (uVar13 == 0)) {
      uVar14 = *(undefined1 *)(lVar1 + ((ulong)(uVar15 >> 5) & 0x3ff));
      *(undefined1 *)(lVar23 + param_5) = uVar14;
      *(undefined1 *)(lVar6 + 1) = uVar14;
      *(undefined1 *)(lVar6 + 2) = uVar14;
      *(undefined1 *)(lVar6 + 3) = uVar14;
      *(undefined1 *)(lVar6 + 4) = uVar14;
      *(undefined1 *)(lVar6 + 5) = uVar14;
      *(undefined1 *)(lVar6 + 6) = uVar14;
      *(undefined1 *)(lVar6 + 7) = uVar14;
    }
    else {
      iVar2 = uVar7 + uVar9;
      iVar3 = uVar8 + uVar15 + iVar2;
      iVar17 = (uVar8 + uVar15) - iVar2;
      iVar2 = (int)((ulong)((long)(int)(uVar7 - uVar9) * 0x16a) >> 8) - iVar2;
      iVar4 = (uVar15 - uVar8) + iVar2;
      iVar2 = (uVar15 - uVar8) - iVar2;
      iVar5 = uVar11 + uVar12 + uVar10 + uVar13;
      iVar24 = (int)((ulong)((long)(int)((uVar12 - uVar11) + (uVar10 - uVar13)) * 0x1d9) >> 8);
      iVar18 = ((int)((ulong)((long)(int)(uVar12 - uVar11) * -0x29d) >> 8) + iVar24) - iVar5;
      iVar19 = (int)((ulong)((long)(int)((uVar10 + uVar13) - (uVar11 + uVar12)) * 0x16a) >> 8) -
               iVar18;
      iVar24 = ((int)((ulong)((long)(int)(uVar10 - uVar13) * 0x115) >> 8) - iVar24) + iVar19;
      *(undefined1 *)(lVar23 + param_5) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar3 + iVar5) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 7) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar3 - iVar5) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 1) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar4 + iVar18) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 6) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar4 - iVar18) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 2) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar2 + iVar19) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 5) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar2 - iVar19) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 4) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar17 + iVar24) >> 5) & 0x3ff));
      *(undefined1 *)(lVar6 + 3) =
           *(undefined1 *)(lVar1 + ((ulong)((uint)(iVar17 - iVar24) >> 5) & 0x3ff));
    }
    lVar21 = lVar21 + 1;
  } while (lVar21 != 8);
  return;
}

