// 功能：功能未能确认；可见对 getpid、snprintf 的调用。
// rea decompile_all
// name: FUN_0040a248
// address: 0x40a248
// body: available
// range: 0x40a248-0x40a31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a2f0 to 0x401df0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a248(int param_1,undefined8 param_2)

{
  uint uVar1;
  __pid_t _Var2;
  undefined **ppuVar3;
  undefined **extraout_x1;
  char acStack_30 [16];
  char *local_20;
  undefined8 local_18;
  char *local_10;
  undefined8 uStack_8;
  
  local_20 = "gdb";
  local_18 = 0;
  local_10 = (char *)0x0;
  uStack_8 = 0;
  uVar1 = getpid();
  snprintf(acStack_30,0x10,"%d",(ulong)uVar1);
  local_18 = param_2;
  local_10 = acStack_30;
  _Var2 = fork();
  if (_Var2 != 0) {
    if (_Var2 == -1) {
      perror("could not fork");
      return;
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  ppuVar3 = &PTR_memcpy_00422000;
  if (param_1 != 0) {
    if (param_1 != 1) goto LAB_0040a2f0;
    fputs("stack_trace\n",stderr);
    FUN_00402380(&local_20);
    ppuVar3 = extraout_x1;
  }
  fputs("debug_stop\n",(FILE *)ppuVar3[0x7b]);
  execvp(local_20,&local_20);
  perror("exec failed");
LAB_0040a2f0:
                    /* WARNING: Subroutine does not return */
  _exit(0);
}

