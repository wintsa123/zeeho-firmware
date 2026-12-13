// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00737264
// address: 0x737264
// body: available
// range: 0x737264-0x737403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00737264(long param_1,long *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined1 auVar6 [16];
  uint *local_8;
  
  do {
    if (param_4 == param_2) {
      return;
    }
    local_8 = (uint *)*param_2;
    if (*(long *)(param_1 + 0x28) == 0) {
LAB_00737390:
      auVar6 = FUN_007365b4(param_1,&local_8);
      if (auVar6._8_8_ != 0) goto LAB_007372dc;
    }
    else {
      puVar3 = *(uint **)(*(ulong *)(param_1 + 0x20) + 0x20);
      if (puVar3[5] == local_8[5]) {
        bVar1 = puVar3[4] < local_8[4];
        if (puVar3[4] == local_8[4]) {
          bVar1 = *puVar3 < *local_8;
        }
        if (!bVar1) goto LAB_00737390;
      }
      else if (puVar3[5] <= local_8[5]) goto LAB_00737390;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *(ulong *)(param_1 + 0x20);
      auVar6 = auVar6 << 0x40;
LAB_007372dc:
      p_Var5 = auVar6._8_8_;
      if ((auVar6._0_8_ == 0) && ((_Rb_tree_node_base *)(param_1 + 8) != p_Var5)) {
        puVar3 = *(uint **)(p_Var5 + 0x20);
        if (local_8[5] == puVar3[5]) {
          bVar2 = puVar3[4] <= local_8[4];
          if (local_8[4] == puVar3[4]) {
            bVar2 = *puVar3 <= *local_8;
          }
          bVar1 = false;
          if (!bVar2) goto LAB_007373d0;
          goto LAB_0073731c;
        }
        bVar1 = false;
        if (local_8[5] < puVar3[5]) goto LAB_0073731c;
LAB_007373d0:
        bVar1 = true;
        p_Var4 = operator_new(0x28);
      }
      else {
        bVar1 = true;
LAB_0073731c:
        p_Var4 = operator_new(0x28);
      }
      *(uint **)(p_Var4 + 0x20) = local_8;
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var4,p_Var5,(_Rb_tree_node_base *)(param_1 + 8));
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    }
    do {
      param_2 = param_2 + 1;
      if (param_3 == param_2) break;
    } while (*param_2 + 2U < 2);
  } while( true );
}

