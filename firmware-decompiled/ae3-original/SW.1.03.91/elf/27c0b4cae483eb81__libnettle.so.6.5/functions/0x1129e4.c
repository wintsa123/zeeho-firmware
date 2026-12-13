// 功能：功能未能确认；可见对 nettle_memxor3、__assert_fail 的调用。
// rea decompile_all
// name: nettle_eax_digest
// address: 0x1129e4
// body: available
// range: 0x1129e4-0x112ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112a1c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112ac4 to 0x108eb0 nettle_memxor3 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_eax_digest(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      ulong param_5,undefined8 param_6)

{
  char *__assertion;
  uint __line;
  
  if (param_5 == 0) {
    __assertion = "length > 0";
    __line = 0xa5;
  }
  else {
    if (param_5 < 0x11) {
      FUN_001127c8(param_1 + 2);
      FUN_001127c8(param_1 + 4,param_2,param_3,param_4);
      *param_1 = *param_1 ^ param_1[2];
      param_1[1] = param_1[1] ^ param_1[3];
      nettle_memxor3(param_6,param_1,param_1 + 4,param_5);
      return;
    }
    __assertion = "length <= EAX_BLOCK_SIZE";
    __line = 0xa6;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"eax.c",__line,"nettle_eax_digest");
}

