// 功能：功能未能确认。
// rea decompile_all
// name: AudioAMRD_LPC_isf_noise_d
// address: 0x10d208
// body: available
// range: 0x10d208-0x10d347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_LPC_isf_noise_d(short *param_1,short *param_2)

{
  int iVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  short *psVar5;
  
  iVar4 = 0;
  *param_2 = *(short *)(AudioAMRD_ROM_dico1_isf_noise + (long)((int)*param_1 << 1) * 2);
  param_2[1] = *(short *)(AudioAMRD_ROM_dico1_isf_noise + (long)(*param_1 * 2 + 1) * 2);
  psVar5 = param_2 + 2;
  do {
    iVar1 = param_1[1] * 3 + iVar4;
    iVar4 = iVar4 + 1;
    *psVar5 = *(short *)(AudioAMRD_ROM_dico2_isf_noise + (long)iVar1 * 2);
    psVar5 = psVar5 + 1;
  } while (iVar4 != 3);
  iVar4 = 0;
  psVar5 = param_2 + 5;
  do {
    iVar1 = param_1[2] * 3 + iVar4;
    iVar4 = iVar4 + 1;
    *psVar5 = *(short *)(AudioAMRD_ROM_dico3_isf_noise + (long)iVar1 * 2);
    psVar5 = psVar5 + 1;
  } while (iVar4 != 3);
  iVar4 = 0;
  psVar5 = param_2 + 8;
  do {
    iVar1 = iVar4 + param_1[3] * 4;
    iVar4 = iVar4 + 1;
    *psVar5 = *(short *)(AudioAMRD_ROM_dico4_isf_noise + (long)iVar1 * 2);
    psVar5 = psVar5 + 1;
  } while (iVar4 != 4);
  iVar4 = 0;
  psVar5 = param_2 + 0xc;
  do {
    iVar1 = iVar4 + param_1[4] * 4;
    iVar4 = iVar4 + 1;
    *psVar5 = *(short *)(AudioAMRD_ROM_dico5_isf_noise + (long)iVar1 * 2);
    psVar5 = psVar5 + 1;
  } while (iVar4 != 4);
  lVar3 = 0;
  do {
    *(short *)((long)param_2 + lVar3) =
         *(short *)((long)param_2 + lVar3) + *(short *)((long)&AudioAMRD_ROM_mean_isf_noise + lVar3)
    ;
    lVar3 = lVar3 + 2;
  } while (lVar3 != 0x20);
  psVar5 = param_2 + 0xf;
  iVar4 = 0x80;
  do {
    sVar2 = *param_2;
    if (*param_2 < iVar4) {
      *param_2 = (short)iVar4;
      sVar2 = (short)iVar4;
    }
    param_2 = param_2 + 1;
    iVar4 = sVar2 + 0x80;
  } while (psVar5 != param_2);
  return;
}

