// 功能：功能未能确认；检查条件 param_6 < 1。
// rea decompile_all
// name: silk_biquad_alt
// address: 0x118d00
// body: available
// range: 0x118d00-0x118e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_biquad_alt(long param_1,uint *param_2,int *param_3,int *param_4,long param_5,int param_6,
                    int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  
  if (param_6 < 1) {
    return;
  }
  uVar1 = -*param_3 & 0x3fff;
  uVar2 = -param_3[1] & 0x3fff;
  lVar10 = 0;
  iVar7 = (int)(short)(-*param_3 >> 0xe);
  iVar14 = *param_4;
  iVar13 = param_4[1];
  iVar8 = (int)(short)(-param_3[1] >> 0xe);
  iVar11 = 0;
  do {
    iVar11 = iVar11 + 1;
    sVar5 = *(short *)(param_1 + lVar10);
    uVar6 = (((int)*param_2 >> 0x10) * (int)sVar5 +
             ((int)((*param_2 & 0xffff) * (int)sVar5) >> 0x10) + iVar14) * 4;
    uVar3 = uVar6 & 0xffff;
    iVar9 = (int)uVar6 >> 0x10;
    iVar4 = (int)(uVar6 + 0x3fff) >> 0xe;
    iVar14 = iVar13 + (((int)(uVar1 * iVar9 + (uVar1 * uVar3 >> 0x10)) >> 0xd) + 1 >> 1) +
             iVar9 * iVar7 + ((int)(uVar3 * iVar7) >> 0x10);
    *param_4 = iVar14;
    iVar13 = iVar9 * iVar8 + ((int)(uVar3 * iVar8) >> 0x10) +
             (((int)(uVar2 * iVar9 + (uVar2 * uVar3 >> 0x10)) >> 0xd) + 1 >> 1);
    iVar9 = (int)sVar5;
    iVar14 = ((int)param_2[1] >> 0x10) * iVar9 + ((int)((param_2[1] & 0xffff) * iVar9) >> 0x10) +
             iVar14;
    *param_4 = iVar14;
    param_4[1] = iVar13;
    iVar13 = ((int)param_2[2] >> 0x10) * iVar9 + ((int)((param_2[2] & 0xffff) * iVar9) >> 0x10) +
             iVar13;
    param_4[1] = iVar13;
    uVar12 = 0x7fff;
    if ((iVar4 < 0x8000) && (uVar12 = (short)iVar4, iVar4 < -0x8000)) {
      uVar12 = 0x8000;
    }
    *(undefined2 *)(param_5 + lVar10) = uVar12;
    lVar10 = lVar10 + (long)param_7 * 2;
  } while (param_6 != iVar11);
  return;
}

