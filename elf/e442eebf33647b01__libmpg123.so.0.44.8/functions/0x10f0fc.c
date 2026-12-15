// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: mpg123_plain_strerror
// address: 0x10f0fc
// body: available
// range: 0x10f0fc-0x10f173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * mpg123_plain_strerror(uint param_1)

{
  char *pcVar1;
  
  if (param_1 < 0x2c) {
    pcVar1 = (&PTR_s_No_error_____code_0__00135730)[(int)param_1];
  }
  else {
    switch(param_1) {
    case 0xfffffff4:
      pcVar1 = "Message: I am done with this track.";
      break;
    case 0xfffffff5:
      pcVar1 = "Message: Prepare for a changed audio format (query the new one)!";
      break;
    case 0xfffffff6:
      pcVar1 = "Message: Feed me more input data!";
      break;
    default:
      pcVar1 = "I have no idea - an unknown error code!";
      break;
    case 0xffffffff:
      pcVar1 = "A generic mpg123 error.";
    }
  }
  return pcVar1;
}

