// 功能：功能未能确认；可见对 __gmp_divide_by_zero、__gmpn_mod_1 的调用。
// rea decompile_all
// name: __gmpz_tdiv_r_ui
// address: 0x11dc9c
// body: available
// range: 0x11dc9c-0x11dd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpz_tdiv_r_ui(undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = param_1;
  if (param_3 == 0) {
    auVar6 = __gmp_divide_by_zero();
  }
  lVar2 = auVar6._0_8_;
  uVar5 = (ulong)*(int *)(auVar6._8_8_ + 4);
  if (uVar5 != 0) {
    uVar1 = -uVar5;
    if (-1 < (long)uVar5) {
      uVar1 = uVar5;
    }
    lVar3 = __gmpn_mod_1(*(undefined8 *)(auVar6._8_8_ + 8),uVar1);
    if (lVar3 != 0) {
      uVar4 = 1;
      if (0x7fffffffffffffff < uVar5) {
        uVar4 = 0xffffffff;
      }
      *(undefined4 *)(lVar2 + 4) = uVar4;
      **(long **)(lVar2 + 8) = lVar3;
      return lVar3;
    }
  }
  *(undefined4 *)(lVar2 + 4) = 0;
  return 0;
}

