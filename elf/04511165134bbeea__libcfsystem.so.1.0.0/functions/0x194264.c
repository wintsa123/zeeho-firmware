// 功能：_Map_base：按下标访问元素。
// rea decompile_all
// name: std::__detail::_Map_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[]
// address: 0x194264
// body: available
// range: 0x194264-0x194333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Map_base<mmi::system::VcdmInternalModuleEnum,
   std::pair<mmi::system::VcdmInternalModuleEnum const, mmi::system::VcdmInternalVersion>,
   std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum const,
   mmi::system::VcdmInternalVersion> >, std::__detail::_Select1st,
   std::equal_to<mmi::system::VcdmInternalModuleEnum>,
   std::hash<mmi::system::VcdmInternalModuleEnum>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>,
   true>::operator[](mmi::system::VcdmInternalModuleEnum const&) */

long __thiscall
std::__detail::
_Map_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
::operator[](_Map_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             *this,VcdmInternalModuleEnum *param_1)

{
  long lVar1;
  tuple<mmi::system::VcdmInternalModuleEnum_const&> atStack_38 [8];
  tuple atStack_30 [8];
  undefined8 local_28;
  _Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
  *local_20;
  ulong local_18;
  ulong local_10;
  _Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *local_8;
  
  local_8 = (_Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)this;
  local_10 = _Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)this,param_1);
  local_18 = _Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_bucket_index(local_8,param_1,local_10);
  local_20 = (_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
              *)_Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                ::_M_find_node(local_8,local_18,param_1,local_10);
  if (local_20 ==
      (_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
       *)0x0) {
    tuple<mmi::system::VcdmInternalModuleEnum_const&>::tuple<void,true>(atStack_38,param_1);
    local_20 = (_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
                *)_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
                  ::
                  _M_allocate_node<std::piecewise_construct_t_const&,std::tuple<mmi::system::VcdmInternalModuleEnum_const&>,std::tuple<>>
                            ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
                              *)local_8,(piecewise_construct_t *)&piecewise_construct,
                             (tuple *)atStack_38,atStack_30);
    local_28 = _Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               ::_M_insert_unique_node(local_8,local_18,local_10,(_Hash_node *)local_20);
    lVar1 = _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_28);
  }
  else {
    lVar1 = _Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
            ::_M_v(local_20);
  }
  return lVar1 + 8;
}

