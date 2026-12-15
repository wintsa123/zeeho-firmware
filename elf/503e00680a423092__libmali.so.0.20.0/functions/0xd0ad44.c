// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00d0ad44
// address: 0xd0ad44
// body: available
// range: 0xd0ad44-0xd0aeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00d0ad44(long param_1,_Rb_tree_node_base *param_2,ulong *param_3)

{
  _Rb_tree_node_base *p_Var1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_00d0ae3c;
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    if ((*param_3 <= *(ulong *)(p_Var1 + 0x20)) &&
       ((*param_3 < *(ulong *)(p_Var1 + 0x20) || (param_3[1] <= *(ulong *)(p_Var1 + 0x28)))))
    goto LAB_00d0ae3c;
  }
  else {
    uVar2 = *param_3;
    p_Var1 = param_2;
    if (uVar2 < *(ulong *)(param_2 + 0x20)) {
LAB_00d0ada8:
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != param_2) {
        p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if ((uVar2 <= *(ulong *)(p_Var1 + 0x20)) &&
           ((uVar2 < *(ulong *)(p_Var1 + 0x20) || (param_3[1] <= *(ulong *)(p_Var1 + 0x28)))))
        goto LAB_00d0ae3c;
        if (*(long *)(p_Var1 + 0x18) == 0) {
          param_2 = (_Rb_tree_node_base *)0x0;
          goto LAB_00d0addc;
        }
      }
      p_Var1 = param_2;
      goto LAB_00d0addc;
    }
    if (uVar2 <= *(ulong *)(param_2 + 0x20)) {
      if (param_3[1] < *(ulong *)(param_2 + 0x28)) goto LAB_00d0ada8;
      if (param_3[1] <= *(ulong *)(param_2 + 0x28)) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = param_2;
        return auVar5;
      }
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      auVar4._0_8_ = std::_Rb_tree_increment(param_2);
      if ((*(ulong *)(auVar4._0_8_ + 0x20) <= uVar2) &&
         ((*(ulong *)(auVar4._0_8_ + 0x20) < uVar2 ||
          (*(ulong *)(auVar4._0_8_ + 0x28) <= param_3[1])))) {
LAB_00d0ae3c:
        auVar5 = FUN_00d0ac5c(param_1,param_3);
        return auVar5;
      }
      if (*(long *)(param_2 + 0x18) != 0) {
        auVar4._8_8_ = auVar4._0_8_;
        return auVar4;
      }
    }
  }
  param_2 = (_Rb_tree_node_base *)0x0;
LAB_00d0addc:
  auVar3._8_8_ = p_Var1;
  auVar3._0_8_ = param_2;
  return auVar3;
}

