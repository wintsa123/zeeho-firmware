// 功能：功能未能确认；可见对 _M_node_allocator、allocate 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>>::_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// address: 0x124484
// body: available
// range: 0x124484-0x124547 inclusive
// range: 0x124588-0x124597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   mmi::utils::MmiStorageImpl::StorageValue>, true>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, mmi::utils::MmiStorageImpl::StorageValue>, true> >
   >::_M_allocate_node<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>,
   std::tuple<> >(std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>&&,
   std::tuple<>&&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>>
::
_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  _Hash_node *p_Var1;
  allocator *paVar2;
  _Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>
  *this_00;
  pair *ppVar3;
  piecewise_construct_t *ppVar4;
  tuple *ptVar5;
  tuple *ptVar6;
  allocator aaStack_18 [8];
  _Hash_node *local_10;
  _Hash_node *local_8;
  
  paVar2 = (allocator *)_M_node_allocator(this);
  local_8 = (_Hash_node *)
            allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>>
            ::allocate(paVar2,1);
  local_10 = __addressof<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>
                       (local_8);
                    /* try { // try from 001244c8 to 001244cb has its CatchHandler @ 0012455c */
  _M_node_allocator(this);
  allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>::
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>>
            (aaStack_18);
  this_00 = operator_new(0x50,local_10);
  _Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,true>::
  _Hash_node(this_00);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>
                                *)local_10);
  ppVar4 = forward<std::piecewise_construct_t_const&>((type *)param_1);
  ptVar5 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_2);
  ptVar6 = forward<std::tuple<>>((type *)param_3);
                    /* try { // try from 00124530 to 00124533 has its CatchHandler @ 00124548 */
  allocator_traits<std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
  ::
  construct<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (aaStack_18,ppVar3,ppVar4,ptVar5,ptVar6);
  p_Var1 = local_10;
  allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>::
  ~allocator((allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>
              *)aaStack_18);
  return p_Var1;
}

