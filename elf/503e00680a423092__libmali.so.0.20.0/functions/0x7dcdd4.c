// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_007dcdd4
// address: 0x7dcdd4
// body: available
// range: 0x7dcdd4-0x7dcf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007dcdd4(long param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3)

{
  _Rb_tree_node_base _Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_007dceec;
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if (p_Var3[0x20] == *param_3) {
      if (*(ulong *)(param_3 + 8) <= *(ulong *)(p_Var3 + 0x28)) goto LAB_007dceec;
    }
    else if ((byte)*param_3 <= (byte)p_Var3[0x20]) goto LAB_007dceec;
LAB_007dcf20:
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
  else {
    _Var1 = *param_3;
    uVar5 = *(ulong *)(param_3 + 8);
    p_Var3 = param_2;
    if (_Var1 == param_2[0x20]) {
      bVar2 = uVar5 == *(ulong *)(param_2 + 0x28);
      if (*(ulong *)(param_2 + 0x28) <= uVar5) goto LAB_007dce70;
    }
    else {
      bVar2 = false;
      if ((byte)param_2[0x20] <= (byte)_Var1) {
LAB_007dce70:
        if (bVar2) {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = param_2;
          return auVar8;
        }
        if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
          bVar2 = (byte)_Var1 < (byte)p_Var4[0x20];
          if (_Var1 == p_Var4[0x20]) {
            bVar2 = uVar5 < *(ulong *)(p_Var4 + 0x28);
          }
          if (!bVar2) goto LAB_007dceec;
          if (*(long *)(param_2 + 0x18) != 0) goto LAB_007dceac;
        }
        goto LAB_007dcf20;
      }
    }
    p_Var4 = param_2;
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == param_2) {
LAB_007dceac:
      auVar7._8_8_ = p_Var4;
      auVar7._0_8_ = p_Var4;
      return auVar7;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
    bVar2 = (byte)p_Var3[0x20] <= (byte)_Var1;
    if (_Var1 == p_Var3[0x20]) {
      bVar2 = *(ulong *)(p_Var3 + 0x28) < uVar5;
    }
    if (!bVar2) {
LAB_007dceec:
      auVar8 = FUN_007dccf0(param_1,param_3);
      return auVar8;
    }
    p_Var4 = (_Rb_tree_node_base *)0x0;
    if (*(long *)(p_Var3 + 0x18) != 0) {
      p_Var4 = param_2;
      p_Var3 = param_2;
    }
  }
  auVar6._8_8_ = p_Var3;
  auVar6._0_8_ = p_Var4;
  return auVar6;
}

