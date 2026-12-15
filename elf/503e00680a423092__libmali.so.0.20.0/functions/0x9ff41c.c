// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_009ff41c
// address: 0x9ff41c
// body: available
// range: 0x9ff41c-0x9ff72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_009ff41c(long param_1,_Rb_tree_node_base *param_2,ulong *param_3)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_2;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var1 == param_2) {
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar10 = *(ulong *)(param_1 + 0x20);
      uVar2 = *(uint *)((*param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_3 >> 1) & 3;
      uVar3 = *(uint *)((*(ulong *)(uVar10 + 0x20) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(uVar10 + 0x20) >> 1) & 3;
      if ((uVar3 < uVar2) ||
         ((uVar3 <= uVar2 &&
          ((*(uint *)((*(ulong *)(uVar10 + 0x28) & 0xfffffffffffffff8) + 0x18) |
           (uint)(*(ulong *)(uVar10 + 0x28) >> 1) & 3) <
           (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3))))) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar10;
        auVar11 = auVar5 << 0x40;
        goto LAB_009ff544;
      }
    }
LAB_009ff6f8:
    auVar11 = FUN_009fcd0c(param_1,param_3);
    auVar6 = auVar11;
joined_r0x009ff70c:
    if (auVar6._8_8_ == 0) {
      return auVar6._0_8_;
    }
LAB_009ff544:
    param_2 = auVar11._8_8_;
    if ((auVar11._0_8_ != 0) || (p_Var1 == param_2)) {
      bVar7 = true;
      goto LAB_009ff5bc;
    }
    uVar10 = *param_3;
  }
  else {
    uVar10 = *param_3;
    uVar2 = *(uint *)((*(ulong *)(param_2 + 0x20) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(param_2 + 0x20) >> 1) & 3;
    uVar3 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3;
    if (uVar3 < uVar2) {
LAB_009ff610:
      if (*(_Rb_tree_node_base **)(param_1 + 0x18) != param_2) {
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar2 = *(uint *)((*(ulong *)(p_Var9 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(p_Var9 + 0x20) >> 1) & 3;
        if ((uVar3 <= uVar2) &&
           ((uVar3 < uVar2 ||
            ((*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3) <=
             (*(uint *)((*(ulong *)(p_Var9 + 0x28) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(p_Var9 + 0x28) >> 1) & 3))))) goto LAB_009ff6f8;
        if (*(long *)(p_Var9 + 0x18) == 0) {
          param_2 = p_Var9;
          p_Var9 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var9 = param_2;
        }
        auVar11._8_8_ = param_2;
        auVar11._0_8_ = p_Var9;
      }
      goto LAB_009ff544;
    }
    if (uVar3 <= uVar2) {
      uVar2 = *(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_2 + 0x28) >> 1) & 3;
      uVar4 = *(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3;
      if (uVar4 < uVar2) goto LAB_009ff610;
      if (uVar4 <= uVar2) {
        return param_2;
      }
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x20) != param_2) {
      uVar8 = std::_Rb_tree_increment(param_2);
      auVar11._8_8_ = uVar8;
      auVar11._0_8_ = uVar8;
      uVar2 = *(uint *)((*(ulong *)(uVar8 + 0x20) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(uVar8 + 0x20) >> 1) & 3;
      if ((uVar2 <= uVar3) &&
         ((uVar2 < uVar3 ||
          ((*(uint *)((*(ulong *)(uVar8 + 0x28) & 0xfffffffffffffff8) + 0x18) |
           (uint)(*(ulong *)(uVar8 + 0x28) >> 1) & 3) <=
           (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3)))))
      goto LAB_009ff6f8;
      if (*(long *)(param_2 + 0x18) != 0) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar8;
        auVar6 = auVar6 << 0x40;
        goto joined_r0x009ff70c;
      }
    }
  }
  bVar7 = true;
  uVar2 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3;
  uVar3 = *(uint *)((*(ulong *)(param_2 + 0x20) & 0xfffffffffffffff8) + 0x18) |
          (uint)(*(ulong *)(param_2 + 0x20) >> 1) & 3;
  if ((uVar3 <= uVar2) && (bVar7 = false, uVar2 <= uVar3)) {
    bVar7 = (*(uint *)((param_3[1] & 0xfffffffffffffff8) + 0x18) | (uint)(param_3[1] >> 1) & 3) <
            (*(uint *)((*(ulong *)(param_2 + 0x28) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(param_2 + 0x28) >> 1) & 3);
  }
LAB_009ff5bc:
  p_Var9 = operator_new(0x38);
  uVar10 = param_3[1];
  *(ulong *)(p_Var9 + 0x20) = *param_3;
  *(ulong *)(p_Var9 + 0x28) = uVar10;
  *(ulong *)(p_Var9 + 0x30) = param_3[2];
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var9,param_2,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return p_Var9;
}

