// 功能：功能未能确认。
// rea decompile_all
// name: AudioAACENCLtpReconstruct
// address: 0x10ee48
// body: available
// range: 0x10ee48-0x10ef33 inclusive
// range: 0x10ef38-0x10ef5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCLtpReconstruct(long param_1,long param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  double *pdVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  
  if (((*(int *)(param_2 + 0x250) != 0) && (iVar8 = *(int *)(param_1 + 8), -1 < iVar8)) &&
     ((iVar8 < 2 || (iVar8 == 3)))) {
    iVar8 = *(int *)(param_1 + 0x23c);
    if (0x28 < iVar8) {
      iVar8 = 0x28;
    }
    uVar3 = *(uint *)(param_1 + (long)iVar8 * 4 + 0x240);
    if (0 < (int)uVar3) {
      pdVar12 = *(double **)(param_2 + 0x260);
      if (pdVar12 < param_3 + 2 && param_3 < pdVar12 + 2 || uVar3 < 6) {
        lVar10 = 0;
        do {
          param_3[lVar10] = param_3[lVar10] + pdVar12[lVar10];
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < (int)uVar3);
      }
      else {
        uVar9 = (ulong)param_3 >> 3 & 1;
        iVar8 = (int)uVar9;
        if (iVar8 != 0) {
          *param_3 = *param_3 + *pdVar12;
        }
        lVar11 = uVar9 * 8;
        uVar1 = ((uVar3 - iVar8) - 2 >> 1) + 1;
        iVar4 = uVar1 * 2;
        lVar10 = 0;
        uVar13 = 0;
        do {
          pdVar5 = (double *)((long)pdVar12 + lVar10 + lVar11);
          dVar15 = *pdVar5;
          uVar13 = uVar13 + 1;
          pdVar6 = (double *)((long)param_3 + lVar10 + lVar11);
          dVar14 = *pdVar6;
          pdVar7 = (double *)((long)param_3 + lVar10 + lVar11);
          pdVar7[1] = pdVar6[1] + pdVar5[1];
          *pdVar7 = dVar14 + dVar15;
          lVar10 = lVar10 + 0x10;
        } while (uVar13 < uVar1);
        iVar2 = iVar4 + (uint)(iVar8 != 0);
        if (uVar3 - iVar8 != iVar4) {
          param_3[iVar2] = param_3[iVar2] + pdVar12[iVar2];
          return;
        }
      }
    }
  }
  return;
}

