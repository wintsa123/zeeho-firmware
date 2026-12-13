// 功能：功能未能确认；可见对 sigprocmask 的调用。
// rea decompile_all
// name: FUN_00104b00
// address: 0x104b00
// body: available
// range: 0x104b00-0x104baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00104b00(void)

{
  long lVar1;
  sigset_t sStack_80;
  
  sigprocmask(2,(sigset_t *)&DAT_0013d1b8,&sStack_80);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0011c208);
  if (DAT_0013d1a8 == 0) {
    FUN_001029dc(&DAT_0013d150,0x20,0);
    DAT_0013d1a8 = FUN_00104a68();
  }
  lVar1 = DAT_0013d1a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0011c208);
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  return lVar1;
}

