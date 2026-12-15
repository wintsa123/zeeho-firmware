// 功能：功能未能确认；可见对 std::string::string、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00f73498
// address: 0xf73498
// body: available
// range: 0xf73498-0xf7386f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f7376c) */
/* WARNING: Removing unreachable block (ram,0x00f73798) */
/* WARNING: Removing unreachable block (ram,0x00f737c8) */
/* WARNING: Removing unreachable block (ram,0x00f737dc) */
/* WARNING: Removing unreachable block (ram,0x00f73778) */

void FUN_00f73498(long param_1,long param_2,char *param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  _Rb_tree_node_base *p_Var7;
  void *pvVar8;
  allocator *paVar9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  char *pcVar12;
  _Rb_tree_node_base *p_Var13;
  int *piVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined8 local_78;
  undefined8 *local_70;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined4 local_10;
  long local_8;
  
  puVar6 = *(undefined8 **)(param_2 + 0xb8);
  if ((puVar6 == (undefined8 *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
    pcVar12 = *(char **)(param_2 + 0x98);
    local_78 = 0;
    local_70 = (undefined8 *)0x0;
    uVar2 = *(undefined4 *)(param_2 + 0xb0);
    uVar15 = *(ulong *)(param_2 + 0xa0);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0xb0);
    local_70 = (undefined8 *)puVar6[-1] + 2;
    local_78 = *(undefined8 *)puVar6[-1];
    pcVar12 = *(char **)(param_2 + 0x98);
    uVar15 = *(ulong *)(param_2 + 0xa0);
  }
  if (pcVar12 == (char *)0x0) {
    local_28 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_28,pcVar12,uVar15,(allocator *)&local_48);
  }
  lVar11 = param_1 + 0x4e8;
  local_20 = local_70;
  local_18 = local_78;
  local_10 = uVar2;
  auVar16 = FUN_00f72cd8(lVar11,(allocator *)&local_28);
  p_Var13 = auVar16._8_8_;
  p_Var10 = auVar16._0_8_;
  if ((p_Var10 == *(_Rb_tree_node_base **)(param_1 + 0x500)) &&
     (p_Var13 == (_Rb_tree_node_base *)(param_1 + 0x4f0))) {
    FUN_00f6e778(lVar11,*(undefined8 *)(param_1 + 0x4f8));
    *(_Rb_tree_node_base **)(param_1 + 0x500) = p_Var13;
    *(undefined8 *)(param_1 + 0x4f8) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x508) = p_Var13;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  else if (p_Var10 != p_Var13) {
    do {
      while( true ) {
        p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
        pvVar8 = (void *)std::_Rb_tree_rebalance_for_erase
                                   (p_Var10,(_Rb_tree_node_base *)(param_1 + 0x4f0));
        paVar9 = (allocator *)(*(long *)((long)pvVar8 + 0x20) + -0x18);
        p_Var10 = p_Var7;
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f73594:
        operator_delete(pvVar8);
        *(long *)(param_1 + 0x510) = *(long *)(param_1 + 0x510) + -1;
        if (p_Var13 == p_Var7) goto LAB_00f7362c;
      }
      piVar14 = (int *)(*(long *)((long)pvVar8 + 0x20) + -8);
      do {
        iVar1 = *piVar14;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar1) goto LAB_00f73594;
      std::string::_Rep::_M_destroy(paVar9);
      operator_delete(pvVar8);
      *(long *)(param_1 + 0x510) = *(long *)(param_1 + 0x510) + -1;
    } while (p_Var13 != p_Var7);
  }
LAB_00f7362c:
  if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(local_28 + -0x18,&local_48);
  }
  if (param_3 == (char *)0x0) {
    local_28 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_48,param_3,param_4,(allocator *)&local_28);
    local_28 = local_48;
  }
  local_48 = &DAT_0140e830;
  local_40 = local_70;
  local_38 = local_78;
  local_30 = uVar2;
  local_20 = local_70;
  local_18 = local_78;
  local_10 = uVar2;
  local_8 = param_2;
  auVar16 = FUN_00f731d4(lVar11,(allocator *)&local_28);
  p_Var13 = auVar16._8_8_;
  p_Var10 = auVar16._0_8_;
  if (p_Var13 != (_Rb_tree_node_base *)0x0) {
    if ((p_Var10 == (_Rb_tree_node_base *)0x0) &&
       ((_Rb_tree_node_base *)(param_1 + 0x4f0) != p_Var13)) {
      uVar5 = FUN_00f6bd14((allocator *)&local_28,p_Var13 + 0x20);
    }
    else {
      uVar5 = true;
    }
    p_Var10 = operator_new(0x48);
    *(undefined1 **)(p_Var10 + 0x20) = local_28;
    local_28 = &DAT_0140e830;
    *(undefined8 **)(p_Var10 + 0x28) = local_20;
    *(undefined8 *)(p_Var10 + 0x30) = local_18;
    *(undefined4 *)(p_Var10 + 0x38) = local_10;
    *(long *)(p_Var10 + 0x40) = local_8;
    std::_Rb_tree_insert_and_rebalance
              ((bool)uVar5,p_Var10,p_Var13,(_Rb_tree_node_base *)(param_1 + 0x4f0));
    *(long *)(param_1 + 0x510) = *(long *)(param_1 + 0x510) + 1;
  }
  if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(local_28 + -0x18,auStack_50);
  }
  if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(local_48 + -0x18,(allocator *)&local_28);
  }
  lVar11 = *(long *)(p_Var10 + 0x20);
  *(undefined8 *)(param_2 + 0xa0) = *(undefined8 *)(lVar11 + -0x18);
  *(long *)(param_2 + 0x98) = lVar11;
  return;
}

