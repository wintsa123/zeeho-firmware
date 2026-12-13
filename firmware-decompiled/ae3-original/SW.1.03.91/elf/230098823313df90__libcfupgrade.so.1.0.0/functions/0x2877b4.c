// 功能：功能未能确认；可见对 _M_begin、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_M_get_insert_unique_pos
// address: 0x2877b4
// body: available
// range: 0x2877b4-0x287903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_get_insert_unique_pos(std::__cxx11::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_get_insert_unique_pos
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,string *param_1)

{
  char cVar1;
  string *psVar2;
  undefined1 auVar3 [16];
  _Rb_tree_node_base *local_60;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  _Rb_tree_node_base *local_10;
  char local_1;
  
  local_50 = (_Rb_tree_node *)_M_begin(this);
  local_58 = (_Rb_tree_node_base *)_M_end(this);
  local_1 = '\x01';
  while (local_50 != (_Rb_tree_node *)0x0) {
    local_58 = (_Rb_tree_node_base *)local_50;
    psVar2 = (string *)_S_key(local_50);
    local_1 = less<std::__cxx11::string>::operator()
                        ((less<std::__cxx11::string> *)this,param_1,psVar2);
    if (local_1 == '\0') {
      local_50 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_50);
    }
    else {
      local_50 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_50);
    }
  }
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_60,local_58);
  if (local_1 != '\0') {
    local_48 = begin(this);
    cVar1 = _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
            operator==((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_60,(_Rb_tree_iterator *)&local_48);
    if (cVar1 != '\0') {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_40,&local_50,
                 &local_58);
      goto LAB_002878f8;
    }
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator--
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_60);
  }
  psVar2 = (string *)_S_key(local_60);
  cVar1 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,param_1);
  if (cVar1 == '\0') {
    local_10 = (_Rb_tree_node_base *)0x0;
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_20,&local_60,
               &local_10);
    local_40 = local_20;
    uStack_38 = uStack_18;
  }
  else {
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_30,&local_50,
               &local_58);
    local_40 = local_30;
    uStack_38 = uStack_28;
  }
LAB_002878f8:
  auVar3._8_8_ = uStack_38;
  auVar3._0_8_ = local_40;
  return auVar3;
}

