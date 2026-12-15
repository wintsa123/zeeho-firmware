// 功能：功能未能确认；可见对 _M_node_allocator、allocate 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>>::_M_allocate_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>const&>
// address: 0x167d34
// body: available
// range: 0x167d34-0x167dcb inclusive
// range: 0x167e08-0x167e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType const, std::__cxx11::string >,
   false>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType
   const, std::__cxx11::string >, false> > >::_M_allocate_node<std::pair<mmi::audio::AudioStreamType
   const, std::__cxx11::string > const&>(std::pair<mmi::audio::AudioStreamType const,
   std::__cxx11::string > const&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>>
::_M_allocate_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>const&>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>>
           *this,pair *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;
  _Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false> *this_00;
  pair *ppVar3;
  pair *ppVar4;
  allocator aaStack_18 [8];
  _Hash_node *local_10;
  _Hash_node *local_8;
  
  paVar2 = (allocator *)_M_node_allocator(this);
  local_8 = (_Hash_node *)
            allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>>
            ::allocate(paVar2,1);
  local_10 = __addressof<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>
                       (local_8);
  _M_node_allocator(this);
  allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::
  allocator<std::__detail::_Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>>
            (aaStack_18);
  this_00 = operator_new(0x30,local_10);
  _Hash_node<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,false>::_Hash_node
            (this_00);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>
                                *)local_10);
  ppVar4 = forward<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>const&>
                     ((type *)param_1);
                    /* try { // try from 00167db4 to 00167db7 has its CatchHandler @ 00167dcc */
  allocator_traits<std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
  ::
  construct<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>,std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>const&>
            (aaStack_18,ppVar3,ppVar4);
  p_Var1 = local_10;
  allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::~allocator
            ((allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>> *)
             aaStack_18);
  return p_Var1;
}

