// 功能：功能未能确认；可见对 png_error、strlen 的调用。
// rea decompile_all
// name: png_set_sCAL_s
// address: 0x11943c
// body: available
// range: 0x11943c-0x1195c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119484 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11949c to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1194dc to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x119548 to 0x105070 png_warning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_sCAL_s(long param_1,long param_2,int param_3,char *param_4,char *param_5)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (1 < param_3 - 1U) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL unit");
  }
  if ((((param_4 == (char *)0x0) || (sVar2 = strlen(param_4), sVar2 == 0)) || (*param_4 == '-')) ||
     (iVar1 = FUN_00107368(param_4,sVar2), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL width");
  }
  if (((param_5 == (char *)0x0) || (sVar3 = strlen(param_5), sVar3 == 0)) ||
     ((*param_5 == '-' || (iVar1 = FUN_00107368(param_5,sVar3), iVar1 == 0)))) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid sCAL height");
  }
  *(char *)(param_2 + 0x14c) = (char)param_3;
  pvVar4 = (void *)png_malloc_warn(param_1,sVar2 + 1);
  *(void **)(param_2 + 0x150) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    memcpy(pvVar4,param_4,sVar2 + 1);
    pvVar4 = (void *)png_malloc_warn(param_1,sVar3 + 1);
    *(void **)(param_2 + 0x158) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,param_5,sVar3 + 1);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
      *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x100;
      return;
    }
    png_free(param_1,*(undefined8 *)(param_2 + 0x150));
    *(undefined8 *)(param_2 + 0x150) = 0;
  }
  png_warning(param_1,"Memory allocation failed while processing sCAL");
  return;
}

