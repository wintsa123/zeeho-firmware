// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001f6aac
// address: 0x1f6aac
// body: available
// range: 0x1f6aac-0x1f6c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6aac(short *param_1,long param_2,undefined2 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  iVar11 = param_4[3];
  iVar7 = param_4[7];
  iVar12 = *param_4;
  iVar10 = param_4[1];
  iVar15 = param_4[2];
  iVar8 = param_4[4];
  iVar14 = param_4[5];
  iVar13 = param_4[6];
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar5 = *param_1 * 0x400;
    iVar1 = iVar12 + (iVar5 - iVar10 >> 0x10) * 0xcd4 + ((iVar5 - iVar10 & 0xffffU) * 0xcd4 >> 0x10)
    ;
    uVar6 = iVar1 - iVar15;
    iVar2 = iVar10 + ((int)uVar6 >> 0x10) * 0x5f79 + ((uVar6 & 0xffff) * 0x5f79 >> 0x10);
    uVar6 = iVar2 - iVar11;
    iVar11 = iVar15 + ((int)uVar6 >> 0x10) * 0xc178 + ((uVar6 & 0xffff) * 0xc178 >> 0x10);
    iVar12 = iVar11 + 0x200 >> 10;
    uVar9 = (undefined2)iVar12;
    if (iVar12 < 0x8000) {
      if (iVar12 < -0x8000) {
        uVar9 = 0x8000;
      }
    }
    else {
      uVar9 = 0x7fff;
    }
    *param_3 = uVar9;
    iVar3 = iVar8 + (iVar5 - iVar14 >> 0x10) * 0x2fa7 +
            ((iVar5 - iVar14 & 0xffffU) * 0x2fa7 >> 0x10);
    uVar6 = iVar3 - iVar13;
    iVar4 = iVar14 + ((int)uVar6 >> 0x10) * 0x925f + ((uVar6 & 0xffff) * 0x925f >> 0x10);
    uVar6 = iVar4 - iVar7;
    iVar7 = iVar13 + ((int)uVar6 >> 0x10) * 0xeb5f + ((uVar6 & 0xffff) * 0xeb5f >> 0x10);
    iVar12 = iVar7 + 0x200 >> 10;
    uVar9 = (undefined2)iVar12;
    if (iVar12 < 0x8000) {
      if (iVar12 < -0x8000) {
        uVar9 = 0x8000;
      }
    }
    else {
      uVar9 = 0x7fff;
    }
    param_3[1] = uVar9;
    param_1 = param_1 + 1;
    param_3 = param_3 + 2;
    iVar12 = iVar5;
    iVar10 = iVar1;
    iVar15 = iVar2;
    iVar8 = iVar5;
    iVar14 = iVar3;
    iVar13 = iVar4;
  }
  *param_4 = iVar12;
  param_4[1] = iVar10;
  param_4[2] = iVar15;
  param_4[3] = iVar11;
  param_4[4] = iVar8;
  param_4[5] = iVar14;
  param_4[6] = iVar13;
  param_4[7] = iVar7;
  return;
}

