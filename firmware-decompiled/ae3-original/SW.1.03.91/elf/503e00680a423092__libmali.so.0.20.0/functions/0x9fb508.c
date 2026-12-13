// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_009fb508
// address: 0x9fb508
// body: available
// range: 0x9fb508-0x9fb5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9fb5e0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fb508(long *param_1)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  _Rb_tree_node_base *p_Var8;
  ulong uVar9;
  
  uVar9 = 0;
  pvVar6 = (void *)param_1[0xc];
  p_Var1 = (_Rb_tree_node_base *)((long)pvVar6 + 8);
  p_Var8 = *(_Rb_tree_node_base **)((long)pvVar6 + 0x18);
  p_Var4 = p_Var8;
  if (p_Var8 == p_Var1) {
    iVar3 = (int)param_1[1];
  }
  else {
    do {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
      uVar9 = uVar9 + 1;
    } while (p_Var1 != p_Var4);
    uVar5 = (ulong)*(uint *)(param_1 + 1);
    if (*(uint *)((long)param_1 + 0xc) - uVar5 < uVar9) {
      FUN_00ffe354(param_1,param_1 + 2,uVar9 + uVar5,0x18);
      uVar5 = (ulong)*(uint *)(param_1 + 1);
    }
    puVar7 = (undefined8 *)(*param_1 + uVar5 * 0x18);
    do {
      if (puVar7 != (undefined8 *)0x0) {
        uVar2 = *(undefined8 *)(p_Var8 + 0x28);
        *puVar7 = *(undefined8 *)(p_Var8 + 0x20);
        puVar7[1] = uVar2;
        puVar7[2] = *(undefined8 *)(p_Var8 + 0x30);
      }
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
      puVar7 = puVar7 + 3;
    } while (p_Var1 != p_Var8);
    iVar3 = (int)param_1[1];
    pvVar6 = (void *)param_1[0xc];
  }
  param_1[0xc] = 0;
  *(int *)(param_1 + 1) = iVar3 + (int)uVar9;
  if (pvVar6 == (void *)0x0) {
    return;
  }
  FUN_009fb3a8(pvVar6,*(undefined8 *)((long)pvVar6 + 0x10));
  operator_delete(pvVar6);
  return;
}

