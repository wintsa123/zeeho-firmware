// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCff_wmv2_idct_c
// address: 0x1131e8
// body: available
// range: 0x1131e8-0x113517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_wmv2_idct_c(short *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  
  psVar13 = param_1;
  do {
    psVar1 = psVar13 + 8;
    iVar7 = psVar13[7] * 0x235 + psVar13[1] * 0xb19;
    iVar8 = psVar13[3] * 0x968 + psVar13[5] * 0x649;
    iVar9 = psVar13[7] * -0xb19 + psVar13[1] * 0x235;
    iVar10 = psVar13[3] * -0x649 + psVar13[5] * 0x968;
    iVar5 = ((int)*psVar13 + (int)psVar13[4]) * 0x800;
    iVar11 = psVar13[6] * 0x454 + psVar13[2] * 0xa74;
    iVar6 = ((int)*psVar13 - (int)psVar13[4]) * 0x800;
    iVar2 = iVar11 + iVar5;
    iVar12 = psVar13[6] * -0xa74 + psVar13[2] * 0x454;
    iVar5 = iVar5 - iVar11;
    iVar11 = iVar12 + iVar6;
    iVar3 = ((iVar9 + (iVar7 - iVar8)) - iVar10) * 0xb5 + 0x80 >> 8;
    iVar4 = (((iVar7 - iVar8) - iVar9) + iVar10) * 0xb5 + 0x80 >> 8;
    iVar6 = iVar6 - iVar12;
    *psVar13 = (short)((uint)(iVar7 + iVar2 + iVar8 + 0x80) >> 8);
    psVar13[1] = (short)((uint)(iVar3 + iVar11 + 0x80) >> 8);
    psVar13[2] = (short)((uint)(iVar4 + iVar6 + 0x80) >> 8);
    psVar13[3] = (short)((uint)(iVar9 + iVar5 + iVar10 + 0x80) >> 8);
    psVar13[4] = (short)((uint)(((iVar5 - iVar9) - iVar10) + 0x80) >> 8);
    psVar13[5] = (short)((uint)((iVar6 - iVar4) + 0x80) >> 8);
    psVar13[6] = (short)((uint)((iVar11 - iVar3) + 0x80) >> 8);
    psVar13[7] = (short)((uint)(((iVar2 - iVar7) - iVar8) + 0x80) >> 8);
    psVar13 = psVar1;
  } while (psVar1 != param_1 + 0x40);
  psVar13 = param_1;
  do {
    psVar1 = psVar13 + 1;
    iVar3 = psVar13[0x38] * 0x235 + psVar13[8] * 0xb19 + 4 >> 3;
    iVar4 = psVar13[0x18] * 0x968 + psVar13[0x28] * 0x649 + 4 >> 3;
    iVar5 = psVar13[0x38] * -0xb19 + psVar13[8] * 0x235 + 4 >> 3;
    iVar6 = psVar13[0x18] * -0x649 + psVar13[0x28] * 0x968 + 4 >> 3;
    iVar11 = psVar13[0x30] * 0x454 + psVar13[0x10] * 0xa74 + 4 >> 3;
    iVar9 = ((int)*psVar13 + (int)psVar13[0x20]) * 0x100;
    iVar2 = iVar11 + iVar9;
    iVar7 = psVar13[0x30] * -0xa74 + psVar13[0x10] * 0x454 + 4 >> 3;
    iVar9 = iVar9 - iVar11;
    iVar10 = ((int)*psVar13 - (int)psVar13[0x20]) * 0x100;
    iVar8 = (((iVar3 - iVar4) - iVar5) + iVar6) * 0xb5 + 0x80 >> 8;
    iVar11 = iVar7 + iVar10;
    iVar10 = iVar10 - iVar7;
    iVar7 = ((iVar5 + (iVar3 - iVar4)) - iVar6) * 0xb5 + 0x80 >> 8;
    *psVar13 = (short)(iVar3 + iVar2 + iVar4 + 0x2000 >> 0xe);
    psVar13[8] = (short)(iVar7 + iVar11 + 0x2000 >> 0xe);
    psVar13[0x10] = (short)(iVar8 + iVar10 + 0x2000 >> 0xe);
    psVar13[0x18] = (short)(iVar5 + iVar9 + iVar6 + 0x2000 >> 0xe);
    psVar13[0x20] = (short)(((iVar9 - iVar5) - iVar6) + 0x2000 >> 0xe);
    psVar13[0x28] = (short)((iVar10 - iVar8) + 0x2000 >> 0xe);
    psVar13[0x30] = (short)((iVar11 - iVar7) + 0x2000 >> 0xe);
    psVar13[0x38] = (short)(((iVar2 - iVar3) - iVar4) + 0x2000 >> 0xe);
    psVar13 = psVar1;
  } while (param_1 + 8 != psVar1);
  return;
}

