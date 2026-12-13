// 功能：功能未能确认；可见对 _M_extract、_M_v 的调用。
// rea decompile_all
// name: std::_Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_emplace<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
// address: 0x1b3384
// body: available
// range: 0x1b3384-0x1b347b inclusive
// range: 0x1b34a0-0x1b34ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__detail::_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum const,
   mmi::system::VcdmInternalVersion>, false, false>, bool>
   std::_Hashtable<mmi::system::VcdmInternalModuleEnum,
   std::pair<mmi::system::VcdmInternalModuleEnum const, mmi::system::VcdmInternalVersion>,
   std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum const,
   mmi::system::VcdmInternalVersion> >, std::__detail::_Select1st,
   std::equal_to<mmi::system::VcdmInternalModuleEnum>,
   std::hash<mmi::system::VcdmInternalModuleEnum>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>
   >::_M_emplace<std::pair<mmi::system::VcdmInternalModuleEnum, mmi::system::VcdmInternalVersion>
   >(std::integral_constant<bool, true>, std::pair<mmi::system::VcdmInternalModuleEnum,
   mmi::system::VcdmInternalVersion>&&) */

void __thiscall
std::
_Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_emplace<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
          (_Hashtable<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>,std::__detail::_Select1st,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,undefined8 param_2,type *param_3)

{
  pair *ppVar1;
  _Select1st *this_00;
  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
  a_Stack_48 [15];
  bool local_39;
  undefined8 local_38;
  bool local_29;
  _Hash_node *local_28;
  ulong local_20;
  ulong local_18;
  VcdmInternalModuleEnum *local_10;
  _Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
  *local_8;
  
  ppVar1 = forward<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
                     (param_3);
  local_8 = (_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
             *)__detail::
               _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
               ::
               _M_allocate_node<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
                         ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
                           *)this,ppVar1);
  this_00 = (_Select1st *)
            __detail::
            _Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
            ::_M_extract((_Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                          *)this);
  ppVar1 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>
                   ::_M_v(local_8);
  local_10 = (VcdmInternalModuleEnum *)__detail::_Select1st::operator()(this_00,ppVar1);
                    /* try { // try from 001b33e0 to 001b33e3 has its CatchHandler @ 001b347c */
  local_18 = __detail::
             _Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<mmi::system::VcdmInternalModuleEnum,std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,std::__detail::_Select1st,std::hash<mmi::system::VcdmInternalModuleEnum>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)this,local_10);
  local_20 = _M_bucket_index(this,local_10,local_18);
  local_28 = (_Hash_node *)_M_find_node(this,local_20,local_10,local_18);
  if (local_28 == (_Hash_node *)0x0) {
    local_38 = _M_insert_unique_node(this,local_20,local_18,(_Hash_node *)local_8);
    local_29 = true;
    make_pair<std::__detail::_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>,bool>
              ((_Node_iterator *)&local_38,&local_29);
  }
  else {
    __detail::
    _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
    ::_M_deallocate_node
              ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false>>>
                *)this,(_Hash_node *)local_8);
    __detail::
    _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
    ::_Node_iterator(a_Stack_48,local_28);
    local_39 = false;
    make_pair<std::__detail::_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>,bool>
              (a_Stack_48,&local_39);
  }
  return;
}

