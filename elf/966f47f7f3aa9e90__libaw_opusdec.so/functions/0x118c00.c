// 功能：功能未能确认。
// rea decompile_all
// name: silk_ana_filt_bank_1
// address: 0x118c00
// body: available
// range: 0x118c00-0x118cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_ana_filt_bank_1(short *param_1,int *param_2,long param_3,long param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined2 uVar12;
  
  if (param_5 >> 1 < 1) {
    return;
  }
  lVar10 = 0;
  iVar9 = *param_2;
  iVar11 = param_2[1];
  do {
    sVar6 = *param_1;
    psVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar7 = sVar6 * 0x400 - iVar9;
    uVar8 = *psVar1 * 0x400 - iVar11;
    iVar2 = ((int)uVar7 >> 0x10) * -0x5ee2 + ((int)((uVar7 & 0xffff) * -0x5ee2) >> 0x10) + uVar7;
    iVar3 = ((int)uVar8 >> 0x10) * 0x2a24 + ((uVar8 & 0xffff) * 0x2a24 >> 0x10);
    iVar4 = iVar2 + iVar9;
    iVar5 = iVar3 + iVar11;
    iVar11 = *psVar1 * 0x400 + iVar3;
    iVar9 = sVar6 * 0x400 + iVar2;
    iVar2 = (iVar4 + iVar5 >> 10) + 1 >> 1;
    iVar3 = (iVar5 - iVar4 >> 10) + 1 >> 1;
    uVar12 = 0x7fff;
    if ((iVar2 < 0x8000) && (uVar12 = (short)iVar2, iVar2 < -0x8000)) {
      uVar12 = 0x8000;
    }
    *(undefined2 *)(param_3 + lVar10 * 2) = uVar12;
    uVar12 = 0x7fff;
    if ((iVar3 < 0x8000) && (uVar12 = (short)iVar3, iVar3 < -0x8000)) {
      uVar12 = 0x8000;
    }
    *(undefined2 *)(param_4 + lVar10 * 2) = uVar12;
    lVar10 = lVar10 + 1;
  } while ((int)lVar10 < param_5 >> 1);
  *param_2 = iVar9;
  param_2[1] = iVar11;
  return;
}

