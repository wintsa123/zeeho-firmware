// 功能：功能未能确认；可见对 _M_extract、_M_v 的调用。
// rea decompile_all
// name: std::_Hashtable<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>,std::__detail::_Select1st,std::equal_to<unsigned_char>,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_emplace<int&,std::shared_ptr<mmi::password::IVerifyCallback>&>
// address: 0x13c784
// body: available
// range: 0x13c784-0x13c88f inclusive
// range: 0x13c8b4-0x13c8bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__detail::_Node_iterator<std::pair<unsigned char const,
   std::shared_ptr<mmi::password::IVerifyCallback> >, false, false>, bool> std::_Hashtable<unsigned
   char, std::pair<unsigned char const, std::shared_ptr<mmi::password::IVerifyCallback> >,
   std::allocator<std::pair<unsigned char const, std::shared_ptr<mmi::password::IVerifyCallback> >
   >, std::__detail::_Select1st, std::equal_to<unsigned char>, std::hash<unsigned char>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_emplace<int&,
   std::shared_ptr<mmi::password::IVerifyCallback>&>(std::integral_constant<bool, true>, int&,
   std::shared_ptr<mmi::password::IVerifyCallback>&) */

void __thiscall
std::
_Hashtable<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>,std::__detail::_Select1st,std::equal_to<unsigned_char>,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_emplace<int&,std::shared_ptr<mmi::password::IVerifyCallback>&>
          (_Hashtable<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>,std::__detail::_Select1st,std::equal_to<unsigned_char>,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,undefined8 param_2,type *param_3,type *param_4)

{
  int *piVar1;
  shared_ptr *psVar2;
  _Select1st *this_00;
  pair *ppVar3;
  _Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
  a_Stack_48 [15];
  bool local_39;
  undefined8 local_38;
  bool local_29;
  _Hash_node *local_28;
  ulong local_20;
  ulong local_18;
  uchar *local_10;
  _Hash_node_value_base<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>
  *local_8;
  
  piVar1 = forward<int&>(param_3);
  psVar2 = forward<std::shared_ptr<mmi::password::IVerifyCallback>&>(param_4);
  local_8 = (_Hash_node_value_base<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>
             *)__detail::
               _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
               ::_M_allocate_node<int&,std::shared_ptr<mmi::password::IVerifyCallback>&>
                         ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
                           *)this,piVar1,psVar2);
  this_00 = (_Select1st *)
            __detail::
            _Hash_code_base<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::__detail::_Select1st,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
            ::_M_extract((_Hash_code_base<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::__detail::_Select1st,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                          *)this);
  ppVar3 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>
                   ::_M_v(local_8);
  local_10 = (uchar *)__detail::_Select1st::operator()(this_00,ppVar3);
                    /* try { // try from 0013c7f4 to 0013c7f7 has its CatchHandler @ 0013c890 */
  local_18 = __detail::
             _Hash_code_base<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::__detail::_Select1st,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<unsigned_char,std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,std::__detail::_Select1st,std::hash<unsigned_char>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)this,local_10);
  local_20 = _M_bucket_index(this,local_10,local_18);
  local_28 = (_Hash_node *)_M_find_node(this,local_20,local_10,local_18);
  if (local_28 == (_Hash_node *)0x0) {
    local_38 = _M_insert_unique_node(this,local_20,local_18,(_Hash_node *)local_8);
    local_29 = true;
    make_pair<std::__detail::_Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>,bool>
              ((_Node_iterator *)&local_38,&local_29);
  }
  else {
    __detail::
    _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
    ::_M_deallocate_node
              ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false>>>
                *)this,(_Hash_node *)local_8);
    __detail::
    _Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
    ::_Node_iterator(a_Stack_48,local_28);
    local_39 = false;
    make_pair<std::__detail::_Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>,bool>
              (a_Stack_48,&local_39);
  }
  return;
}

