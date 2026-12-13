// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_006829a0
// address: 0x6829a0
// body: available
// range: 0x6829a0-0x682ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_006829a0(long param_1,long *param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined1 auVar6 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var1;
  }
  else {
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    p_Var5 = p_Var1;
    do {
      while (p_Var4 = p_Var3,
            *(uint *)(*(long *)(p_Var4 + 0x20) + 0x10) < *(uint *)(*param_2 + 0x10)) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var4 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_006829e0;
      }
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      p_Var5 = p_Var4;
    } while (*(_Rb_tree_node_base **)(p_Var4 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006829e0:
    if ((p_Var1 != p_Var5) &&
       (*(uint *)(*(long *)(p_Var5 + 0x20) + 0x10) <= *(uint *)(*param_2 + 0x10)))
    goto LAB_00682a74;
  }
  p_Var3 = operator_new(0x30);
  *(long *)(p_Var3 + 0x20) = *param_2;
  *(undefined8 *)(p_Var3 + 0x28) = 0;
  auVar6 = FUN_00682868(param_1,p_Var5,p_Var3 + 0x20);
  p_Var4 = auVar6._8_8_;
  p_Var5 = auVar6._0_8_;
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var3);
  }
  else {
    if ((p_Var5 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var4)) {
      bVar2 = *(uint *)(*(long *)(p_Var3 + 0x20) + 0x10) <
              *(uint *)(*(long *)(p_Var4 + 0x20) + 0x10);
    }
    else {
      bVar2 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var3,p_Var4,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    p_Var5 = p_Var3;
  }
LAB_00682a74:
  return p_Var5 + 0x28;
}

