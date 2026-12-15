// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00fbb81c
// address: 0xfbb81c
// body: available
// range: 0xfbb81c-0xfbbafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbb81c(long param_1,undefined8 param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  void *pvVar8;
  undefined1 auVar9 [16];
  undefined8 local_18 [2];
  ulong local_8;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x58);
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x60);
  p_Var7 = p_Var1;
  local_18[0] = param_2;
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
LAB_00fbb878:
    p_Var3 = operator_new(0x30);
    *(undefined8 *)(p_Var3 + 0x20) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(p_Var3 + 0x28) = 0;
    auVar9 = FUN_00fbb57c(param_1 + 0x50,p_Var7,p_Var3 + 0x20);
    p_Var4 = auVar9._8_8_;
    p_Var7 = auVar9._0_8_;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
      pvVar8 = *(void **)(p_Var3 + 0x28);
      if (pvVar8 != (void *)0x0) {
        FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
        FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
        if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
          free(*(void **)((long)pvVar8 + 0x50));
        }
        *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
        FUN_0101eec8((void *)((long)pvVar8 + 0x20));
        if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
          free(*(void **)((long)pvVar8 + 0x10));
        }
        operator_delete(pvVar8);
      }
      operator_delete(p_Var3);
    }
    else {
      if ((p_Var7 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var4)) {
        bVar2 = *(ulong *)(p_Var3 + 0x20) < *(ulong *)(p_Var4 + 0x20);
      }
      else {
        bVar2 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var3,p_Var4,p_Var1);
      *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
      p_Var7 = p_Var3;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x60);
    local_8 = (ulong)*(uint *)(*(long *)(p_Var7 + 0x28) + 0x18);
    if (p_Var3 != (_Rb_tree_node_base *)0x0) {
      uVar6 = *(ulong *)(param_1 + 0x80);
      goto LAB_00fbb8fc;
    }
    p_Var7 = p_Var1;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x80);
    p_Var4 = p_Var3;
    do {
      while (p_Var5 = p_Var4, uVar6 <= *(ulong *)(p_Var5 + 0x20)) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        p_Var7 = p_Var5;
        if (*(_Rb_tree_node_base **)(p_Var5 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_00fbb864;
      }
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var5 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00fbb864:
    if ((p_Var1 == p_Var7) || (uVar6 < *(ulong *)(p_Var7 + 0x20))) goto LAB_00fbb878;
    local_8 = (ulong)*(uint *)(*(long *)(p_Var7 + 0x28) + 0x18);
LAB_00fbb8fc:
    p_Var7 = p_Var1;
    do {
      while (p_Var4 = p_Var3, uVar6 <= *(ulong *)(p_Var4 + 0x20)) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
        p_Var7 = p_Var4;
        if (*(_Rb_tree_node_base **)(p_Var4 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_00fbb918;
      }
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var4 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00fbb918:
    if ((p_Var1 != p_Var7) && (*(ulong *)(p_Var7 + 0x20) <= uVar6)) goto LAB_00fbb99c;
  }
  p_Var3 = operator_new(0x30);
  *(undefined8 *)(p_Var3 + 0x20) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(p_Var3 + 0x28) = 0;
  auVar9 = FUN_00fbb57c(param_1 + 0x50,p_Var7,p_Var3 + 0x20);
  p_Var4 = auVar9._8_8_;
  p_Var7 = auVar9._0_8_;
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    pvVar8 = *(void **)(p_Var3 + 0x28);
    if (pvVar8 != (void *)0x0) {
      FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
      FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
      if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
        free(*(void **)((long)pvVar8 + 0x50));
      }
      *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
      FUN_0101eec8((void *)((long)pvVar8 + 0x20));
      if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
        free(*(void **)((long)pvVar8 + 0x10));
      }
      operator_delete(pvVar8);
    }
    operator_delete(p_Var3);
  }
  else {
    if ((p_Var7 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var4)) {
      bVar2 = *(ulong *)(p_Var3 + 0x20) < *(ulong *)(p_Var4 + 0x20);
    }
    else {
      bVar2 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar2,p_Var3,p_Var4,p_Var1);
    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
    p_Var7 = p_Var3;
  }
LAB_00fbb99c:
  FUN_00fbab50(*(long *)(p_Var7 + 0x28) + 0x260,local_18,&local_8);
  return;
}

