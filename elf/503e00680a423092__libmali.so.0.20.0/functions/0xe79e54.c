// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00e79e54
// address: 0xe79e54
// body: available
// range: 0xe79e54-0xe7a25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e7a1a0) */
/* WARNING: Removing unreachable block (ram,0x00e7a250) */
/* WARNING: Removing unreachable block (ram,0x00e7a240) */
/* WARNING: Removing unreachable block (ram,0x00e7a1b0) */

long FUN_00e79e54(long param_1,char *param_2,ulong param_3,char *param_4,ulong param_5)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  char cVar3;
  undefined1 *__s2;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  allocator *paVar9;
  _Rb_tree_node_base *p_Var10;
  int *piVar11;
  long lVar12;
  _Rb_tree_node_base *p_Var13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  allocator aaStack_18 [8];
  undefined1 *local_10;
  undefined1 *local_8;
  
  if (param_2 == (char *)0x0) {
    local_10 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_10,param_2,param_3,(allocator *)&local_8);
  }
  __s2 = local_10;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x10);
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == (_Rb_tree_node_base *)0x0) {
    p_Var13 = p_Var1;
  }
  else {
    uVar15 = *(ulong *)(local_10 + -0x18);
    p_Var13 = p_Var1;
    p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x18);
    do {
      while( true ) {
        uVar14 = *(ulong *)((long)*(void **)(p_Var8 + 0x20) + -0x18);
        sVar2 = uVar14;
        if (uVar15 < uVar14) {
          sVar2 = uVar15;
        }
        iVar5 = memcmp(*(void **)(p_Var8 + 0x20),__s2,sVar2);
        lVar12 = uVar14 - uVar15;
        if (iVar5 != 0) break;
        if (lVar12 < 0x80000000) {
          iVar5 = (int)lVar12;
          if (-0x80000001 < lVar12) break;
          goto LAB_00e79fb4;
        }
LAB_00e79ef8:
        p_Var10 = p_Var8 + 0x10;
        p_Var13 = p_Var8;
        p_Var8 = *(_Rb_tree_node_base **)p_Var10;
        if (*(_Rb_tree_node_base **)p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_00e79f04;
      }
      if (-1 < iVar5) goto LAB_00e79ef8;
LAB_00e79fb4:
      p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
LAB_00e79f04:
    if (p_Var1 != p_Var13) {
      uVar14 = *(ulong *)((long)*(void **)(p_Var13 + 0x20) + -0x18);
      sVar2 = uVar14;
      if (uVar15 < uVar14) {
        sVar2 = uVar15;
      }
      uVar6 = memcmp(__s2,*(void **)(p_Var13 + 0x20),sVar2);
      uVar7 = (ulong)uVar6;
      if (uVar6 == 0) {
        uVar7 = uVar15 - uVar14;
        if (0x7fffffff < (long)uVar7) goto joined_r0x00e7a0a4;
        if ((long)uVar7 < -0x80000000) goto LAB_00e79fd0;
      }
      if (-1 < (int)uVar7) goto joined_r0x00e7a0a4;
    }
  }
LAB_00e79fd0:
  p_Var8 = operator_new(0x30);
  *(undefined1 **)(p_Var8 + 0x20) = local_10;
  *(undefined1 **)(p_Var8 + 0x28) = &DAT_0140e830;
  local_10 = &DAT_0140e830;
  auVar16 = std::
            _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            ::_M_get_insert_hint_unique_pos
                      ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        *)(param_1 + 8),p_Var13,p_Var8 + 0x20);
  p_Var10 = auVar16._8_8_;
  p_Var13 = auVar16._0_8_;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    paVar9 = (allocator *)(*(long *)(p_Var8 + 0x28) + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)(*(long *)(p_Var8 + 0x28) + -8);
      do {
        iVar5 = *piVar11;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar4) {
          *piVar11 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
    paVar9 = (allocator *)(*(long *)(p_Var8 + 0x20) + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)(*(long *)(p_Var8 + 0x20) + -8);
      do {
        iVar5 = *piVar11;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar4) {
          *piVar11 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
    operator_delete(p_Var8);
    goto joined_r0x00e7a0a4;
  }
  if ((p_Var13 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var10)) {
    uVar14 = *(ulong *)((long)*(void **)(p_Var10 + 0x20) + -0x18);
    uVar15 = *(ulong *)((long)*(void **)(p_Var8 + 0x20) + -0x18);
    sVar2 = uVar14;
    if (uVar15 < uVar14) {
      sVar2 = uVar15;
    }
    iVar5 = memcmp(*(void **)(p_Var8 + 0x20),*(void **)(p_Var10 + 0x20),sVar2);
    if (iVar5 == 0) {
      lVar12 = uVar15 - uVar14;
      bVar4 = false;
      if ((0x7fffffff < lVar12) || (bVar4 = true, lVar12 < -0x80000000)) goto LAB_00e7a07c;
      iVar5 = (int)lVar12;
    }
    bVar4 = SUB41((uint)iVar5 >> 0x1f,0);
  }
  else {
    bVar4 = true;
  }
LAB_00e7a07c:
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var8,p_Var10,p_Var1);
  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 1;
  p_Var13 = p_Var8;
joined_r0x00e7a0a4:
  if (param_4 == (char *)0x0) {
    local_8 = &DAT_0140e830;
    std::string::swap((string *)(p_Var13 + 0x28),(string *)&local_8);
  }
  else {
    std::string::string((string *)&local_8,param_4,param_5,aaStack_18);
    std::string::swap((string *)(p_Var13 + 0x28),(string *)&local_8);
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_8 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_10 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  return param_1;
}

