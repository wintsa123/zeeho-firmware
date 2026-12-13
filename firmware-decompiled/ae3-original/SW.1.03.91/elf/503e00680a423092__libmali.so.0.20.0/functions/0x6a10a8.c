// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_006a10a8
// address: 0x6a10a8
// body: available
// range: 0x6a10a8-0x6a12cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_006a10a8(long param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  bool bVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var6 = p_Var1;
  }
  else {
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    p_Var6 = p_Var1;
    do {
      while (p_Var4 = p_Var2, *(ulong *)(p_Var4 + 0x20) < *param_2) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var4 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_006a10e8;
      }
      p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
      p_Var6 = p_Var4;
    } while (*(_Rb_tree_node_base **)(p_Var4 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006a10e8:
    if ((p_Var1 != p_Var6) && (*(ulong *)(p_Var6 + 0x20) <= *param_2)) goto LAB_006a1100;
  }
  p_Var4 = operator_new(0x2c0);
  p_Var2 = p_Var4 + 0x28;
  *(ulong *)(p_Var4 + 0x20) = *param_2;
  memset(p_Var2,0,0x298);
  *(_Rb_tree_node_base **)(p_Var4 + 0x28) = p_Var4 + 0x38;
  *(undefined4 *)(p_Var4 + 0x34) = 0x1c;
  *(undefined4 *)(p_Var4 + 0x30) = 0x1c;
  *(_Rb_tree_node_base **)(p_Var4 + 0xa8) = p_Var4 + 0xb8;
  operator_delete((void *)0x0);
  *(undefined4 *)(p_Var4 + 0xc4) = 0x1c;
  *(undefined4 *)(p_Var4 + 0xc0) = 0x1c;
  *(_Rb_tree_node_base **)(p_Var4 + 0xb8) = p_Var4 + 200;
  *(undefined8 *)(p_Var4 + 200) = 0;
  *(undefined8 *)(p_Var4 + 0xd0) = 0;
  *(undefined8 *)(p_Var4 + 0xd8) = 0;
  *(undefined8 *)(p_Var4 + 0xe0) = 0;
  *(undefined8 *)(p_Var4 + 0xe8) = 0;
  *(undefined8 *)(p_Var4 + 0xf0) = 0;
  *(undefined8 *)(p_Var4 + 0xf8) = 0;
  *(undefined8 *)(p_Var4 + 0x100) = 0;
  *(undefined8 *)(p_Var4 + 0x108) = 0;
  *(undefined8 *)(p_Var4 + 0x110) = 0;
  *(undefined8 *)(p_Var4 + 0x118) = 0;
  *(undefined8 *)(p_Var4 + 0x120) = 0;
  *(undefined8 *)(p_Var4 + 0x128) = 0;
  *(undefined8 *)(p_Var4 + 0x130) = 0;
  *(_Rb_tree_node_base **)(p_Var4 + 0x138) = p_Var4 + 0x148;
  *(undefined4 *)(p_Var4 + 0x144) = 0x1c;
  *(undefined4 *)(p_Var4 + 0x140) = 0x1c;
  *(undefined8 *)(p_Var4 + 0x148) = 0;
  *(undefined8 *)(p_Var4 + 0x150) = 0;
  *(undefined8 *)(p_Var4 + 0x158) = 0;
  *(undefined8 *)(p_Var4 + 0x160) = 0;
  *(undefined8 *)(p_Var4 + 0x168) = 0;
  *(undefined8 *)(p_Var4 + 0x170) = 0;
  *(undefined8 *)(p_Var4 + 0x178) = 0;
  *(undefined8 *)(p_Var4 + 0x180) = 0;
  *(undefined8 *)(p_Var4 + 0x188) = 0;
  *(undefined8 *)(p_Var4 + 400) = 0;
  *(undefined8 *)(p_Var4 + 0x198) = 0;
  *(undefined8 *)(p_Var4 + 0x1a0) = 0;
  *(undefined8 *)(p_Var4 + 0x1a8) = 0;
  *(undefined8 *)(p_Var4 + 0x1b0) = 0;
  *(_Rb_tree_node_base **)(p_Var4 + 0x1b8) = p_Var4 + 0x1c8;
  *(undefined4 *)(p_Var4 + 0x1c4) = 0x1c;
  *(undefined4 *)(p_Var4 + 0x1c0) = 0x1c;
  *(undefined8 *)(p_Var4 + 0x1c8) = 0;
  *(undefined8 *)(p_Var4 + 0x1d0) = 0;
  *(undefined8 *)(p_Var4 + 0x1d8) = 0;
  *(undefined8 *)(p_Var4 + 0x1e0) = 0;
  *(undefined8 *)(p_Var4 + 0x1e8) = 0;
  *(undefined8 *)(p_Var4 + 0x1f0) = 0;
  *(undefined8 *)(p_Var4 + 0x1f8) = 0;
  *(undefined8 *)(p_Var4 + 0x200) = 0;
  *(undefined8 *)(p_Var4 + 0x208) = 0;
  *(undefined8 *)(p_Var4 + 0x210) = 0;
  *(undefined8 *)(p_Var4 + 0x218) = 0;
  *(undefined8 *)(p_Var4 + 0x220) = 0;
  *(undefined8 *)(p_Var4 + 0x228) = 0;
  *(undefined8 *)(p_Var4 + 0x230) = 0;
  *(_Rb_tree_node_base **)(p_Var4 + 0x238) = p_Var4 + 0x248;
  *(undefined4 *)(p_Var4 + 0x244) = 0x1c;
  *(undefined4 *)(p_Var4 + 0x240) = 0x1c;
  *(undefined8 *)(p_Var4 + 0x248) = 0;
  *(undefined8 *)(p_Var4 + 0x250) = 0;
  *(undefined8 *)(p_Var4 + 600) = 0;
  *(undefined8 *)(p_Var4 + 0x260) = 0;
  *(undefined8 *)(p_Var4 + 0x268) = 0;
  *(undefined8 *)(p_Var4 + 0x270) = 0;
  *(undefined8 *)(p_Var4 + 0x278) = 0;
  *(undefined8 *)(p_Var4 + 0x280) = 0;
  *(undefined8 *)(p_Var4 + 0x288) = 0;
  *(undefined8 *)(p_Var4 + 0x290) = 0;
  *(undefined8 *)(p_Var4 + 0x298) = 0;
  *(undefined8 *)(p_Var4 + 0x2a0) = 0;
  *(undefined8 *)(p_Var4 + 0x2a8) = 0;
  *(undefined8 *)(p_Var4 + 0x2b0) = 0;
  p_Var4[0x2b8] = (_Rb_tree_node_base)0x0;
  p_Var4[0x2b9] = (_Rb_tree_node_base)0x0;
  p_Var4[0x2ba] = (_Rb_tree_node_base)0x0;
  auVar7 = FUN_0069efbc(param_1,p_Var6,p_Var4 + 0x20);
  p_Var5 = auVar7._8_8_;
  p_Var6 = auVar7._0_8_;
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    if ((p_Var6 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var5)) {
      bVar3 = *(ulong *)(p_Var4 + 0x20) < *(ulong *)(p_Var5 + 0x20);
    }
    else {
      bVar3 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar3,p_Var4,p_Var5,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    return p_Var2;
  }
  FUN_0069eef4(p_Var2);
  operator_delete(p_Var4);
LAB_006a1100:
  return p_Var6 + 0x28;
}

