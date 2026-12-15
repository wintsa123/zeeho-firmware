// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00a1497c
// address: 0xa1497c
// body: available
// range: 0xa1497c-0xa14cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a1497c(long param_1,int param_2,undefined8 param_3)

{
  _Rb_tree_node_base *p_Var1;
  ulong uVar2;
  bool bVar3;
  long *plVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  int local_24;
  int local_20 [2];
  int *local_18;
  int *local_10;
  int *local_8;
  
  uVar8 = *(ulong *)(param_1 + 0xe8);
  uVar2 = 0;
  if (uVar8 != 0) {
    uVar2 = (ulong)(long)param_2 / uVar8;
  }
  lVar10 = (long)param_2 - uVar2 * uVar8;
  plVar4 = *(long **)(*(long *)(param_1 + 0xe0) + lVar10 * 8);
  local_24 = param_2;
  if (plVar4 != (long *)0x0) {
    plVar4 = (long *)*plVar4;
    iVar9 = (int)plVar4[1];
    do {
      if (param_2 == iVar9) {
        p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x128);
        p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x120);
        p_Var11 = p_Var5;
        p_Var12 = p_Var1;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_00a14ba0;
        goto LAB_00a14a98;
      }
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) break;
      iVar9 = *(int *)(plVar4 + 1);
      uVar2 = 0;
      if (uVar8 != 0) {
        uVar2 = (ulong)(long)iVar9 / uVar8;
      }
    } while (lVar10 == (long)iVar9 - uVar2 * uVar8);
  }
  local_20[0] = param_2 + 0x40000000;
  local_18 = &local_24;
  local_8 = local_20;
  local_10 = local_20 + 1;
  local_20[1] = 0;
  plVar4 = (long *)FUN_00a1481c(param_1 + 0xe0,0,&DAT_012939c0,&local_18,&local_10);
  iVar9 = local_24;
  p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x128);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x120);
  if (p_Var11 != (_Rb_tree_node_base *)0x0) {
    iVar7 = *(int *)(p_Var11 + 0x20);
    if (iVar7 <= local_24) goto LAB_00a14a7c;
    do {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
      bVar3 = true;
      while( true ) {
        if (p_Var5 == (_Rb_tree_node_base *)0x0) {
          if (bVar3) goto LAB_00a14cc0;
          goto LAB_00a14c4c;
        }
        iVar7 = *(int *)(p_Var5 + 0x20);
        p_Var11 = p_Var5;
        if (local_24 < iVar7) break;
LAB_00a14a7c:
        bVar3 = false;
        p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
      }
    } while( true );
  }
  p_Var11 = p_Var1;
LAB_00a14cc0:
  if (*(_Rb_tree_node_base **)(param_1 + 0x130) != p_Var11) {
    lVar10 = std::_Rb_tree_decrement(p_Var11);
    iVar7 = *(int *)(lVar10 + 0x20);
LAB_00a14c4c:
    if ((iVar9 <= iVar7) || (p_Var11 == (_Rb_tree_node_base *)0x0)) goto LAB_00a14b84;
  }
  if (p_Var1 == p_Var11) {
    bVar3 = true;
  }
  else {
    bVar3 = iVar9 < *(int *)(p_Var11 + 0x20);
  }
  p_Var5 = operator_new(0x30);
  *(int *)(p_Var5 + 0x20) = iVar9;
  *(undefined8 *)(p_Var5 + 0x28) = param_3;
  std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var11,p_Var1);
  *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
  goto LAB_00a14b84;
  while (p_Var11 = *(_Rb_tree_node_base **)(p_Var6 + 0x10), p_Var12 = p_Var6,
        *(_Rb_tree_node_base **)(p_Var6 + 0x10) != (_Rb_tree_node_base *)0x0) {
LAB_00a14a98:
    p_Var6 = p_Var11;
    if (*(int *)(p_Var6 + 0x20) < param_2) {
      p_Var11 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
      if (*(_Rb_tree_node_base **)(p_Var6 + 0x18) == (_Rb_tree_node_base *)0x0) break;
      goto LAB_00a14a98;
    }
  }
  if ((p_Var1 == p_Var12) || (param_2 < *(int *)(p_Var12 + 0x20))) {
LAB_00a14ba0:
    p_Var5 = operator_new(0x30);
    *(int *)(p_Var5 + 0x20) = local_24;
    *(undefined8 *)(p_Var5 + 0x28) = 0;
    auVar14 = FUN_00a13f70(param_1 + 0x118,p_Var12,p_Var5 + 0x20);
    p_Var12 = auVar14._8_8_;
    p_Var11 = auVar14._0_8_;
    if (p_Var12 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var5);
    }
    else {
      if ((p_Var11 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var12)) {
        bVar3 = *(int *)(p_Var5 + 0x20) < *(int *)(p_Var12 + 0x20);
      }
      else {
        bVar3 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var12,p_Var1);
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      p_Var11 = p_Var5;
    }
    p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x128);
    uVar13 = *(undefined8 *)(p_Var11 + 0x28);
    if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_00a14ac8;
    p_Var11 = p_Var1;
LAB_00a14b00:
    p_Var5 = operator_new(0x30);
    *(int *)(p_Var5 + 0x20) = local_24;
    *(undefined8 *)(p_Var5 + 0x28) = 0;
    auVar14 = FUN_00a13f70(param_1 + 0x118,p_Var11,p_Var5 + 0x20);
    p_Var12 = auVar14._8_8_;
    p_Var11 = auVar14._0_8_;
    if (p_Var12 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var5);
    }
    else {
      if ((p_Var11 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var12)) {
        bVar3 = *(int *)(p_Var5 + 0x20) < *(int *)(p_Var12 + 0x20);
      }
      else {
        bVar3 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar3,p_Var5,p_Var12,p_Var1);
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      p_Var11 = p_Var5;
    }
  }
  else {
    uVar13 = *(undefined8 *)(p_Var12 + 0x28);
LAB_00a14ac8:
    p_Var11 = p_Var1;
    do {
      while (p_Var12 = p_Var5, *(int *)(p_Var12 + 0x20) < local_24) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var12 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var12 + 0x18) == (_Rb_tree_node_base *)0x0)
        goto LAB_00a14ae8;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var12 + 0x10);
      p_Var11 = p_Var12;
    } while (*(_Rb_tree_node_base **)(p_Var12 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00a14ae8:
    if (p_Var11 == p_Var1) {
      p_Var11 = p_Var1;
LAB_00a14afc:
      goto LAB_00a14b00;
    }
    if (local_24 < *(int *)(p_Var11 + 0x20)) goto LAB_00a14afc;
  }
  uVar13 = FUN_00b37528(*(undefined8 *)(param_1 + 0x70),uVar13,param_3,0xffffffff);
  *(undefined8 *)(p_Var11 + 0x28) = uVar13;
LAB_00a14b84:
  return plVar4 + 2;
}

