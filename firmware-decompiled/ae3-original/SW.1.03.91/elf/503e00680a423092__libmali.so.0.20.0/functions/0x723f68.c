// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00723f68
// address: 0x723f68
// body: available
// range: 0x723f68-0x7247b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00723f68(long param_1,short param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  uint uVar17;
  _Rb_tree_node_base *p_Var18;
  long lVar19;
  int iVar20;
  _Rb_tree_node_base *p_Var21;
  undefined1 auVar22 [16];
  undefined8 *local_88;
  int local_54;
  undefined1 local_46;
  byte local_45;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined5 local_30;
  undefined3 uStack_2b;
  ushort local_28;
  ushort uStack_26;
  byte local_24;
  undefined8 local_20;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined5 local_10;
  undefined3 uStack_b;
  short local_8;
  short local_6;
  undefined1 local_4;
  
  if (param_5 == '\0') {
    uVar4 = param_3 + param_4;
    uVar9 = param_4 >> 3;
    if (uVar9 <= uVar4 >> 3) {
      p_Var2 = (_Rb_tree_node_base *)(param_1 + 8);
      uVar17 = uVar9 << 3;
      do {
        uVar1 = uVar17 + 8;
        if (uVar17 < param_4) {
          uVar17 = param_4;
        }
        uVar3 = uVar1;
        if (uVar4 < uVar1) {
          uVar3 = uVar4;
        }
        local_20 = CONCAT44(local_20._4_4_,uVar17);
        if (uVar17 < uVar3) {
          local_6 = (short)uVar3 - (short)uVar17;
          local_8 = (param_2 - (short)param_4) + (short)uVar17;
          local_10 = 0;
          uStack_b = 0;
          local_4 = 0;
          p_Var18 = *(_Rb_tree_node_base **)(param_1 + 0x10);
          p_Var21 = p_Var2;
          if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00724270:
            p_Var10 = operator_new(0x38);
            p_Var18 = p_Var10 + 0x28;
            *(uint *)(p_Var10 + 0x20) = uVar17;
            *(undefined8 *)(p_Var10 + 0x28) = 0;
            *(undefined2 *)(p_Var10 + 0x30) = 0;
            *(undefined2 *)(p_Var10 + 0x32) = 0;
            p_Var10[0x34] = (_Rb_tree_node_base)0x0;
            auVar22 = FUN_007231ac(param_1,p_Var21,p_Var10 + 0x20);
            p_Var21 = auVar22._8_8_;
            if (p_Var21 == (_Rb_tree_node_base *)0x0) {
              p_Var18 = (_Rb_tree_node_base *)(auVar22._0_8_ + 0x28);
              operator_delete(p_Var10);
            }
            else {
              if ((auVar22._0_8_ == 0) && (p_Var2 != p_Var21)) {
                bVar7 = *(uint *)(p_Var10 + 0x20) < *(uint *)(p_Var21 + 0x20);
              }
              else {
                bVar7 = true;
              }
              std::_Rb_tree_insert_and_rebalance(bVar7,p_Var10,p_Var21,p_Var2);
              *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
            }
          }
          else {
            do {
              while (p_Var10 = p_Var18, uVar17 <= *(uint *)(p_Var10 + 0x20)) {
                p_Var18 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                p_Var21 = p_Var10;
                if (*(_Rb_tree_node_base **)(p_Var10 + 0x10) == (_Rb_tree_node_base *)0x0)
                goto LAB_00724254;
              }
              p_Var18 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
            } while (*(_Rb_tree_node_base **)(p_Var10 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00724254:
            if ((p_Var2 == p_Var21) ||
               (p_Var18 = p_Var21 + 0x28, uVar17 < *(uint *)(p_Var21 + 0x20))) goto LAB_00724270;
          }
          *(ulong *)p_Var18 = CONCAT35(uStack_b,local_10);
          *(ulong *)(p_Var18 + 5) = CONCAT17(local_4,CONCAT25(local_6,CONCAT23(local_8,uStack_b)));
          lVar19 = FUN_007238a0(param_1 + 0x30,&local_10);
          uVar17 = *(uint *)(lVar19 + 0x18);
          if (*(uint *)(lVar19 + 0x1c) <= uVar17) {
            FUN_00ffe354(lVar19 + 0x10,lVar19 + 0x20,0,4);
            uVar17 = *(uint *)(lVar19 + 0x18);
          }
          *(undefined4 *)(*(long *)(lVar19 + 0x10) + (ulong)uVar17 * 4) = (undefined4)local_20;
          *(int *)(lVar19 + 0x18) = *(int *)(lVar19 + 0x18) + 1;
          *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar9 >> 6) * 8) =
               *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(uVar9 >> 6) * 8) &
               (1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        }
        uVar9 = uVar9 + 1;
        uVar17 = uVar1;
      } while (uVar9 <= uVar4 >> 3);
    }
  }
  else if (param_3 != 0) {
    p_Var2 = (_Rb_tree_node_base *)(param_1 + 8);
    iVar20 = 0;
LAB_00723fe4:
    uVar9 = iVar20 + param_4;
    local_28 = (short)iVar20 + param_2;
    local_30 = 0;
    uStack_2b = 0;
    uStack_26 = 1;
    local_24 = 0;
    p_Var18 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    p_Var21 = p_Var2;
    local_44 = uVar9;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00724044:
      p_Var10 = operator_new(0x38);
      p_Var18 = p_Var10 + 0x28;
      *(uint *)(p_Var10 + 0x20) = uVar9;
      *(undefined8 *)(p_Var10 + 0x28) = 0;
      *(undefined2 *)(p_Var10 + 0x30) = 0;
      *(undefined2 *)(p_Var10 + 0x32) = 0;
      p_Var10[0x34] = (_Rb_tree_node_base)0x0;
      auVar22 = FUN_007231ac(param_1,p_Var21,p_Var10 + 0x20);
      p_Var21 = auVar22._8_8_;
      if (p_Var21 == (_Rb_tree_node_base *)0x0) {
        p_Var18 = (_Rb_tree_node_base *)(auVar22._0_8_ + 0x28);
        operator_delete(p_Var10);
      }
      else {
        if ((auVar22._0_8_ == 0) && (p_Var2 != p_Var21)) {
          bVar7 = *(uint *)(p_Var10 + 0x20) < *(uint *)(p_Var21 + 0x20);
        }
        else {
          bVar7 = true;
        }
        std::_Rb_tree_insert_and_rebalance(bVar7,p_Var10,p_Var21,p_Var2);
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      }
    }
    else {
      do {
        while (p_Var10 = p_Var18, uVar9 <= *(uint *)(p_Var10 + 0x20)) {
          p_Var18 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
          p_Var21 = p_Var10;
          if (*(_Rb_tree_node_base **)(p_Var10 + 0x10) == (_Rb_tree_node_base *)0x0)
          goto LAB_0072402c;
        }
        p_Var18 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
      } while (*(_Rb_tree_node_base **)(p_Var10 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0072402c:
      if ((p_Var2 == p_Var21) || (p_Var18 = p_Var21 + 0x28, uVar9 < *(uint *)(p_Var21 + 0x20)))
      goto LAB_00724044;
    }
    *(ulong *)p_Var18 = CONCAT35(uStack_2b,local_30);
    *(ulong *)(p_Var18 + 5) = CONCAT17(local_24,CONCAT25(uStack_26,CONCAT23(local_28,uStack_2b)));
    lVar19 = *(long *)(param_1 + 0x30);
    uVar9 = 0;
    if (*(int *)(param_1 + 0x40) == 0) {
LAB_007240d8:
      uVar9 = uVar9 * 2;
LAB_007240dc:
      FUN_00723488(param_1 + 0x30,uVar9);
      FUN_00722a60(param_1 + 0x30,&local_30,&local_10);
      plVar15 = (long *)CONCAT35(uStack_b,local_10);
      iVar12 = *(int *)(param_1 + 0x38) + 1;
    }
    else {
      local_20 = 0;
      local_45 = local_24 ^ 1;
      local_18 = 0;
      local_16 = 0;
      local_14 = 0;
      local_10 = 0;
      uStack_b = 0;
      local_8 = 0;
      local_6 = 0xffff;
      local_4 = 0;
      if (local_24 == 0) {
        if (CONCAT35(uStack_2b,local_30) == 0) {
          local_46 = 1;
        }
        else {
          local_46 = 0;
        }
      }
      else {
        local_46 = 0;
      }
      local_38 = CONCAT35(uStack_2b,local_30);
      uVar4 = *(int *)(param_1 + 0x40) - 1;
      local_3c = (uint)local_28;
      local_40 = (uint)uStack_26;
      uVar9 = FUN_0072254c(&local_45,&local_46,&local_38,&local_3c,&local_40);
      lVar5 = CONCAT35(uStack_2b,local_30);
      uVar9 = uVar4 & uVar9;
      iVar12 = CONCAT22(uStack_26,local_28);
      if (lVar5 == 0) {
        if (local_24 == 0) {
          iVar13 = 1;
          plVar14 = (long *)0x0;
          while( true ) {
            plVar15 = (long *)(lVar19 + (ulong)uVar9 * 0x28);
            if (((*(char *)((long)plVar15 + 0xc) == '\0') &&
                (*(long *)(lVar19 + (ulong)uVar9 * 0x28) == 0)) && (iVar12 == (int)plVar15[1]))
            goto LAB_007246e8;
            cVar8 = FUN_0072230c(plVar15,&local_20);
            if (cVar8 != '\0') break;
            cVar8 = FUN_0072230c(plVar15,&local_10);
            uVar9 = uVar9 + iVar13;
            iVar13 = iVar13 + 1;
            if ((cVar8 == '\0') || (plVar14 != (long *)0x0)) {
              plVar15 = plVar14;
            }
            plVar14 = plVar15;
            uVar9 = uVar9 & uVar4;
          }
        }
        else {
          iVar13 = 1;
          plVar14 = (long *)0x0;
          while( true ) {
            local_88 = &local_20;
            plVar15 = (long *)(lVar19 + (ulong)uVar9 * 0x28);
            if (((*(char *)((long)plVar15 + 0xc) != '\0') &&
                (*(long *)(lVar19 + (ulong)uVar9 * 0x28) == 0)) && (iVar12 == (int)plVar15[1]))
            goto LAB_007246e8;
            cVar8 = FUN_0072230c(plVar15,local_88);
            if (cVar8 != '\0') break;
            cVar8 = FUN_0072230c(plVar15,&local_10);
            uVar9 = iVar13 + uVar9;
            iVar13 = iVar13 + 1;
            if ((cVar8 == '\0') || (plVar14 != (long *)0x0)) {
              plVar15 = plVar14;
            }
            plVar14 = plVar15;
            uVar9 = uVar9 & uVar4;
          }
        }
LAB_007244ec:
        uVar9 = *(uint *)(param_1 + 0x40);
        plVar6 = plVar15;
      }
      else {
        local_54 = 1;
        plVar14 = (long *)0x0;
        if (local_24 == 0) {
          while( true ) {
            plVar15 = (long *)(lVar19 + (ulong)uVar9 * 0x28);
            if ((((*(char *)((long)plVar15 + 0xc) == '\0') &&
                 (lVar11 = *(long *)(lVar19 + (ulong)uVar9 * 0x28), lVar11 != 0)) &&
                (lVar11 == lVar5)) && (iVar12 == (int)plVar15[1])) goto LAB_007246e8;
            cVar8 = FUN_0072230c(plVar15,&local_20);
            if (cVar8 != '\0') break;
            cVar8 = FUN_0072230c(plVar15,&local_10);
            uVar9 = uVar9 + local_54;
            local_54 = local_54 + 1;
            if ((cVar8 == '\0') || (plVar14 != (long *)0x0)) {
              plVar15 = plVar14;
            }
            plVar14 = plVar15;
            uVar9 = uVar9 & uVar4;
          }
          goto LAB_007244ec;
        }
        while( true ) {
          local_88 = &local_20;
          plVar15 = (long *)(lVar19 + (ulong)uVar9 * 0x28);
          if (((*(char *)((long)plVar15 + 0xc) != '\0') &&
              (lVar5 == *(long *)(lVar19 + (ulong)uVar9 * 0x28))) && (iVar12 == (int)plVar15[1]))
          goto LAB_007246e8;
          cVar8 = FUN_0072230c(plVar15,local_88);
          if (cVar8 != '\0') break;
          cVar8 = FUN_0072230c(plVar15,&local_10);
          uVar9 = uVar9 + local_54;
          local_54 = local_54 + 1;
          if ((cVar8 == '\0') || (plVar14 != (long *)0x0)) {
            plVar15 = plVar14;
          }
          plVar14 = plVar15;
          uVar9 = uVar9 & uVar4;
        }
        uVar9 = *(uint *)(param_1 + 0x40);
        plVar6 = plVar15;
      }
      plVar15 = plVar14;
      if (plVar14 == (long *)0x0) {
        plVar15 = plVar6;
      }
      iVar12 = *(int *)(param_1 + 0x38) + 1;
      if (uVar9 * 3 <= (uint)(iVar12 * 4)) goto LAB_007240d8;
      if ((uVar9 - *(int *)(param_1 + 0x3c)) - iVar12 <= uVar9 >> 3) goto LAB_007240dc;
    }
    *(int *)(param_1 + 0x38) = iVar12;
    if (((*(char *)((long)plVar15 + 0xc) != '\0') || (*plVar15 != 0)) || ((int)plVar15[1] != 0)) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    }
    *plVar15 = CONCAT35(uStack_2b,local_30);
    *(undefined4 *)((long)plVar15 + 0x1c) = 2;
    uVar16 = 0;
    *(undefined4 *)(plVar15 + 3) = 0;
    *(ulong *)((long)plVar15 + 5) =
         CONCAT17(local_24,CONCAT25(uStack_26,CONCAT23(local_28,uStack_2b)));
    plVar15[2] = (long)(plVar15 + 4);
    goto LAB_00724144;
  }
  return;
LAB_007246e8:
  uVar16 = (ulong)*(uint *)(plVar15 + 3);
  if (*(uint *)((long)plVar15 + 0x1c) <= *(uint *)(plVar15 + 3)) {
    FUN_00ffe354(plVar15 + 2,plVar15 + 4,0,4);
    uVar16 = (ulong)*(uint *)(plVar15 + 3);
  }
LAB_00724144:
  iVar20 = iVar20 + 1;
  *(uint *)(plVar15[2] + uVar16 * 4) = local_44;
  *(int *)(plVar15 + 3) = (int)plVar15[3] + 1;
  *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(local_44 >> 9) * 8) =
       *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(local_44 >> 9) * 8) &
       (1L << ((ulong)(local_44 >> 3) & 0x3f) ^ 0xffffffffffffffffU);
  if (iVar20 == param_3) {
    return;
  }
  goto LAB_00723fe4;
}

