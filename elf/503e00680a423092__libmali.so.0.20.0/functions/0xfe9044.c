// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00fe9044
// address: 0xfe9044
// body: available
// range: 0xfe9044-0xfe9163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00fe9044(long param_1,_Rb_tree_node_base *param_2,ulong *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x20), *param_3 <= *(ulong *)(p_Var2 + 0x20))) {
LAB_00fe9118:
      auVar6 = FUN_00fe8f9c(param_1,param_3);
      return auVar6;
    }
LAB_00fe914c:
    param_2 = (_Rb_tree_node_base *)0x0;
  }
  else {
    uVar3 = *param_3;
    if (uVar3 < *(ulong *)(param_2 + 0x20)) {
      p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x18);
      if (p_Var1 == param_2) {
LAB_00fe90e8:
        auVar5._8_8_ = p_Var1;
        auVar5._0_8_ = p_Var1;
        return auVar5;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      if (uVar3 <= *(ulong *)(p_Var2 + 0x20)) goto LAB_00fe9118;
      if (*(long *)(p_Var2 + 0x18) != 0) {
        p_Var2 = param_2;
        goto LAB_00fe90ac;
      }
    }
    else {
      if (uVar3 == *(ulong *)(param_2 + 0x20)) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = param_2;
        return auVar6;
      }
      p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
      if (p_Var2 != param_2) {
        p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
        if (*(ulong *)(p_Var1 + 0x20) <= uVar3) goto LAB_00fe9118;
        p_Var2 = param_2;
        if (*(long *)(param_2 + 0x18) != 0) goto LAB_00fe90e8;
        goto LAB_00fe914c;
      }
    }
    param_2 = (_Rb_tree_node_base *)0x0;
  }
LAB_00fe90ac:
  auVar4._8_8_ = p_Var2;
  auVar4._0_8_ = param_2;
  return auVar4;
}

