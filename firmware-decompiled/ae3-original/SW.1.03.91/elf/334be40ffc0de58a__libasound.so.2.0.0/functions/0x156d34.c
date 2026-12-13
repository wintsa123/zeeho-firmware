// 功能：功能未能确认；可见对 sysconf、munmap 的调用。
// rea decompile_all
// name: pcm_close
// address: 0x156d34
// body: available
// range: 0x156d34-0x156def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcm_close(int *param_1)

{
  ulong uVar1;
  long lVar2;
  void *__addr;
  
  if (param_1 == (int *)&DAT_001dcd90) {
    return 0;
  }
  if (*(void **)(param_1 + 0x34) == (void *)0x0) {
    lVar2 = sysconf(0x1e);
    if (*(void **)(param_1 + 0x30) != (void *)0x0) {
      munmap(*(void **)(param_1 + 0x30),(long)(int)lVar2);
    }
    if (*(void **)(param_1 + 0x32) != (void *)0x0) {
      munmap(*(void **)(param_1 + 0x32),(long)(int)lVar2);
    }
  }
  else {
    free(*(void **)(param_1 + 0x34));
    param_1[0x34] = 0;
    param_1[0x35] = 0;
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if ((param_1[1] & 1U) != 0) {
    pcm_stop(param_1);
    __addr = *(void **)(param_1 + 0x36);
    uVar1 = pcm_frames_to_bytes(param_1,param_1[4]);
    munmap(__addr,uVar1 & 0xffffffff);
  }
  if (-1 < *param_1) {
    close(*param_1);
  }
  free(param_1);
  return 0;
}

