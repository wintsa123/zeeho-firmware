// 功能：功能未能确认；可见对 std::string::string、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00f73870
// address: 0xf73870
// body: available
// range: 0xf73870-0xf73be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f73bc4) */
/* WARNING: Removing unreachable block (ram,0x00f73bd4) */
/* WARNING: Removing unreachable block (ram,0x00f73bb4) */

undefined8
FUN_00f73870(long param_1,undefined8 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined8 *param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  char *local_50;
  undefined1 *local_48;
  char *local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 *local_28;
  char *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined8 local_8;
  
  if (param_6 == (undefined8 *)0x0) {
    uVar11 = 0;
    pcVar10 = "";
  }
  else if (((uint)*param_6 >> 2 & 1) == 0) {
    uVar11 = 0;
    pcVar10 = (char *)0x0;
  }
  else {
    pcVar10 = (char *)((undefined8 *)param_6[-1] + 2);
    uVar11 = *(undefined8 *)param_6[-1];
  }
  FUN_01010fb4(&local_50,param_2);
  std::string::string((string *)&local_48,local_50,*(ulong *)(local_50 + -0x18),
                      (allocator *)&local_28);
  local_28 = local_48;
  local_48 = &DAT_0140e830;
  local_8 = 0;
  local_40 = pcVar10;
  local_38 = uVar11;
  local_30 = param_7;
  local_20 = pcVar10;
  uStack_18 = uVar11;
  local_10 = param_7;
  auVar12 = FUN_00f731d4(param_1 + 0x4e8,(allocator *)&local_28);
  p_Var8 = auVar12._8_8_;
  p_Var7 = auVar12._0_8_;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    bVar4 = false;
  }
  else {
    if ((p_Var7 == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)(param_1 + 0x4f0) != p_Var8)
       ) {
      uVar5 = FUN_00f6bd14((allocator *)&local_28,p_Var8 + 0x20);
    }
    else {
      uVar5 = true;
    }
    bVar4 = true;
    p_Var7 = operator_new(0x48);
    *(undefined1 **)(p_Var7 + 0x20) = local_28;
    local_28 = &DAT_0140e830;
    *(char **)(p_Var7 + 0x28) = local_20;
    *(undefined8 *)(p_Var7 + 0x30) = uStack_18;
    *(undefined4 *)(p_Var7 + 0x38) = local_10;
    *(undefined8 *)(p_Var7 + 0x40) = 0;
    std::_Rb_tree_insert_and_rebalance
              ((bool)uVar5,p_Var7,p_Var8,(_Rb_tree_node_base *)(param_1 + 0x4f0));
    *(long *)(param_1 + 0x510) = *(long *)(param_1 + 0x510) + 1;
  }
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_28 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    }
  }
  if (!bVar4) {
    return *(undefined8 *)(p_Var7 + 0x40);
  }
  if ((param_4 >> 0x1d & 1) == 0) {
    if ((param_4 >> 2 & 1) == 0) {
      uVar6 = 3;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 2;
  }
  uVar11 = FUN_00f722d4(param_1,*(long *)(p_Var7 + 0x20),
                        *(undefined8 *)(*(long *)(p_Var7 + 0x20) + -0x18),param_3,param_4,uVar6,
                        param_5,param_6,param_7,param_8);
  *(undefined8 *)(p_Var7 + 0x40) = uVar11;
  return uVar11;
}

