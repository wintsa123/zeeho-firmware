// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)#1}>
// address: 0x1678a0
// body: available
// range: 0x1678a0-0x167983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  
  if (*(long *)param_1 == 0) {
    if (*(long *)(param_1 + 8) == 1) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(_Hashtable **)param_1 = param_1 + 0x30;
    }
    else {
      uVar7 = FUN_00164640();
      *(undefined8 *)param_1 = uVar7;
    }
  }
  plVar10 = *(long **)(param_2 + 0x10);
  if (plVar10 != (long *)0x0) {
                    /* try { // try from 001678d0 to 0016792f has its CatchHandler @ 00167984 */
    puVar3 = operator_new(0x10);
    lVar4 = plVar10[1];
    uVar9 = *(ulong *)(param_1 + 8);
    *puVar3 = 0;
    puVar3[1] = lVar4;
    uVar5 = (ulong)(int)lVar4;
    *(undefined8 **)(param_1 + 0x10) = puVar3;
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar5 / uVar9;
    }
    *(_Hashtable **)(*(long *)param_1 + (uVar5 - uVar2 * uVar9) * 8) = param_1 + 0x10;
    for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      puVar6 = operator_new(0x10);
      uVar7 = plVar10[1];
      *puVar6 = 0;
      puVar6[1] = uVar7;
      lVar4 = *(long *)param_1;
      uVar2 = *(ulong *)(param_1 + 8);
      iVar1 = *(int *)(puVar6 + 1);
      *puVar3 = puVar6;
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = (ulong)(long)iVar1 / uVar2;
      }
      lVar8 = (long)iVar1 - uVar5 * uVar2;
      if (*(long *)(lVar4 + lVar8 * 8) == 0) {
        *(undefined8 **)(lVar4 + lVar8 * 8) = puVar3;
      }
      puVar3 = puVar6;
    }
  }
  return;
}

