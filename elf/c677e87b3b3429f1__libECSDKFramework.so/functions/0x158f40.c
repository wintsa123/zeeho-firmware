// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}>
// address: 0x158f40
// body: available
// range: 0x158f40-0x159023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign<std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> const*)#1}>(std::_Hashtable<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true> >
   const&, std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> const*)#1} const&) */

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::
     _M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)_1_>
               (_Hashtable *param_1,
               _lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string_>,true>_const___1_
               *param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  
  if (*(long *)param_1 == 0) {
    if (*(long *)(param_1 + 8) == 1) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(_Hashtable **)param_1 = param_1 + 0x30;
    }
    else {
      uVar4 = FUN_00155db0();
      *(undefined8 *)param_1 = uVar4;
    }
  }
  plVar9 = *(long **)(param_2 + 0x10);
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 00158f70 to 00158fcf has its CatchHandler @ 00159024 */
    plVar2 = (long *)FUN_00158dd0(plVar9 + 1);
    lVar8 = *(long *)param_1;
    plVar2[9] = plVar9[9];
    *(long **)(param_1 + 0x10) = plVar2;
    uVar6 = *(ulong *)(param_1 + 8);
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (ulong)plVar2[9] / uVar6;
    }
    *(_Hashtable **)(lVar8 + (plVar2[9] - uVar1 * uVar6) * 8) = param_1 + 0x10;
    for (plVar9 = (long *)*plVar9; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      plVar3 = (long *)FUN_00158dd0(plVar9 + 1);
      lVar8 = *(long *)param_1;
      *plVar2 = (long)plVar3;
      uVar6 = plVar9[9];
      plVar3[9] = uVar6;
      uVar7 = *(ulong *)(param_1 + 8);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar6 / uVar7;
      }
      lVar5 = uVar6 - uVar1 * uVar7;
      if (*(long *)(lVar8 + lVar5 * 8) == 0) {
        *(long **)(lVar8 + lVar5 * 8) = plVar2;
      }
      plVar2 = plVar3;
    }
  }
  return;
}

