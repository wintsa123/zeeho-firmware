// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<float,std::allocator<float>>::operator=
// address: 0x163748
// body: available
// range: 0x163748-0x163897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x163894 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<float, std::allocator<float> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<float,
   std::allocator<float> > const&) */

vector<float,std::allocator<float>> * __thiscall
std::vector<float,std::allocator<float>>::operator=
          (vector<float,std::allocator<float>> *this,vector *param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *__src;
  size_t __n;
  ulong __n_00;
  long lVar3;
  void *__dest;
  void *__src_00;
  void *pvVar4;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  __dest = *(void **)this;
  __src_00 = *(void **)param_1;
  pvVar4 = *(void **)(param_1 + 8);
  __n_00 = (long)pvVar4 - (long)__src_00;
  uVar2 = (long)__n_00 >> 2;
  if ((ulong)(*(long *)(this + 0x10) - (long)__dest >> 2) < uVar2) {
    pvVar1 = (void *)0x0;
    if (uVar2 != 0) {
      if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(__n_00);
      __dest = *(void **)this;
    }
    if (pvVar4 != __src_00) {
      memmove(pvVar1,__src_00,__n_00);
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    lVar3 = (long)pvVar1 + __n_00;
    *(void **)this = pvVar1;
    *(long *)(this + 0x10) = lVar3;
    goto LAB_001637b0;
  }
  pvVar1 = *(void **)(this + 8);
  __n = (long)pvVar1 - (long)__dest;
  if ((ulong)((long)__n >> 2) < uVar2) {
    __src = (void *)((long)__src_00 + __n);
    if (__src_00 == __src) {
      if (pvVar4 != __src) {
LAB_0016383c:
        memmove(pvVar1,__src,(long)pvVar4 - (long)__src);
        lVar3 = *(long *)this + __n_00;
        goto LAB_001637b0;
      }
    }
    else {
      memmove(__dest,__src_00,__n);
      __dest = *(void **)this;
      pvVar1 = *(void **)(this + 8);
      pvVar4 = *(void **)(param_1 + 8);
      __src = (void *)((long)pvVar1 + (*(long *)param_1 - (long)__dest));
      if (pvVar4 != __src) goto LAB_0016383c;
    }
  }
  else if (pvVar4 != __src_00) {
    memmove(__dest,__src_00,__n_00);
    lVar3 = *(long *)this + __n_00;
    goto LAB_001637b0;
  }
  lVar3 = (long)__dest + __n_00;
LAB_001637b0:
  *(long *)(this + 8) = lVar3;
  return this;
}

