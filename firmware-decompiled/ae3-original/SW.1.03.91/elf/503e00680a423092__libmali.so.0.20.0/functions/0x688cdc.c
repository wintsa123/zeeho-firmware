// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00688cdc
// address: 0x688cdc
// body: available
// range: 0x688cdc-0x68908f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00688cdc(long param_1)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 *puVar2;
  void *pvVar3;
  bool bVar4;
  byte bVar5;
  _Rb_tree_node_base *p_Var6;
  void *__s;
  long lVar7;
  _Rb_tree_node_base *p_Var8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  _Rb_tree_node_base *p_Var13;
  uint uVar14;
  byte bVar15;
  long *plVar16;
  undefined1 auVar17 [16];
  undefined8 local_c8;
  long local_c0;
  void *local_b8;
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
  for (p_Var13 = *(_Rb_tree_node_base **)(param_1 + 0x30); p_Var13 != p_Var1;
      p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13)) {
    FUN_0067e510(*(undefined8 *)(p_Var13 + 0x28));
  }
  local_b8 = (void *)0x0;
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
    uVar11 = (((ulong)(*(long *)(*(long *)(param_1 + 8) + 0x68) -
                      *(long *)(*(long *)(param_1 + 8) + 0x60)) >> 3 & 0xffffffff) + 0x3f >> 6) * 8;
    __s = operator_new(uVar11);
    pvVar3 = (void *)((long)__s + uVar11);
    if (pvVar3 != __s) {
      memset(__s,0,((long)pvVar3 - ((long)__s + 8) & 0xfffffffffffffff8U) + 8);
    }
    if (local_70 != local_90) {
      do {
        local_c0 = *local_90;
        if (local_90 == local_80 + -1) {
          operator_delete(local_88);
          lVar7 = local_78 + 8;
          local_90 = *(long **)(local_78 + 8);
          local_80 = local_90 + 0x40;
          local_88 = local_90;
          local_78 = lVar7;
          if (local_b0 == local_a8) goto LAB_00689074;
LAB_00688f8c:
          if (local_b0 != (long *)0x0) {
            *local_b0 = local_c0;
          }
          local_b0 = local_b0 + 1;
        }
        else {
          local_90 = local_90 + 1;
          if (local_b0 != local_a8) goto LAB_00688f8c;
LAB_00689074:
          FUN_00681c68(&local_b8,&local_c0);
        }
        plVar16 = *(long **)(local_c0 + 0x58);
        plVar12 = *(long **)(local_c0 + 0x60);
        if (plVar16 != plVar12) {
          do {
            while( true ) {
              uVar11 = (ulong)(long)(int)*(uint *)(*plVar16 + 0x30) >> 6;
              uVar9 = 1L << (*(uint *)(*plVar16 + 0x30) & 0x3f);
              uVar10 = *(ulong *)((long)__s + uVar11 * 8);
              if ((uVar10 & uVar9) != 0) break;
              *(ulong *)((long)__s + uVar11 * 8) = uVar10 | uVar9;
              local_50 = *plVar16;
              plVar16 = plVar16 + 1;
              FUN_00688824(auStack_a0,&local_50);
              plVar12 = *(long **)(local_c0 + 0x60);
              if (plVar16 == plVar12) goto LAB_00689018;
            }
            plVar16 = plVar16 + 1;
          } while (plVar16 != plVar12);
        }
LAB_00689018:
      } while (local_70 != local_90);
    }
    operator_delete(__s);
    FUN_00681d44(auStack_a0);
  }
  else {
    FUN_00681c68(&local_b8,param_1 + 0x10);
  }
  lVar7 = (long)local_b0 - (long)local_b8;
  do {
    if (lVar7 >> 3 == 0) break;
    uVar11 = 0;
    uVar14 = 0;
    bVar15 = 0;
    do {
      puVar2 = (undefined8 *)((long)local_b8 + uVar11 * 8);
      if (*(_Rb_tree_node_base **)(param_1 + 0x28) == (_Rb_tree_node_base *)0x0) {
        p_Var13 = p_Var1;
LAB_00688da4:
        p_Var6 = operator_new(0x30);
        *(undefined8 *)(p_Var6 + 0x20) = *puVar2;
        *(undefined8 *)(p_Var6 + 0x28) = 0;
        auVar17 = FUN_006839a4(param_1 + 0x18,p_Var13,p_Var6 + 0x20);
        p_Var8 = auVar17._8_8_;
        p_Var13 = auVar17._0_8_;
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          operator_delete(p_Var6);
        }
        else {
          if ((p_Var13 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var8)) {
            bVar4 = *(ulong *)(p_Var6 + 0x20) < *(ulong *)(p_Var8 + 0x20);
          }
          else {
            bVar4 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar4,p_Var6,p_Var8,p_Var1);
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
          p_Var13 = p_Var6;
        }
      }
      else {
        uVar11 = *(ulong *)((long)local_b8 + uVar11 * 8);
        p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x28);
        p_Var13 = p_Var1;
        do {
          while (p_Var8 = p_Var6, uVar11 <= *(ulong *)(p_Var8 + 0x20)) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
            p_Var13 = p_Var8;
            if (*(_Rb_tree_node_base **)(p_Var8 + 0x10) == (_Rb_tree_node_base *)0x0)
            goto LAB_00688d90;
          }
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
        } while (*(_Rb_tree_node_base **)(p_Var8 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00688d90:
        if ((p_Var1 == p_Var13) || (uVar11 < *(ulong *)(p_Var13 + 0x20))) goto LAB_00688da4;
      }
      uVar14 = uVar14 + 1;
      bVar5 = FUN_0067a778(*(undefined8 *)(p_Var13 + 0x28));
      uVar11 = (ulong)uVar14;
      bVar15 = bVar5 | bVar15;
      lVar7 = (long)local_b0 - (long)local_b8;
    } while (uVar11 < (ulong)(lVar7 >> 3));
  } while (bVar15 != 0);
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  return;
}

