// 功能：功能未能确认；可见对 _M_extract、_M_v 的调用。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_emplace<std::__cxx11::string_const&,mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>
// address: 0x297a64
// body: available
// range: 0x297a64-0x297b6f inclusive
// range: 0x297b94-0x297b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   mmi::upgrade::UpgradeExecutor::BigModuleAggregate>, false, true>, bool>
   std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   mmi::upgrade::UpgradeExecutor::BigModuleAggregate>, std::allocator<std::pair<std::__cxx11::string
   const, mmi::upgrade::UpgradeExecutor::BigModuleAggregate> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_emplace<std::__cxx11::string const&,
   mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>(std::integral_constant<bool, true>,
   std::__cxx11::string const&, mmi::upgrade::UpgradeExecutor::BigModuleAggregate&) */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_emplace<std::__cxx11::string_const&,mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,undefined8 param_2,type *param_3,type *param_4)

{
  string *psVar1;
  BigModuleAggregate *pBVar2;
  _Select1st *this_00;
  pair *ppVar3;
  _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
  a_Stack_48 [15];
  bool local_39;
  undefined8 local_38;
  bool local_29;
  _Hash_node *local_28;
  ulong local_20;
  ulong local_18;
  string *local_10;
  _Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>
  *local_8;
  
  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  pBVar2 = forward<mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>(param_4);
  local_8 = (_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>
             *)__detail::
               _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,true>>>
               ::
               _M_allocate_node<std::__cxx11::string_const&,mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>
                         ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,true>>>
                           *)this,psVar1,pBVar2);
  this_00 = (_Select1st *)
            __detail::
            _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
            ::_M_extract((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                          *)this);
  ppVar3 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>
                   ::_M_v(local_8);
  local_10 = (string *)__detail::_Select1st::operator()(this_00,ppVar3);
                    /* try { // try from 00297ad4 to 00297ad7 has its CatchHandler @ 00297b70 */
  local_18 = __detail::
             _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
             ::_M_hash_code((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                             *)this,local_10);
  local_20 = _M_bucket_index(this,local_10,local_18);
  local_28 = (_Hash_node *)_M_find_node(this,local_20,local_10,local_18);
  if (local_28 == (_Hash_node *)0x0) {
    local_38 = _M_insert_unique_node(this,local_20,local_18,(_Hash_node *)local_8);
    local_29 = true;
    make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>,bool>
              ((_Node_iterator *)&local_38,&local_29);
  }
  else {
    __detail::
    _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,true>>>
    ::_M_deallocate_node
              ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,true>>>
                *)this,(_Hash_node *)local_8);
    __detail::
    _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
    ::_Node_iterator(a_Stack_48,local_28);
    local_39 = false;
    make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>,bool>
              ((_Node_iterator *)a_Stack_48,&local_39);
  }
  return;
}

