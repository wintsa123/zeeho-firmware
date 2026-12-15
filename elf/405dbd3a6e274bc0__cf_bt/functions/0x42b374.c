// 功能：构造 _Hashtable 对象。
// rea decompile_all
// name: std::_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_Hashtable<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>const*>
// address: 0x42b374
// body: available
// range: 0x42b374-0x42b46f inclusive
// range: 0x42b484-0x42b493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<mmi::notification::NotificationID2, std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig>,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> >, std::__detail::_Select1st,
   std::equal_to<mmi::notification::NotificationID2>, std::hash<mmi::notification::NotificationID2>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_Hashtable<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> const*>(std::pair<mmi::notification::NotificationID2
   const, mmi::notification::NotificationInfoConfig> const*,
   std::pair<mmi::notification::NotificationID2 const, mmi::notification::NotificationInfoConfig>
   const*, unsigned long, std::hash<mmi::notification::NotificationID2> const&,
   std::__detail::_Mod_range_hashing const&, std::__detail::_Default_ranged_hash const&,
   std::equal_to<mmi::notification::NotificationID2> const&, std::__detail::_Select1st const&,
   std::allocator<std::pair<mmi::notification::NotificationID2 const,
   mmi::notification::NotificationInfoConfig> > const&) */

void std::
     _Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::
     _Hashtable<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>const*>
               (pair *param_1,pair *param_2,ulong param_3,hash *param_4,_Mod_range_hashing *param_5,
               _Default_ranged_hash *param_6,equal_to *param_7,_Select1st *param_8,
               allocator *param_9)

{
  pair *ppVar1;
  undefined8 uVar2;
  hash *local_40;
  pair *local_38;
  pair *local_30;
  pair *local_28;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_40 = param_4;
  local_38 = (pair *)param_3;
  local_30 = param_2;
  local_28 = param_1;
  _Hashtable((hash *)param_1,param_5,param_6,param_7,param_8,param_9);
                    /* try { // try from 0042b3c8 to 0042b45f has its CatchHandler @ 0042b470 */
  local_8 = __detail::
            __distance_fw<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>const*>
                      (local_30,local_38);
  ppVar1 = local_28 + 0x20;
  local_18 = __detail::_Prime_rehash_policy::_M_bkt_for_elements
                       ((_Prime_rehash_policy *)(local_28 + 0x20),local_8);
  max<unsigned_long>(&local_18,(ulong *)&local_40);
  local_10 = std::__detail::_Prime_rehash_policy::_M_next_bkt((ulong)ppVar1);
  if (*(ulong *)(local_28 + 8) < local_10) {
    uVar2 = _M_allocate_buckets((_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                                 *)local_28,local_10);
    *(undefined8 *)local_28 = uVar2;
    *(ulong *)(local_28 + 8) = local_10;
  }
  for (; local_30 != local_38; local_30 = local_30 + 0x50) {
    __detail::
    _Insert_base<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::insert((_Insert_base<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)local_28,local_30);
  }
  return;
}

