// 功能：_Hashtable：执行赋值操作。
// rea decompile_all
// name: std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::operator=
// address: 0x13d218
// body: available
// range: 0x13d218-0x13d477 inclusive
// range: 0x13d530-0x13d53b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data>, std::allocator<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data> >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string
   const, mmi::utils::Message::Data>, std::allocator<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data> >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> > const&) */

_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
* __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::operator=(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *this,_Hashtable *param_1)

{
  char cVar1;
  bool bVar2;
  _Hash_node *p_Var3;
  undefined8 uVar4;
  _ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
  a_Stack_50 [16];
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *local_40;
  undefined8 local_38;
  _ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
  *local_30;
  undefined8 *local_28;
  ulong local_20;
  allocator *local_18;
  allocator *local_10;
  _Hash_node_base **local_8;
  
  if (param_1 != (_Hashtable *)this) {
    cVar1 = __gnu_cxx::
            __alloc_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
            ::_S_propagate_on_copy_assign();
    if (cVar1 != '\0') {
      local_10 = (allocator *)
                 __detail::
                 _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                 ::_M_node_allocator((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                                      *)this);
      local_18 = (allocator *)
                 __detail::
                 _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                 ::_M_node_allocator((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                                      *)param_1);
      cVar1 = __gnu_cxx::
              __alloc_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
              ::_S_always_equal();
      if ((cVar1 == '\x01') || (bVar2 = operator!=(local_10,local_18), !bVar2)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        p_Var3 = (_Hash_node *)_M_begin(this);
        __detail::
        _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
        ::_M_deallocate_nodes
                  ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                    *)this,p_Var3);
        *(undefined8 *)(this + 0x10) = 0;
        _M_deallocate_buckets(this);
        *(undefined8 *)this = 0;
        __alloc_on_copy<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                  (local_10,local_18);
        *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
        uVar4 = *(undefined8 *)(param_1 + 0x28);
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)(this + 0x28) = uVar4;
        local_40 = this;
                    /* try { // try from 0013d330 to 0013d333 has its CatchHandler @ 0013d478 */
        operator=(this,param_1,
                  (_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>_const___1_
                   *)&local_40);
        return this;
      }
      __alloc_on_copy<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
                (local_10,local_18);
    }
    local_8 = (_Hash_node_base **)0x0;
    local_20 = *(ulong *)(this + 8);
    local_38 = __detail::_Prime_rehash_policy::_M_state((_Prime_rehash_policy *)(this + 0x20));
    local_28 = &local_38;
    if (*(long *)(this + 8) == *(long *)(param_1 + 8)) {
      memset(*(void **)this,0,*(long *)(this + 8) << 3);
    }
    else {
      local_8 = *(_Hash_node_base ***)this;
      uVar4 = _M_allocate_buckets(this,*(ulong *)(param_1 + 8));
      *(undefined8 *)this = uVar4;
      *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    }
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x28) = uVar4;
    p_Var3 = (_Hash_node *)_M_begin(this);
    __detail::
    _ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
    ::_ReuseOrAllocNode(a_Stack_50,p_Var3,(_Hashtable_alloc *)this);
    *(undefined8 *)(this + 0x10) = 0;
    local_30 = a_Stack_50;
                    /* try { // try from 0013d448 to 0013d467 has its CatchHandler @ 0013d498 */
    operator=(this,param_1,
              (_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>_const___2_
               *)&local_30);
    if (local_8 != (_Hash_node_base **)0x0) {
      _M_deallocate_buckets(this,local_8,local_20);
    }
    __detail::
    _ReuseOrAllocNode<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
    ::~_ReuseOrAllocNode(a_Stack_50);
  }
  return this;
}

