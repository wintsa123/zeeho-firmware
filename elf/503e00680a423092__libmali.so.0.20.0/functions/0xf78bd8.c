// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00f78bd8
// address: 0xf78bd8
// body: available
// range: 0xf78bd8-0xf78d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f78bd8(long *param_1,undefined8 param_2)

{
  long lVar1;
  _Rb_tree_node_base *p_Var2;
  undefined8 local_88;
  undefined1 auStack_80 [24];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  char local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  char local_10;
  char local_8;
  
  lVar1 = param_1[1];
  if (*(long *)(lVar1 + 0x438) != 0) {
    local_8 = '\0';
    if (4 < *(ushort *)(lVar1 + 0x4c0)) {
      local_88 = 0;
      FUN_00fa2eb0(auStack_80,4,1);
      local_50 = *(char *)(*(long *)(lVar1 + 0x10) + 0x164);
      if (local_50 != '\0') {
        local_88 = *(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x58) + 8);
      }
      local_48 = local_88;
      if (local_8 == '\0') {
        local_30 = 0;
        local_40 = 0;
        local_38 = 0;
        local_34 = 0;
        FUN_00f78b64(&local_40,auStack_80);
        local_28 = local_68;
        local_20 = local_60;
        local_1c = local_5c;
        local_18 = local_58;
        local_8 = '\x01';
      }
      else {
        FUN_00f78b64(&local_40,auStack_80);
        local_28 = local_68;
        local_20 = local_60;
        local_1c = local_5c;
        local_18 = local_58;
      }
      local_10 = local_50;
      FUN_00fa2ea8(auStack_80);
    }
    (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x50),0);
    for (p_Var2 = *(_Rb_tree_node_base **)(lVar1 + 0x428);
        (_Rb_tree_node_base *)(lVar1 + 0x418) != p_Var2;
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      FUN_00f76240(p_Var2 + 0x28,param_1,param_2,&local_48);
    }
    if ((local_8 != '\0') && (FUN_00f757fc(&local_48,param_1), local_8 != '\0')) {
      FUN_00fa2ea8(&local_40);
      return;
    }
  }
  return;
}

