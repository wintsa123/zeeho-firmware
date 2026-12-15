// 功能：功能未能确认；可见对 gettimeofday 的调用。
// rea decompile_all
// name: dtls1_get_timeout
// address: 0x218f28
// body: available
// range: 0x218f28-0x218fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * dtls1_get_timeout(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  timeval local_10;
  
  if ((*(long *)(*(long *)(param_1 + 0x88) + 0x350) == 0) &&
     (*(long *)(*(long *)(param_1 + 0x88) + 0x358) == 0)) {
    return (long *)0x0;
  }
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  lVar1 = *(long *)(param_1 + 0x88);
  if ((local_10.tv_sec <= *(long *)(lVar1 + 0x350)) &&
     ((*(long *)(lVar1 + 0x350) != local_10.tv_sec || (local_10.tv_usec < *(long *)(lVar1 + 0x358)))
     )) {
    lVar2 = *(long *)(lVar1 + 0x358) - local_10.tv_usec;
    lVar1 = *(long *)(lVar1 + 0x350) - local_10.tv_sec;
    *param_2 = lVar1;
    param_2[1] = lVar2;
    if (lVar2 < 0) {
      lVar1 = lVar1 + -1;
      lVar2 = lVar2 + 1000000;
      *param_2 = lVar1;
      param_2[1] = lVar2;
    }
    if (lVar1 != 0) {
      return param_2;
    }
    if (14999 < lVar2) {
      return param_2;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  return param_2;
}

