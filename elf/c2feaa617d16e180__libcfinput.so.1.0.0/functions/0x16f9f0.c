// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、_Rb_tree_iterator 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::_M_insert_unique<mmi::input::KeyCode_const&>
// address: 0x16f9f0
// body: available
// range: 0x16f9f0-0x16fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<mmi::input::KeyCode>, bool> std::_Rb_tree<mmi::input::KeyCode,
   mmi::input::KeyCode, std::_Identity<mmi::input::KeyCode>, std::less<mmi::input::KeyCode>,
   std::allocator<mmi::input::KeyCode> >::_M_insert_unique<mmi::input::KeyCode
   const&>(mmi::input::KeyCode const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
::_M_insert_unique<mmi::input::KeyCode_const&>
          (_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
           *this,KeyCode *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  KeyCode *pKVar3;
  undefined1 auVar4 [16];
  _Alloc_node a_Stack_60 [8];
  undefined1 local_58 [16];
  _Identity<mmi::input::KeyCode> a_Stack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  bool local_21;
  undefined8 local_20;
  undefined8 uStack_18;
  _Rb_tree_iterator<mmi::input::KeyCode> a_Stack_10 [15];
  bool local_1;
  
  pKVar3 = (KeyCode *)_Identity<mmi::input::KeyCode>::operator()(a_Stack_48,param_1);
  local_58 = _M_get_insert_unique_pos(this,pKVar3);
  if (local_58._8_8_ == 0) {
    _Rb_tree_iterator<mmi::input::KeyCode>::_Rb_tree_iterator(a_Stack_10,local_58._0_8_);
    local_1 = false;
    pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool>::
    pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool,true>
              ((pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool> *)&local_20,
               (_Rb_tree_iterator *)a_Stack_10,&local_1);
    local_40 = local_20;
    uStack_38 = uStack_18;
  }
  else {
    _Alloc_node::_Alloc_node(a_Stack_60,(_Rb_tree *)this);
    uVar2 = local_58._8_8_;
    uVar1 = local_58._0_8_;
    pKVar3 = forward<mmi::input::KeyCode_const&>((type *)param_1);
    local_30 = _M_insert_<mmi::input::KeyCode_const&,std::_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::_Alloc_node>
                         (this,(_Rb_tree_node_base *)uVar1,(_Rb_tree_node_base *)uVar2,pKVar3,
                          a_Stack_60);
    local_21 = true;
    pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool>::
    pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool,true>
              ((pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,bool> *)&local_40,
               (_Rb_tree_iterator *)&local_30,&local_21);
  }
  auVar4._8_8_ = uStack_38;
  auVar4._0_8_ = local_40;
  return auVar4;
}

