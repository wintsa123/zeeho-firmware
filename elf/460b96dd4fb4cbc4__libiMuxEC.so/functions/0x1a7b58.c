// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>::_M_get_insert_unique_pos
// address: 0x1a7b58
// body: available
// range: 0x1a7b58-0x1a7c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> >, std::_Select1st<std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> > >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, std::shared_ptr<CarbitECSDK::imuxTcp> > >
   >::_M_get_insert_unique_pos(unsigned short const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
::_M_get_insert_unique_pos
          (_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
           *this,ushort *param_1)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  _Rb_tree_node_base *p_Var3;
  ushort uVar4;
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
  *p_Var5;
  undefined1 auVar6 [16];
  
  p_Var5 = *(_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
             **)(this + 0x10);
  if (p_Var5 == (_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
                 *)0x0) {
    p_Var5 = this + 8;
  }
  else {
    uVar1 = *param_1;
    uVar4 = *(ushort *)(p_Var5 + 0x20);
    while( true ) {
      if (uVar4 <= uVar1) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
      uVar4 = *(ushort *)(p_Var3 + 0x20);
      p_Var5 = (_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
                *)p_Var3;
    }
    p_Var3 = (_Rb_tree_node_base *)p_Var5;
    if (uVar4 <= uVar1) goto LAB_001a7bb0;
  }
  if (*(_Rb_tree_node_base **)(this + 0x18) == (_Rb_tree_node_base *)p_Var5) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = p_Var5;
    return auVar2 << 0x40;
  }
  p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement((_Rb_tree_node_base *)p_Var5);
  uVar4 = *(ushort *)(p_Var3 + 0x20);
  uVar1 = *param_1;
LAB_001a7bb0:
  if (uVar4 < uVar1) {
    p_Var3 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var5 = (_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
              *)0x0;
  }
  auVar6._8_8_ = p_Var5;
  auVar6._0_8_ = p_Var3;
  return auVar6;
}

