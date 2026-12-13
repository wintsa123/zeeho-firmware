// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_invert_limb 的调用。
// rea decompile_all
// name: __gmpn_mod_1s_4p_cps
// address: 0x122f90
// body: available
// range: 0x122f90-0x12309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mod_1s_4p_cps(ulong *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar14 = LZCOUNT(param_2);
  uVar13 = param_2 << (uVar14 & 0x3f);
  uVar9 = __gmpn_invert_limb(uVar13);
  *param_1 = uVar9;
  param_1[1] = uVar14;
  lVar10 = (uVar9 >> ((ulong)(0x40 - (int)uVar14) & 0x3f) | 1L << (uVar14 & 0x3f)) * uVar13;
  uVar12 = -lVar10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar12;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar9;
  uVar11 = ~(SUB168(auVar1 * auVar5,8) - lVar10) * uVar13;
  uVar11 = (-(ulong)(uVar12 * uVar9 < uVar11) & uVar13) + uVar11;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar9;
  param_1[2] = uVar12 >> (uVar14 & 0x3f);
  param_1[3] = uVar11 >> (uVar14 & 0x3f);
  uVar12 = ~(uVar11 + SUB168(auVar2 * auVar6,8)) * uVar13;
  uVar12 = (-(ulong)(uVar11 * uVar9 < uVar12) & uVar13) + uVar12;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar12;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar9;
  param_1[4] = uVar12 >> (uVar14 & 0x3f);
  uVar11 = ~(uVar12 + SUB168(auVar3 * auVar7,8)) * uVar13;
  uVar11 = (-(ulong)(uVar12 * uVar9 < uVar11) & uVar13) + uVar11;
  param_1[5] = uVar11 >> (uVar14 & 0x3f);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar11;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar9;
  uVar12 = ~(uVar11 + SUB168(auVar4 * auVar8,8)) * uVar13;
  param_1[6] = (-(ulong)(uVar9 * uVar11 < uVar12) & uVar13) + uVar12 >> (uVar14 & 0x3f);
  return;
}

