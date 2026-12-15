// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_ipa_model_name_from_id
// address: 0x12cee0
// body: available
// range: 0x12cee0-0x12cf7b inclusive
// range: 0x12cf80-0x12cfcb inclusive
// range: 0x12cfd0-0x12d007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * kbase_ipa_model_name_from_id(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  
  _mcount();
  uVar1 = param_1 & 0xf00f0000;
  if (uVar1 == 0x70010000) {
    return "mali-g76-power-model";
  }
  if (0x70010000 < uVar1) {
    if (uVar1 == 0x90000000) {
      return "mali-g77-power-model";
    }
    if (uVar1 < 0x90000001) {
      if (uVar1 != 0x70020000) {
        return "mali-simple-power-model";
      }
      if ((param_1 & 0xf000) == 0) {
        pcVar2 = "mali-g52-power-model";
      }
      else {
        pcVar2 = "mali-g52_r1-power-model";
      }
    }
    else {
      if (uVar1 == 0x90010000) {
        return "mali-tnax-power-model";
      }
      if (uVar1 != 0x90020000) {
        return "mali-simple-power-model";
      }
      pcVar2 = "mali-tbex-power-model";
    }
    return pcVar2;
  }
  if (uVar1 == 0x60010000) {
    return "mali-g72-power-model";
  }
  if (uVar1 == 0x70000000) {
    return "mali-g51-power-model";
  }
  if (uVar1 == 0x60000000) {
    return "mali-g71-power-model";
  }
  return "mali-simple-power-model";
}

