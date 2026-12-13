// 功能：功能未能确认；可见对 sigprocmask、sigaction 的调用。
// rea decompile_all
// name: FUN_00418d84
// address: 0x418d84
// body: available
// range: 0x418d84-0x418f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418d84(char param_1)

{
  sigaction *__oact;
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *param3;
  int local_4;
  
  iVar2 = sigprocmask(0,(sigset_t *)0x0,(sigset_t *)&DAT_004cdfa8);
  if (iVar2 == -1) {
    FUN_0044d628("sigprocmask");
  }
  bVar1 = false;
  for (local_4 = 1; local_4 < 0x41; local_4 = local_4 + 1) {
    __oact = (sigaction *)((long)local_4 * 0x98 + 0x4cb910);
    iVar2 = sigaction(local_4,(sigaction *)0x0,__oact);
    if ((iVar2 != -1) || (piVar3 = __errno_location(), *piVar3 != 0x16)) {
      if (iVar2 == -1) {
        FUN_0044d628("sigaction");
      }
      param0 = stderr;
      if (((param_1 != '\x01') && ((__oact->__sigaction_handler).sa_handler != (__sighandler_t)0x0))
         && ((__oact->__sigaction_handler).sa_handler != (__sighandler_t)0x1)) {
        bVar1 = true;
        param3 = strsignal(local_4);
        fprintf(param0,"warning: Found custom handler for signal %d (%s) preinstalled.\n",local_4,
                param3);
      }
    }
  }
  if (bVar1) {
    fwrite("Some signal dispositions inherited from the environment (SIG_DFL/SIG_IGN)\nwon\'t be propagated to spawned programs.\n"
           ,1,0x73,stderr);
  }
  return;
}

