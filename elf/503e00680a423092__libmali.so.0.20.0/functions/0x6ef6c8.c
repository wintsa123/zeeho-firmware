// 功能：功能未能确认；可见对 memcmp、SUB41 的调用。
// rea decompile_all
// name: FUN_006ef6c8
// address: 0x6ef6c8
// body: available
// range: 0x6ef6c8-0x6efe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ef6c8(long param_1,int *param_2,int param_3,undefined8 param_4)

{
  long *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  _Rb_tree_node_base *p_Var14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  bool bVar18;
  undefined8 **ppuVar19;
  ulong uVar20;
  undefined4 uVar21;
  long lVar22;
  _Rb_tree_node_base *p_Var23;
  undefined1 auVar24 [16];
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  int *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  ulong local_8;
  
  lVar22 = *(long *)(*(long *)(param_1 + 0x100) + 0x828);
  local_10 = param_4;
  if (*param_2 == 2) {
    local_38 = *(undefined8 **)(param_2 + 6);
    piVar2 = (int *)(lVar22 + 0x80);
    lVar7 = lVar22 + 0x58;
    lVar9 = lVar7;
    if (*(long *)(lVar22 + 0x60) == 0) {
LAB_006ef7c4:
      local_20 = piVar2;
      lVar9 = FUN_006ed0ec(lVar22 + 0x50,lVar9,&DAT_0127f8e8,&local_20,&local_28);
    }
    else {
      lVar8 = *(long *)(lVar22 + 0x60);
      do {
        while (*(ulong *)(lVar22 + 0x80) <= *(ulong *)(lVar8 + 0x20)) {
          plVar1 = (long *)(lVar8 + 0x10);
          lVar9 = lVar8;
          lVar8 = *plVar1;
          if (*plVar1 == 0) goto LAB_006ef7b0;
        }
        lVar8 = *(long *)(lVar8 + 0x18);
      } while (lVar8 != 0);
LAB_006ef7b0:
      if ((lVar7 == lVar9) || (*(ulong *)(lVar22 + 0x80) < *(ulong *)(lVar9 + 0x20)))
      goto LAB_006ef7c4;
    }
    lVar9 = *(long *)(lVar9 + 0x28);
    auVar24 = FUN_006eef8c(lVar9 + 0x290,&local_38);
    p_Var14 = auVar24._8_8_;
    if (p_Var14 != (_Rb_tree_node_base *)0x0) {
      p_Var23 = (_Rb_tree_node_base *)(lVar9 + 0x298);
      if (auVar24._0_8_ == 0) {
        if (p_Var14 == p_Var23) {
          p_Var23 = p_Var14;
          goto LAB_006ef808;
        }
        if (((uint)*local_38 >> 2 & 1) == 0) {
          uVar17 = 0;
          puVar13 = (ulong *)0x0;
        }
        else {
          puVar13 = (ulong *)local_38[-1] + 2;
          uVar17 = *(ulong *)local_38[-1];
        }
        bVar18 = false;
        if (((uint)**(undefined8 **)(p_Var14 + 0x20) >> 2 & 1) != 0) {
          puVar16 = (ulong *)(*(undefined8 **)(p_Var14 + 0x20))[-1];
          uVar20 = *puVar16;
          sVar4 = uVar17;
          if (uVar20 < uVar17) {
            sVar4 = uVar20;
          }
          if ((sVar4 == 0) || (iVar6 = memcmp(puVar13,puVar16 + 2,sVar4), iVar6 == 0)) {
            bVar18 = uVar17 < uVar20;
          }
          else {
            bVar18 = SUB41((uint)iVar6 >> 0x1f,0);
          }
        }
      }
      else {
LAB_006ef808:
        bVar18 = true;
      }
      p_Var10 = operator_new(0x28);
      *(undefined8 **)(p_Var10 + 0x20) = local_38;
      std::_Rb_tree_insert_and_rebalance(bVar18,p_Var10,p_Var14,p_Var23);
      *(long *)(lVar9 + 0x2b8) = *(long *)(lVar9 + 0x2b8) + 1;
    }
    lVar15 = *(long *)(lVar22 + 0x60);
    lVar9 = lVar7;
    lVar8 = lVar7;
    if (lVar15 == 0) {
LAB_006efa54:
      local_20 = piVar2;
      lVar8 = FUN_006ed0ec(lVar22 + 0x50,lVar8,&DAT_0127f8e8,&local_20,&local_28);
      lVar15 = *(long *)(lVar22 + 0x60);
      local_18 = *(undefined4 *)(*(long *)(lVar8 + 0x28) + 0x18);
      if (param_3 == 8) {
        uVar21 = 3;
      }
      else {
LAB_006ef898:
        uVar21 = 2;
      }
      if (lVar15 != 0) {
        uVar17 = *(ulong *)(lVar22 + 0x80);
        goto LAB_006ef8a4;
      }
LAB_006ef9f0:
      local_20 = piVar2;
      lVar9 = FUN_006ed0ec(lVar22 + 0x50,lVar9,&DAT_0127f8e8,&local_20,&local_28);
      lVar15 = *(long *)(lVar22 + 0x60);
      lVar9 = *(long *)(lVar9 + 0x28);
      local_14 = uVar21;
      if (lVar15 != 0) goto LAB_006ef8f0;
    }
    else {
      uVar17 = *(ulong *)(lVar22 + 0x80);
      lVar12 = lVar15;
      do {
        while (lVar11 = lVar12, uVar17 <= *(ulong *)(lVar11 + 0x20)) {
          lVar12 = *(long *)(lVar11 + 0x10);
          lVar8 = lVar11;
          if (*(long *)(lVar11 + 0x10) == 0) goto LAB_006ef870;
        }
        lVar12 = *(long *)(lVar11 + 0x18);
      } while (*(long *)(lVar11 + 0x18) != 0);
LAB_006ef870:
      if ((lVar7 == lVar8) || (uVar17 < *(ulong *)(lVar8 + 0x20))) goto LAB_006efa54;
      local_18 = *(undefined4 *)(*(long *)(lVar8 + 0x28) + 0x18);
      if (param_3 != 8) goto LAB_006ef898;
      uVar21 = 3;
LAB_006ef8a4:
      lVar8 = lVar15;
      do {
        while (lVar12 = lVar8, uVar17 <= *(ulong *)(lVar12 + 0x20)) {
          lVar8 = *(long *)(lVar12 + 0x10);
          lVar9 = lVar12;
          if (*(long *)(lVar12 + 0x10) == 0) goto LAB_006ef8c4;
        }
        lVar8 = *(long *)(lVar12 + 0x18);
      } while (*(long *)(lVar12 + 0x18) != 0);
LAB_006ef8c4:
      if ((lVar7 == lVar9) || (uVar17 < *(ulong *)(lVar9 + 0x20))) goto LAB_006ef9f0;
      lVar9 = *(long *)(lVar9 + 0x28);
      local_14 = uVar21;
LAB_006ef8f0:
      lVar8 = lVar7;
      do {
        while (*(ulong *)(lVar22 + 0x80) <= *(ulong *)(lVar15 + 0x20)) {
          plVar1 = (long *)(lVar15 + 0x10);
          lVar8 = lVar15;
          lVar15 = *plVar1;
          if (*plVar1 == 0) goto LAB_006ef910;
        }
        lVar15 = *(long *)(lVar15 + 0x18);
      } while (lVar15 != 0);
LAB_006ef910:
      if ((lVar7 != lVar8) &&
         (local_20 = param_2, *(ulong *)(lVar8 + 0x20) <= *(ulong *)(lVar22 + 0x80)))
      goto LAB_006ef94c;
      lVar7 = lVar8;
    }
    ppuVar19 = &local_30;
  }
  else {
    if (*param_2 != 0) {
      FUN_00f94210(param_1,*(undefined8 *)(param_2 + 4));
      return;
    }
    if (**(int **)(param_2 + 6) != 2) {
      local_20 = (int *)0x0;
      FUN_00f814f0(param_2);
      FUN_00f94210(param_1,local_20,param_3);
      return;
    }
    local_30 = *(undefined8 **)(*(int **)(param_2 + 6) + 6);
    piVar2 = (int *)(lVar22 + 0x80);
    lVar7 = lVar22 + 0x58;
    lVar9 = lVar7;
    if (*(long *)(lVar22 + 0x60) == 0) {
LAB_006efad8:
      local_20 = piVar2;
      lVar9 = FUN_006ed0ec(lVar22 + 0x50,lVar9,&DAT_0127f8e8,&local_20,&local_28);
    }
    else {
      lVar8 = *(long *)(lVar22 + 0x60);
      do {
        while (*(ulong *)(lVar22 + 0x80) <= *(ulong *)(lVar8 + 0x20)) {
          plVar1 = (long *)(lVar8 + 0x10);
          lVar9 = lVar8;
          lVar8 = *plVar1;
          if (*plVar1 == 0) goto LAB_006efac4;
        }
        lVar8 = *(long *)(lVar8 + 0x18);
      } while (lVar8 != 0);
LAB_006efac4:
      if ((lVar7 == lVar9) || (*(ulong *)(lVar22 + 0x80) < *(ulong *)(lVar9 + 0x20)))
      goto LAB_006efad8;
    }
    lVar9 = *(long *)(lVar9 + 0x28);
    auVar24 = FUN_006eef8c(lVar9 + 0x290,&local_30);
    p_Var14 = auVar24._8_8_;
    if (p_Var14 != (_Rb_tree_node_base *)0x0) {
      p_Var23 = (_Rb_tree_node_base *)(lVar9 + 0x298);
      if (auVar24._0_8_ == 0) {
        if (p_Var14 == p_Var23) {
          p_Var23 = p_Var14;
          goto LAB_006efb1c;
        }
        if (((uint)*local_30 >> 2 & 1) == 0) {
          uVar17 = 0;
          puVar13 = (ulong *)0x0;
        }
        else {
          puVar13 = (ulong *)local_30[-1] + 2;
          uVar17 = *(ulong *)local_30[-1];
        }
        bVar18 = false;
        if (((uint)**(undefined8 **)(p_Var14 + 0x20) >> 2 & 1) != 0) {
          puVar16 = (ulong *)(*(undefined8 **)(p_Var14 + 0x20))[-1];
          uVar20 = *puVar16;
          sVar4 = uVar17;
          if (uVar20 < uVar17) {
            sVar4 = uVar20;
          }
          if ((sVar4 == 0) || (iVar6 = memcmp(puVar13,puVar16 + 2,sVar4), iVar6 == 0)) {
            bVar18 = uVar17 < uVar20;
          }
          else {
            bVar18 = SUB41((uint)iVar6 >> 0x1f,0);
          }
        }
      }
      else {
LAB_006efb1c:
        bVar18 = true;
      }
      p_Var10 = operator_new(0x28);
      *(undefined8 **)(p_Var10 + 0x20) = local_30;
      std::_Rb_tree_insert_and_rebalance(bVar18,p_Var10,p_Var14,p_Var23);
      *(long *)(lVar9 + 0x2b8) = *(long *)(lVar9 + 0x2b8) + 1;
    }
    lVar15 = *(long *)(lVar22 + 0x60);
    lVar9 = lVar7;
    lVar8 = lVar7;
    if (lVar15 == 0) {
LAB_006efd34:
      local_20 = piVar2;
      lVar8 = FUN_006ed0ec(lVar22 + 0x50,lVar8,&DAT_0127f8e8,&local_20,&local_28);
      lVar15 = *(long *)(lVar22 + 0x60);
      local_18 = *(undefined4 *)(*(long *)(lVar8 + 0x28) + 0x18);
      if (param_3 == 8) {
        uVar21 = 3;
      }
      else {
LAB_006efba8:
        uVar21 = 2;
      }
      if (lVar15 != 0) {
        uVar17 = *(ulong *)(lVar22 + 0x80);
        goto LAB_006efbb4;
      }
LAB_006efccc:
      local_20 = piVar2;
      lVar9 = FUN_006ed0ec(lVar22 + 0x50,lVar9,&DAT_0127f8e8,&local_20,&local_28);
      lVar15 = *(long *)(lVar22 + 0x60);
      lVar9 = *(long *)(lVar9 + 0x28);
      local_14 = uVar21;
      if (lVar15 == 0) {
        ppuVar19 = &local_38;
        goto LAB_006ef934;
      }
    }
    else {
      uVar17 = *(ulong *)(lVar22 + 0x80);
      lVar12 = lVar15;
      do {
        while (lVar11 = lVar12, uVar17 <= *(ulong *)(lVar11 + 0x20)) {
          lVar12 = *(long *)(lVar11 + 0x10);
          lVar8 = lVar11;
          if (*(long *)(lVar11 + 0x10) == 0) goto LAB_006efb84;
        }
        lVar12 = *(long *)(lVar11 + 0x18);
      } while (*(long *)(lVar11 + 0x18) != 0);
LAB_006efb84:
      if ((lVar7 == lVar8) || (uVar17 < *(ulong *)(lVar8 + 0x20))) goto LAB_006efd34;
      local_18 = *(undefined4 *)(*(long *)(lVar8 + 0x28) + 0x18);
      if (param_3 != 8) goto LAB_006efba8;
      uVar21 = 3;
LAB_006efbb4:
      lVar8 = lVar15;
      do {
        while (lVar12 = lVar8, uVar17 <= *(ulong *)(lVar12 + 0x20)) {
          lVar8 = *(long *)(lVar12 + 0x10);
          lVar9 = lVar12;
          if (*(long *)(lVar12 + 0x10) == 0) goto LAB_006efbd4;
        }
        lVar8 = *(long *)(lVar12 + 0x18);
      } while (*(long *)(lVar12 + 0x18) != 0);
LAB_006efbd4:
      if ((lVar7 == lVar9) || (uVar17 < *(ulong *)(lVar9 + 0x20))) goto LAB_006efccc;
      lVar9 = *(long *)(lVar9 + 0x28);
      local_14 = uVar21;
    }
    lVar8 = lVar7;
    do {
      while (*(ulong *)(lVar22 + 0x80) <= *(ulong *)(lVar15 + 0x20)) {
        plVar1 = (long *)(lVar15 + 0x10);
        lVar8 = lVar15;
        lVar15 = *plVar1;
        if (*plVar1 == 0) goto LAB_006efc1c;
      }
      lVar15 = *(long *)(lVar15 + 0x18);
    } while (lVar15 != 0);
LAB_006efc1c:
    if ((lVar7 != lVar8) &&
       (local_20 = param_2, *(ulong *)(lVar8 + 0x20) <= *(ulong *)(lVar22 + 0x80)))
    goto LAB_006ef94c;
    ppuVar19 = &local_38;
    lVar7 = lVar8;
  }
LAB_006ef934:
  local_28 = lVar22 + 0x80;
  local_20 = param_2;
  lVar8 = FUN_006ed0ec(lVar22 + 0x50,lVar7,&DAT_0127f8e8,&local_28,ppuVar19);
LAB_006ef94c:
  local_8 = (ulong)*(uint *)(*(long *)(lVar8 + 0x28) + 0x18);
  uVar5 = *(uint *)(lVar9 + 0x58);
  if (*(uint *)(lVar9 + 0x5c) <= uVar5) {
    FUN_00ffe354(lVar9 + 0x50,lVar9 + 0x60,0,0x20);
    uVar5 = *(uint *)(lVar9 + 0x58);
  }
  puVar3 = (undefined8 *)(*(long *)(lVar9 + 0x50) + (ulong)uVar5 * 0x20);
  *puVar3 = local_20;
  puVar3[1] = CONCAT44(local_14,local_18);
  puVar3[2] = local_10;
  puVar3[3] = local_8;
  *(int *)(lVar9 + 0x58) = *(int *)(lVar9 + 0x58) + 1;
  FUN_00f94210(param_1,0,param_3);
  return;
}

