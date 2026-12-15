// 功能：功能未能确认；可见对 memmove、std::__throw_length_error 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// address: 0x10dfd8
// body: available
// range: 0x10dfd8-0x10e207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10e13c to 0x106a10 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10e204 to 0x1068c0 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_range_insert<__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > > >(__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::
     _M_range_insert<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (long *param_1,void *param_2,void *param_3,void *param_4)

{
  void *__dest;
  size_t __n;
  ulong uVar1;
  void *pvVar2;
  ulong __n_00;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *__dest_00;
  
  if (param_4 == param_3) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  __n_00 = (long)param_4 - (long)param_3;
  if (__n_00 <= (ulong)(param_1[2] - (long)pvVar2)) {
    sVar3 = (long)pvVar2 - (long)param_2;
    pvVar6 = param_2;
    if (__n_00 < sVar3) {
      sVar3 = (long)((long)pvVar2 - __n_00) - (long)param_2;
      if (__n_00 == 0) {
        if (sVar3 == 0) {
          return;
        }
        pvVar6 = (void *)((long)pvVar2 - sVar3);
        param_3 = param_2;
      }
      else {
        pvVar2 = memmove(pvVar2,(void *)((long)pvVar2 - __n_00),__n_00);
        param_1[1] = param_1[1] + __n_00;
        if (sVar3 != 0) {
          memmove((void *)((long)pvVar2 - sVar3),param_2,sVar3);
        }
        sVar3 = __n_00;
      }
    }
    else {
      __n = (long)param_4 - (long)((long)param_3 + sVar3);
      if (__n != 0) {
        memmove(pvVar2,(void *)((long)param_3 + sVar3),__n);
        pvVar2 = (void *)param_1[1];
      }
      pvVar2 = (void *)((long)pvVar2 + (__n_00 - sVar3));
      param_1[1] = (long)pvVar2;
      if (sVar3 == 0) {
        return;
      }
      memmove(pvVar2,param_2,sVar3);
      param_1[1] = param_1[1] + sVar3;
    }
    memmove(pvVar6,param_3,sVar3);
    return;
  }
  pvVar6 = (void *)*param_1;
  uVar1 = (long)pvVar2 - (long)pvVar6;
  if (~uVar1 < __n_00) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  uVar4 = __n_00;
  if (__n_00 < uVar1) {
    uVar4 = uVar1;
  }
  uVar4 = uVar4 + uVar1;
  if (uVar4 < uVar1) {
    uVar4 = 0xffffffffffffffff;
  }
  else {
    lVar5 = 0;
    __dest_00 = (void *)0x0;
    if (uVar4 == 0) goto LAB_0010e094;
  }
  __dest_00 = operator_new(uVar4);
  pvVar6 = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar5 = (long)__dest_00 + uVar4;
LAB_0010e094:
  sVar3 = (long)param_2 - (long)pvVar6;
  if (sVar3 != 0) {
    memmove(__dest_00,pvVar6,sVar3);
  }
  if (__n_00 != 0) {
    memcpy((void *)((long)__dest_00 + sVar3),param_3,__n_00);
  }
  __dest = (void *)((long)((long)__dest_00 + sVar3) + __n_00);
  sVar3 = (long)pvVar2 - (long)param_2;
  if (sVar3 != 0) {
    memcpy(__dest,param_2,sVar3);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  *param_1 = (long)__dest_00;
  param_1[1] = (long)__dest + sVar3;
  param_1[2] = lVar5;
  return;
}

