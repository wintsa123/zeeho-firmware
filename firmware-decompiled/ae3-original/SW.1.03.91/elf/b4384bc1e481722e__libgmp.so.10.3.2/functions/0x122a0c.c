// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_invert_limb 的调用。
// rea decompile_all
// name: __gmpn_mod_1_1p_cps
// address: 0x122a0c
// body: available
// range: 0x122a0c-0x122a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mod_1_1p_cps(ulong *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = LZCOUNT(param_2);
  uVar7 = param_2 << (uVar6 & 0x3f);
  uVar3 = __gmpn_invert_limb(uVar7);
  *param_1 = uVar3;
  param_1[1] = uVar6;
  uVar4 = -uVar7;
  if (uVar6 != 0) {
    uVar4 = uVar4 * (uVar3 >> ((ulong)(0x40 - (int)uVar6) & 0x3f) | 1L << (uVar6 & 0x3f));
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  uVar5 = ~(uVar4 + SUB168(auVar1 * auVar2,8)) * uVar7;
  param_1[2] = uVar4 >> (uVar6 & 0x3f);
  param_1[3] = (-(ulong)(uVar4 * uVar3 < uVar5) & uVar7) + uVar5 >> (uVar6 & 0x3f);
  return;
}

