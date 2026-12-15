// 功能：功能未能确认；可见对 std::__throw_bad_alloc、_Unwind_Resume 的调用。
// rea decompile_all
// name: std::_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_rehash
// address: 0x10bf78
// body: available
// range: 0x10bf78-0x10c097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c094 to 0x106b40 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<int, std::pair<int const, std::shared_ptr<void> >, std::allocator<std::pair<int
   const, std::shared_ptr<void> > >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_rehash(unsigned long, unsigned long const&) */

void __thiscall
std::
_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_rehash(_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
            *this,ulong param_1,ulong *param_2)

{
  ulong uVar1;
  _Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *__s;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (param_1 == 1) {
    __s = this + 0x30;
    *(undefined8 *)__s = 0;
  }
  else {
    if (0x1fffffffffffffff < param_1) {
      std::__throw_bad_alloc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010bfb0 with catch @ 0010c078
                        */
      __cxa_begin_catch();
      *(ulong *)(this + 0x28) = *param_2;
                    /* try { // try from 0010c084 to 0010c087 has its CatchHandler @ 0010c088 */
      uVar3 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0010c084 with catch @ 0010c088
                        */
      __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar3);
    }
                    /* try { // try from 0010bfb0 to 0010c077 has its CatchHandler @ 0010c078 */
    __s = operator_new(param_1 << 3);
    memset(__s,0,param_1 << 3);
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x10) = 0;
  if (plVar2 != (long *)0x0) {
    lVar6 = 0;
LAB_0010bff8:
    do {
      plVar5 = (long *)*plVar2;
      uVar1 = 0;
      if (param_1 != 0) {
        uVar1 = (ulong)(long)(int)plVar2[1] / param_1;
      }
      lVar4 = (long)(int)plVar2[1] - uVar1 * param_1;
      if (*(long **)(__s + lVar4 * 8) == (long *)0x0) {
        *plVar2 = *(long *)(this + 0x10);
        *(long **)(this + 0x10) = plVar2;
        *(_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          **)(__s + lVar4 * 8) = this + 0x10;
        if (*plVar2 != 0) {
          *(long **)(__s + lVar6 * 8) = plVar2;
          plVar2 = plVar5;
          lVar6 = lVar4;
          if (plVar5 == (long *)0x0) break;
          goto LAB_0010bff8;
        }
        lVar6 = lVar4;
      }
      else {
        *plVar2 = **(long **)(__s + lVar4 * 8);
        **(long **)(__s + lVar4 * 8) = (long)plVar2;
      }
      plVar2 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if (*(_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)this != this + 0x30) {
    operator_delete(*(_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                      **)this);
  }
  *(_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    **)this = __s;
  *(ulong *)(this + 8) = param_1;
  return;
}

