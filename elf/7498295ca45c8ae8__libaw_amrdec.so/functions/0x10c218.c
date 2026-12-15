// 功能：功能未能确认；可见对 AudioAMRD_UTIL_norm_l、AudioAMRD_UTIL_inverse_sqrt 的调用。
// rea decompile_all
// name: AudioAMRD_GAIN_adaptive_control
// address: 0x10c218
// body: available
// range: 0x10c218-0x10c283 inclusive
// range: 0x10c288-0x10c333 inclusive
// range: 0x10c338-0x10c38b inclusive
// range: 0x10c390-0x10c3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_GAIN_adaptive_control(short *param_1,short *param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  long lVar8;
  int iVar9;
  
  iVar2 = (int)param_3;
  iVar4 = ((int)*param_2 >> 2) * ((int)*param_2 >> 2);
  if (1 < iVar2) {
    psVar5 = param_2 + 1;
    do {
      psVar7 = psVar5 + 1;
      iVar4 = iVar4 + ((int)*psVar5 >> 2) * ((int)*psVar5 >> 2);
      psVar5 = psVar7;
    } while (psVar7 != param_2 + (ulong)(iVar2 - 2) + 2);
  }
  iVar4 = iVar4 << 1;
  if (iVar4 != 0) {
    sVar3 = AudioAMRD_UTIL_norm_l(iVar4);
    uVar1 = (int)sVar3 - 1;
    if ((int)uVar1 < 0) {
      iVar4 = iVar4 >> (-uVar1 & 0x1f);
    }
    else {
      iVar4 = iVar4 << (ulong)(uVar1 & 0x1f);
    }
    iVar6 = ((int)*param_1 >> 2) * ((int)*param_1 >> 2);
    if (1 < iVar2) {
      psVar5 = param_1 + 1;
      do {
        psVar7 = psVar5 + 1;
        iVar6 = iVar6 + ((int)*psVar5 >> 2) * ((int)*psVar5 >> 2);
        psVar5 = psVar7;
      } while (psVar7 != param_1 + (ulong)(iVar2 - 2) + 2);
    }
    iVar6 = iVar6 << 1;
    iVar9 = 0;
    if (iVar6 != 0) {
      sVar3 = AudioAMRD_UTIL_norm_l(iVar6);
      iVar6 = (iVar6 << (ulong)((int)sVar3 & 0x1f)) + 0x8000 >> 0x10;
      if (0x7ffe < iVar6 - 1U) {
        iVar6 = 0x7fff;
      }
      iVar9 = 0;
      if (iVar6 != 0) {
        iVar9 = ((iVar4 + 0x8000 >> 0x10) << 0xf) / iVar6;
      }
      iVar4 = AudioAMRD_UTIL_inverse_sqrt(iVar9 << (ulong)(((int)sVar3 - uVar1) + 7 & 0x1f));
      iVar9 = iVar4 * 0x200 + 0x8000 >> 0x10;
    }
    if (0 < iVar2) {
      lVar8 = 0;
      do {
        sVar3 = AudioAMRD_UTIL_saturate(param_2[lVar8] * iVar9 >> 0xd);
        param_2[lVar8] = sVar3;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar2);
      return;
    }
  }
  return;
}

