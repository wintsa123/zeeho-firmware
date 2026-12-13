// 功能：功能未能确认；可见对 read_history、stifle_history 的调用。
// rea decompile_all
// name: FUN_0040ba08
// address: 0x40ba08
// body: available
// range: 0x40ba08-0x40badb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040ba08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            long param_5,char *param_6)

{
  size_t sVar1;
  char *__s;
  
  rl_attempted_completion_function = FUN_0040b868;
  DAT_004255b8 = param_3;
  DAT_004255c0 = param_4;
  DAT_004255d8 = param_1;
  DAT_004255e0 = param_2;
  if (param_5 != 0) {
    read_history(param_5);
    stifle_history(100);
  }
  FUN_0040ad88(0,&LAB_0040b864,0,0);
  if (param_6 != (char *)0x0) {
    sVar1 = strlen(param_6);
    __s = malloc(sVar1 + 3);
    if (__s != (char *)0x0) {
      snprintf(__s,sVar1 + 3,"%s> ",param_6);
      rl_callback_handler_install(__s,FUN_0040b96c);
      free(__s);
      return 0;
    }
  }
  rl_callback_handler_install(&DAT_00413e5e,FUN_0040b96c);
  return 0;
}

