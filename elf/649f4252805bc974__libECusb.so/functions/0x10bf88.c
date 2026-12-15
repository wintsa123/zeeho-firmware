// 功能：功能未能确认；可见对 pthread_mutex_init、usbi_mutex_init_recursive 的调用。
// rea decompile_all
// name: usbi_io_init
// address: 0x10bf88
// body: available
// range: 0x10bf88-0x10c0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usbi_io_init(long param_1)

{
  int iVar1;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xe0),(pthread_mutexattr_t *)0x0);
  usbi_mutex_init_recursive((pthread_mutex_t *)(param_1 + 0x128),0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x160),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 400),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1c0),(pthread_mutexattr_t *)0x0);
  pthread_key_create((pthread_key_t *)(param_1 + 0x15c),(__destr_function *)0x0);
  *(long *)(param_1 + 0xd0) = param_1 + 0xd0;
  *(long *)(param_1 + 0xd8) = param_1 + 0xd0;
  *(long *)(param_1 + 0x1f8) = param_1 + 0x1f8;
  *(long *)(param_1 + 0x200) = param_1 + 0x1f8;
  *(long *)(param_1 + 0x220) = param_1 + 0x220;
  *(long *)(param_1 + 0x228) = param_1 + 0x220;
  *(long *)(param_1 + 0x230) = param_1 + 0x230;
  *(long *)(param_1 + 0x238) = param_1 + 0x230;
  iVar1 = usbi_pipe(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = -99;
  }
  else {
    iVar1 = usbi_add_pollfd(param_1,*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      return 0;
    }
    close(*(int *)(param_1 + 8));
    close(*(int *)(param_1 + 0xc));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xe0));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x128));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x160));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 400));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1c0));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0x15c));
  return iVar1;
}

