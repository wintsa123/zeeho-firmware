// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_009fce64
// address: 0x9fce64
// body: available
// range: 0x9fce64-0x9fd0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009fce64(long param_1,_Rb_tree_node_base *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 == (_Rb_tree_node_base *)(param_1 + 8)) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_009fd084;
    param_2 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    uVar1 = *(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_3 >> 1) & 3;
    uVar2 = *(uint *)((*(ulong *)(param_2 + 0x20) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(param_2 + 0x20) >> 1) & 3;
    if ((uVar1 <= uVar2) &&
       ((uVar1 < uVar2 ||
        ((*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3) <=
         (*(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(param_2 + 0x28) >> 1) & 3))))) goto LAB_009fd084;
    goto LAB_009fd0a0;
  }
  uVar1 = *(uint *)((*(ulong *)(param_2 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(param_2 + 0x20) >> 1) & 3;
  uVar2 = *(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_3 >> 1) & 3;
  if (uVar2 < uVar1) {
LAB_009fcf88:
    p_Var5 = param_2;
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == param_2) {
LAB_009fcf74:
      auVar8._8_8_ = p_Var5;
      auVar8._0_8_ = p_Var5;
      return auVar8;
    }
    lVar6 = std::_Rb_tree_decrement(param_2);
    uVar1 = *(uint *)((*(ulong *)(lVar6 + 0x20) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(lVar6 + 0x20) >> 1) & 3;
    if ((uVar1 < uVar2) ||
       ((uVar1 <= uVar2 &&
        ((*(uint *)((*(ulong *)(lVar6 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(lVar6 + 0x28) >> 1) & 3) <
         (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3))))) {
      p_Var5 = (_Rb_tree_node_base *)0x0;
      if (*(long *)(lVar6 + 0x18) != 0) {
        auVar9._8_8_ = param_2;
        auVar9._0_8_ = param_2;
        return auVar9;
      }
LAB_009fcef8:
      auVar7._8_8_ = lVar6;
      auVar7._0_8_ = p_Var5;
      return auVar7;
    }
LAB_009fd084:
    auVar9 = FUN_009fcd0c(param_1,param_3);
    return auVar9;
  }
  if (uVar2 <= uVar1) {
    uVar1 = *(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3;
    uVar3 = *(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(param_2 + 0x28) >> 1) & 3;
    if (uVar1 < uVar3) goto LAB_009fcf88;
    if (uVar1 <= uVar3) {
      lVar6 = 0;
      p_Var5 = param_2;
      goto LAB_009fcef8;
    }
  }
  if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar1 = *(uint *)((*(ulong *)(p_Var5 + 0x20) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(p_Var5 + 0x20) >> 1) & 3;
    if ((uVar1 <= uVar2) &&
       ((uVar1 < uVar2 ||
        ((*(uint *)((*(ulong *)(p_Var5 + 0x28) & 0xfffffffffffffff8) + 0x18) |
         (uint)(*(ulong *)(p_Var5 + 0x28) >> 1) & 3) <=
         (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3)))))
    goto LAB_009fd084;
    if (*(long *)(param_2 + 0x18) != 0) goto LAB_009fcf74;
  }
LAB_009fd0a0:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2;
  return auVar4 << 0x40;
}

