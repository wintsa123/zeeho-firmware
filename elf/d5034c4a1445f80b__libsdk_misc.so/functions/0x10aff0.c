// 功能：DurationTimer：添加 ToTimeval。
// rea decompile_all
// name: android::DurationTimer::addToTimeval
// address: 0x10aff0
// body: available
// range: 0x10aff0-0x10b1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::DurationTimer::addToTimeval(timeval *ptv,int64_t usec)

{
  int64_t usec_local;
  timeval *ptv_local;
  
  if (usec < 0) {
    sdk_log_tag_print(1,&DAT_00114430,"(E) : ",&DAT_00114430,
                      "Negative values not supported in addToTimeval\n");
  }
  else {
    if (999999 < ptv->tv_usec) {
      ptv->tv_sec = ptv->tv_sec + ptv->tv_usec / 1000000;
      ptv->tv_usec = ptv->tv_usec % 1000000;
    }
    ptv->tv_usec = ptv->tv_usec + usec % 1000000;
    if (999999 < ptv->tv_usec) {
      ptv->tv_usec = ptv->tv_usec + -1000000;
      ptv->tv_sec = ptv->tv_sec + 1;
    }
    ptv->tv_sec = ptv->tv_sec + usec / 1000000;
  }
  return;
}

