// 功能：功能未能确认；可见对 exit 的调用。
// rea decompile_all
// name: argp_state_help
// address: 0x1d3d78
// body: available
// range: 0x1d3d78-0x1d3e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d3df4 to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d3e2c to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void argp_state_help(undefined8 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    if (param_2 == 0) {
      return;
    }
    FUN_001d2bd8(0,0,param_2,param_3,program_invocation_short_name);
  }
  else {
    if ((*(uint *)((long)param_1 + 0x1c) & 2) != 0 || param_2 == 0) {
      return;
    }
    uVar1 = param_3 | 0x80;
    if ((*(uint *)((long)param_1 + 0x1c) & 0x40) == 0) {
      uVar1 = param_3;
    }
    FUN_001d2bd8(*param_1,param_1,param_2,uVar1,param_1[8]);
    param_3 = uVar1;
    if ((*(uint *)((long)param_1 + 0x1c) >> 5 & 1) != 0) {
      return;
    }
  }
  if ((param_3 >> 8 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    exit(argp_err_exit_status);
  }
  if ((param_3 >> 9 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}

