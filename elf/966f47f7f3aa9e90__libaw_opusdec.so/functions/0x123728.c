// 功能：功能未能确认；检查条件 param_4 < 1。
// rea decompile_all
// name: silk_resampler_private_up2_HQ
// address: 0x123728
// body: available
// range: 0x123728-0x1238db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_resampler_private_up2_HQ(int *param_1,undefined2 *param_2,long param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  
  if (param_4 < 1) {
    return;
  }
  lVar9 = 0;
  iVar15 = *param_1;
  iVar14 = param_1[1];
  iVar13 = param_1[2];
  iVar12 = param_1[3];
  iVar11 = param_1[4];
  iVar10 = param_1[5];
  do {
    lVar1 = lVar9 * 2;
    lVar9 = lVar9 + 1;
    iVar6 = *(short *)(param_3 + lVar1) * 0x400;
    iVar2 = (iVar6 - iVar15 >> 0x10) * 0x6d2 + ((iVar6 - iVar15 & 0xffffU) * 0x6d2 >> 0x10);
    iVar3 = iVar2 + iVar15;
    iVar15 = iVar6 + iVar2;
    iVar2 = (iVar6 - iVar12 >> 0x10) * 0x1ac6 + ((iVar6 - iVar12 & 0xffffU) * 0x1ac6 >> 0x10);
    uVar7 = iVar3 - iVar14;
    iVar4 = iVar2 + iVar12;
    uVar8 = iVar4 - iVar11;
    iVar12 = iVar6 + iVar2;
    iVar2 = ((int)uVar7 >> 0x10) * 0x3a8a + ((uVar7 & 0xffff) * 0x3a8a >> 0x10);
    iVar6 = iVar2 + iVar14;
    iVar14 = iVar3 + iVar2;
    uVar7 = iVar6 - iVar13;
    iVar2 = ((int)uVar8 >> 0x10) * 0x64a9 + ((uVar8 & 0xffff) * 0x64a9 >> 0x10);
    iVar3 = iVar2 + iVar11;
    uVar8 = iVar3 - iVar10;
    iVar11 = iVar4 + iVar2;
    iVar2 = ((int)uVar7 >> 0x10) * -0x6755 + ((int)((uVar7 & 0xffff) * -0x6755) >> 0x10) + uVar7;
    iVar4 = iVar2 + iVar13;
    iVar5 = ((int)uVar8 >> 0x10) * -0x270a + ((int)((uVar8 & 0xffff) * -0x270a) >> 0x10) + uVar8;
    iVar13 = iVar6 + iVar2;
    iVar2 = iVar5 + iVar10;
    iVar10 = iVar3 + iVar5;
    iVar3 = (iVar4 >> 9) + 1 >> 1;
    iVar2 = (iVar2 >> 9) + 1 >> 1;
    uVar16 = 0x7fff;
    if ((iVar3 < 0x8000) && (uVar16 = (short)iVar3, iVar3 < -0x8000)) {
      uVar16 = 0x8000;
    }
    *param_2 = uVar16;
    uVar16 = 0x7fff;
    if ((iVar2 < 0x8000) && (uVar16 = (short)iVar2, iVar2 < -0x8000)) {
      uVar16 = 0x8000;
    }
    param_2[1] = uVar16;
    param_2 = param_2 + 2;
  } while ((int)lVar9 < param_4);
  *param_1 = iVar15;
  param_1[1] = iVar14;
  param_1[2] = iVar13;
  param_1[3] = iVar12;
  param_1[4] = iVar11;
  param_1[5] = iVar10;
  return;
}

