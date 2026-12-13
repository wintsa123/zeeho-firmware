// 功能：功能未能确认；可见对 pointer_to、_M_node_allocator 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>::_M_deallocate_node
// address: 0x13f794
// body: available
// range: 0x13f794-0x13f7fb inclusive
// range: 0x13f810-0x13f81b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, mmi::utils::Message::Data>, true> >
   >::_M_deallocate_node(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   mmi::utils::Message::Data>, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
::_M_deallocate_node
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
           *this,_Hash_node *param_1)

{
  pair *ppVar1;
  allocator *paVar2;
  allocator aaStack_10 [8];
  _Hash_node *local_8;
  
  local_8 = (_Hash_node *)
            pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>*>
            ::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>::
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>
            (aaStack_10);
  ppVar1 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>
                                *)param_1);
                    /* try { // try from 0013f7d8 to 0013f7ef has its CatchHandler @ 0013f7fc */
  allocator_traits<std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>
  ::destroy<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>(aaStack_10,ppVar1);
  paVar2 = (allocator *)_M_node_allocator(this);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>,true>>>
  ::deallocate(paVar2,local_8,1);
  allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>::~allocator
            ((allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>> *)
             aaStack_10);
  return;
}

