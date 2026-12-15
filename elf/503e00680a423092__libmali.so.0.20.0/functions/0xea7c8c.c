// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00ea7c8c
// address: 0xea7c8c
// body: available
// range: 0xea7c8c-0xea7dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ea7c8c(long param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  bool bVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var7 != (_Rb_tree_node_base *)0x0) {
    uVar6 = *param_2;
    uVar5 = *(ulong *)(p_Var7 + 0x20);
    bVar3 = uVar6 <= uVar5;
    if (uVar6 < uVar5) goto LAB_00ea7cf8;
    do {
      if ((bVar3) && (param_2[1] < *(ulong *)(p_Var7 + 0x28))) goto LAB_00ea7cf8;
      bVar3 = false;
      p_Var2 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      p_Var4 = p_Var7;
      while( true ) {
        p_Var7 = p_Var2;
        if (p_Var7 == (_Rb_tree_node_base *)0x0) {
          p_Var7 = p_Var4;
          if (!bVar3) goto LAB_00ea7d08;
          goto LAB_00ea7db8;
        }
        uVar5 = *(ulong *)(p_Var7 + 0x20);
        bVar3 = uVar6 <= uVar5;
        if (!bVar3 || uVar5 == uVar6) break;
LAB_00ea7cf8:
        bVar3 = true;
        p_Var2 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        p_Var4 = p_Var7;
      }
    } while( true );
  }
  p_Var7 = p_Var1;
LAB_00ea7db8:
  if (p_Var7 != *(_Rb_tree_node_base **)(param_1 + 0x18)) {
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    uVar5 = *(ulong *)(p_Var4 + 0x20);
    uVar6 = *param_2;
LAB_00ea7d08:
    if (uVar6 <= uVar5) {
      if ((uVar5 <= uVar6) && (*(ulong *)(p_Var4 + 0x28) < param_2[1])) {
        if (p_Var7 != (_Rb_tree_node_base *)0x0) goto LAB_00ea7d28;
        p_Var4 = (_Rb_tree_node_base *)0x0;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = p_Var4;
      return auVar9;
    }
  }
LAB_00ea7d28:
  if (p_Var1 == p_Var7) {
    bVar3 = true;
  }
  else {
    bVar3 = true;
    if ((*(ulong *)(p_Var7 + 0x20) <= *param_2) &&
       (bVar3 = false, *param_2 <= *(ulong *)(p_Var7 + 0x20))) {
      bVar3 = param_2[1] < *(ulong *)(p_Var7 + 0x28);
    }
  }
  auVar8._0_8_ = operator_new(0x30);
  uVar5 = param_2[1];
  *(ulong *)(auVar8._0_8_ + 0x20) = *param_2;
  *(ulong *)(auVar8._0_8_ + 0x28) = uVar5;
  std::_Rb_tree_insert_and_rebalance(bVar3,auVar8._0_8_,p_Var7,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar8._8_8_ = 1;
  return auVar8;
}

