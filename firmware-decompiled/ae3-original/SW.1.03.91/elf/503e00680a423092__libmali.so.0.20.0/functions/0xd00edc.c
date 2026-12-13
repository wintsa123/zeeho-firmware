// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00d00edc
// address: 0xd00edc
// body: available
// range: 0xd00edc-0xd01047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00d00edc(long param_1,long *param_2)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var1;
LAB_00d00f90:
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    if (p_Var8 != p_Var9) {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      iVar3 = FUN_00fd9598(*(long *)(p_Var4 + 0x20) + 0x18,*param_2 + 0x18);
      p_Var9 = p_Var8;
joined_r0x00d00fc0:
      if (-1 < iVar3) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = p_Var4;
        return auVar10;
      }
    }
    if (p_Var1 == p_Var9) {
      bVar7 = true;
    }
    else {
      uVar5 = FUN_00fd9598(*param_2 + 0x18,*(long *)(p_Var9 + 0x20) + 0x18);
      bVar7 = (bool)((byte)(uVar5 >> 0x1f) & 1);
    }
    auVar11._0_8_ = operator_new(0x28);
    *(long *)(auVar11._0_8_ + 0x20) = *param_2;
    std::_Rb_tree_insert_and_rebalance(bVar7,auVar11._0_8_,p_Var9,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    auVar11._8_8_ = 1;
    return auVar11;
  }
  lVar2 = *param_2 + 0x18;
  lVar6 = *(long *)(p_Var8 + 0x20) + 0x18;
  iVar3 = FUN_00fd9598(lVar2,lVar6);
  if (-1 < iVar3) goto LAB_00d00f50;
  do {
    bVar7 = true;
    p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
    p_Var4 = p_Var8;
    while( true ) {
      p_Var8 = p_Var9;
      if (p_Var8 == (_Rb_tree_node_base *)0x0) {
        p_Var8 = p_Var4;
        if (bVar7) goto LAB_00d00f90;
        iVar3 = FUN_00fd9598(lVar6,lVar2);
        p_Var9 = p_Var4;
        goto joined_r0x00d00fc0;
      }
      lVar6 = *(long *)(p_Var8 + 0x20) + 0x18;
      iVar3 = FUN_00fd9598(lVar2,lVar6);
      if (iVar3 < 0) break;
LAB_00d00f50:
      bVar7 = false;
      p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
      p_Var4 = p_Var8;
    }
  } while( true );
}

