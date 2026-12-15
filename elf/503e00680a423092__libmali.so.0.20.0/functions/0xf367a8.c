// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f367a8
// address: 0xf367a8
// body: available
// range: 0xf367a8-0xf36b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f369b8) */
/* WARNING: Removing unreachable block (ram,0x00f36a44) */
/* WARNING: Removing unreachable block (ram,0x00f36a20) */
/* WARNING: Removing unreachable block (ram,0x00f36a34) */
/* WARNING: Removing unreachable block (ram,0x00f36a3c) */
/* WARNING: Removing unreachable block (ram,0x00f36a98) */
/* WARNING: Removing unreachable block (ram,0x00f36b08) */
/* WARNING: Removing unreachable block (ram,0x00f36ae4) */
/* WARNING: Removing unreachable block (ram,0x00f36af8) */
/* WARNING: Removing unreachable block (ram,0x00f36b00) */

_Rb_tree_node_base *
FUN_00f367a8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  allocator *paVar6;
  undefined1 *__ptr;
  int *piVar7;
  void *pvVar8;
  long lVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  void *pvVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_8 [8];
  
  p_Var5 = operator_new(0x188);
  *(undefined4 *)(p_Var5 + 0x20) = *(undefined4 *)*param_4;
  memset(p_Var5 + 0x28,0,0x160);
  *(_Rb_tree_node_base **)(p_Var5 + 0x30) = p_Var5 + 0x40;
  *(_Rb_tree_node_base **)(p_Var5 + 0x58) = p_Var5 + 0x68;
  *(undefined4 *)(p_Var5 + 0x3c) = 3;
  *(undefined4 *)(p_Var5 + 100) = 3;
  *(undefined4 *)(p_Var5 + 0x10c) = 0x10;
  *(undefined8 *)(p_Var5 + 0x130) = 0;
  p_Var5[0x148] = (_Rb_tree_node_base)0x0;
  p_Var5[0x150] = (_Rb_tree_node_base)0x0;
  *(undefined1 **)(p_Var5 + 0x118) = &DAT_0140e830;
  *(undefined1 **)(p_Var5 + 0x120) = &DAT_0140e830;
  p_Var5[0x151] = (_Rb_tree_node_base)0x1;
  p_Var5[0x152] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var5 + 0x168) = 0;
  *(undefined8 *)(p_Var5 + 0x158) = 0;
  *(undefined4 *)(p_Var5 + 0x160) = 0;
  *(undefined4 *)(p_Var5 + 0x164) = 0;
  *(undefined8 *)(p_Var5 + 0x170) = 0;
  *(undefined8 *)(p_Var5 + 0x178) = 0;
  *(undefined8 *)(p_Var5 + 0x180) = 0;
  auVar13 = FUN_00f36508(param_1,param_2,p_Var5 + 0x20);
  p_Var10 = auVar13._8_8_;
  if (p_Var10 != (_Rb_tree_node_base *)0x0) {
    if ((auVar13._0_8_ == (_Rb_tree_node_base *)0x0) &&
       (p_Var10 != (_Rb_tree_node_base *)(param_1 + 8))) {
      bVar4 = *(uint *)(p_Var5 + 0x20) < *(uint *)(p_Var10 + 0x20);
    }
    else {
      bVar4 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar4,p_Var5,p_Var10,(_Rb_tree_node_base *)(param_1 + 8));
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    return p_Var5;
  }
  pvVar8 = *(void **)(p_Var5 + 0x170);
  pvVar12 = *(void **)(p_Var5 + 0x178);
  if (pvVar8 != pvVar12) {
    do {
      puVar1 = (undefined8 *)((long)pvVar8 + 8);
      pvVar8 = (void *)((long)pvVar8 + 0x20);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar12 != pvVar8);
    pvVar12 = *(void **)(p_Var5 + 0x170);
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  operator_delete(*(void **)(p_Var5 + 0x158));
  if ((undefined8 *)(*(long *)(p_Var5 + 0x120) + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
  {
    FUN_00f2bf04((undefined8 *)(*(long *)(p_Var5 + 0x120) + -0x18),auStack_8);
  }
  if ((undefined8 *)(*(long *)(p_Var5 + 0x118) + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
  {
    FUN_00f2bf04((undefined8 *)(*(long *)(p_Var5 + 0x118) + -0x18),auStack_8);
  }
  if ((*(int *)(p_Var5 + 0x104) == 0) || (iVar2 = *(int *)(p_Var5 + 0x100), iVar2 == 0)) {
    pvVar8 = *(void **)(p_Var5 + 0xf8);
  }
  else {
    pvVar8 = *(void **)(p_Var5 + 0xf8);
    lVar9 = 0;
    do {
      __ptr = *(undefined1 **)((long)pvVar8 + lVar9);
      if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
        free(__ptr);
        pvVar8 = *(void **)(p_Var5 + 0xf8);
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != ((ulong)(iVar2 - 1) + 1) * 8);
  }
  free(pvVar8);
  p_Var11 = *(_Rb_tree_node_base **)(p_Var5 + 0x58);
  p_Var10 = p_Var11 + (ulong)*(uint *)(p_Var5 + 0x60) * 0x30;
  if (p_Var11 != p_Var10) {
    do {
      p_Var10 = p_Var10 + -0x30;
      paVar6 = (allocator *)(*(long *)p_Var10 + -0x18);
      if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)(*(long *)p_Var10 + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy(paVar6);
        }
      }
    } while (p_Var11 != p_Var10);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var5 + 0x58);
  }
  if (p_Var5 + 0x68 != p_Var11) {
    free(p_Var11);
  }
  p_Var11 = *(_Rb_tree_node_base **)(p_Var5 + 0x30);
  p_Var10 = p_Var11 + (ulong)*(uint *)(p_Var5 + 0x38) * 8;
  if (p_Var11 != p_Var10) {
    do {
      p_Var10 = p_Var10 + -8;
      paVar6 = (allocator *)(*(long *)p_Var10 + -0x18);
      if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)(*(long *)p_Var10 + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy(paVar6);
        }
      }
    } while (p_Var11 != p_Var10);
    p_Var11 = *(_Rb_tree_node_base **)(p_Var5 + 0x30);
  }
  if (p_Var5 + 0x40 != p_Var11) {
    free(p_Var11);
  }
  operator_delete(p_Var5);
  return auVar13._0_8_;
}

