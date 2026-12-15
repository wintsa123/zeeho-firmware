// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_006888e0
// address: 0x6888e0
// body: available
// range: 0x6888e0-0x688cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006888e0(long param_1)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  bool bVar3;
  byte bVar4;
  long *plVar5;
  _Rb_tree_node_base *p_Var6;
  void *__s;
  long *plVar7;
  long *plVar8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  _Rb_tree_node_base *p_Var15;
  uint uVar16;
  byte bVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  undefined8 local_c8;
  long local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  undefined1 auStack_a0 [16];
  long *local_90;
  long *local_88;
  long *local_80;
  long local_78;
  long *local_70;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x20);
  for (p_Var15 = *(_Rb_tree_node_base **)(param_1 + 0x30); p_Var15 != p_Var1;
      p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15)) {
    FUN_0067a1e8(*(undefined8 *)(p_Var15 + 0x28));
  }
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  if (*(long *)(param_1 + 0x10) == 0) {
    local_c8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x148);
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    FUN_00683310(&local_50,0);
    FUN_006833d8(auStack_a0,&local_50);
    FUN_00681d44(&local_50);
    FUN_00688768(auStack_a0,&local_c8);
    uVar13 = (((ulong)(*(long *)(*(long *)(param_1 + 8) + 0x68) -
                      *(long *)(*(long *)(param_1 + 8) + 0x60)) >> 3 & 0xffffffff) + 0x3f >> 6) * 8;
    __s = operator_new(uVar13);
    pvVar2 = (void *)((long)__s + uVar13);
    if (pvVar2 != __s) {
      memset(__s,0,((long)pvVar2 - ((long)__s + 8) & 0xfffffffffffffff8U) + 8);
    }
    if (local_70 != local_90) {
      do {
        local_c0 = *local_90;
        if (local_90 == local_80 + -1) {
          operator_delete(local_88);
          lVar11 = local_78 + 8;
          local_90 = *(long **)(local_78 + 8);
          local_80 = local_90 + 0x40;
          local_88 = local_90;
          local_78 = lVar11;
          if (local_b0 != local_a8) goto LAB_00688bc4;
LAB_00688cc0:
          FUN_00681c68(&local_b8,&local_c0);
        }
        else {
          local_90 = local_90 + 1;
          if (local_b0 == local_a8) goto LAB_00688cc0;
LAB_00688bc4:
          if (local_b0 != (long *)0x0) {
            *local_b0 = local_c0;
          }
          local_b0 = local_b0 + 1;
        }
        plVar18 = *(long **)(local_c0 + 0x58);
        plVar14 = *(long **)(local_c0 + 0x60);
        if (plVar18 != plVar14) {
          do {
            while( true ) {
              uVar13 = (ulong)(long)(int)*(uint *)(*plVar18 + 0x30) >> 6;
              uVar10 = 1L << (*(uint *)(*plVar18 + 0x30) & 0x3f);
              uVar12 = *(ulong *)((long)__s + uVar13 * 8);
              if ((uVar12 & uVar10) != 0) break;
              *(ulong *)((long)__s + uVar13 * 8) = uVar12 | uVar10;
              local_50 = *plVar18;
              plVar18 = plVar18 + 1;
              FUN_00688824(auStack_a0,&local_50);
              plVar14 = *(long **)(local_c0 + 0x60);
              if (plVar18 == plVar14) goto LAB_00688c50;
            }
            plVar18 = plVar18 + 1;
          } while (plVar18 != plVar14);
        }
LAB_00688c50:
      } while (local_70 != local_90);
    }
    operator_delete(__s);
    FUN_00681d44(auStack_a0);
    if (local_b8 == local_b0) goto LAB_00688c80;
  }
  else {
    FUN_00681c68(&local_b8,param_1 + 0x10);
    if (local_b8 == local_b0) {
LAB_00688c80:
      plVar18 = local_b8;
      goto LAB_00688980;
    }
  }
  plVar14 = local_b0 + -1;
  plVar7 = local_b8;
  plVar18 = local_b0;
  if (local_b8 < local_b0 + -1) {
    do {
      lVar11 = *plVar7;
      plVar8 = plVar7 + 1;
      *plVar7 = *plVar14;
      plVar5 = plVar14 + -1;
      *plVar14 = lVar11;
      plVar14 = plVar5;
      plVar7 = plVar8;
    } while (plVar8 < plVar5);
  }
LAB_00688980:
  lVar11 = (long)plVar18 - (long)local_b8;
  do {
    if (lVar11 >> 3 == 0) break;
    uVar13 = 0;
    uVar16 = 0;
    bVar17 = 0;
    do {
      plVar18 = local_b8 + uVar13;
      if (*(_Rb_tree_node_base **)(param_1 + 0x28) == (_Rb_tree_node_base *)0x0) {
        p_Var15 = p_Var1;
LAB_006889dc:
        p_Var6 = operator_new(0x30);
        *(long *)(p_Var6 + 0x20) = *plVar18;
        *(undefined8 *)(p_Var6 + 0x28) = 0;
        auVar19 = FUN_00683548(param_1 + 0x18,p_Var15,p_Var6 + 0x20);
        p_Var9 = auVar19._8_8_;
        p_Var15 = auVar19._0_8_;
        if (p_Var9 == (_Rb_tree_node_base *)0x0) {
          operator_delete(p_Var6);
        }
        else {
          if ((p_Var15 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
            bVar3 = *(ulong *)(p_Var6 + 0x20) < *(ulong *)(p_Var9 + 0x20);
          }
          else {
            bVar3 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar3,p_Var6,p_Var9,p_Var1);
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
          p_Var15 = p_Var6;
        }
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x28);
        p_Var15 = p_Var1;
        do {
          while (p_Var9 = p_Var6, *(ulong *)(p_Var9 + 0x20) < (ulong)local_b8[uVar13]) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_006889c8;
          }
          p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
          p_Var15 = p_Var9;
        } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006889c8:
        if (p_Var1 == p_Var15) goto LAB_006889dc;
        if ((ulong)local_b8[uVar13] < *(ulong *)(p_Var15 + 0x20)) goto LAB_006889dc;
      }
      uVar16 = uVar16 + 1;
      bVar4 = FUN_0067e078(*(undefined8 *)(p_Var15 + 0x28));
      uVar13 = (ulong)uVar16;
      bVar17 = bVar4 | bVar17;
      lVar11 = (long)local_b0 - (long)local_b8;
    } while (uVar13 < (ulong)(lVar11 >> 3));
  } while (bVar17 != 0);
  if (local_b8 != (long *)0x0) {
    operator_delete(local_b8);
  }
  return;
}

