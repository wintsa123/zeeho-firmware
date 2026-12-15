// 功能：功能未能确认；可见对 _M_extract、__detail::_Select1st::operator 的调用。
// rea decompile_all
// name: std::_Hashtable<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>,std::__detail::_Select1st,std::equal_to<mmi::audio::OperateID>,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>>
// address: 0x1f5ac8
// body: available
// range: 0x1f5ac8-0x1f5ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__detail::_Node_iterator<std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >, false, false>, bool>
   std::_Hashtable<mmi::audio::OperateID, std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >,
   std::allocator<std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> > >, std::__detail::_Select1st,
   std::equal_to<mmi::audio::OperateID>, std::hash<mmi::audio::OperateID>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_insert<std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> > const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID
   const, std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >, false> > >
   >(std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> > const&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID
   const, std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >, false> > > const&,
   std::integral_constant<bool, true>) */

void std::
     _Hashtable<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>,std::__detail::_Select1st,std::equal_to<mmi::audio::OperateID>,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::
     _M_insert<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>>
               (_Hash_code_base<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::__detail::_Select1st,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                *param_1,pair *param_2,
               _AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>
               *param_3)

{
  _Select1st *this;
  pair *ppVar1;
  _Node_iterator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false,false>
  a_Stack_40 [15];
  bool local_31;
  undefined8 local_30;
  bool local_21;
  _Hash_node *local_20;
  ulong local_18;
  ulong local_10;
  OperateID *local_8;
  
  this = (_Select1st *)
         __detail::
         _Hash_code_base<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::__detail::_Select1st,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
         ::_M_extract(param_1);
  local_8 = (OperateID *)__detail::_Select1st::operator()(this,param_2);
  local_10 = __detail::
             _Hash_code_base<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::__detail::_Select1st,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code(param_1,local_8);
  local_18 = _M_bucket_index((_Hashtable<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>,std::__detail::_Select1st,std::equal_to<mmi::audio::OperateID>,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                              *)param_1,local_8,local_10);
  local_20 = (_Hash_node *)
             _M_find_node((_Hashtable<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>,std::__detail::_Select1st,std::equal_to<mmi::audio::OperateID>,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                           *)param_1,local_18,local_8,local_10);
  if (local_20 == (_Hash_node *)0x0) {
    ppVar1 = forward<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&>
                       ((type *)param_2);
    local_20 = __detail::
               _AllocNode<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>
               ::operator()(param_3,ppVar1);
    local_30 = _M_insert_unique_node
                         ((_Hashtable<mmi::audio::OperateID,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>,std::__detail::_Select1st,std::equal_to<mmi::audio::OperateID>,std::hash<mmi::audio::OperateID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                           *)param_1,local_18,local_10,local_20);
    local_21 = true;
    make_pair<std::__detail::_Node_iterator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false,false>,bool>
              ((_Node_iterator *)&local_30,&local_21);
  }
  else {
    __detail::
    _Node_iterator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false,false>
    ::_Node_iterator(a_Stack_40,local_20);
    local_31 = false;
    make_pair<std::__detail::_Node_iterator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false,false>,bool>
              ((_Node_iterator *)a_Stack_40,&local_31);
  }
  return;
}

