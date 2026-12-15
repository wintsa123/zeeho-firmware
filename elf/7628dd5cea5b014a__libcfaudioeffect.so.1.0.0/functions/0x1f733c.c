// 功能：功能未能确认；可见对 _M_node_allocator、allocate 的调用。
// rea decompile_all
// name: std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>::_M_allocate_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&>
// address: 0x1f733c
// body: available
// range: 0x1f733c-0x1f73d3 inclusive
// range: 0x1f7410-0x1f741b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Hash_node<std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >, false>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID
   const, std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >, false> >
   >::_M_allocate_node<std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> >
   const&>(std::pair<mmi::audio::OperateID const,
   std::function<std::shared_ptr<mmi::audio::EffectStrategy> ()> > const&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>
::
_M_allocate_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>
           *this,pair *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;
  _Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>
  *this_00;
  pair *ppVar3;
  pair *ppVar4;
  allocator aaStack_18 [8];
  _Hash_node *local_10;
  _Hash_node *local_8;
  
  paVar2 = (allocator *)_M_node_allocator(this);
  local_8 = (_Hash_node *)
            allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>>
            ::allocate(paVar2,1);
  local_10 = __addressof<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>
                       (local_8);
  _M_node_allocator(this);
  allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
  ::
  allocator<std::__detail::_Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>>
            (aaStack_18);
  this_00 = operator_new(0x30,local_10);
  _Hash_node<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,false>
  ::_Hash_node(this_00);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
                                *)local_10);
  ppVar4 = forward<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&>
                     ((type *)param_1);
                    /* try { // try from 001f73bc to 001f73bf has its CatchHandler @ 001f73d4 */
  allocator_traits<std::allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>>
  ::
  construct<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>,std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>const&>
            (aaStack_18,ppVar3,ppVar4);
  p_Var1 = local_10;
  allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
  ::~allocator((allocator<std::pair<mmi::audio::OperateID_const,std::function<std::shared_ptr<mmi::audio::EffectStrategy>()>>>
                *)aaStack_18);
  return p_Var1;
}

