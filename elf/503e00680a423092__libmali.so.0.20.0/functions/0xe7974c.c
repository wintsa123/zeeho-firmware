// 功能：功能未能确认；可见对 std::string::string、equal_range 的调用。
// rea decompile_all
// name: FUN_00e7974c
// address: 0xe7974c
// body: available
// range: 0xe7974c-0xe79a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e7998c) */
/* WARNING: Removing unreachable block (ram,0x00e7999c) */
/* WARNING: Removing unreachable block (ram,0x00e79a6c) */
/* WARNING: Removing unreachable block (ram,0x00e79a5c) */

ulong * FUN_00e7974c(ulong *param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  _Rb_tree_node_base *p_Var6;
  void *pvVar7;
  allocator *paVar8;
  long lVar9;
  int *piVar10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  undefined1 auVar13 [16];
  long local_10;
  long local_8;
  
  if (param_2[7] != 0) {
    param_1[7] = 0;
  }
  if (param_2[8] != 0) {
    param_1[8] = 0;
  }
  if (param_2[9] != 0) {
    param_1[9] = 0;
  }
  if (param_2[10] != 0) {
    param_1[10] = 0;
  }
  if (param_2[0xb] != 0) {
    param_1[0xb] = 0;
  }
  *param_1 = *param_1 & 0xfffffffffffffff & (*param_2 ^ 0xffffffffffffffff);
  p_Var11 = (_Rb_tree_node_base *)param_2[4];
  if (p_Var11 != (_Rb_tree_node_base *)(param_2 + 2)) {
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 2);
    do {
      std::string::string((string *)&local_10,(string *)(p_Var11 + 0x20));
      std::string::string((string *)&local_8,(string *)(p_Var11 + 0x28));
      auVar13 = std::
                _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                ::equal_range((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                               *)(param_1 + 1),(string *)&local_10);
      p_Var6 = auVar13._0_8_;
      auVar5._8_8_ = p_Var1;
      auVar5._0_8_ = param_1[4];
      if (auVar13 != auVar5) {
joined_r0x00e7982c:
        p_Var12 = p_Var6;
        if (p_Var6 != auVar13._8_8_) {
          do {
            p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
            pvVar7 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var12,p_Var1);
            paVar8 = (allocator *)(*(long *)((long)pvVar7 + 0x28) + -0x18);
            if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00e79834:
              lVar9 = *(long *)((long)pvVar7 + 0x20);
            }
            else {
              piVar10 = (int *)(*(long *)((long)pvVar7 + 0x28) + -8);
              do {
                iVar2 = *piVar10;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar4) {
                  *piVar10 = iVar2 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (0 < iVar2) goto LAB_00e79834;
              std::string::_Rep::_M_destroy(paVar8);
              lVar9 = *(long *)((long)pvVar7 + 0x20);
            }
            if ((allocator *)(lVar9 + -0x18) ==
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00e79848;
            piVar10 = (int *)(lVar9 + -8);
            do {
              iVar2 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (0 < iVar2) goto LAB_00e79848;
            std::string::_Rep::_M_destroy((allocator *)(lVar9 + -0x18));
            operator_delete(pvVar7);
            param_1[6] = param_1[6] - 1;
            p_Var12 = p_Var6;
            if (auVar13._8_8_ == p_Var6) break;
          } while( true );
        }
        paVar8 = (allocator *)(local_8 + -0x18);
        if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00e799e4;
        goto joined_r0x00e79a24;
      }
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  *)(param_1 + 1),(_Rb_tree_node *)param_1[3]);
      param_1[4] = (ulong)p_Var1;
      param_1[3] = 0;
      param_1[5] = (ulong)p_Var1;
      param_1[6] = 0;
      paVar8 = (allocator *)(local_8 + -0x18);
      if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00e799e4:
        piVar10 = (int *)(local_8 + -8);
        do {
          iVar2 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy(paVar8);
        }
      }
joined_r0x00e79a24:
      if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_10 + -8);
        do {
          iVar2 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
        }
      }
      p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
    } while ((_Rb_tree_node_base *)(param_2 + 2) != p_Var11);
  }
  return param_1;
LAB_00e79848:
  operator_delete(pvVar7);
  param_1[6] = param_1[6] - 1;
  goto joined_r0x00e7982c;
}

