// 功能：_Map_base：按下标访问元素。
// rea decompile_all
// name: std::__detail::_Map_base<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[]
// address: 0x251180
// body: available
// range: 0x251180-0x25125f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Map_base<unsigned int, std::pair<unsigned int const, bool>,
   std::allocator<std::pair<unsigned int const, bool> >, std::__detail::_Select1st,
   std::equal_to<unsigned int>, std::hash<unsigned int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>, true>::operator[](unsigned int&&) */

long __thiscall
std::__detail::
_Map_base<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
::operator[](_Map_base<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             *this,uint *param_1)

{
  type *ptVar1;
  long lVar2;
  tuple atStack_38 [8];
  tuple atStack_30 [8];
  undefined8 local_28;
  _Hash_node_value_base<std::pair<unsigned_int_const,bool>> *local_20;
  ulong local_18;
  ulong local_10;
  _Hashtable<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *local_8;
  
  local_8 = (_Hashtable<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)this;
  local_10 = _Hash_code_base<unsigned_int,std::pair<unsigned_int_const,bool>,std::__detail::_Select1st,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<unsigned_int,std::pair<unsigned_int_const,bool>,std::__detail::_Select1st,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)this,param_1);
  local_18 = _Hashtable<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_bucket_index(local_8,param_1,local_10);
  local_20 = (_Hash_node_value_base<std::pair<unsigned_int_const,bool>> *)
             _Hashtable<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_find_node(local_8,local_18,param_1,local_10);
  if (local_20 == (_Hash_node_value_base<std::pair<unsigned_int_const,bool>> *)0x0) {
    ptVar1 = move<unsigned_int&>(param_1);
    forward_as_tuple<unsigned_int>((uint *)ptVar1);
    local_20 = (_Hash_node_value_base<std::pair<unsigned_int_const,bool>> *)
               _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_int_const,bool>,false>>>
               ::
               _M_allocate_node<std::piecewise_construct_t_const&,std::tuple<unsigned_int&&>,std::tuple<>>
                         ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_int_const,bool>,false>>>
                           *)local_8,(piecewise_construct_t *)&piecewise_construct,atStack_38,
                          atStack_30);
    local_28 = _Hashtable<unsigned_int,std::pair<unsigned_int_const,bool>,std::allocator<std::pair<unsigned_int_const,bool>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               ::_M_insert_unique_node(local_8,local_18,local_10,(_Hash_node *)local_20);
    lVar2 = _Node_iterator<std::pair<unsigned_int_const,bool>,false,false>::operator->
                      ((_Node_iterator<std::pair<unsigned_int_const,bool>,false,false> *)&local_28);
  }
  else {
    lVar2 = _Hash_node_value_base<std::pair<unsigned_int_const,bool>>::_M_v(local_20);
  }
  return lVar2 + 4;
}

