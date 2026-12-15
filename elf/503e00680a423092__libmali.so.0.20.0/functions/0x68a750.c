// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<llvm::Bifrost::FamId,llvm::Bifrost::FamId,std::_Identity<llvm::Bifrost::FamId>,std::less<llvm::Bifrost::FamId>,std::allocator<llvm::Bifrost::FamId>>::_M_insert_unique<llvm::Bifrost::FamId_const&>
// address: 0x68a750
// body: available
// range: 0x68a750-0x68a87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<llvm::Bifrost::FamId>, bool> std::_Rb_tree<llvm::Bifrost::FamId,
   llvm::Bifrost::FamId, std::_Identity<llvm::Bifrost::FamId>, std::less<llvm::Bifrost::FamId>,
   std::allocator<llvm::Bifrost::FamId> >::_M_insert_unique<llvm::Bifrost::FamId
   const&>(llvm::Bifrost::FamId const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<llvm::Bifrost::FamId,llvm::Bifrost::FamId,std::_Identity<llvm::Bifrost::FamId>,std::less<llvm::Bifrost::FamId>,std::allocator<llvm::Bifrost::FamId>>
::_M_insert_unique<llvm::Bifrost::FamId_const&>
          (_Rb_tree<llvm::Bifrost::FamId,llvm::Bifrost::FamId,std::_Identity<llvm::Bifrost::FamId>,std::less<llvm::Bifrost::FamId>,std::allocator<llvm::Bifrost::FamId>>
           *this,FamId *param_1)

{
  _Rb_tree_node_base *p_Var1;
  ushort uVar2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  ushort uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  p_Var6 = *(_Rb_tree_node_base **)(this + 0x10);
  if (p_Var6 != (_Rb_tree_node_base *)0x0) {
    uVar2 = *(ushort *)param_1;
    uVar5 = *(ushort *)(p_Var6 + 0x20);
    if (uVar5 <= uVar2) goto LAB_0068a7a8;
    do {
      bVar4 = true;
      p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      p_Var7 = p_Var6;
      while( true ) {
        p_Var6 = p_Var3;
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
          p_Var6 = p_Var7;
          if (bVar4) goto LAB_0068a7dc;
          if (uVar5 < uVar2) goto LAB_0068a804;
          goto LAB_0068a7c4;
        }
        uVar5 = *(ushort *)(p_Var6 + 0x20);
        if (uVar2 < uVar5) break;
LAB_0068a7a8:
        bVar4 = false;
        p_Var3 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        p_Var7 = p_Var6;
      }
    } while( true );
  }
  p_Var6 = p_Var1;
LAB_0068a7dc:
  p_Var7 = *(_Rb_tree_node_base **)(this + 0x18);
  if (p_Var6 != p_Var7) {
    p_Var7 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var6);
    if (*(ushort *)param_1 <= *(ushort *)(p_Var7 + 0x20)) {
LAB_0068a7c4:
      auVar8._8_8_ = 0;
      auVar8._0_8_ = p_Var7;
      return auVar8;
    }
LAB_0068a804:
    p_Var7 = p_Var6;
  }
  if (p_Var1 == p_Var7) {
    bVar4 = true;
  }
  else {
    bVar4 = *(ushort *)param_1 < *(ushort *)(p_Var7 + 0x20);
  }
  auVar9._0_8_ = operator_new(0x28);
  *(undefined2 *)(auVar9._0_8_ + 0x20) = *(undefined2 *)param_1;
  _Rb_tree_insert_and_rebalance(bVar4,auVar9._0_8_,p_Var7,p_Var1);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar9._8_8_ = 1;
  return auVar9;
}

