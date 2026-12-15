// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCff_mdct_calc
// address: 0x1154d0
// body: available
// range: 0x1154d0-0x1156b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_mdct_calc(long param_1,long param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar14 = *(long *)(param_1 + 0x20);
  iVar6 = 1 << (ulong)(*(uint *)(param_1 + 4) & 0x1f);
  iVar1 = iVar6 >> 3;
  iVar2 = iVar6 >> 2;
  iVar3 = iVar6 >> 1;
  if (0 < iVar1) {
    lVar10 = (long)(iVar2 * 3 + -1);
    lVar13 = (long)iVar1 * 4;
    pfVar9 = param_3 + lVar10;
    lVar8 = 0;
    do {
      fVar16 = param_3[iVar2 * 3];
      fVar19 = param_3[iVar2];
      fVar18 = pfVar9[(iVar2 + -1) - lVar10];
      fVar20 = *pfVar9;
      fVar15 = *(float *)(lVar5 + lVar8 * 4);
      uVar12 = (ulong)*(ushort *)(lVar14 + lVar8 * 2);
      uVar11 = (ulong)*(ushort *)(lVar14 + (long)iVar1 * 2 + lVar8 * 2);
      fVar17 = -*(float *)(lVar4 + lVar8 * 4);
      param_4[uVar12 * 2] = (-fVar16 - fVar20) * fVar17 - (fVar18 - fVar19) * fVar15;
      param_4[uVar12 * 2 + 1] = (fVar18 - fVar19) * fVar17 + fVar15 * (-fVar16 - fVar20);
      fVar18 = pfVar9[(iVar6 + -1) - lVar10];
      fVar20 = param_3[iVar3];
      fVar19 = pfVar9[(iVar3 + -1) - lVar10];
      pfVar9 = pfVar9 + -2;
      lVar7 = lVar8 * 4;
      fVar16 = *param_3;
      fVar15 = *(float *)(lVar5 + lVar13 + lVar8 * 4);
      lVar8 = lVar8 + 1;
      fVar17 = -*(float *)(lVar4 + lVar13 + lVar7);
      param_4[uVar11 * 2] = (fVar16 - fVar19) * fVar17 - -(fVar18 + fVar20) * fVar15;
      param_4[uVar11 * 2 + 1] = -(fVar18 + fVar20) * fVar17 + fVar15 * (fVar16 - fVar19);
      param_3 = param_3 + 2;
    } while ((int)lVar8 < iVar1);
  }
  if (0 < iVar2) {
    lVar14 = 0;
    pfVar9 = (float *)(param_2 + (long)(iVar3 + -1) * 4);
    do {
      lVar8 = lVar14 * 4;
      lVar13 = lVar14 * 8;
      lVar10 = lVar14 * 4;
      lVar14 = lVar14 + 1;
      fVar16 = *param_4;
      fVar17 = param_4[1];
      fVar18 = -*(float *)(lVar5 + lVar8);
      param_4 = param_4 + 2;
      fVar15 = -*(float *)(lVar4 + lVar10);
      *(float *)(param_2 + lVar13) = fVar17 * fVar18 + fVar15 * fVar16;
      *pfVar9 = fVar16 * fVar18 - fVar17 * fVar15;
      pfVar9 = pfVar9 + -2;
    } while ((int)lVar14 < iVar2);
  }
  return;
}

