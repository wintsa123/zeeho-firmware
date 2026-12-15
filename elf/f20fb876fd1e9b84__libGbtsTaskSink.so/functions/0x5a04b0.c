// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: polyPhaseAnalysisSB4
// address: 0x5a04b0
// body: available
// range: 0x5a04b0-0x5a0683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void polyPhaseAnalysisSB4(long *param_1,byte param_2,byte param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int local_20 [8];
  
  if (param_2 != 0) {
    lVar16 = 0;
    lVar17 = *(long *)(*param_1 + (ulong)param_3 * 8);
    do {
      lVar15 = *(long *)(param_4 + lVar16 * 8);
      lVar13 = 0;
      psVar11 = &DAT_006043f8;
      psVar12 = (short *)(lVar15 + 0x10);
      do {
        *(int *)((long)local_20 + lVar13) =
             (int)*psVar11 * (int)*psVar12 + (int)psVar11[-8] * (int)psVar12[-8] +
             (int)psVar11[8] * (int)psVar12[8] + (int)psVar11[0x10] * (int)psVar12[0x10] +
             (int)psVar11[0x18] * (int)psVar12[0x18] >> 1;
        lVar13 = lVar13 + 4;
        psVar11 = psVar11 + 1;
        psVar12 = psVar12 + 1;
      } while (lVar13 != 0x18);
      uVar1 = local_20[1] + local_20[3] & 0xffff;
      iVar3 = local_20[1] + local_20[3] >> 0x10;
      uVar10 = local_20[5] -
               (*(short *)(lVar15 + 0x1e) * -0x13e1 + *(short *)(lVar15 + 0xe) * -0xc9 +
                *(short *)(lVar15 + 0x2e) * 0x31eb + *(short *)(lVar15 + 0x3e) * 0x53b +
                *(short *)(lVar15 + 0x4e) * 0x23 >> 1);
      iVar6 = ((int)((local_20[0] + local_20[4] & 0xffffU) * 0x5a82) >> 0x10) +
              (local_20[0] + local_20[4] >> 0x10) * 0x5a82;
      uVar2 = uVar10 & 0xffff;
      iVar4 = local_20[2] + 1 >> 1;
      iVar5 = (int)uVar10 >> 0x10;
      iVar7 = ((int)(uVar1 * 0x7642) >> 0x10) + iVar3 * 0x7642;
      iVar8 = ((int)(uVar2 * 0x30fc) >> 0x10) + iVar5 * 0x30fc;
      iVar9 = ((int)(uVar1 * 0x30fc) >> 0x10) + iVar3 * 0x30fc;
      iVar5 = ((int)(uVar2 * 0x7642) >> 0x10) + iVar5 * 0x7642;
      piVar14 = *(int **)(lVar17 + lVar16 * 8);
      lVar16 = lVar16 + 1;
      iVar3 = iVar4 + iVar6 >> 1;
      iVar4 = iVar4 - iVar6 >> 1;
      uVar1 = (uint)lVar16 & 0xff;
      *piVar14 = iVar3 + (iVar7 + iVar8 >> 1);
      piVar14[1] = iVar4 + (iVar9 - iVar5 >> 1);
      piVar14[2] = iVar4 + (iVar5 - iVar9 >> 1);
      piVar14[3] = iVar3 + (-iVar8 - iVar7 >> 1);
    } while (uVar1 <= param_2 && param_2 != uVar1);
  }
  return;
}

