// 功能：功能未能确认；可见对 __detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// rea decompile_all
// name: std::_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node
// address: 0x17a2d4
// body: available
// range: 0x17a2d4-0x17a3cf inclusive
// range: 0x17a3f4-0x17a3ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<int, std::pair<int const, std::shared_ptr<void> >, std::allocator<std::pair<int
   const, std::shared_ptr<void> > >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_insert_unique_node(unsigned long, unsigned long, std::__detail::_Hash_node<std::pair<int
   const, std::shared_ptr<void> >, false>*) */

undefined8 __thiscall
std::
_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_insert_unique_node
          (_Hashtable<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,ulong param_1,ulong param_2,_Hash_node *param_3)

{
  char cVar1;
  _Select1st *this_00;
  pair *ppVar2;
  int *piVar3;
  ulong *extraout_x1;
  ulong local_40;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_18 = __detail::_Prime_rehash_policy::_M_state((_Prime_rehash_policy *)(this + 0x20));
  local_8 = &local_18;
  cVar1 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                    ((ulong)(this + 0x20),*(ulong *)(this + 8),*(ulong *)(this + 0x18));
  local_40 = param_1;
  if (cVar1 != '\0') {
                    /* try { // try from 0017a350 to 0017a383 has its CatchHandler @ 0017a3d0 */
    _M_rehash((ulong)this,extraout_x1);
    this_00 = (_Select1st *)
              __detail::
              _Hash_code_base<int,std::pair<int_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
              ::_M_extract((_Hash_code_base<int,std::pair<int_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                            *)this);
    ppVar2 = (pair *)__detail::_Hash_node_value_base<std::pair<int_const,std::shared_ptr<void>>>::
                     _M_v((_Hash_node_value_base<std::pair<int_const,std::shared_ptr<void>>> *)
                          param_3);
    piVar3 = (int *)__detail::_Select1st::operator()(this_00,ppVar2);
    local_40 = _M_bucket_index(this,piVar3,param_2);
  }
  __detail::
  _Hash_code_base<int,std::pair<int_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
  ::_M_store_code((_Hash_node *)this,(ulong)param_3);
  _M_insert_bucket_begin(this,local_40,param_3);
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  __detail::_Node_iterator<std::pair<int_const,std::shared_ptr<void>>,false,false>::_Node_iterator
            ((_Node_iterator<std::pair<int_const,std::shared_ptr<void>>,false,false> *)&local_10,
             param_3);
  return local_10;
}

