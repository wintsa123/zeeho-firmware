// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: __gmpn_modexact_1c_odd
// address: 0x122668
// body: available
// range: 0x122668-0x122737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_modexact_1c_odd(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  uVar9 = *param_1;
  if (param_2 == 1) {
    if (param_4 < uVar9) {
      uVar2 = 0;
      if (param_3 != 0) {
        uVar2 = (uVar9 - param_4) / param_3;
      }
      lVar7 = (uVar9 - param_4) - uVar2 * param_3;
      lVar8 = 0;
      if (lVar7 != 0) {
        lVar8 = param_3 - lVar7;
      }
    }
    else {
      uVar2 = 0;
      if (param_3 != 0) {
        uVar2 = (param_4 - uVar9) / param_3;
      }
      lVar8 = (param_4 - uVar9) - uVar2 * param_3;
    }
  }
  else {
    uVar9 = (ulong)(byte)__gmp_binvert_limb_table[param_3 >> 1 & 0x7f];
    lVar8 = uVar9 * 2 - uVar9 * uVar9 * param_3;
    lVar8 = lVar8 * 2 - lVar8 * lVar8 * param_3;
    lVar7 = lVar8 * 2 - lVar8 * lVar8 * param_3;
    lVar8 = 0;
    do {
      puVar1 = param_1 + lVar8;
      lVar8 = lVar8 + 1;
      uVar9 = *puVar1 - param_4;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = lVar7 * uVar9;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_3;
      param_4 = SUB168(auVar3 * auVar5,8);
      if (*puVar1 < uVar9) {
        param_4 = param_4 + 1;
      }
    } while (lVar8 < param_2 + -1);
    uVar9 = param_1[lVar8];
    if (param_3 < uVar9) {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = lVar7 * (uVar9 - param_4);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_3;
      lVar8 = SUB168(auVar4 * auVar6,8);
      if (uVar9 < uVar9 - param_4) {
        lVar8 = lVar8 + 1;
      }
    }
    else {
      lVar8 = param_4 - uVar9;
      if (param_4 < uVar9) {
        lVar8 = lVar8 + param_3;
      }
    }
  }
  return lVar8;
}

