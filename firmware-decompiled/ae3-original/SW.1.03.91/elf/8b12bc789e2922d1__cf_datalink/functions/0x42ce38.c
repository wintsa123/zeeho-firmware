// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0042ce38
// address: 0x42ce38
// body: available
// range: 0x42ce38-0x42cfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42cfa0 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ce38(long *param_1,ulong param_2,char param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  long *__src;
  void *__src_00;
  long lVar5;
  size_t __n;
  long lVar6;
  long *__dest;
  long lVar7;
  
  __src = (long *)param_1[5];
  uVar3 = param_1[1];
  lVar7 = param_1[9] - (long)__src >> 3;
  lVar5 = param_2 + lVar7 + 1;
  if ((ulong)(lVar5 * 2) < uVar3) {
    plVar1 = (long *)(param_1[9] + 8);
    __n = (long)plVar1 - (long)__src;
    lVar6 = (uVar3 - lVar5 >> 1) * 8;
    lVar5 = lVar6 + param_2 * 8;
    if (param_3 == '\0') {
      lVar5 = lVar6;
    }
    __dest = (long *)(*param_1 + lVar5);
    if (__dest < __src) {
      if (__src != plVar1) {
        memmove(__dest,__src,__n);
      }
    }
    else if (__src != plVar1) {
      memmove((void *)((long)__dest + ((lVar7 + 1) * 8 - __n)),__src,__n);
    }
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < param_2) {
      uVar2 = param_2;
    }
    uVar2 = uVar3 + 2 + uVar2;
    if (0x1fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar4 = operator_new(uVar2 * 8);
    __src_00 = (void *)param_1[5];
    lVar6 = (uVar2 - lVar5 >> 1) * 8;
    lVar5 = lVar6 + param_2 * 8;
    if (param_3 == '\0') {
      lVar5 = lVar6;
    }
    __dest = (long *)((long)pvVar4 + lVar5);
    if ((void *)(param_1[9] + 8) != __src_00) {
      memmove(__dest,__src_00,(param_1[9] + 8) - (long)__src_00);
    }
    operator_delete((void *)*param_1);
    *param_1 = (long)pvVar4;
    param_1[1] = uVar2;
  }
  lVar5 = *__dest;
  param_1[3] = lVar5;
  param_1[4] = lVar5 + 0x1f8;
  param_1[9] = (long)(__dest + lVar7);
  lVar5 = __dest[lVar7];
  param_1[5] = (long)__dest;
  param_1[7] = lVar5;
  param_1[8] = lVar5 + 0x1f8;
  return;
}

