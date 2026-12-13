// 功能：功能未能确认；可见对 _M_begin、_M_end 的调用。
// rea decompile_all
// name: std::_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>::_M_get_insert_unique_pos
// address: 0x16da24
// body: available
// range: 0x16da24-0x16db73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<UpgradeFailedCode, std::pair<UpgradeFailedCode const, std::__cxx11::string >,
   std::_Select1st<std::pair<UpgradeFailedCode const, std::__cxx11::string > >,
   std::less<UpgradeFailedCode>, std::allocator<std::pair<UpgradeFailedCode const,
   std::__cxx11::string > > >::_M_get_insert_unique_pos(UpgradeFailedCode const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
::_M_get_insert_unique_pos
          (_Rb_tree<UpgradeFailedCode,std::pair<UpgradeFailedCode_const,std::__cxx11::string>,std::_Select1st<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           *this,UpgradeFailedCode *param_1)

{
  char cVar1;
  UpgradeFailedCode *pUVar2;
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
    pUVar2 = (UpgradeFailedCode *)_S_key(local_50);
    local_1 = less<UpgradeFailedCode>::operator()((less<UpgradeFailedCode> *)this,param_1,pUVar2);
    if (local_1 == '\0') {
      local_50 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_50);
    }
    else {
      local_50 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_50);
    }
  }
  _Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> *)&local_60
             ,local_58);
  if (local_1 != '\0') {
    local_48 = begin(this);
    cVar1 = _Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::operator==
                      ((_Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> *
                       )&local_60,(_Rb_tree_iterator *)&local_48);
    if (cVar1 != '\0') {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_40,&local_50,
                 &local_58);
      goto LAB_0016db68;
    }
    _Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::operator--
              ((_Rb_tree_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>> *)
               &local_60);
  }
  pUVar2 = (UpgradeFailedCode *)_S_key(local_60);
  cVar1 = less<UpgradeFailedCode>::operator()((less<UpgradeFailedCode> *)this,pUVar2,param_1);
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
    pair<std::_Rb_tree_node<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)&local_30,&local_50,
               &local_58);
    local_40 = local_30;
    uStack_38 = uStack_28;
  }
LAB_0016db68:
  auVar3._8_8_ = uStack_38;
  auVar3._0_8_ = local_40;
  return auVar3;
}

