// 功能：功能未能确认。
// rea decompile_all
// name: silk_resampler_down2
// address: 0x122b08
// body: available
// range: 0x122b08-0x122bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_resampler_down2(int *param_1,long param_2,short *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  
  if (0 < param_4 >> 1) {
    iVar10 = *param_1;
    iVar9 = param_1[1];
    lVar8 = 0;
    do {
      sVar5 = *param_3;
      psVar1 = param_3 + 1;
      param_3 = param_3 + 2;
      uVar6 = sVar5 * 0x400 - iVar10;
      uVar7 = *psVar1 * 0x400 - iVar9;
      iVar2 = ((int)uVar6 >> 0x10) * -0x647f + ((int)((uVar6 & 0xffff) * -0x647f) >> 0x10) + uVar6;
      iVar3 = ((int)uVar7 >> 0x10) * 0x2690 + ((uVar7 & 0xffff) * 0x2690 >> 0x10);
      iVar4 = iVar2 + iVar10 + iVar9;
      iVar10 = sVar5 * 0x400 + iVar2;
      iVar9 = *psVar1 * 0x400 + iVar3;
      iVar2 = (iVar3 + iVar4 >> 10) + 1 >> 1;
      uVar11 = 0x7fff;
      if ((iVar2 < 0x8000) && (uVar11 = (short)iVar2, iVar2 < -0x8000)) {
        uVar11 = 0x8000;
      }
      *(undefined2 *)(param_2 + lVar8 * 2) = uVar11;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < param_4 >> 1);
    *param_1 = iVar10;
    param_1[1] = iVar9;
  }
  return;
}

