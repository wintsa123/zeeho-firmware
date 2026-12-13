// 功能：功能未能确认；可见对 _M_get_Node_allocator、_M_valptr 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>::_M_construct_node<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
// address: 0x173b04
// body: available
// range: 0x173b04-0x173b8b inclusive
// range: 0x173bb0-0x173bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Rb_tree<mmi::input::KeyCode, std::pair<mmi::input::KeyCode const,
   mmi::input::KeyState>, std::_Select1st<std::pair<mmi::input::KeyCode const, mmi::input::KeyState>
   >, std::less<mmi::input::KeyCode>, std::allocator<std::pair<mmi::input::KeyCode const,
   mmi::input::KeyState> > >::_M_construct_node<std::piecewise_construct_t const&,
   std::tuple<mmi::input::KeyCode const&>, std::tuple<>
   >(std::_Rb_tree_node<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >*,
   std::piecewise_construct_t const&, std::tuple<mmi::input::KeyCode const&>&&, std::tuple<>&&) */

void __thiscall
std::
_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
::
_M_construct_node<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
          (_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;
  
  operator_new(0x28,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::
                   _M_valptr((_Rb_tree_node<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>
                              *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<mmi::input::KeyCode_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
                    /* try { // try from 00173b84 to 00173b87 has its CatchHandler @ 00173b8c */
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>>
  ::
  construct<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}

