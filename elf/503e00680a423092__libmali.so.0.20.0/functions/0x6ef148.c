// 功能：功能未能确认；可见对 memcmp、SUB41 的调用。
// rea decompile_all
// name: FUN_006ef148
// address: 0x6ef148
// body: available
// range: 0x6ef148-0x6ef243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006ef148(long param_1,long *param_2)

{
  size_t __n;
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  ulong *__s1;
  undefined8 uVar3;
  ulong *puVar4;
  ulong uVar5;
  bool bVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  auVar8 = FUN_006eef8c();
  auVar8._8_8_ = auVar8._8_8_;
  p_Var2 = auVar8._0_8_;
  uVar3 = 0;
  if (auVar8._8_8_ != (_Rb_tree_node_base *)0x0) {
    if ((p_Var2 == (_Rb_tree_node_base *)0x0) &&
       (auVar8._8_8_ != (_Rb_tree_node_base *)(param_1 + 8))) {
      if (((uint)*(undefined8 *)*param_2 >> 2 & 1) == 0) {
        uVar5 = 0;
        __s1 = (ulong *)0x0;
      }
      else {
        puVar4 = (ulong *)((undefined8 *)*param_2)[-1];
        __s1 = puVar4 + 2;
        uVar5 = *puVar4;
      }
      bVar6 = false;
      if (((uint)**(undefined8 **)(auVar8._8_8_ + 0x20) >> 2 & 1) != 0) {
        puVar4 = (ulong *)(*(undefined8 **)(auVar8._8_8_ + 0x20))[-1];
        uVar7 = *puVar4;
        __n = uVar5;
        if (uVar7 < uVar5) {
          __n = uVar7;
        }
        if ((__n == 0) || (iVar1 = memcmp(__s1,puVar4 + 2,__n), iVar1 == 0)) {
          bVar6 = uVar5 < uVar7;
        }
        else {
          bVar6 = SUB41((uint)iVar1 >> 0x1f,0);
        }
      }
    }
    else {
      bVar6 = true;
    }
    p_Var2 = operator_new(0x28);
    *(long *)(p_Var2 + 0x20) = *param_2;
    std::_Rb_tree_insert_and_rebalance
              (bVar6,p_Var2,auVar8._8_8_,(_Rb_tree_node_base *)(param_1 + 8));
    uVar3 = 1;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  }
  auVar8._8_8_ = uVar3;
  auVar8._0_8_ = p_Var2;
  return auVar8;
}

