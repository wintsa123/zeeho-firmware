// 功能：构造 _Hashtable 对象。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_Hashtable
// address: 0x431114
// body: available
// range: 0x431114-0x4311c7 inclusive
// range: 0x4311dc-0x4311e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a94d6383ad23de3affe1838ec6c3ad4aee4d35fb332ab4b0a0c68b8a4885d7ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig>,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, std::__detail::_Select1st,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_Hashtable(std::hash<mmi::notification::NotificationID2> const&,
   std::__detail::_Mod_range_hashing const&, std::__detail::_Default_ranged_hash const&,
   std::equal_to<mmi::notification::NotificationID2> const&, std::__detail::_Select1st const&,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> > const&) */

void std::
     _Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_Hashtable(hash *param_1,_Mod_range_hashing *param_2,_Default_ranged_hash *param_3,
                 equal_to *param_4,_Select1st *param_5,allocator *param_6)

{
  allocator aaStack_8 [8];
  
  __detail::
  _Hashtable_base<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
  ::_Hashtable_base((_Hashtable_base<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
                     *)param_1,(_Select1st *)param_6,(hash *)param_2,(_Mod_range_hashing *)param_3,
                    (_Default_ranged_hash *)param_4,(equal_to *)param_5);
  allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>
  ::
  allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
            (aaStack_8);
                    /* try { // try from 00431170 to 00431173 has its CatchHandler @ 004311c8 */
  __detail::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>>
  ::
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>>
            ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>>
              *)param_1,aaStack_8);
  allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>
  ::~allocator((allocator<std::__detail::_Hash_node<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,false>>
                *)aaStack_8);
  *(hash **)param_1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 8) = 1;
  __detail::_Hash_node_base::_Hash_node_base((_Hash_node_base *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x18) = 0;
  __detail::_Prime_rehash_policy::_Prime_rehash_policy((_Prime_rehash_policy *)(param_1 + 0x20),1.0)
  ;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}

