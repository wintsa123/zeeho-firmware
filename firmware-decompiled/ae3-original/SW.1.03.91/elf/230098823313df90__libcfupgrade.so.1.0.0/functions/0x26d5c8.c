// 功能：功能未能确认；可见对 _M_node_allocator、allocate 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>>::_M_allocate_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>const&>
// address: 0x26d5c8
// body: available
// range: 0x26d5c8-0x26d65f inclusive
// range: 0x26d69c-0x26d6a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum const, char const*>,
   false>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum
   const, char const*>, false> > >::_M_allocate_node<std::pair<mmi::system::VcdmInternalModuleEnum
   const, char const*> const&>(std::pair<mmi::system::VcdmInternalModuleEnum const, char const*>
   const&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>>
::_M_allocate_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>const&>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>>
           *this,pair *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;
  _Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false> *this_00;
  pair *ppVar3;
  pair *ppVar4;
  allocator aaStack_18 [8];
  _Hash_node *local_10;
  _Hash_node *local_8;
  
  paVar2 = (allocator *)_M_node_allocator(this);
  local_8 = (_Hash_node *)
            allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>>
            ::allocate(paVar2,1);
  local_10 = __addressof<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>
                       (local_8);
  _M_node_allocator(this);
  allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>::
  allocator<std::__detail::_Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>>
            (aaStack_18);
  this_00 = operator_new(0x18,local_10);
  _Hash_node<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false>::_Hash_node
            (this_00);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>
                                *)local_10);
  ppVar4 = forward<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>const&>
                     ((type *)param_1);
                    /* try { // try from 0026d648 to 0026d64b has its CatchHandler @ 0026d660 */
  allocator_traits<std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
  ::
  construct<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>const&>
            (aaStack_18,ppVar3,ppVar4);
  p_Var1 = local_10;
  allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>::~allocator
            ((allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>> *)
             aaStack_18);
  return p_Var1;
}

