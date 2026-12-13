// 功能：功能未能确认；可见对 AudioAACENCfft 的调用。
// rea decompile_all
// name: AudioAACENCffti
// address: 0x109bf0
// body: available
// range: 0x109bf0-0x109d0b inclusive
// range: 0x109d10-0x109d47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCffti(undefined8 param_1,double *param_2,double *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  double *pdVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  
  AudioAACENCfft(param_1,param_3,param_2);
  uVar2 = 1 << (ulong)(param_4 & 0x1f);
  dVar13 = 1.0 / (double)(int)uVar2;
  if (0 < (int)uVar2) {
    pdVar11 = param_2 + 2;
    pdVar12 = param_3 + 2;
    if (((param_3 < pdVar11 && param_2 <= pdVar12) && (pdVar11 <= param_3 || pdVar12 != param_2) ||
        uVar2 < 6) ||
        (pdVar11 <= param_3 || (param_2 > pdVar12 || pdVar12 == param_2)) && uVar2 == 6) {
      lVar9 = 0;
      do {
        param_2[lVar9] = param_2[lVar9] * dVar13;
        param_3[lVar9] = param_3[lVar9] * dVar13;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)uVar2);
      return;
    }
    uVar7 = (ulong)param_2 >> 3 & 1;
    iVar6 = (int)uVar7;
    if (iVar6 == 0) {
      pdVar11 = param_3;
      pdVar12 = param_2;
    }
    else {
      *param_2 = *param_2 * dVar13;
      *param_3 = *param_3 * dVar13;
      pdVar11 = param_3 + 1;
      pdVar12 = param_2 + 1;
    }
    uVar2 = uVar2 - iVar6;
    lVar8 = uVar7 * 8;
    uVar1 = (uVar2 - 2 >> 1) + 1;
    uVar3 = uVar1 * 2;
    uVar10 = 0;
    lVar9 = 0;
    do {
      pdVar4 = (double *)((long)param_2 + lVar9 + lVar8);
      dVar14 = *pdVar4;
      uVar10 = uVar10 + 1;
      pdVar5 = (double *)((long)param_2 + lVar9 + lVar8);
      pdVar5[1] = pdVar4[1] * dVar13;
      *pdVar5 = dVar14 * dVar13;
      pdVar4 = (double *)((long)param_3 + lVar9 + lVar8);
      dVar14 = *pdVar4;
      pdVar5 = (double *)((long)param_3 + lVar9 + lVar8);
      pdVar5[1] = pdVar4[1] * dVar13;
      *pdVar5 = dVar14 * dVar13;
      lVar9 = lVar9 + 0x10;
    } while (uVar10 < uVar1);
    if (uVar2 != uVar3) {
      pdVar12[uVar3] = pdVar12[uVar3] * dVar13;
      pdVar11[uVar3] = pdVar11[uVar3] * dVar13;
    }
  }
  return;
}

