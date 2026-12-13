// 功能：功能未能确认；可见对 open、close 的调用。
// rea decompile_all
// name: __write_to_log_init
// address: 0x104f38
// body: available
// range: 0x104f38-0x105123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t __write_to_log_init(log_id_t log_id,iovec *vec,size_t nr)

{
  int32_t iVar1;
  size_t nr_local;
  iovec *vec_local;
  log_id_t log_id_local;
  
  pthread_mutex_lock((pthread_mutex_t *)&log_init_lock);
  if (write_to_log == __write_to_log_init) {
    log_fds[0] = open("/dev/log_main",0x80001);
    log_fds[1] = open("/dev/log_radio",0x80001);
    log_fds[2] = open("/dev/log_events",0x80001);
    log_fds[3] = open("/dev/log_system",0x80001);
    write_to_log = __write_to_log_kernel;
    if (((log_fds[0] < 0) || (log_fds[1] < 0)) || (log_fds[2] < 0)) {
      close(log_fds[0]);
      close(log_fds[1]);
      close(log_fds[2]);
      log_fds[0] = -1;
      log_fds[1] = -1;
      log_fds[2] = -1;
      write_to_log = __write_to_log_null;
    }
    if (log_fds[3] < 0) {
      log_fds[3] = log_fds[0];
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&log_init_lock);
  iVar1 = (*write_to_log)(log_id,vec,nr);
  return iVar1;
}

