// 功能：功能未能确认；可见对 __throw_bad_alloc 的调用。
// rea decompile_all
// name: std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)#1}>
// address: 0x21f238
// body: available
// range: 0x21f238-0x21f33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21f33c to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int> >,
   std::__detail::_Select1st, std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign<std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign(std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false>
   const*)#1}>(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&, std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int>
   >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_assign(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false> const*)#1} const&)
    */

void std::
     _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::
     _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
               (_Hashtable *param_1,
               _lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *param_2
               )

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  void *__s;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  
  if (*(long *)param_1 == 0) {
    uVar8 = *(ulong *)(param_1 + 8);
    if (uVar8 == 1) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(_Hashtable **)param_1 = param_1 + 0x30;
    }
    else {
      if (0x1fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      __s = operator_new(uVar8 << 3);
      memset(__s,0,uVar8 << 3);
      *(void **)param_1 = __s;
    }
  }
  plVar10 = *(long **)(param_2 + 0x10);
  if (plVar10 != (long *)0x0) {
                    /* try { // try from 0021f268 to 0021f2c7 has its CatchHandler @ 0021f340 */
    puVar2 = operator_new(0x10);
    lVar3 = plVar10[1];
    uVar9 = *(ulong *)(param_1 + 8);
    *puVar2 = 0;
    puVar2[1] = lVar3;
    uVar4 = (ulong)(int)lVar3;
    *(undefined8 **)(param_1 + 0x10) = puVar2;
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar8 = uVar4 / uVar9;
    }
    *(_Hashtable **)(*(long *)param_1 + (uVar4 - uVar8 * uVar9) * 8) = param_1 + 0x10;
    for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      puVar5 = operator_new(0x10);
      uVar6 = plVar10[1];
      *puVar5 = 0;
      puVar5[1] = uVar6;
      lVar3 = *(long *)param_1;
      uVar8 = *(ulong *)(param_1 + 8);
      iVar1 = *(int *)(puVar5 + 1);
      *puVar2 = puVar5;
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = (ulong)(long)iVar1 / uVar8;
      }
      lVar7 = (long)iVar1 - uVar4 * uVar8;
      if (*(long *)(lVar3 + lVar7 * 8) == 0) {
        *(undefined8 **)(lVar3 + lVar7 * 8) = puVar2;
      }
      puVar2 = puVar5;
    }
  }
  return;
}

