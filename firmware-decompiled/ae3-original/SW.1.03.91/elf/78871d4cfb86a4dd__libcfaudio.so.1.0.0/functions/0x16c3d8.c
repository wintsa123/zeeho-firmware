// 功能：功能未能确认；可见对 pointer_to、_M_node_allocator 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>>>::_M_deallocate_node
// address: 0x16c3d8
// body: available
// range: 0x16c3d8-0x16c43f inclusive
// range: 0x16c454-0x16c45f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<int const,
   std::pair<bool, int> >, false> > >::_M_deallocate_node(std::__detail::_Hash_node<std::pair<int
   const, std::pair<bool, int> >, false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>>>
::_M_deallocate_node
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>>>
           *this,_Hash_node *param_1)

{
  pair *ppVar1;
  allocator *paVar2;
  allocator aaStack_10 [8];
  _Hash_node *local_8;
  
  local_8 = (_Hash_node *)
            pointer_traits<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>*>
            ::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::pair<int_const,std::pair<bool,int>>>::
  allocator<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>>(aaStack_10);
  ppVar1 = (pair *)_Hash_node_value_base<std::pair<int_const,std::pair<bool,int>>>::_M_valptr
                             ((_Hash_node_value_base<std::pair<int_const,std::pair<bool,int>>> *)
                              param_1);
                    /* try { // try from 0016c41c to 0016c433 has its CatchHandler @ 0016c440 */
  allocator_traits<std::allocator<std::pair<int_const,std::pair<bool,int>>>>::
  destroy<std::pair<int_const,std::pair<bool,int>>>(aaStack_10,ppVar1);
  paVar2 = (allocator *)_M_node_allocator(this);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<int_const,std::pair<bool,int>>,false>>>
  ::deallocate(paVar2,local_8,1);
  allocator<std::pair<int_const,std::pair<bool,int>>>::~allocator
            ((allocator<std::pair<int_const,std::pair<bool,int>>> *)aaStack_10);
  return;
}

