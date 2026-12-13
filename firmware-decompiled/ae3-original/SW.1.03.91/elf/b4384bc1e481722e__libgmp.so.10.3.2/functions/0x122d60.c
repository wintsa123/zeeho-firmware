// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_invert_limb 的调用。
// rea decompile_all
// name: __gmpn_mod_1s_3p_cps
// address: 0x122d60
// body: available
// range: 0x122d60-0x122e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mod_1s_3p_cps(ulong *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar12 = LZCOUNT(param_2);
  uVar11 = param_2 << (uVar12 & 0x3f);
  uVar7 = __gmpn_invert_limb(uVar11);
  *param_1 = uVar7;
  param_1[1] = uVar12;
  lVar8 = (uVar7 >> ((ulong)(0x40 - (int)uVar12) & 0x3f) | 1L << (uVar12 & 0x3f)) * uVar11;
  uVar10 = -lVar8;
  param_1[2] = uVar10 >> (uVar12 & 0x3f);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar10;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar7;
  uVar9 = ~(SUB168(auVar1 * auVar4,8) - lVar8) * uVar11;
  uVar9 = (-(ulong)(uVar10 * uVar7 < uVar9) & uVar11) + uVar9;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar7;
  param_1[3] = uVar9 >> (uVar12 & 0x3f);
  uVar10 = ~(uVar9 + SUB168(auVar2 * auVar5,8)) * uVar11;
  uVar10 = uVar10 + (-(ulong)(uVar9 * uVar7 < uVar10) & uVar11);
  param_1[4] = uVar10 >> (uVar12 & 0x3f);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar7;
  uVar9 = ~(uVar10 + SUB168(auVar3 * auVar6,8)) * uVar11;
  param_1[5] = (-(ulong)(uVar7 * uVar10 < uVar9) & uVar11) + uVar9 >> (uVar12 & 0x3f);
  return;
}

