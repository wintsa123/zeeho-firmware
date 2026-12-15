// 功能：功能未能确认；可见对 _M_begin、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::equal_range
// address: 0x172be0
// body: available
// range: 0x172be0-0x172d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<mmi::input::KeyCode, mmi::input::KeyCode, std::_Identity<mmi::input::KeyCode>,
   std::less<mmi::input::KeyCode>, std::allocator<mmi::input::KeyCode>
   >::equal_range(mmi::input::KeyCode const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
::equal_range(_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
              *this,KeyCode *param_1)

{
  char cVar1;
  KeyCode *pKVar2;
  undefined1 auVar3 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  _Rb_tree_iterator<mmi::input::KeyCode> a_Stack_30 [8];
  _Rb_tree_iterator<mmi::input::KeyCode> a_Stack_28 [8];
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  _Rb_tree_node *local_8;
  
  local_8 = (_Rb_tree_node *)_M_begin(this);
  local_10 = (_Rb_tree_node_base *)_M_end(this);
LAB_00172c0c:
  do {
    if (local_8 == (_Rb_tree_node *)0x0) {
      _Rb_tree_iterator<mmi::input::KeyCode>::_Rb_tree_iterator(a_Stack_30,local_10);
      _Rb_tree_iterator<mmi::input::KeyCode>::_Rb_tree_iterator(a_Stack_28,local_10);
      pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>>
      ::
      pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>,true>
                ((pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>>
                  *)&local_40,(_Rb_tree_iterator *)a_Stack_30,(_Rb_tree_iterator *)a_Stack_28);
      local_60 = local_40;
      uStack_58 = uStack_38;
LAB_00172d34:
      auVar3._8_8_ = uStack_58;
      auVar3._0_8_ = local_60;
      return auVar3;
    }
    pKVar2 = (KeyCode *)_S_key(local_8);
    cVar1 = less<mmi::input::KeyCode>::operator()((less<mmi::input::KeyCode> *)this,pKVar2,param_1);
    if (cVar1 != '\0') {
      local_8 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_8);
      goto LAB_00172c0c;
    }
    pKVar2 = (KeyCode *)_S_key(local_8);
    cVar1 = less<mmi::input::KeyCode>::operator()((less<mmi::input::KeyCode> *)this,param_1,pKVar2);
    if (cVar1 == '\0') {
      local_18 = (_Rb_tree_node_base *)local_8;
      local_20 = local_10;
      local_10 = (_Rb_tree_node_base *)local_8;
      local_8 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_8);
      local_18 = (_Rb_tree_node_base *)_S_right(local_18);
      local_50 = _M_lower_bound(this,local_8,local_10,param_1);
      local_48 = _M_upper_bound(this,(_Rb_tree_node *)local_18,local_20,param_1);
      pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>>
      ::
      pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>,true>
                ((pair<std::_Rb_tree_iterator<mmi::input::KeyCode>,std::_Rb_tree_iterator<mmi::input::KeyCode>>
                  *)&local_60,(_Rb_tree_iterator *)&local_50,(_Rb_tree_iterator *)&local_48);
      goto LAB_00172d34;
    }
    local_10 = (_Rb_tree_node_base *)local_8;
    local_8 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_8);
  } while( true );
}

