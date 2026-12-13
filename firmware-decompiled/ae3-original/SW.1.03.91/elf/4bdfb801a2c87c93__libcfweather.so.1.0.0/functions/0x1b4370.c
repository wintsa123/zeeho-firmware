// 功能：构造 _Hashtable 对象。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_Hashtable
// address: 0x1b4370
// body: available
// range: 0x1b4370-0x1b43ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig>,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, std::__detail::_Select1st,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_Hashtable(std::initializer_list<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, unsigned long,
   std::hash<mmi::notification::NotificationID2> const&,
   std::equal_to<mmi::notification::NotificationID2> const&,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> > const&) */

void __thiscall
std::
_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_Hashtable(_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *this,undefined8 param_2,undefined8 param_3,hash *param_4,_Mod_range_hashing *param_5,
            _Select1st *param_6)

{
  pair *ppVar1;
  ulong uVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  _Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *local_28;
  _Default_ranged_hash a_Stack_18 [8];
  equal_to aeStack_10 [8];
  allocator aaStack_8 [8];
  
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = this;
  ppVar1 = (pair *)initializer_list<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
                   ::begin((initializer_list<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
                            *)&local_38);
  uVar2 = initializer_list<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
          ::end((initializer_list<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
                 *)&local_38);
  _Hashtable<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>const*>
            ((pair *)local_28,ppVar1,uVar2,param_4,param_5,a_Stack_18,aeStack_10,param_6,aaStack_8);
  return;
}

