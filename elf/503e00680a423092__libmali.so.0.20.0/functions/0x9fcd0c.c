// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_009fcd0c
// address: 0x9fcd0c
// body: available
// range: 0x9fcd0c-0x9fce63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009fcd0c(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  
  if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = (_Rb_tree_node_base *)(param_1 + 8);
LAB_009fce28:
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var5) {
      p_Var6 = (_Rb_tree_node_base *)0x0;
      goto LAB_009fce18;
    }
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
  }
  else {
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    while( true ) {
      bVar3 = false;
      uVar1 = (uint)(*param_2 >> 1) & 3 | *(uint *)((*param_2 & 0xfffffffffffffff8) + 0x18);
      uVar2 = *(uint *)((*(ulong *)(p_Var5 + 0x20) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(p_Var5 + 0x20) >> 1) & 3;
      if ((uVar1 < uVar2) ||
         ((uVar1 <= uVar2 &&
          ((*(uint *)((param_2[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_2[1] >> 1) & 3) <
           (*(uint *)((*(ulong *)(p_Var5 + 0x28) & 0xfffffffffffffff8) + 0x18) |
           (uint)(*(ulong *)(p_Var5 + 0x28) >> 1) & 3))))) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        bVar3 = true;
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = p_Var6;
    }
    p_Var6 = p_Var5;
    if (bVar3) goto LAB_009fce28;
  }
  uVar1 = *(uint *)((*param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_2 >> 1) & 3;
  uVar2 = *(uint *)((*(ulong *)(p_Var6 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(p_Var6 + 0x20) >> 1) & 3;
  if ((uVar2 < uVar1) ||
     ((uVar2 <= uVar1 &&
      ((*(uint *)((*(ulong *)(p_Var6 + 0x28) & 0xfffffffffffffff8) + 0x18) |
       (uint)(*(ulong *)(p_Var6 + 0x28) >> 1) & 3) <
       (*(uint *)((param_2[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_2[1] >> 1) & 3))))) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = p_Var5;
    return auVar4 << 0x40;
  }
  p_Var5 = (_Rb_tree_node_base *)0x0;
LAB_009fce18:
  auVar7._8_8_ = p_Var5;
  auVar7._0_8_ = p_Var6;
  return auVar7;
}

