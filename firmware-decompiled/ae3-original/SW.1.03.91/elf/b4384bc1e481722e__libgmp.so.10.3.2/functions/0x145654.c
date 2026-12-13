// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: __gmp_asprintf_reps
// address: 0x145654
// body: available
// range: 0x145654-0x1456d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmp_asprintf_reps(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  size_t __n;
  
  __n = (size_t)param_3;
  uVar1 = __n + *(long *)(param_1 + 0x10);
  if (*(ulong *)(param_1 + 0x18) <= uVar1) {
    *(ulong *)(param_1 + 0x18) = uVar1 * 2;
    uVar2 = (*(code *)__gmp_reallocate_func)(*(undefined8 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  memset((void *)(*(long *)(param_1 + 8) + *(long *)(param_1 + 0x10)),param_2,__n);
  *(size_t *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + __n;
  return param_3;
}

