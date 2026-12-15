// 功能：功能未能确认；可见对 _M_const_cast、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_hint_unique_pos
// address: 0x2866d4
// body: available
// range: 0x2866d4-0x2869df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >, std::__cxx11::string const&) */

undefined8 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,undefined8 param_2,string *param_3)

{
  bool bVar1;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *p_Var2;
  char cVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  undefined8 *puVar7;
  string *psVar8;
  _Rb_tree_node_base **pp_Var9;
  long *plVar10;
  _Rb_tree_node_base **pp_Var11;
  undefined8 uVar12;
  undefined8 local_d0;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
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
           _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
           _M_const_cast((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_d0);
  local_b0 = p_Var4;
  p_Var5 = (_Rb_tree_node_base *)_M_end(local_c8);
  p_Var2 = local_c8;
  if (p_Var4 != p_Var5) {
    psVar8 = (string *)_S_key(local_b0);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_3,psVar8);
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
               _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator--((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                           *)&local_b8);
      psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
      cVar3 = less<std::__cxx11::string>::operator()
                        ((less<std::__cxx11::string> *)p_Var2,psVar8,param_3);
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
    psVar8 = (string *)_S_key(local_b0);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,psVar8,param_3);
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
             _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
             operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                         *)&local_c0);
    psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,param_3,psVar8);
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
    psVar8 = (string *)_S_key((_Rb_tree_node_base *)*puVar7);
    cVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)p_Var2,psVar8,param_3);
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_00286764;
    }
  }
  bVar1 = false;
LAB_00286764:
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

