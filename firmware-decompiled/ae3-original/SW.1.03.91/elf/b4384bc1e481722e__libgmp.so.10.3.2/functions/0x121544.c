// 功能：功能未能确认；可见对 LZCOUNT、SUB168 的调用。
// rea decompile_all
// name: __gmpn_divexact_1
// address: 0x121544
// body: available
// range: 0x121544-0x12163b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_divexact_1(ulong *param_1,ulong *param_2,long param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  if ((param_4 & 1) == 0) {
    uVar5 = (param_4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_4 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    param_4 = param_4 >> (uVar5 & 0x3f);
  }
  else {
    uVar5 = 0;
  }
  uVar6 = (ulong)(byte)__gmp_binvert_limb_table[param_4 >> 1 & 0x7f];
  lVar7 = uVar6 * 2 - uVar6 * uVar6 * param_4;
  lVar7 = lVar7 * 2 - lVar7 * lVar7 * param_4;
  lVar7 = lVar7 * 2 - lVar7 * lVar7 * param_4;
  uVar6 = *param_2;
  if ((int)uVar5 == 0) {
    uVar6 = lVar7 * uVar6;
    uVar5 = 0;
    *param_1 = uVar6;
    for (lVar8 = 1; lVar8 < param_3; lVar8 = lVar8 + 1) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar6;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_4;
      uVar6 = (param_2[lVar8] - uVar5) - SUB168(auVar1 * auVar3,8);
      uVar5 = (ulong)(param_2[lVar8] < uVar6);
      uVar6 = lVar7 * uVar6;
      param_1[lVar8] = uVar6;
    }
  }
  else {
    lVar8 = 0;
    lVar11 = 1;
    while (uVar12 = uVar6 >> (uVar5 & 0x3f), lVar11 < param_3) {
      uVar6 = param_2[lVar11];
      uVar12 = uVar6 << ((ulong)(0x40 - (int)uVar5) & 0x3f) | uVar12;
      uVar9 = uVar12 - lVar8;
      uVar10 = lVar7 * uVar9;
      param_1[lVar11 + -1] = uVar10;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar10;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = param_4;
      lVar8 = SUB168(auVar2 * auVar4,8);
      if (uVar12 < uVar9) {
        lVar8 = lVar8 + 1;
      }
      lVar11 = lVar11 + 1;
    }
    param_1[param_3 + -1] = lVar7 * (uVar12 - lVar8);
  }
  return;
}

