// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00683768
// address: 0x683768
// body: available
// range: 0x683768-0x6838fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00683768(long *param_1)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  void *pvVar3;
  undefined8 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auVar9 [16];
  
  if (param_1[2] == 0) {
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 4);
    uVar7 = *(ulong *)(param_1[1] + 0x148);
    if (uVar7 != param_1[1] + 0x140U) {
      do {
        pvVar3 = operator_new(0x68);
        FUN_0067a058(pvVar3,param_1,uVar7);
        p_Var5 = (_Rb_tree_node_base *)param_1[5];
        p_Var8 = p_Var1;
        if ((_Rb_tree_node_base *)param_1[5] == (_Rb_tree_node_base *)0x0) {
LAB_00683838:
          p_Var5 = operator_new(0x30);
          *(ulong *)(p_Var5 + 0x20) = uVar7;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          auVar9 = FUN_00683548(param_1 + 3,p_Var8,p_Var5 + 0x20);
          p_Var6 = auVar9._8_8_;
          p_Var8 = auVar9._0_8_;
          if (p_Var6 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var5);
          }
          else {
            if ((p_Var8 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var6)) {
              bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var6 + 0x20);
            }
            else {
              bVar2 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var6,p_Var1);
            param_1[8] = param_1[8] + 1;
            p_Var8 = p_Var5;
          }
        }
        else {
          do {
            while (p_Var6 = p_Var5, *(ulong *)(p_Var6 + 0x20) < uVar7) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var6 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00683824;
            }
            p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
            p_Var8 = p_Var6;
          } while (*(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00683824:
          if ((p_Var1 == p_Var8) || (uVar7 < *(ulong *)(p_Var8 + 0x20))) goto LAB_00683838;
        }
        *(void **)(p_Var8 + 0x28) = pvVar3;
        uVar7 = *(ulong *)(uVar7 + 8);
        if (uVar7 == param_1[1] + 0x140U) {
                    /* WARNING: Could not recover jumptable at 0x006838d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x18))(param_1);
          return;
        }
      } while( true );
    }
  }
  else {
    pvVar3 = operator_new(0x68);
    FUN_0067a058(pvVar3,param_1,param_1[2]);
    puVar4 = (undefined8 *)FUN_00683668(param_1 + 3,param_1 + 2);
    *puVar4 = pvVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x006837c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}

