// 功能：功能未能确认；可见对 png_error、png_warning 的调用。
// rea decompile_all
// name: png_set_PLTE
// address: 0x119740
// body: available
// range: 0x119740-0x119867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1197a4 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1197c0 to 0x105070 png_warning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1197e8 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_PLTE(long param_1,long param_2,void *param_3,int param_4)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x25) == '\x03') {
    iVar2 = 1 << (ulong)(*(byte *)(param_2 + 0x24) & 0x1f);
  }
  else {
    iVar2 = 0x100;
  }
  if (param_4 < 0 || iVar2 < param_4) {
    if (*(char *)(param_2 + 0x25) == '\x03') {
                    /* WARNING: Subroutine does not return */
      png_error();
    }
    png_warning(param_1,"Invalid palette length");
    return;
  }
  if ((0 < param_4 && param_3 == (void *)0x0) ||
     ((param_4 == 0 && ((*(uint *)(param_1 + 0x450) & 1) == 0)))) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid palette");
  }
  png_free_data(param_1,param_2,0x1000,0);
  __dest = (void *)png_calloc(param_1,0x300);
  *(void **)(param_1 + 0x2c8) = __dest;
  if (param_4 != 0) {
    memcpy(__dest,param_3,(long)param_4 * 3);
  }
  uVar1 = *(uint *)(param_2 + 300);
  *(short *)(param_1 + 0x2d0) = (short)param_4;
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(uint *)(param_2 + 300) = uVar1 | 0x1000;
  *(void **)(param_2 + 0x18) = __dest;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  return;
}

