// 功能：功能未能确认；可见对 strlen、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_007dad70
// address: 0x7dad70
// body: available
// range: 0x7dad70-0x7db22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007daeec) */
/* WARNING: Removing unreachable block (ram,0x007dafa8) */
/* WARNING: Removing unreachable block (ram,0x007daf6c) */
/* WARNING: Removing unreachable block (ram,0x007daf80) */
/* WARNING: Removing unreachable block (ram,0x007daf88) */
/* WARNING: Removing unreachable block (ram,0x007db220) */

undefined1 FUN_007dad70(long param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  void *pvVar11;
  size_t sVar12;
  allocator *paVar13;
  long lVar14;
  int *piVar15;
  _Rb_tree_node_base *p_Var16;
  ulong uVar17;
  _Rb_tree_node_base *p_Var18;
  char *__s;
  long lVar19;
  undefined1 auVar20 [16];
  allocator aaStack_18 [8];
  string local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x11) {
    __s = *(char **)(param_2 + 0x50);
    if (__s == (char *)0x0) {
      sVar12 = 0;
    }
    else {
      sVar12 = strlen(__s);
    }
    iVar8 = FUN_010056b0(param_1 + 0x300,__s,sVar12);
    if ((iVar8 != -1) &&
       (lVar19 = *(long *)(param_1 + 0x300),
       lVar19 + (long)iVar8 * 8 != lVar19 + (ulong)*(uint *)(param_1 + 0x308) * 8)) {
      pvVar11 = *(void **)(lVar19 + (long)iVar8 * 8);
      FUN_01005824(param_1 + 0x300,pvVar11);
      free(pvVar11);
      return true;
    }
LAB_007db198:
    uVar7 = 0;
  }
  else {
    if (uVar2 < 0x12) {
      if (uVar2 == 6) {
        local_10 = *(string *)(param_2 + 0x50);
        local_8 = *(undefined8 *)(param_2 + 0x58);
        if (local_10 != (string)0x0) {
          lVar19 = *(long *)(*(long *)(param_1 + 0x2b8) + (ulong)(byte)local_10 * 8);
          *(undefined8 *)(*(long *)(param_1 + 0x2b8) + (ulong)(byte)local_10 * 8) = 0;
          return lVar19 != 0;
        }
        auVar20 = FUN_007dac8c(param_1 + 0x2d0,&local_10);
        p_Var16 = auVar20._8_8_;
        p_Var18 = auVar20._0_8_;
        lVar19 = *(long *)(param_1 + 0x2f8);
        if ((p_Var18 == *(_Rb_tree_node_base **)(param_1 + 0x2e8)) &&
           (p_Var16 == (_Rb_tree_node_base *)(param_1 + 0x2d8))) {
          FUN_007d5cb0(param_1 + 0x2d0,*(undefined8 *)(param_1 + 0x2e0));
          *(_Rb_tree_node_base **)(param_1 + 0x2e8) = p_Var16;
          *(undefined8 *)(param_1 + 0x2e0) = 0;
          *(_Rb_tree_node_base **)(param_1 + 0x2f0) = p_Var16;
          *(undefined8 *)(param_1 + 0x2f8) = 0;
          return lVar19 != 0;
        }
        if (p_Var18 != p_Var16) {
          do {
            p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var18);
            pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase
                                        (p_Var18,(_Rb_tree_node_base *)(param_1 + 0x2d8));
            operator_delete(pvVar11);
            lVar14 = *(long *)(param_1 + 0x2f8) + -1;
            *(long *)(param_1 + 0x2f8) = lVar14;
            p_Var18 = p_Var10;
          } while (p_Var16 != p_Var10);
          return lVar19 != lVar14;
        }
        goto LAB_007db198;
      }
      if (uVar2 == 7) {
        lVar19 = *(long *)(*(long *)(param_1 + 0x2a0) + (ulong)*(uint *)(param_2 + 0x4c) * 8);
        *(undefined8 *)(*(long *)(param_1 + 0x2a0) + (ulong)*(uint *)(param_2 + 0x4c) * 8) = 0;
        return lVar19 != 0;
      }
    }
    else {
      if (uVar2 == 0x2a) {
        uVar17 = *(ulong *)(param_2 + 0x50);
        lVar19 = *(long *)(param_1 + 0x350);
        if (*(int *)(param_1 + 0x360) == 0) {
          return false;
        }
        uVar5 = *(int *)(param_1 + 0x360) - 1;
        uVar9 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar5);
        lVar14 = uVar9 * 0x10;
        if (uVar17 == *(ulong *)(lVar19 + lVar14)) {
LAB_007dae60:
          *(undefined8 *)(lVar19 + lVar14) = 0xfffffffffffffff0;
          *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + -1;
          *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + 1;
          return true;
        }
        if (*(ulong *)(lVar19 + lVar14) == 0xfffffffffffffff8) {
          return false;
        }
        iVar8 = 1;
        do {
          uVar1 = (int)uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = (ulong)(uVar1 & uVar5);
          lVar14 = uVar9 * 0x10;
          if (uVar17 == *(ulong *)(lVar19 + lVar14)) goto LAB_007dae60;
        } while (*(ulong *)(lVar19 + lVar14) != 0xfffffffffffffff8);
        goto LAB_007db198;
      }
      if (uVar2 == 0xe4) {
        return false;
      }
      if (uVar2 == 0x28) {
        uVar7 = *(undefined1 *)(param_2 + 0x58);
        std::string::string(&local_10,*(char **)(param_2 + 0x50),aaStack_18);
        local_8 = CONCAT71(local_8._1_7_,uVar7);
        auVar20 = FUN_007daa94(param_1 + 800,&local_10);
        p_Var16 = auVar20._8_8_;
        p_Var18 = auVar20._0_8_;
        lVar19 = *(long *)(param_1 + 0x348);
        if ((p_Var18 == *(_Rb_tree_node_base **)(param_1 + 0x338)) &&
           (p_Var16 == (_Rb_tree_node_base *)(param_1 + 0x328))) {
          FUN_007d5e10(param_1 + 800,*(undefined8 *)(param_1 + 0x330));
          *(_Rb_tree_node_base **)(param_1 + 0x338) = p_Var16;
          *(undefined8 *)(param_1 + 0x330) = 0;
          bVar6 = lVar19 != 0;
          *(_Rb_tree_node_base **)(param_1 + 0x340) = p_Var16;
          *(undefined8 *)(param_1 + 0x348) = 0;
        }
        else if (p_Var18 == p_Var16) {
          bVar6 = false;
        }
        else {
          do {
            p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var18);
            pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase
                                        (p_Var18,(_Rb_tree_node_base *)(param_1 + 0x328));
            paVar13 = (allocator *)(*(long *)((long)pvVar11 + 0x20) + -0x18);
            if (paVar13 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar15 = (int *)(*(long *)((long)pvVar11 + 0x20) + -8);
              do {
                iVar8 = *piVar15;
                cVar3 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar6) {
                  *piVar15 = iVar8 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy(paVar13);
              }
            }
            operator_delete(pvVar11);
            lVar14 = *(long *)(param_1 + 0x348) + -1;
            *(long *)(param_1 + 0x348) = lVar14;
            p_Var18 = p_Var10;
          } while (p_Var16 != p_Var10);
          bVar6 = lVar19 != lVar14;
        }
        paVar13 = (allocator *)(CONCAT71(uStack_f,local_10) + -0x18);
        if (paVar13 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          return bVar6;
        }
        piVar15 = (int *)(CONCAT71(uStack_f,local_10) + -8);
        do {
          iVar8 = *piVar15;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar4) {
            *piVar15 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy(paVar13);
          return bVar6;
        }
        return bVar6;
      }
    }
    uVar7 = FUN_00fecfe8(param_1 + 0x138,param_2);
  }
  return uVar7;
}

