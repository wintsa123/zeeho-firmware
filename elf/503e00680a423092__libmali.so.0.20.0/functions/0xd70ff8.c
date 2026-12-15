// 功能：功能未能确认；可见对 std::_Rb_tree_increment、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d70ff8
// address: 0xd70ff8
// body: available
// range: 0xd70ff8-0xd711a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70ff8(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  _Rb_tree_node_base *p_Var7;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  local_88 = 0;
  local_84 = 0x10;
  local_90 = local_80;
  uVar4 = 0;
  if (0x10 < *(ulong *)(param_1 + 0x30)) {
    FUN_00ffe354(&local_90,local_90,*(ulong *)(param_1 + 0x30),8);
    uVar4 = (ulong)local_88;
  }
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x20);
  if (p_Var7 != (_Rb_tree_node_base *)(param_1 + 0x10)) {
    do {
      uVar5 = *(undefined8 *)(p_Var7 + 0x28);
      if (local_84 <= (uint)uVar4) {
        FUN_00ffe354(&local_90,local_80,0,8);
        uVar4 = (ulong)local_88;
      }
      local_90[uVar4] = uVar5;
      uVar1 = local_88 + 1;
      local_88 = uVar1;
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      uVar4 = (ulong)uVar1;
    } while ((_Rb_tree_node_base *)(param_1 + 0x10) != p_Var7);
  }
  puVar6 = local_90;
  puVar3 = local_90 + uVar4;
  if (local_90 != puVar3) {
    FUN_00d70660(local_90,puVar3,(0x3f - LZCOUNT((long)(uVar4 * 8) >> 3)) * 2,0);
    if (uVar4 * 8 < 0x88) {
      FUN_00d70314(puVar6,puVar3);
    }
    else {
      puVar2 = puVar6 + 0x10;
      FUN_00d70314(puVar6,puVar2);
      for (; puVar3 != puVar2; puVar2 = puVar2 + 1) {
        FUN_00d70194(puVar2);
      }
    }
    puVar3 = local_90 + local_88;
    for (puVar6 = local_90; puVar6 != puVar3; puVar6 = puVar6 + 1) {
      FUN_00d70b14(*puVar6,param_2);
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

