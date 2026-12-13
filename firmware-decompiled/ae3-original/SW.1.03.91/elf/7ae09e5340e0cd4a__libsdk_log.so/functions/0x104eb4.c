// 功能：功能未能确认；可见对 writev、__errno_location 的调用。
// rea decompile_all
// name: __write_to_log_kernel
// address: 0x104eb4
// body: available
// range: 0x104eb4-0x104f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t __write_to_log_kernel(log_id_t log_id,iovec *vec,size_t nr)

{
  int __fd;
  int32_t iVar1;
  ssize_t sVar2;
  int *piVar3;
  size_t nr_local;
  iovec *vec_local;
  log_id_t log_id_local;
  ssize_t ret;
  int32_t log_fd;
  
  if ((int)log_id < 4) {
    __fd = log_fds[(int)log_id];
    do {
      sVar2 = writev(__fd,(iovec *)vec,(int)nr);
      if (-1 < sVar2) break;
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    iVar1 = (int32_t)sVar2;
  }
  else {
    iVar1 = 9;
  }
  return iVar1;
}

