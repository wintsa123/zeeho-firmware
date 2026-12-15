// 功能：map：按下标访问元素。
// rea decompile_all
// name: std::map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>::operator[]
// address: 0x16c5a0
// body: available
// range: 0x16c5a0-0x16c68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::map<mmi::input::KeyCode, mmi::input::KeyState, std::less<mmi::input::KeyCode>,
   std::allocator<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >
   >::operator[](mmi::input::KeyCode const&) */

long __thiscall
std::
map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
::operator[](map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
             *this,KeyCode *param_1)

{
  bool bVar1;
  char cVar2;
  KeyCode *pKVar3;
  long lVar4;
  undefined8 local_30;
  undefined8 local_28;
  less<mmi::input::KeyCode> alStack_20 [8];
  undefined8 local_18;
  tuple<mmi::input::KeyCode_const&> atStack_10 [8];
  undefined1 auStack_8 [8];
  
  local_30 = lower_bound(this,param_1);
  local_28 = end(this);
  cVar2 = _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::operator==
                    ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>> *
                     )&local_30,(_Rb_tree_iterator *)&local_28);
  if (cVar2 == '\0') {
    key_comp();
    pKVar3 = (KeyCode *)
             _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::operator*
                       ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>
                         *)&local_30);
    cVar2 = less<mmi::input::KeyCode>::operator()(alStack_20,param_1,pKVar3);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_0016c624;
    }
  }
  bVar1 = true;
LAB_0016c624:
  if (bVar1) {
    _Rb_tree_const_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>> *
               )&local_18,(_Rb_tree_iterator *)&local_30);
    tuple<mmi::input::KeyCode_const&>::tuple<void,true>(atStack_10,param_1);
    local_30 = _Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<mmi::input::KeyCode_const&>,std::tuple<>>
                         ((_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                           *)this,local_18,&piecewise_construct,atStack_10,auStack_8);
  }
  lVar4 = _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::operator*
                    ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>> *
                     )&local_30);
  return lVar4 + 1;
}

