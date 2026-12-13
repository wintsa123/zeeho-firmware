// 功能：功能未能确认；可见对 __throw_bad_alloc 的调用。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_rehash
// address: 0x24f218
// body: available
// range: 0x24f218-0x24f317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24f314 to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)> >, std::allocator<std::pair<std::__cxx11::string
   const, std::function<bool (std::shared_ptr<CarbitECSDK::AEvent> const&)> > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_rehash(unsigned long, unsigned long const&) */

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::_M_rehash(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  undefined8 *__s;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  if (param_2 == (ulong *)0x1) {
    __s = (undefined8 *)(param_1 + 0x30);
    *__s = 0;
  }
  else {
    if ((ulong *)0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
                    /* try { // try from 0024f250 to 0024f317 has its CatchHandler @ 0024f318 */
    __s = operator_new((long)param_2 << 3);
    memset(__s,0,(long)param_2 << 3);
  }
  plVar2 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar2 != (long *)0x0) {
    lVar5 = 0;
LAB_0024f298:
    do {
      plVar4 = (long *)*plVar2;
      uVar1 = 0;
      if (param_2 != (ulong *)0x0) {
        uVar1 = (ulong)plVar2[9] / (ulong)param_2;
      }
      lVar3 = plVar2[9] - uVar1 * (long)param_2;
      if ((long *)__s[lVar3] == (long *)0x0) {
        *plVar2 = *(long *)(param_1 + 0x10);
        *(long **)(param_1 + 0x10) = plVar2;
        __s[lVar3] = param_1 + 0x10;
        if (*plVar2 != 0) {
          __s[lVar5] = plVar2;
          plVar2 = plVar4;
          lVar5 = lVar3;
          if (plVar4 == (long *)0x0) break;
          goto LAB_0024f298;
        }
        lVar5 = lVar3;
      }
      else {
        *plVar2 = *(long *)__s[lVar3];
        *(long **)__s[lVar3] = plVar2;
      }
      plVar2 = plVar4;
    } while (plVar4 != (long *)0x0);
  }
  if (*(void **)param_1 != (void *)(param_1 + 0x30)) {
    operator_delete(*(void **)param_1);
  }
  *(undefined8 **)param_1 = __s;
  *(ulong **)(param_1 + 8) = param_2;
  return;
}

