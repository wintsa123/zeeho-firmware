// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_009f1108
// address: 0x9f1108
// body: available
// range: 0x9f1108-0x9f11cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009f1108(long param_1,ulong *param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_009f1010();
  auVar4._8_8_ = auVar4._8_8_;
  p_Var2 = auVar4._0_8_;
  uVar3 = 0;
  if (auVar4._8_8_ != (_Rb_tree_node_base *)0x0) {
    if ((p_Var2 == (_Rb_tree_node_base *)0x0) &&
       (auVar4._8_8_ != (_Rb_tree_node_base *)(param_1 + 8))) {
      bVar1 = (*(uint *)((*param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_2 >> 1) & 3) <
              (*(uint *)((*(ulong *)(auVar4._8_8_ + 0x20) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(auVar4._8_8_ + 0x20) >> 1) & 3);
    }
    else {
      bVar1 = true;
    }
    p_Var2 = operator_new(0x28);
    *(ulong *)(p_Var2 + 0x20) = *param_2;
    std::_Rb_tree_insert_and_rebalance
              (bVar1,p_Var2,auVar4._8_8_,(_Rb_tree_node_base *)(param_1 + 8));
    uVar3 = 1;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = p_Var2;
  return auVar4;
}

