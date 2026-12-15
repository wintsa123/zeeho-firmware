// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00683bc4
// address: 0x683bc4
// body: available
// range: 0x683bc4-0x683d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00683bc4(long *param_1)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  long lVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  undefined1 auVar10 [16];
  
  if (param_1[2] == 0) {
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 4);
    uVar8 = *(ulong *)(param_1[1] + 0x148);
    if (uVar8 != param_1[1] + 0x140U) {
      do {
        puVar3 = operator_new(0x40);
        puVar3[1] = uVar8;
        *puVar3 = &PTR_LAB_01363da0;
        puVar3[2] = param_1;
        FUN_0067985c(puVar3 + 3,*(undefined8 *)(*(long *)(uVar8 + 0x38) + 0x28));
        p_Var5 = (_Rb_tree_node_base *)param_1[5];
        p_Var9 = p_Var1;
        if ((_Rb_tree_node_base *)param_1[5] == (_Rb_tree_node_base *)0x0) {
LAB_00683cd0:
          p_Var5 = operator_new(0x30);
          *(ulong *)(p_Var5 + 0x20) = uVar8;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          auVar10 = FUN_006839a4(param_1 + 3,p_Var9,p_Var5 + 0x20);
          p_Var6 = auVar10._8_8_;
          p_Var9 = auVar10._0_8_;
          if (p_Var6 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var5);
          }
          else {
            if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var6)) {
              bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var6 + 0x20);
            }
            else {
              bVar2 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var6,p_Var1);
            param_1[8] = param_1[8] + 1;
            p_Var9 = p_Var5;
          }
        }
        else {
          do {
            while (p_Var6 = p_Var5, *(ulong *)(p_Var6 + 0x20) < uVar8) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var6 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00683cbc;
            }
            p_Var5 = *(_Rb_tree_node_base **)(p_Var6 + 0x10);
            p_Var9 = p_Var6;
          } while (*(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00683cbc:
          if ((p_Var1 == p_Var9) || (uVar8 < *(ulong *)(p_Var9 + 0x20))) goto LAB_00683cd0;
        }
        *(undefined8 **)(p_Var9 + 0x28) = puVar3;
        uVar8 = *(ulong *)(uVar8 + 8);
      } while (uVar8 != param_1[1] + 0x140U);
    }
  }
  else {
    puVar3 = operator_new(0x40);
    lVar7 = param_1[2];
    puVar3[1] = lVar7;
    *puVar3 = &PTR_LAB_01363da0;
    puVar3[2] = param_1;
    FUN_0067985c(puVar3 + 3,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x28));
    puVar4 = (undefined8 *)FUN_00683ac4(param_1 + 3,param_1 + 2);
    *puVar4 = puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00683c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}

