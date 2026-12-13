// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: polyPhaseAnalysisSB8
// address: 0x59c184
// body: available
// range: 0x59c184-0x59c5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void polyPhaseAnalysisSB8(long *param_1,byte param_2,byte param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  short *psVar29;
  short *psVar30;
  undefined2 *puVar31;
  long lVar32;
  short *psVar33;
  int *piVar34;
  long lVar35;
  uint local_40 [13];
  int local_c [3];
  
  if (param_2 != 0) {
    lVar35 = 0;
    lVar28 = *(long *)(*param_1 + (ulong)param_3 * 8);
    do {
      lVar32 = 0;
      psVar33 = *(short **)(param_4 + lVar35 * 8);
      psVar29 = psVar33;
      psVar30 = &C_SB8;
      do {
        *(int *)((long)local_40 + lVar32) =
             (int)psVar30[0x10] * (int)psVar29[0x10] + (int)*psVar30 * (int)*psVar29 +
             (int)psVar30[0x20] * (int)psVar29[0x20] + (int)psVar30[0x30] * (int)psVar29[0x30] +
             (int)psVar30[0x40] * (int)psVar29[0x40] >> 1;
        lVar32 = lVar32 + 4;
        psVar29 = psVar29 + 1;
        psVar30 = psVar30 + 1;
      } while (lVar32 != 0x30);
      psVar29 = psVar33 + 0xd;
      puVar31 = &DAT_005ff0e4;
      lVar32 = 0;
      do {
        lVar1 = lVar32 + 4;
        *(int *)((long)local_c + lVar32) =
             (int)(short)puVar31[0xf] * (int)psVar29[0x10] + (int)(short)puVar31[-1] * (int)*psVar29
             + (int)(short)puVar31[0x1f] * (int)psVar29[0x20] +
             (int)(short)puVar31[0x2f] * (int)psVar29[0x30] +
             (int)(short)puVar31[0x3f] * (int)psVar29[0x40] >> 1;
        psVar29 = psVar29 + 1;
        puVar31 = puVar31 + 1;
        lVar32 = lVar1;
      } while (lVar1 != 0xc);
      local_40[0] = local_40[0] + local_40[8];
      local_40[3] = local_40[3] + local_40[5];
      local_40[10] = local_40[10] - local_c[1];
      local_40[2] = local_40[2] + local_40[6];
      local_40[1] = local_40[1] + local_40[7];
      uVar2 = local_40[1] & 0xffff;
      local_40[0xb] = local_40[0xb] - local_c[0];
      iVar7 = ((int)((local_40[0] & 0xffff) * 0x5a82) >> 0x10) + ((int)local_40[0] >> 0x10) * 0x5a82
      ;
      local_40[9] = local_40[9] - local_c[2];
      iVar5 = (int)local_40[1] >> 0x10;
      iVar8 = ((int)(uVar2 * 0x6a6e) >> 0x10) + iVar5 * 0x6a6e;
      iVar9 = ((int)(uVar2 * 0x7d8a) >> 0x10) + iVar5 * 0x7d8a;
      iVar10 = ((int)(uVar2 * 0x471d) >> 0x10) + iVar5 * 0x471d;
      iVar11 = ((int)(uVar2 * 0x18f9) >> 0x10) + iVar5 * 0x18f9;
      piVar34 = *(int **)(lVar28 + lVar35 * 8);
      lVar35 = lVar35 + 1;
      iVar5 = (int)local_40[3] >> 0x10;
      iVar12 = ((int)((local_40[2] & 0xffff) * 0x7642) >> 0x10) +
               ((int)local_40[2] >> 0x10) * 0x7642;
      iVar13 = ((int)((local_40[2] & 0xffff) * 0x30fc) >> 0x10) +
               ((int)local_40[2] >> 0x10) * 0x30fc;
      uVar2 = local_40[0xb] & 0xffff;
      uVar3 = local_40[3] & 0xffff;
      uVar4 = local_40[9] & 0xffff;
      iVar14 = ((int)((local_40[10] & 0xffff) * 0x7642) >> 0x10) +
               ((int)local_40[10] >> 0x10) * 0x7642;
      iVar15 = ((int)((local_40[10] & 0xffff) * 0x30fc) >> 0x10) +
               ((int)local_40[10] >> 0x10) * 0x30fc;
      iVar6 = (int)local_40[0xb] >> 0x10;
      local_40[4] = (int)(local_40[4] + 1) >> 1;
      iVar16 = ((int)(uVar3 * 0x7d8a) >> 0x10) + iVar5 * 0x7d8a;
      iVar17 = ((int)(uVar3 * 0x6a6e) >> 0x10) + iVar5 * 0x6a6e;
      iVar18 = ((int)(uVar3 * 0x471d) >> 0x10) + iVar5 * 0x471d;
      iVar19 = ((int)(uVar2 * 0x7d8a) >> 0x10) + iVar6 * 0x7d8a;
      iVar20 = ((int)(uVar3 * 0x18f9) >> 0x10) + iVar5 * 0x18f9;
      iVar21 = ((int)(uVar2 * 0x6a6e) >> 0x10) + iVar6 * 0x6a6e;
      iVar22 = ((int)(uVar2 * 0x471d) >> 0x10) + iVar6 * 0x471d;
      iVar23 = ((int)(uVar2 * 0x18f9) >> 0x10) + iVar6 * 0x18f9;
      iVar5 = (int)local_40[9] >> 0x10;
      iVar24 = ((int)(uVar4 * 0x7d8a) >> 0x10) + iVar5 * 0x7d8a;
      iVar25 = ((int)(uVar4 * 0x6a6e) >> 0x10) + iVar5 * 0x6a6e;
      iVar26 = ((int)(uVar4 * 0x471d) >> 0x10) + iVar5 * 0x471d;
      iVar27 = ((int)(uVar4 * 0x18f9) >> 0x10) + iVar5 * 0x18f9;
      iVar5 = (int)(local_40[4] + iVar7) >> 1;
      iVar6 = (int)(local_40[4] - iVar7) >> 1;
      iVar7 = iVar5 + (iVar12 + iVar15 >> 1) >> 1;
      piVar34[7] = iVar7 + ((-iVar23 - iVar16 >> 1) + (-iVar26 - iVar8 >> 1) >> 1);
      iVar5 = iVar5 + (-iVar15 - iVar12 >> 1) >> 1;
      iVar12 = iVar6 + (iVar13 - iVar14 >> 1) >> 1;
      iVar6 = iVar6 + (iVar14 - iVar13 >> 1) >> 1;
      piVar34[6] = iVar12 + ((iVar22 - iVar17 >> 1) + (iVar11 + iVar24 >> 1) >> 1);
      *piVar34 = iVar7 + ((iVar16 + iVar23 >> 1) + (iVar8 + iVar26 >> 1) >> 1);
      piVar34[1] = iVar12 + ((iVar17 - iVar22 >> 1) + (-iVar24 - iVar11 >> 1) >> 1);
      piVar34[2] = iVar6 + ((iVar18 + iVar21 >> 1) + (iVar27 - iVar9 >> 1) >> 1);
      piVar34[3] = iVar5 + ((iVar20 - iVar19 >> 1) + (iVar25 - iVar10 >> 1) >> 1);
      piVar34[4] = iVar5 + ((iVar19 - iVar20 >> 1) + (iVar10 - iVar25 >> 1) >> 1);
      piVar34[5] = iVar6 + ((-iVar21 - iVar18 >> 1) + (iVar9 - iVar27 >> 1) >> 1);
    } while (((uint)lVar35 & 0xff) < (uint)param_2);
  }
  return;
}

