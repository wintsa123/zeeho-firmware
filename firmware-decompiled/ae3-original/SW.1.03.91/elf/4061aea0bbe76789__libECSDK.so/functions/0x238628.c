// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>::_M_emplace_unique<std::pair<CarbitECSDK::ECTransportType,CarbitECSDK::UsbTransport*>>
// address: 0x238628
// body: available
// range: 0x238628-0x23875f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::pair<CarbitECSDK::ECTransportType const,
   CarbitECSDK::UsbTransport*> >, bool> std::_Rb_tree<CarbitECSDK::ECTransportType,
   std::pair<CarbitECSDK::ECTransportType const, CarbitECSDK::UsbTransport*>,
   std::_Select1st<std::pair<CarbitECSDK::ECTransportType const, CarbitECSDK::UsbTransport*> >,
   std::less<CarbitECSDK::ECTransportType>, std::allocator<std::pair<CarbitECSDK::ECTransportType
   const, CarbitECSDK::UsbTransport*> > >::_M_emplace_unique<std::pair<CarbitECSDK::ECTransportType,
   CarbitECSDK::UsbTransport*> >(std::pair<CarbitECSDK::ECTransportType,
   CarbitECSDK::UsbTransport*>&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
::_M_emplace_unique<std::pair<CarbitECSDK::ECTransportType,CarbitECSDK::UsbTransport*>>
          (_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
           *this,pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar9._0_8_ = operator_new(0x30);
  p_Var7 = *(_Rb_tree_node_base **)(this + 0x10);
  iVar2 = *(int *)param_1;
  uVar4 = *(undefined8 *)(param_1 + 8);
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  *(int *)(auVar9._0_8_ + 0x20) = iVar2;
  *(undefined8 *)(auVar9._0_8_ + 0x28) = uVar4;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_002386e0:
    if (*(_Rb_tree_node_base **)(this + 0x18) == p_Var7) goto LAB_002386f0;
    p_Var5 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var7);
    iVar6 = *(int *)(p_Var5 + 0x20);
  }
  else {
    iVar6 = *(int *)(p_Var7 + 0x20);
    while( true ) {
      if (iVar6 <= iVar2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      iVar6 = *(int *)(p_Var5 + 0x20);
      p_Var7 = p_Var5;
    }
    p_Var5 = p_Var7;
    if (iVar6 > iVar2) goto LAB_002386e0;
  }
  if (iVar2 <= iVar6) {
    operator_delete(auVar9._0_8_);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = p_Var5;
    return auVar8;
  }
LAB_002386f0:
  bVar3 = true;
  if (p_Var1 != p_Var7) {
    bVar3 = iVar2 < *(int *)(p_Var7 + 0x20);
  }
  _Rb_tree_insert_and_rebalance(bVar3,auVar9._0_8_,p_Var7,p_Var1);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar9._8_8_ = 1;
  return auVar9;
}

