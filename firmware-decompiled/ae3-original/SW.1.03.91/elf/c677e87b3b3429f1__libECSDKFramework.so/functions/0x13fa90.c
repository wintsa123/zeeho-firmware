// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>::_M_get_insert_hint_unique_pos
// address: 0x13fa90
// body: available
// range: 0x13fa90-0x13fbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fba4 to 0x1365a0 std::_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13fbd8 to 0x1365a0 std::_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<ECSDKFrameWork::ECAudioType, std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*>, std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*> >, std::less<ECSDKFrameWork::ECAudioType>,
   std::allocator<std::pair<ECSDKFrameWork::ECAudioType const, ECSDKFrameWork::ECAudioPlayBuffer*> >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<ECSDKFrameWork::ECAudioType
   const, ECSDKFrameWork::ECAudioPlayBuffer*> >, ECSDKFrameWork::ECAudioType const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
           *this,_Rb_tree_node_base *param_2,int *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      if (*(int *)(*(ulong *)(this + 0x20) + 0x20) < *param_3) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(this + 0x20);
        return auVar5 << 0x40;
      }
      auVar5 = _M_get_insert_unique_pos(this,(ECAudioType *)param_3);
      return auVar5;
    }
LAB_0013fb94:
    auVar5 = _M_get_insert_unique_pos(this,(ECAudioType *)param_3);
    return auVar5;
  }
  iVar1 = *param_3;
  if (iVar1 < *(int *)(param_2 + 0x20)) {
    p_Var2 = *(_Rb_tree_node_base **)(this + 0x18);
    if (p_Var2 == param_2) {
      p_Var3 = p_Var2;
    }
    else {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if (iVar1 <= *(int *)(p_Var3 + 0x20)) goto LAB_0013fb94;
      if (*(long *)(p_Var3 + 0x18) == 0) {
        param_2 = p_Var3;
        p_Var2 = (_Rb_tree_node_base *)0x0;
      }
      else {
        p_Var2 = param_2;
      }
      p_Var3 = param_2;
    }
  }
  else {
    if (iVar1 <= *(int *)(param_2 + 0x20)) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_2;
      return auVar6;
    }
    p_Var3 = *(_Rb_tree_node_base **)(this + 0x20);
    if (p_Var3 == param_2) {
      p_Var2 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if (*(int *)(p_Var2 + 0x20) <= iVar1) goto LAB_0013fb94;
      p_Var3 = p_Var2;
      if (*(long *)(param_2 + 0x18) == 0) {
        p_Var2 = (_Rb_tree_node_base *)0x0;
        p_Var3 = param_2;
      }
    }
  }
  auVar4._8_8_ = p_Var3;
  auVar4._0_8_ = p_Var2;
  return auVar4;
}

