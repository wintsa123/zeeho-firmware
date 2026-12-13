// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0073a2d8
// address: 0x73a2d8
// body: available
// range: 0x73a2d8-0x73a62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073a2d8(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  _Rb_tree_node_base *p_Var7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  int local_4;
  
  plVar11 = *(long **)(param_2 + 0x78);
  plVar1 = plVar11 + *(uint *)(param_2 + 0x80);
  if (plVar11 != plVar1) {
    do {
      lVar12 = *plVar11;
      uVar13 = *(undefined8 *)
                (lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x60);
      lVar4 = FUN_0070b4b4(uVar13,0x573,&local_4);
      if (((lVar4 != 0) || (lVar4 = FUN_0070b4b4(uVar13,0x572,&local_4), lVar4 != 0)) &&
         (uVar8 = *(ulong *)(*(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18)
                            + 0x18), uVar8 != 0)) {
        if (*(long *)(param_4 + 0x50) == 0) {
LAB_0073a5f0:
          lVar4 = 0;
        }
        else {
          lVar4 = *(long *)(param_4 + 0x50);
          lVar9 = param_4 + 0x48;
          do {
            while (lVar6 = lVar4, *(ulong *)(lVar6 + 0x20) < uVar8) {
              lVar4 = *(long *)(lVar6 + 0x18);
              if (*(long *)(lVar6 + 0x18) == 0) goto LAB_0073a390;
            }
            lVar4 = *(long *)(lVar6 + 0x10);
            lVar9 = lVar6;
          } while (*(long *)(lVar6 + 0x10) != 0);
LAB_0073a390:
          if (param_4 + 0x48 == lVar9) goto LAB_0073a5f0;
          lVar4 = 0;
          if (*(ulong *)(lVar9 + 0x20) <= uVar8) {
            lVar4 = *(long *)(lVar9 + 0x28);
          }
        }
        lVar12 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x48);
        puVar5 = *(undefined8 **)(lVar12 + 0x18);
        if (0x40 < *(uint *)(lVar12 + 0x20)) {
          puVar5 = (undefined8 *)*puVar5;
        }
        if ((uint)puVar5 < 4) {
          uVar2 = *(uint *)(lVar4 + 0x10);
          for (p_Var7 = *(_Rb_tree_node_base **)(param_4 + 0xe8);
              p_Var7 != (_Rb_tree_node_base *)(param_4 + 0xd8);
              p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7)) {
            if (uVar2 <= (uint)(*(int *)(p_Var7 + 0x24) - *(int *)(p_Var7 + 0x20))) {
              uVar2 = *(int *)(p_Var7 + 0x20) + local_4;
              goto joined_r0x0073a5bc;
            }
          }
          uVar2 = local_4 - 1;
joined_r0x0073a5bc:
          if (uVar2 < 4) {
            FUN_00739014(param_1,lVar4,param_4,param_3);
          }
        }
      }
      plVar11 = plVar11 + 1;
    } while (plVar1 != plVar11);
  }
  plVar11 = *(long **)(param_2 + 0x18);
  plVar1 = plVar11 + *(uint *)(param_2 + 0x20);
  if (plVar11 != plVar1) {
    do {
      lVar12 = *plVar11;
      uVar13 = *(undefined8 *)
                (lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x60);
      lVar4 = FUN_0070b4b4(uVar13,0x573,&local_4);
      if (((lVar4 != 0) || (lVar4 = FUN_0070b4b4(uVar13,0x572,&local_4), lVar4 != 0)) &&
         (uVar8 = *(ulong *)(*(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18)
                            + 0x18), uVar8 != 0)) {
        if (*(long *)(param_4 + 0x50) == 0) {
LAB_0073a5f8:
          lVar4 = 0;
        }
        else {
          lVar4 = *(long *)(param_4 + 0x50);
          lVar9 = param_4 + 0x48;
          do {
            while (lVar6 = lVar4, *(ulong *)(lVar6 + 0x20) < uVar8) {
              lVar4 = *(long *)(lVar6 + 0x18);
              if (*(long *)(lVar6 + 0x18) == 0) goto LAB_0073a47c;
            }
            lVar4 = *(long *)(lVar6 + 0x10);
            lVar9 = lVar6;
          } while (*(long *)(lVar6 + 0x10) != 0);
LAB_0073a47c:
          if (param_4 + 0x48 == lVar9) goto LAB_0073a5f8;
          lVar4 = 0;
          if (*(ulong *)(lVar9 + 0x20) <= uVar8) {
            lVar4 = *(long *)(lVar9 + 0x28);
          }
        }
        lVar12 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x48);
        puVar5 = *(undefined8 **)(lVar12 + 0x18);
        if (0x40 < *(uint *)(lVar12 + 0x20)) {
          puVar5 = (undefined8 *)*puVar5;
        }
        if ((uint)puVar5 < 8) {
          p_Var7 = *(_Rb_tree_node_base **)(param_4 + 0xe8);
          uVar2 = *(uint *)(lVar4 + 0x10);
          if (p_Var7 == (_Rb_tree_node_base *)(param_4 + 0xd8)) {
LAB_0073a550:
            iVar10 = -1;
          }
          else {
            iVar10 = *(int *)(p_Var7 + 0x20);
            uVar3 = *(int *)(p_Var7 + 0x24) - iVar10;
            while (uVar3 < uVar2) {
              p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
              if ((_Rb_tree_node_base *)(param_4 + 0xd8) == p_Var7) goto LAB_0073a550;
              iVar10 = *(int *)(p_Var7 + 0x20);
              uVar3 = *(int *)(p_Var7 + 0x24) - iVar10;
            }
          }
          if ((uint)(iVar10 + local_4) < 8) {
            FUN_00739014(param_1,lVar4,param_4,param_3);
          }
        }
      }
      plVar11 = plVar11 + 1;
    } while (plVar1 != plVar11);
  }
  return;
}

