// 功能：初始化 signames。
// rea decompile_all
// name: initialize_signames
// address: 0x46222c
// body: available
// range: 0x46222c-0x462463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initialize_signames(void)

{
  char *param0;
  long lVar1;
  
  lVar1 = 0;
  while (lVar1 + 8 != 0x430) {
    *(undefined8 *)((long)&DAT_004b7ac8 + lVar1) = 0;
    lVar1 = lVar1 + 8;
  }
  signal_names = &DAT_004835fa;
  DAT_004b7bb0 = "SIGPWR";
  DAT_004b7b40 = "SIGSTKFLT";
  DAT_004b7ac8 = "SIGHUP";
  DAT_004b7ad0 = "SIGINT";
  DAT_004b7ad8 = "SIGQUIT";
  DAT_004b7ae0 = "SIGILL";
  DAT_004b7ae8 = "SIGTRAP";
  DAT_004b7af0 = "SIGABRT";
  DAT_004b7b00 = "SIGFPE";
  DAT_004b7b08 = "SIGKILL";
  DAT_004b7af8 = "SIGBUS";
  DAT_004b7b18 = "SIGSEGV";
  DAT_004b7bb8 = "SIGSYS";
  DAT_004b7b28 = "SIGPIPE";
  DAT_004b7b30 = "SIGALRM";
  DAT_004b7b38 = "SIGTERM";
  DAT_004b7b78 = "SIGURG";
  DAT_004b7b58 = "SIGSTOP";
  DAT_004b7b60 = "SIGTSTP";
  DAT_004b7b50 = "SIGCONT";
  DAT_004b7b48 = "SIGCHLD";
  DAT_004b7b68 = "SIGTTIN";
  DAT_004b7b70 = "SIGTTOU";
  DAT_004b7ba8 = "SIGIO";
  DAT_004b7b80 = "SIGXCPU";
  DAT_004b7b88 = "SIGXFSZ";
  DAT_004b7b90 = "SIGVTALRM";
  DAT_004b7b98 = "SIGPROF";
  DAT_004b7ba0 = "SIGWINCH";
  lVar1 = 0;
  DAT_004b7b10 = "SIGUSR1";
  DAT_004b7b20 = "SIGUSR2";
  do {
    if ((&signal_names)[lVar1] == (undefined *)0x0) {
      param0 = malloc(0x12);
      (&signal_names)[lVar1] = param0;
      if (param0 != (char *)0x0) {
        sprintf(param0,"SIGJUNK(%d)",(int)lVar1);
      }
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x41);
  DAT_004b7cc8 = "DEBUG";
  DAT_004b7cd0 = "ERR";
  DAT_004b7cd8 = "RETURN";
  return;
}

