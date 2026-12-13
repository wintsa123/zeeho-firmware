// 功能：功能未能确认。
// rea decompile_all
// name: AudioAMRD_LPC_isf_isp_conversion
// address: 0x10d348
// body: available
// range: 0x10d348-0x10d3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_LPC_isf_isp_conversion(long param_1,long param_2,short param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = (int)param_3;
  lVar4 = 0;
  if (0 < iVar2 + -1) {
    do {
      *(undefined2 *)(param_2 + lVar4 * 2) = *(undefined2 *)(param_1 + lVar4 * 2);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar2 + -1);
  }
  lVar5 = 0;
  lVar4 = (long)iVar2 * 2 + -2;
  *(short *)(param_2 + lVar4) = *(short *)(param_1 + lVar4) << 1;
  if (iVar2 < 1) {
    return;
  }
  do {
    uVar3 = (uint)*(short *)(param_2 + lVar5 * 2);
    iVar1 = (int)uVar3 >> 7;
    *(short *)(param_2 + lVar5 * 2) =
         *(short *)(AudioAMRD_ROM_cos + (long)iVar1 * 2) +
         (short)((int)(((int)*(short *)(AudioAMRD_ROM_cos + (long)(iVar1 + 1) * 2) -
                       (int)*(short *)(AudioAMRD_ROM_cos + (long)iVar1 * 2)) * (uVar3 & 0x7f)) >> 7)
    ;
    lVar5 = lVar5 + 1;
  } while ((int)lVar5 < iVar2);
  return;
}

