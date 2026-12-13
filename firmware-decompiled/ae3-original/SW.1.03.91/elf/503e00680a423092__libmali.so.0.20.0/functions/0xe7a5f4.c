// 功能：功能未能确认；可见对 std::string::string、_M_get_insert_hint_unique_pos 的调用。
// rea decompile_all
// name: FUN_00e7a5f4
// address: 0xe7a5f4
// body: available
// range: 0xe7a5f4-0xe7aa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e7aa6c) */
/* WARNING: Removing unreachable block (ram,0x00e7a9b4) */
/* WARNING: Removing unreachable block (ram,0x00e7aa5c) */
/* WARNING: Removing unreachable block (ram,0x00e7a9c4) */

ulong * FUN_00e7a5f4(ulong *param_1,ulong *param_2)

{
  _Rb_tree_node_base *p_Var1;
  string *this;
  size_t sVar2;
  char cVar3;
  void *__s2;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  allocator *paVar9;
  int *piVar10;
  long lVar11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;
  ulong uVar14;
  _Rb_tree_node_base *p_Var15;
  ulong uVar16;
  undefined1 auVar17 [16];
  void *local_10;
  long local_8;
  
  if (param_1[7] == 0) {
    param_1[7] = param_2[7];
  }
  if (param_1[8] == 0) {
    param_1[8] = param_2[8];
  }
  if (param_1[9] == 0) {
    param_1[9] = param_2[9];
  }
  if (param_1[10] == 0) {
    param_1[10] = param_2[10];
  }
  if (param_1[0xb] == 0) {
    param_1[0xb] = param_2[0xb];
  }
  *param_1 = *param_1 | *param_2;
  p_Var13 = (_Rb_tree_node_base *)param_2[4];
  if (p_Var13 != (_Rb_tree_node_base *)(param_2 + 2)) {
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 2);
    do {
      std::string::string((string *)&local_10,(string *)(p_Var13 + 0x20));
      std::string::string((string *)&local_8,(string *)(p_Var13 + 0x28));
      __s2 = local_10;
      p_Var12 = p_Var1;
      if ((_Rb_tree_node_base *)param_1[3] == (_Rb_tree_node_base *)0x0) {
LAB_00e7a774:
        p_Var8 = operator_new(0x30);
        this = (string *)(p_Var8 + 0x20);
        p_Var15 = p_Var8 + 0x28;
        std::string::string(this,(string *)&local_10);
        *(undefined1 **)(p_Var8 + 0x28) = &DAT_0140e830;
        auVar17 = std::
                  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  ::_M_get_insert_hint_unique_pos
                            ((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                              *)(param_1 + 1),p_Var12,this);
        p_Var12 = auVar17._8_8_;
        if (p_Var12 == (_Rb_tree_node_base *)0x0) {
          paVar9 = (allocator *)(*(long *)(p_Var8 + 0x28) + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(*(long *)(p_Var8 + 0x28) + -8);
            do {
              iVar5 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy(paVar9);
            }
          }
          paVar9 = (allocator *)(*(long *)this + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(*(long *)this + -8);
            do {
              iVar5 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy(paVar9);
            }
          }
          p_Var15 = (_Rb_tree_node_base *)(auVar17._0_8_ + 0x28);
          operator_delete(p_Var8);
        }
        else {
          if ((auVar17._0_8_ == 0) && (p_Var1 != p_Var12)) {
            uVar14 = *(ulong *)((long)*(void **)this + -0x18);
            uVar16 = *(ulong *)((long)*(void **)(p_Var12 + 0x20) + -0x18);
            sVar2 = uVar16;
            if (uVar14 < uVar16) {
              sVar2 = uVar14;
            }
            iVar5 = memcmp(*(void **)this,*(void **)(p_Var12 + 0x20),sVar2);
            if (iVar5 == 0) {
              lVar11 = uVar14 - uVar16;
              bVar4 = false;
              if ((0x7fffffff < lVar11) || (bVar4 = true, lVar11 < -0x80000000)) goto LAB_00e7a838;
              iVar5 = (int)lVar11;
            }
            bVar4 = SUB41((uint)iVar5 >> 0x1f,0);
          }
          else {
            bVar4 = true;
          }
LAB_00e7a838:
          std::_Rb_tree_insert_and_rebalance(bVar4,p_Var8,p_Var12,p_Var1);
          param_1[6] = param_1[6] + 1;
        }
LAB_00e7a858:
        std::string::assign((string *)p_Var15,(string *)&local_8);
        paVar9 = (allocator *)(local_8 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00e7a8f8:
          piVar10 = (int *)(local_8 + -8);
          do {
            iVar5 = *piVar10;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
      }
      else {
        uVar16 = *(ulong *)((long)local_10 + -0x18);
        p_Var15 = (_Rb_tree_node_base *)param_1[3];
        do {
          while( true ) {
            uVar14 = *(ulong *)((long)*(void **)(p_Var15 + 0x20) + -0x18);
            sVar2 = uVar14;
            if (uVar16 < uVar14) {
              sVar2 = uVar16;
            }
            iVar5 = memcmp(*(void **)(p_Var15 + 0x20),__s2,sVar2);
            lVar11 = uVar14 - uVar16;
            if (iVar5 != 0) break;
            if (lVar11 < 0x80000000) {
              iVar5 = (int)lVar11;
              if (-0x80000001 < lVar11) break;
              goto LAB_00e7a8c4;
            }
LAB_00e7a720:
            p_Var8 = p_Var15 + 0x10;
            p_Var12 = p_Var15;
            p_Var15 = *(_Rb_tree_node_base **)p_Var8;
            if (*(_Rb_tree_node_base **)p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_00e7a72c;
          }
          if (-1 < iVar5) goto LAB_00e7a720;
LAB_00e7a8c4:
          p_Var15 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
        } while (p_Var15 != (_Rb_tree_node_base *)0x0);
LAB_00e7a72c:
        if (p_Var1 == p_Var12) goto LAB_00e7a774;
        uVar14 = *(ulong *)((long)*(void **)(p_Var12 + 0x20) + -0x18);
        sVar2 = uVar14;
        if (uVar16 < uVar14) {
          sVar2 = uVar16;
        }
        uVar6 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar2);
        uVar7 = (ulong)uVar6;
        if (uVar6 == 0) {
          uVar7 = uVar16 - uVar14;
          p_Var15 = p_Var12 + 0x28;
          if ((long)uVar7 < 0x80000000) {
            if ((long)uVar7 < -0x80000000) goto LAB_00e7a774;
            goto LAB_00e7a8d0;
          }
          goto LAB_00e7a858;
        }
LAB_00e7a8d0:
        if ((int)uVar7 < 0) goto LAB_00e7a774;
        std::string::assign((string *)(p_Var12 + 0x28),(string *)&local_8);
        paVar9 = (allocator *)(local_8 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00e7a8f8;
      }
      if ((allocator *)((long)local_10 + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)((long)local_10 + -8);
        do {
          iVar5 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_10 + -0x18));
        }
      }
      p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13);
    } while ((_Rb_tree_node_base *)(param_2 + 2) != p_Var13);
  }
  return param_1;
}

