// 功能：功能未能确认；可见对 close、munmap 的调用。
// rea decompile_all
// name: _UCD_destroy
// address: 0x101530
// body: available
// range: 0x101530-0x1015f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 898d8654e24af4155b03be126c03c4c52502e263393b91b5aba04bc8d14307aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1015c8 to 0x1010d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _UCD_destroy(void *param_1)

{
  int __fd;
  void *__ptr;
  uint uVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (-1 < *(int *)((long)param_1 + 4)) {
    close(*(int *)((long)param_1 + 4));
  }
  free(*(void **)((long)param_1 + 8));
  if (*(void **)((long)param_1 + 0x40) != (void *)0x0) {
    munmap(*(void **)((long)param_1 + 0x40),*(size_t *)((long)param_1 + 0x48));
  }
  memset((void *)((long)param_1 + 0x40),0,0xc0);
  *(undefined4 *)((long)param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xd0) = 0xffffffff;
  for (uVar1 = 0; __ptr = *(void **)((long)param_1 + 0x10), uVar1 < *(uint *)((long)param_1 + 0x18);
      uVar1 = uVar1 + 1) {
    free(*(void **)((long)__ptr + (ulong)uVar1 * 0x48 + 0x38));
    __fd = *(int *)((long)__ptr + (ulong)uVar1 * 0x48 + 0x40);
    if (-1 < __fd) {
      close(__fd);
    }
  }
  free(__ptr);
  free(*(void **)((long)param_1 + 0x20));
  free(*(void **)((long)param_1 + 0x38));
  free(param_1);
  return;
}

