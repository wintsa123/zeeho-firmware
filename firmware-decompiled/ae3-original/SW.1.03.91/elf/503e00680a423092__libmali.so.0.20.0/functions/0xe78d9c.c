// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00e78d9c
// address: 0xe78d9c
// body: available
// range: 0xe78d9c-0xe79037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e79018) */
/* WARNING: Removing unreachable block (ram,0x00e79008) */
/* WARNING: Removing unreachable block (ram,0x00e79028) */

long FUN_00e78d9c(long param_1,char *param_2,ulong param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  size_t sVar3;
  char cVar4;
  bool bVar5;
  _Rb_tree_node_base *p_Var6;
  undefined1 *__s2;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  void *pvVar10;
  allocator *paVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  _Rb_tree_node_base *p_Var15;
  ulong uVar16;
  _Rb_tree_node_base *p_Var17;
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  if (param_2 == (char *)0x0) {
    local_8 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_8,param_2,param_3,aaStack_10);
  }
  __s2 = local_8;
  p_Var2 = (_Rb_tree_node_base *)(param_1 + 0x10);
  p_Var6 = p_Var2;
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) != (_Rb_tree_node_base *)0x0) {
    uVar16 = *(ulong *)(local_8 + -0x18);
    p_Var15 = p_Var2;
    p_Var17 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    do {
      while( true ) {
        uVar13 = *(ulong *)((long)*(void **)(p_Var17 + 0x20) + -0x18);
        sVar3 = uVar13;
        if (uVar16 < uVar13) {
          sVar3 = uVar16;
        }
        lVar14 = uVar13 - uVar16;
        iVar7 = memcmp(*(void **)(p_Var17 + 0x20),__s2,sVar3);
        if (iVar7 != 0) break;
        if (lVar14 < 0x80000000) {
          iVar7 = (int)lVar14;
          if (-0x80000001 < lVar14) break;
          goto LAB_00e78f08;
        }
LAB_00e78e30:
        p_Var1 = p_Var17 + 0x10;
        p_Var15 = p_Var17;
        p_Var17 = *(_Rb_tree_node_base **)p_Var1;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00e78e3c;
      }
      if (-1 < iVar7) goto LAB_00e78e30;
LAB_00e78f08:
      p_Var17 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
    } while (p_Var17 != (_Rb_tree_node_base *)0x0);
LAB_00e78e3c:
    if (p_Var2 != p_Var15) {
      uVar13 = *(ulong *)((long)*(void **)(p_Var15 + 0x20) + -0x18);
      sVar3 = uVar13;
      if (uVar16 < uVar13) {
        sVar3 = uVar16;
      }
      uVar8 = memcmp(__s2,*(void **)(p_Var15 + 0x20),sVar3);
      uVar9 = (ulong)uVar8;
      if (((uVar8 != 0) ||
          ((uVar9 = uVar16 - uVar13, p_Var6 = p_Var15, (long)uVar9 < 0x80000000 &&
           (p_Var6 = p_Var2, -0x80000001 < (long)uVar9)))) && (p_Var6 = p_Var15, (int)uVar9 < 0)) {
        p_Var6 = p_Var2;
      }
    }
  }
  if (__s2 != &DAT_0140e830) {
    piVar12 = (int *)(__s2 + -8);
    do {
      iVar7 = *piVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar5) {
        *piVar12 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(__s2 + -0x18));
    }
  }
  if (p_Var2 != p_Var6) {
    pvVar10 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var2);
    paVar11 = (allocator *)(*(long *)((long)pvVar10 + 0x28) + -0x18);
    if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar12 = (int *)(*(long *)((long)pvVar10 + 0x28) + -8);
      do {
        iVar7 = *piVar12;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar5) {
          *piVar12 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar11);
      }
    }
    paVar11 = (allocator *)(*(long *)((long)pvVar10 + 0x20) + -0x18);
    if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar12 = (int *)(*(long *)((long)pvVar10 + 0x20) + -8);
      do {
        iVar7 = *piVar12;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar5) {
          *piVar12 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar11);
      }
    }
    operator_delete(pvVar10);
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
  }
  return param_1;
}

