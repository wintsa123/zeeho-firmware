// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>::_M_get_insert_hint_unique_pos
// address: 0x1a7c18
// body: available
// range: 0x1a7c18-0x1a7d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a7d2c to 0x195950 std::_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a7d60 to 0x195950 std::_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>::_M_get_insert_unique_pos (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> >, std::_Select1st<std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> > >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, std::shared_ptr<CarbitECSDK::imuxTcp> > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> > >, unsigned short const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
::_M_get_insert_hint_unique_pos
          (_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
           *this,_Rb_tree_node_base *param_2,ushort *param_3)

{
  ushort uVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(this + 8)) {
    if (*(long *)(this + 0x28) != 0) {
      if (*(ushort *)(*(ulong *)(this + 0x20) + 0x20) < *param_3) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(this + 0x20);
        return auVar5 << 0x40;
      }
      auVar5 = _M_get_insert_unique_pos(this,param_3);
      return auVar5;
    }
LAB_001a7d1c:
    auVar5 = _M_get_insert_unique_pos(this,param_3);
    return auVar5;
  }
  uVar1 = *param_3;
  if (uVar1 < *(ushort *)(param_2 + 0x20)) {
    p_Var2 = *(_Rb_tree_node_base **)(this + 0x18);
    if (p_Var2 == param_2) {
      p_Var3 = p_Var2;
    }
    else {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if (uVar1 <= *(ushort *)(p_Var3 + 0x20)) goto LAB_001a7d1c;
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
    if (uVar1 == *(ushort *)(param_2 + 0x20)) {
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
      if (*(ushort *)(p_Var2 + 0x20) <= uVar1) goto LAB_001a7d1c;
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

