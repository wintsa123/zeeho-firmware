// 功能：功能未能确认；可见对 _M_const_cast、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>::_M_get_insert_hint_unique_pos
// address: 0x170984
// body: available
// range: 0x170984-0x170c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<mmi::input::KeyCode, std::pair<mmi::input::KeyCode const, mmi::input::KeyState>,
   std::_Select1st<std::pair<mmi::input::KeyCode const, mmi::input::KeyState> >,
   std::less<mmi::input::KeyCode>, std::allocator<std::pair<mmi::input::KeyCode const,
   mmi::input::KeyState> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<mmi::input::KeyCode
   const, mmi::input::KeyState> >, mmi::input::KeyCode const&) */

undefined8 __thiscall
std::
_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
           *this,undefined8 param_2,KeyCode *param_3)

{
  bool bVar1;
  _Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
  *p_Var2;
  char cVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  undefined8 *puVar7;
  KeyCode *pKVar8;
  _Rb_tree_node_base **pp_Var9;
  long *plVar10;
  _Rb_tree_node_base **pp_Var11;
  undefined8 uVar12;
  undefined8 local_d0;
  _Rb_tree<mmi::input::KeyCode,std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>,std::_Select1st<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
  *local_c8;
  _Rb_tree_node_base *local_c0;
  _Rb_tree_node_base *local_b8;
  _Rb_tree_node_base *local_b0;
  undefined8 local_a8 [2];
  _Rb_tree_node_base *local_98;
  undefined8 local_90 [2];
  undefined8 local_80 [2];
  _Rb_tree_node_base *local_70;
  undefined8 local_68 [2];
  undefined8 local_58 [2];
  _Rb_tree_node_base *local_48;
  undefined8 local_40 [2];
  _Rb_tree_node_base *local_30;
  undefined8 local_28 [2];
  undefined8 local_18 [2];
  _Rb_tree_node_base *local_8;
  
  local_d0 = param_2;
  local_c8 = this;
  p_Var4 = (_Rb_tree_node_base *)
           _Rb_tree_const_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::
           _M_const_cast((_Rb_tree_const_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>
                          *)&local_d0);
  local_b0 = p_Var4;
  p_Var5 = (_Rb_tree_node_base *)_M_end(local_c8);
  p_Var2 = local_c8;
  if (p_Var4 != p_Var5) {
    pKVar8 = (KeyCode *)_S_key(local_b0);
    cVar3 = less<mmi::input::KeyCode>::operator()
                      ((less<mmi::input::KeyCode> *)p_Var2,param_3,pKVar8);
    p_Var4 = local_b0;
    p_Var2 = local_c8;
    if (cVar3 != '\0') {
      local_b8 = local_b0;
      plVar10 = (long *)_M_leftmost(local_c8);
      p_Var2 = local_c8;
      if (p_Var4 == (_Rb_tree_node_base *)*plVar10) {
        pp_Var9 = (_Rb_tree_node_base **)_M_leftmost(local_c8);
        pp_Var11 = (_Rb_tree_node_base **)_M_leftmost(local_c8);
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_90,pp_Var9,
                   pp_Var11);
        return local_90[0];
      }
      puVar7 = (undefined8 *)
               _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::
               operator--((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>
                           *)&local_b8);
      pKVar8 = (KeyCode *)_S_key((_Rb_tree_node_base *)*puVar7);
      cVar3 = less<mmi::input::KeyCode>::operator()
                        ((less<mmi::input::KeyCode> *)p_Var2,pKVar8,param_3);
      if (cVar3 == '\0') {
        uVar12 = _M_get_insert_unique_pos(local_c8,param_3);
        return uVar12;
      }
      lVar6 = _S_right(local_b8);
      if (lVar6 == 0) {
        local_70 = (_Rb_tree_node_base *)0x0;
        pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_80,&local_70,
                   &local_b8);
        return local_80[0];
      }
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_68,&local_b0,
                 &local_b0);
      return local_68[0];
    }
    pKVar8 = (KeyCode *)_S_key(local_b0);
    cVar3 = less<mmi::input::KeyCode>::operator()
                      ((less<mmi::input::KeyCode> *)p_Var2,pKVar8,param_3);
    p_Var4 = local_b0;
    if (cVar3 == '\0') {
      local_8 = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_18,&local_b0,
                 &local_8);
      return local_18[0];
    }
    local_c0 = local_b0;
    plVar10 = (long *)_M_rightmost(local_c8);
    p_Var2 = local_c8;
    if (p_Var4 == (_Rb_tree_node_base *)*plVar10) {
      local_48 = (_Rb_tree_node_base *)0x0;
      pp_Var9 = (_Rb_tree_node_base **)_M_rightmost(local_c8);
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_58,&local_48,
                 pp_Var9);
      return local_58[0];
    }
    puVar7 = (undefined8 *)
             _Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>::
             operator++((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>
                         *)&local_c0);
    pKVar8 = (KeyCode *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<mmi::input::KeyCode>::operator()
                      ((less<mmi::input::KeyCode> *)p_Var2,param_3,pKVar8);
    if (cVar3 == '\0') {
      uVar12 = _M_get_insert_unique_pos(local_c8,param_3);
      return uVar12;
    }
    lVar6 = _S_right(local_b0);
    if (lVar6 == 0) {
      local_30 = (_Rb_tree_node_base *)0x0;
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_40,&local_30,
                 &local_b0);
      return local_40[0];
    }
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_28,&local_c0,
               &local_c0);
    return local_28[0];
  }
  lVar6 = size(local_c8);
  p_Var2 = local_c8;
  if (lVar6 != 0) {
    puVar7 = (undefined8 *)_M_rightmost(local_c8);
    pKVar8 = (KeyCode *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<mmi::input::KeyCode>::operator()
                      ((less<mmi::input::KeyCode> *)p_Var2,pKVar8,param_3);
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_00170a14;
    }
  }
  bVar1 = false;
LAB_00170a14:
  if (bVar1) {
    local_98 = (_Rb_tree_node_base *)0x0;
    pp_Var9 = (_Rb_tree_node_base **)_M_rightmost(local_c8);
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_a8,&local_98,pp_Var9
              );
  }
  else {
    local_a8[0] = _M_get_insert_unique_pos(local_c8,param_3);
  }
  return local_a8[0];
}

