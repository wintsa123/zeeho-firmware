// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: give_terminal_to
// address: 0x43b7d8
// body: available
// range: 0x43b7d8-0x43b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int give_terminal_to(__pid_t param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_w21;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  if (param_2 != 0 || job_control != 0) {
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x16);
    sigaddset(&sStack_100,0x15);
    sigaddset(&sStack_100,0x14);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    iVar1 = tcsetpgrp(shell_tty,param_1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      unaff_w21 = *piVar2;
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
      terminal_pgrp = param_1;
    }
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      *piVar2 = unaff_w21;
      return iVar1;
    }
  }
  return 0;
}

