// 功能：功能未能确认；可见对 begin、_Rb_tree_const_iterator 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::_M_erase_aux
// address: 0x172d58
// body: available
// range: 0x172d58-0x172e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<mmi::input::KeyCode, mmi::input::KeyCode, std::_Identity<mmi::input::KeyCode>,
   std::less<mmi::input::KeyCode>, std::allocator<mmi::input::KeyCode>
   >::_M_erase_aux(std::_Rb_tree_const_iterator<mmi::input::KeyCode>,
   std::_Rb_tree_const_iterator<mmi::input::KeyCode>) */

void __thiscall
std::
_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
::_M_erase_aux(_Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
               *this,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined8 local_30;
  _Rb_tree<mmi::input::KeyCode,mmi::input::KeyCode,std::_Identity<mmi::input::KeyCode>,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
  *local_28;
  _Rb_tree_const_iterator<mmi::input::KeyCode> a_Stack_20 [8];
  undefined8 local_18;
  _Rb_tree_const_iterator<mmi::input::KeyCode> a_Stack_10 [8];
  undefined8 local_8;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = this;
  local_18 = begin(this);
  _Rb_tree_const_iterator<mmi::input::KeyCode>::_Rb_tree_const_iterator
            (a_Stack_20,(_Rb_tree_iterator *)&local_18);
  cVar2 = _Rb_tree_const_iterator<mmi::input::KeyCode>::operator==
                    ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_30,
                     (_Rb_tree_const_iterator *)a_Stack_20);
  if (cVar2 != '\0') {
    local_8 = end(local_28);
    _Rb_tree_const_iterator<mmi::input::KeyCode>::_Rb_tree_const_iterator
              (a_Stack_10,(_Rb_tree_iterator *)&local_8);
    cVar2 = _Rb_tree_const_iterator<mmi::input::KeyCode>::operator==
                      ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_38,
                       (_Rb_tree_const_iterator *)a_Stack_10);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00172dd8;
    }
  }
  bVar1 = false;
LAB_00172dd8:
  if (bVar1) {
    clear(local_28);
  }
  else {
    while (cVar2 = _Rb_tree_const_iterator<mmi::input::KeyCode>::operator!=
                             ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_30,
                              (_Rb_tree_const_iterator *)&local_38), cVar2 != '\0') {
      uVar3 = _Rb_tree_const_iterator<mmi::input::KeyCode>::operator++
                        ((_Rb_tree_const_iterator<mmi::input::KeyCode> *)&local_30,0);
      _M_erase_aux(local_28,uVar3);
    }
  }
  return;
}

