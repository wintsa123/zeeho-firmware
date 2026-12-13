// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_sec_div_r 的调用。
// rea decompile_all
// name: FUN_0010bd90
// address: 0x10bd90
// body: available
// range: 0x10bd90-0x10be6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bdcc to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10be68 to 0x107e70 <EXTERNAL>::__gmpn_sec_powm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bd90(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5
                 ,undefined8 param_6,long param_7,long param_8)

{
  char *__assertion;
  uint __line;
  
  if (param_3 < param_7) {
    __assertion = "bn >= mn";
    __line = 0x6c;
  }
  else {
    if (param_5 <= param_7) {
      __gmpn_copyi(param_8);
      __gmpn_sec_div_r(param_8,param_3,param_6,param_7,param_8 + param_3 * 8);
      __gmpn_sec_powm(param_1,param_8,param_7,param_4,param_5 << 6,param_6,param_7,
                      param_8 + param_7 * 8);
      return;
    }
    __assertion = "en <= mn";
    __line = 0x6d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"rsa-sec-compute-root.c",__line,"sec_powm");
}

