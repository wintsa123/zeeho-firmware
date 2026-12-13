// 功能：功能未能确认；可见对 fork、execl 的调用。
// rea decompile_all
// name: FUN_0040972c
// address: 0x40972c
// body: available
// range: 0x40972c-0x4097e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40979c to 0x4024a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040972c(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 local_4;
  
  if (DAT_0041d510 == 0) {
    _Var1 = fork();
    if (_Var1 == 0) {
      if (((*param_1 >> 0xb & 1) == 0) || (iVar2 = FUN_004094b8(), iVar2 == 0)) {
        execl("/bin/sh","sh",&DAT_0040b403,param_3,"logrotate_script",param_2,0);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    wait(&local_4);
  }
  else {
    FUN_004082cc(2,"running script with arg %s: \"%s\"\n",param_2,param_3);
    local_4 = 0;
  }
  return local_4;
}

