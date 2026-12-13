// 功能：功能未能确认；可见对 _S_key、_M_get_insert_hint_unique_pos 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
// address: 0x16e5bc
// body: available
// range: 0x16e5bc-0x16e67b inclusive
// range: 0x16e6a0-0x16e6ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree_iterator<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >
   std::_Rb_tree<mmi::input::KeyCode, std::pair<mmi::input::KeyCode const, mmi::input::KeyState>,
   std::_Select1st<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >,
   std::less<mmi::input::KeyCode>, std::allocator<std::pair<mmi::input::KeyCode const,
   mmi::input::KeyState> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<mmi::input::KeyCode const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >,
   std::piecewise_construct_t const&, std::tuple<mmi::input::KeyCode const&>&&, std::tuple<>&&) */

undefined8 __thiscall
std::
_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
          (_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           *this,undefined8 param_2,type *param_3,type *param_4,type *param_5)

{
  piecewise_construct_t *ppVar1;
  tuple *ptVar2;
  tuple *ptVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 local_10;
  _Rb_tree_node *local_8;
  
  ppVar1 = forward<std::piecewise_construct_t_const&>(param_3);
  ptVar2 = forward<std::tuple<mmi::input::KeyCode_const&>>(param_4);
  ptVar3 = forward<std::tuple<>>(param_5);
  local_8 = _M_create_node<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
                      (this,ppVar1,ptVar2,ptVar3);
                    /* try { // try from 0016e618 to 0016e657 has its CatchHandler @ 0016e67c */
  uVar4 = _S_key(local_8);
  auVar5 = _M_get_insert_hint_unique_pos(this,param_2,uVar4);
  if (auVar5._8_8_ == (_Rb_tree_node_base *)0x0) {
    _M_drop_node(this,local_8);
    _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::_Rb_tree_iterator
              ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>> *)
               &local_10,auVar5._0_8_);
  }
  else {
    local_10 = _M_insert_node(this,auVar5._0_8_,auVar5._8_8_,local_8);
  }
  return local_10;
}

