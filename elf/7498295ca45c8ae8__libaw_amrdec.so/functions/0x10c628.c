// 功能：功能未能确认；可见对 AudioAMRD_UTIL_saturate 的调用。
// rea decompile_all
// name: AudioAMRD_GAIN_adaptive_codebook_excitation
// address: 0x10c628
// body: available
// range: 0x10c628-0x10c6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_GAIN_adaptive_codebook_excitation(undefined2 *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined2 *puVar7;
  short *psVar8;
  
  iVar2 = -param_3;
  puVar7 = param_1 + -param_2;
  if (iVar2 < 0) {
    puVar7 = puVar7 + -1;
    iVar2 = 4 - param_3;
  }
  psVar8 = puVar7 + -0xf;
  do {
    iVar5 = 0;
    psVar6 = psVar8;
    iVar4 = -iVar2 + 3;
    do {
      lVar1 = (long)iVar4;
      iVar4 = iVar4 + 4;
      iVar5 = iVar5 + (int)*psVar6 * (int)*(short *)(AudioAMRD_ROM_inter4_2 + lVar1 * 2);
      psVar6 = psVar6 + 1;
    } while (iVar4 != -iVar2 + 0x83);
    psVar8 = psVar8 + 1;
    uVar3 = AudioAMRD_UTIL_saturate(iVar5 + 0x2000 >> 0xe);
    *param_1 = uVar3;
    param_1 = param_1 + 1;
  } while (psVar8 != puVar7 + 0x32);
  return;
}

