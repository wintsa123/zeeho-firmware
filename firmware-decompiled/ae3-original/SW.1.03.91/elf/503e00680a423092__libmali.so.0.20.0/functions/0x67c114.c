// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_0067c114
// address: 0x67c114
// body: available
// range: 0x67c114-0x67c2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0067c114(long param_1,uint *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  uVar3 = *param_2;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_0067c1a0:
    p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var7 == p_Var8) goto LAB_0067c1c8;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    uVar4 = *(uint *)(p_Var6 + 0x20);
    p_Var8 = p_Var7;
  }
  else {
    uVar4 = *(uint *)(p_Var6 + 0x20);
    while( true ) {
      if (uVar4 <= uVar3) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
      }
      if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
      uVar4 = *(uint *)(p_Var7 + 0x20);
      p_Var6 = p_Var7;
    }
    p_Var7 = p_Var6;
    p_Var8 = p_Var6;
    if (uVar4 > uVar3) goto LAB_0067c1a0;
  }
  if (uVar4 < uVar3) {
    if (p_Var8 != (_Rb_tree_node_base *)0x0) {
LAB_0067c1c8:
      if (p_Var1 == p_Var8) {
        bVar5 = true;
      }
      else {
        bVar5 = uVar3 < *(uint *)(p_Var8 + 0x20);
      }
      auVar10._0_8_ = operator_new(0x78);
      *(uint *)(auVar10._0_8_ + 0x20) = *param_2;
      *(undefined8 *)(auVar10._0_8_ + 0x28) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(auVar10._0_8_ + 0x30) = *(undefined8 *)(param_2 + 4);
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(auVar10._0_8_ + 0x38) = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(auVar10._0_8_ + 0x40) = uVar2;
      *(uint *)(auVar10._0_8_ + 0x48) = param_2[10];
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      *(undefined8 *)(auVar10._0_8_ + 0x50) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(auVar10._0_8_ + 0x58) = *(undefined8 *)(param_2 + 0xe);
      uVar2 = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(auVar10._0_8_ + 0x60) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(auVar10._0_8_ + 0x68) = uVar2;
      *(uint *)(auVar10._0_8_ + 0x70) = param_2[0x14];
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      std::_Rb_tree_insert_and_rebalance(bVar5,auVar10._0_8_,p_Var8,p_Var1);
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      auVar10._8_8_ = 1;
      return auVar10;
    }
    p_Var6 = (_Rb_tree_node_base *)0x0;
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = p_Var6;
  return auVar9;
}

