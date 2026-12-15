// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_007d6fb0
// address: 0x7d6fb0
// body: available
// range: 0x7d6fb0-0x7d714f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007d6fb0(long param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  _Rb_tree_node_base _Var3;
  bool bVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base _Var8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var1;
LAB_007d705c:
    p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var7 != p_Var6) {
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      uVar10 = *(ulong *)(param_2 + 8);
      uVar9 = *(ulong *)(p_Var6 + 0x28);
      bVar4 = (byte)p_Var6[0x20] <= (byte)*param_2;
      if (*param_2 != p_Var6[0x20]) goto LAB_007d7038;
LAB_007d708c:
      if (uVar10 <= uVar9) goto LAB_007d7040;
      goto LAB_007d7098;
    }
  }
  else {
    _Var3 = *param_2;
    _Var8 = p_Var6[0x20];
    uVar10 = *(ulong *)(param_2 + 8);
    uVar9 = *(ulong *)(p_Var6 + 0x28);
    bVar4 = (byte)_Var3 <= (byte)_Var8 && _Var8 != _Var3;
    if (_Var8 == _Var3) goto LAB_007d7014;
LAB_007d6ff0:
    if (!bVar4) goto LAB_007d7020;
    while (p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x10),
          *(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0) {
      while( true ) {
        p_Var6 = p_Var7;
        _Var8 = p_Var6[0x20];
        uVar9 = *(ulong *)(p_Var6 + 0x28);
        bVar4 = (byte)_Var3 < (byte)_Var8;
        if (_Var8 != _Var3) goto LAB_007d6ff0;
LAB_007d7014:
        bVar4 = uVar10 < uVar9;
        if (bVar4) break;
LAB_007d7020:
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var6 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_007d7028;
      }
    }
LAB_007d7028:
    p_Var7 = p_Var6;
    if (bVar4) goto LAB_007d705c;
    bVar4 = (byte)_Var8 <= (byte)_Var3;
    if (_Var3 == _Var8) goto LAB_007d708c;
LAB_007d7038:
    if (!bVar4) goto LAB_007d7040;
LAB_007d7098:
    p_Var6 = p_Var7;
    if (p_Var7 == (_Rb_tree_node_base *)0x0) {
      p_Var6 = (_Rb_tree_node_base *)0x0;
LAB_007d7040:
      auVar11._8_8_ = 0;
      auVar11._0_8_ = p_Var6;
      return auVar11;
    }
  }
  if (p_Var1 == p_Var6) {
    bVar4 = true;
  }
  else {
    bVar5 = (byte)p_Var6[0x20] <= (byte)*param_2;
    if (*param_2 == p_Var6[0x20]) {
      bVar5 = *(ulong *)(p_Var6 + 0x28) <= *(ulong *)(param_2 + 8);
    }
    bVar4 = false;
    if (!bVar5) {
      bVar4 = true;
      p_Var7 = operator_new(0x30);
      goto LAB_007d70d4;
    }
  }
  p_Var7 = operator_new(0x30);
LAB_007d70d4:
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(p_Var7 + 0x20) = *(undefined8 *)param_2;
  *(undefined8 *)(p_Var7 + 0x28) = uVar2;
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var7,p_Var6,p_Var1);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  auVar12._8_8_ = 1;
  auVar12._0_8_ = p_Var7;
  return auVar12;
}

