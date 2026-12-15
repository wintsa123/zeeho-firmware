// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: _nc_free_entry
// address: 0x126930
// body: available
// range: 0x126930-0x12699b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12698c to 0x113910 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_free_entry(void *param_1,void *param_2)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)0x0;
  while( true ) {
    __ptr = param_1;
    if (__ptr == (void *)0x0) {
      return;
    }
    if (param_2 == __ptr) break;
    param_1 = *(void **)((long)__ptr + 0x3f0);
    pvVar1 = __ptr;
  }
  if (pvVar1 != (void *)0x0) {
    *(void **)((long)pvVar1 + 0x3f0) = *(void **)((long)__ptr + 0x3f0);
  }
  pvVar2 = *(void **)((long)__ptr + 0x3f0);
  if (pvVar2 != (void *)0x0) {
    *(void **)((long)pvVar2 + 0x3f8) = pvVar1;
  }
  if (__ptr == _nc_head) {
    _nc_head = pvVar2;
  }
  if (__ptr == _nc_tail) {
    _nc_tail = pvVar1;
  }
  free(__ptr);
  return;
}

