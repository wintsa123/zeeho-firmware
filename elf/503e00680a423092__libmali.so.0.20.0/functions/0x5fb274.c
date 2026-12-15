// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_005fb274
// address: 0x5fb274
// body: available
// range: 0x5fb274-0x5fb413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005fb274(long param_1,undefined8 *param_2,long param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  ulong uVar3;
  ulong uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar9._0_8_ = operator_new(0x58);
  *(undefined8 *)(auVar9._0_8_ + 0x20) = *param_2;
  *(_Rb_tree_node_base **)(auVar9._0_8_ + 0x28) = auVar9._0_8_ + 0x38;
  *(undefined4 *)(auVar9._0_8_ + 0x30) = 0;
  *(undefined4 *)(auVar9._0_8_ + 0x34) = 1;
  if (*(int *)(param_3 + 8) != 0) {
    FUN_005fb05c(auVar9._0_8_ + 0x28,param_3);
  }
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var5 == (_Rb_tree_node_base *)0x0) {
    p_Var2 = p_Var7;
  }
  else {
    uVar4 = *(ulong *)(auVar9._0_8_ + 0x20);
    uVar3 = *(ulong *)(p_Var5 + 0x20);
    while( true ) {
      if (uVar3 <= uVar4) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      }
      else {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      uVar3 = *(ulong *)(p_Var2 + 0x20);
      p_Var5 = p_Var2;
    }
    p_Var2 = p_Var5;
    if (uVar3 <= uVar4) {
      p_Var6 = p_Var5;
      if (uVar4 <= uVar3) goto LAB_005fb324;
      goto LAB_005fb3b0;
    }
  }
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
  if (p_Var2 != p_Var6) {
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
    p_Var6 = p_Var2;
    if (*(ulong *)(auVar9._0_8_ + 0x20) <= *(ulong *)(p_Var5 + 0x20)) {
LAB_005fb324:
      p_Var2 = *(_Rb_tree_node_base **)(auVar9._0_8_ + 0x28);
      p_Var7 = p_Var2 + (ulong)*(uint *)(auVar9._0_8_ + 0x30) * 0x20;
      if (p_Var2 != p_Var2 + (ulong)*(uint *)(auVar9._0_8_ + 0x30) * 0x20) {
        do {
          p_Var6 = p_Var7 + -0x20;
          free(*(void **)(p_Var7 + -0x18));
          p_Var7 = p_Var6;
        } while (p_Var2 != p_Var6);
        p_Var2 = *(_Rb_tree_node_base **)(auVar9._0_8_ + 0x28);
      }
      if (auVar9._0_8_ + 0x38 != p_Var2) {
        free(p_Var2);
      }
      operator_delete(auVar9._0_8_);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = p_Var5;
      return auVar8;
    }
  }
LAB_005fb3b0:
  if (p_Var7 == p_Var6) {
    bVar1 = true;
  }
  else {
    bVar1 = *(ulong *)(auVar9._0_8_ + 0x20) < *(ulong *)(p_Var6 + 0x20);
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,auVar9._0_8_,p_Var6,p_Var7);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar9._8_8_ = 1;
  return auVar9;
}

