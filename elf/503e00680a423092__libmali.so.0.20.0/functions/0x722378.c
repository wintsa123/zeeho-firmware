// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00722378
// address: 0x722378
// body: available
// range: 0x722378-0x7224b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00722378(long *param_1,long param_2)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  _Rb_tree_node_base *p_Var9;
  
  uVar3 = *(uint *)(param_1[2] + 8);
  uVar4 = *(uint *)(param_1[2] + 0xc);
  if ((uVar3 < uVar4) && (*(long *)(param_2 + 0x28) != 0)) {
    p_Var1 = (_Rb_tree_node_base *)(param_2 + 8);
    if (*(_Rb_tree_node_base **)(param_2 + 0x10) == (_Rb_tree_node_base *)0x0) {
      if (p_Var1 != *(_Rb_tree_node_base **)(param_2 + 0x18)) {
        lVar8 = std::_Rb_tree_decrement(p_Var1);
        uVar5 = *(uint *)(lVar8 + 0x20);
        uVar2 = *(ushort *)(lVar8 + 0x32) + uVar5;
        if (uVar4 < uVar2) {
          uVar2 = uVar4;
        }
        if (uVar5 < uVar3) {
          uVar5 = uVar3;
        }
        if (uVar5 < uVar2) goto LAB_0072248c;
      }
    }
    else {
      p_Var6 = *(_Rb_tree_node_base **)(param_2 + 0x10);
      p_Var9 = p_Var1;
      do {
        while (p_Var7 = p_Var6, *(uint *)(p_Var7 + 0x20) < uVar3) {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var7 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_007223cc;
        }
        p_Var6 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        p_Var9 = p_Var7;
      } while (*(_Rb_tree_node_base **)(p_Var7 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_007223cc:
      if (*(_Rb_tree_node_base **)(param_2 + 0x18) != p_Var9) {
        lVar8 = std::_Rb_tree_decrement(p_Var9);
        uVar5 = *(uint *)(lVar8 + 0x20);
        uVar2 = *(ushort *)(lVar8 + 0x32) + uVar5;
        if (uVar4 < uVar2) {
          uVar2 = uVar4;
        }
        if (uVar5 < uVar3) {
          uVar5 = uVar3;
        }
        if (uVar5 < uVar2) {
LAB_0072248c:
          *param_1 = lVar8;
          return;
        }
      }
      if (p_Var1 != p_Var9) {
        uVar5 = *(uint *)(p_Var9 + 0x20);
        uVar2 = uVar5;
        if (uVar5 < uVar3) {
          uVar2 = uVar3;
        }
        uVar3 = *(ushort *)(p_Var9 + 0x32) + uVar5;
        if (uVar4 < *(ushort *)(p_Var9 + 0x32) + uVar5) {
          uVar3 = uVar4;
        }
        if (uVar2 < uVar3) {
          *param_1 = (long)p_Var9;
          return;
        }
      }
    }
  }
  *param_1 = param_1[1];
  return;
}

