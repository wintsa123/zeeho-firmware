// 功能：功能未能确认。
// rea decompile_all
// name: AudioAACENCLtpUpdate
// address: 0x10ef60
// body: available
// range: 0x10ef60-0x10f19b inclusive
// range: 0x10f1a0-0x10f1d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCLtpUpdate(long param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  
  uVar5 = (0x600 - param_4) * 2;
  if (0 < (int)uVar5) {
    lVar9 = (long)(int)param_4;
    puVar14 = *(undefined8 **)(param_1 + 600);
    lVar11 = (lVar9 + 2) * 8;
    puVar6 = puVar14 + 2;
    puVar7 = puVar14 + lVar9;
    if (((0 < lVar11 && puVar7 <= puVar6) && (lVar11 < 1 || puVar6 != puVar7) || uVar5 < 5) ||
        (lVar11 < 1 || (puVar7 > puVar6 || puVar6 == puVar7)) && uVar5 == 5) {
      lVar9 = 0;
      do {
        puVar14[lVar9] = puVar7[lVar9];
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)uVar5);
    }
    else {
      uVar12 = (ulong)puVar7 >> 3 & 1;
      iVar10 = (int)uVar12;
      if (iVar10 != 0) {
        *puVar14 = puVar14[lVar9];
      }
      lVar13 = uVar12 * 8;
      uVar1 = ((uVar5 - iVar10) - 2 >> 1) + 1;
      iVar8 = uVar1 * 2;
      lVar9 = 0;
      uVar16 = 0;
      do {
        puVar6 = (undefined8 *)((long)puVar14 + lVar9 + lVar11 + -0x10 + lVar13);
        uVar20 = *puVar6;
        uVar16 = uVar16 + 1;
        puVar7 = (undefined8 *)((long)puVar14 + lVar9 + lVar13);
        puVar7[1] = puVar6[1];
        *puVar7 = uVar20;
        lVar9 = lVar9 + 0x10;
      } while (uVar16 < uVar1);
      iVar2 = iVar8 + (uint)(iVar10 != 0);
      if (uVar5 - iVar10 != iVar8) {
        puVar14[iVar2] = puVar14[(int)(param_4 + iVar2)];
      }
    }
  }
  if ((int)param_4 < 1) {
    return;
  }
  lVar17 = *(long *)(param_1 + 600);
  lVar15 = ((long)(int)(param_4 * -2) + 0xc02) * 8;
  lVar9 = (long)(int)(param_4 * -2) + 0xc00;
  lVar11 = (long)(int)-param_4 + 0xc00;
  lVar19 = lVar9 * 8;
  puVar6 = (undefined8 *)(lVar17 + lVar15);
  lVar13 = ((long)(int)-param_4 + 0xc02) * 8;
  puVar7 = (undefined8 *)(lVar17 + lVar19);
  puVar14 = (undefined8 *)(lVar17 + lVar13);
  lVar18 = lVar11 * 8;
  puVar4 = (undefined8 *)(lVar17 + lVar18);
  iVar10 = 0xc00 - param_4;
  if ((param_3 < puVar14 && puVar4 < param_3 + 2 || param_4 < 6) ||
      ((param_3 < puVar6 && puVar7 < param_3 + 2 || param_2 < puVar14 && puVar4 < param_2 + 2) ||
      (lVar19 < lVar13 && lVar18 < lVar15 || param_2 < puVar6 && puVar7 < param_2 + 2))) {
    lVar9 = 0;
    do {
      *(undefined8 *)(lVar17 + (long)(int)uVar5 * 8 + lVar9 * 8) = param_2[lVar9];
      *(undefined8 *)(lVar17 + (long)iVar10 * 8 + lVar9 * 8) = param_3[lVar9];
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < (int)param_4);
    return;
  }
  uVar12 = (ulong)param_2 >> 3 & 1;
  iVar8 = (int)uVar12;
  if (iVar8 != 0) {
    *(undefined8 *)(lVar17 + (long)(int)uVar5 * 8) = *param_2;
    *(undefined8 *)(lVar17 + (long)iVar10 * 8) = *param_3;
  }
  uVar1 = ((param_4 - iVar8) - 2 >> 1) + 1;
  iVar2 = uVar1 * 2;
  uVar16 = 0;
  lVar13 = 0;
  do {
    puVar6 = (undefined8 *)((long)param_2 + lVar13 + uVar12 * 8);
    uVar20 = *puVar6;
    uVar16 = uVar16 + 1;
    puVar7 = (undefined8 *)(lVar17 + (lVar9 + uVar12) * 8 + lVar13);
    puVar7[1] = puVar6[1];
    *puVar7 = uVar20;
    puVar6 = (undefined8 *)((long)param_3 + lVar13 + uVar12 * 8);
    uVar20 = *puVar6;
    puVar7 = (undefined8 *)(lVar17 + (lVar11 + uVar12) * 8 + lVar13);
    puVar7[1] = puVar6[1];
    *puVar7 = uVar20;
    lVar13 = lVar13 + 0x10;
  } while (uVar16 < uVar1);
  iVar3 = iVar2 + (uint)(iVar8 != 0);
  if (param_4 - iVar8 != iVar2) {
    *(undefined8 *)(lVar17 + (long)(int)(uVar5 + iVar3) * 8) = param_2[iVar3];
    *(undefined8 *)(lVar17 + (long)(iVar10 + iVar3) * 8) = param_3[iVar3];
  }
  return;
}

