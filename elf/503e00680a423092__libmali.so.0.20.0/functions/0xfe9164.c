// 功能：功能未能确认；可见对 qsort、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00fe9164
// address: 0xfe9164
// body: available
// range: 0xfe9164-0xfe9777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe9164(long param_1,long *param_2,undefined8 param_3)

{
  ulong *puVar1;
  bool bVar2;
  long lVar3;
  ulong *puVar4;
  _Rb_tree_node_base *p_Var5;
  void *pvVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  size_t __nmemb;
  _Rb_tree_node_base *p_Var10;
  ulong uVar11;
  _Rb_tree_node_base *p_Var12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  ulong local_50;
  ulong *local_48;
  ulong *local_40;
  ulong *local_38;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node_base *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_18 = local_28;
  local_48 = (ulong *)0x0;
  local_40 = (ulong *)0x0;
  local_38 = (ulong *)0x0;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node_base *)0x0;
  local_8 = 0;
  local_10 = local_18;
  lVar3 = FUN_00fe3d20();
  auVar17 = FUN_00fe8b94(lVar3 + 0x30,*(undefined8 *)(lVar3 + 0x38));
  puVar7 = auVar17._0_8_;
  lVar3 = FUN_00fe3d20();
  if (*(long *)(lVar3 + 0x30) == *(long *)(lVar3 + 0x38)) {
    lVar8 = *(long *)(lVar3 + 0x30) + (ulong)*(uint *)(lVar3 + 0x44) * 8;
  }
  else {
    lVar8 = *(long *)(lVar3 + 0x38) + (ulong)*(uint *)(lVar3 + 0x40) * 8;
  }
  puVar4 = (ulong *)FUN_00fe8b94(lVar3 + 0x30,lVar8);
joined_r0x00fe9204:
  if (puVar7 != puVar4) {
    local_50 = *puVar7;
    if (local_38 == local_40) {
      FUN_00fe8ec0(&local_48,&local_50);
    }
    else {
      if (local_40 != (ulong *)0x0) {
        *local_40 = *puVar7;
      }
      local_40 = local_40 + 1;
    }
    do {
      puVar7 = puVar7 + 1;
      if (auVar17._8_8_ == puVar7) break;
    } while (*puVar7 + 2 < 2);
    goto joined_r0x00fe9204;
  }
  __nmemb = (long)local_40 - (long)local_48 >> 3;
  if ((long)__nmemb < 2) {
    if (local_48 != local_40) goto LAB_00fe9290;
LAB_00fe9748:
    uVar11 = (ulong)*(uint *)(param_2 + 1);
    if (uVar11 == 0) {
LAB_00fe9618:
      FUN_00fe8c0c(auStack_30,local_20);
      if (local_48 != (ulong *)0x0) {
        operator_delete(local_48);
      }
      return;
    }
  }
  else {
    qsort(local_48,__nmemb,8,FUN_00fe3d80);
    if (local_48 == local_40) goto LAB_00fe9748;
LAB_00fe9290:
    puVar4 = local_40;
    puVar7 = local_48;
    do {
      if (local_20 == (_Rb_tree_node_base *)0x0) {
        p_Var12 = (_Rb_tree_node_base *)local_28;
LAB_00fe92d0:
        p_Var5 = operator_new(0x40);
        *(ulong *)(p_Var5 + 0x20) = *puVar7;
        *(undefined8 *)(p_Var5 + 0x28) = 0;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(undefined8 *)(p_Var5 + 0x38) = 0;
        auVar17 = FUN_00fe9044(auStack_30,p_Var12,p_Var5 + 0x20);
        p_Var10 = auVar17._8_8_;
        p_Var12 = auVar17._0_8_;
        if (p_Var10 == (_Rb_tree_node_base *)0x0) {
          if (*(void **)(p_Var5 + 0x28) != (void *)0x0) {
            operator_delete(*(void **)(p_Var5 + 0x28));
          }
          operator_delete(p_Var5);
        }
        else {
          if ((p_Var12 == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)local_28 != p_Var10))
          {
            bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var10 + 0x20);
          }
          else {
            bVar2 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var10,(_Rb_tree_node_base *)local_28);
          local_8 = local_8 + 1;
          p_Var12 = p_Var5;
        }
      }
      else {
        p_Var5 = local_20;
        p_Var12 = (_Rb_tree_node_base *)local_28;
        do {
          while (p_Var10 = p_Var5, *(ulong *)(p_Var10 + 0x20) < *puVar7) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var10 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00fe92bc;
          }
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
          p_Var12 = p_Var10;
        } while (*(_Rb_tree_node_base **)(p_Var10 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fe92bc:
        if ((p_Var12 == (_Rb_tree_node_base *)local_28) || (*puVar7 < *(ulong *)(p_Var12 + 0x20)))
        goto LAB_00fe92d0;
      }
      pvVar6 = *(void **)(p_Var12 + 0x28);
      *(undefined8 *)(p_Var12 + 0x30) = 0;
      *(undefined8 *)(p_Var12 + 0x28) = 0;
      *(undefined8 *)(p_Var12 + 0x38) = 0;
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      puVar7 = puVar7 + 1;
    } while (puVar4 != puVar7);
    uVar11 = (ulong)*(uint *)(param_2 + 1);
    puVar7 = local_48;
    puVar4 = local_40;
    if (uVar11 == 0) goto joined_r0x00fe9490;
  }
  lVar3 = 0;
  uVar15 = 0;
  do {
    uVar13 = *(ulong *)(*param_2 + lVar3 + 8);
    local_50 = uVar13;
    if (local_20 == (_Rb_tree_node_base *)0x0) {
      p_Var12 = (_Rb_tree_node_base *)local_28;
LAB_00fe93d4:
      p_Var5 = operator_new(0x40);
      *(undefined8 *)(p_Var5 + 0x20) = *(undefined8 *)(uVar13 + 0x48);
      *(undefined8 *)(p_Var5 + 0x28) = 0;
      *(undefined8 *)(p_Var5 + 0x30) = 0;
      *(undefined8 *)(p_Var5 + 0x38) = 0;
      auVar17 = FUN_00fe9044(auStack_30,p_Var12,p_Var5 + 0x20);
      p_Var12 = auVar17._8_8_;
      lVar8 = auVar17._0_8_;
      if (p_Var12 != (_Rb_tree_node_base *)0x0) {
        if ((lVar8 == 0) && ((_Rb_tree_node_base *)local_28 != p_Var12)) {
          bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var12 + 0x20);
        }
        else {
          bVar2 = true;
        }
        std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var12,(_Rb_tree_node_base *)local_28);
        local_8 = local_8 + 1;
        goto LAB_00fe944c;
      }
      if (*(void **)(p_Var5 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)(p_Var5 + 0x28));
      }
      p_Var12 = (_Rb_tree_node_base *)(lVar8 + 0x28);
      operator_delete(p_Var5);
      puVar7 = *(ulong **)(lVar8 + 0x30);
      if (puVar7 != *(ulong **)(lVar8 + 0x38)) goto LAB_00fe945c;
LAB_00fe9714:
      FUN_00fe8de4(p_Var12,&local_50);
    }
    else {
      p_Var12 = local_20;
      p_Var5 = (_Rb_tree_node_base *)local_28;
      do {
        while (p_Var10 = p_Var12, *(ulong *)(p_Var10 + 0x20) < *(ulong *)(uVar13 + 0x48)) {
          p_Var12 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var10 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00fe93bc;
        }
        p_Var12 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
        p_Var5 = p_Var10;
      } while (*(_Rb_tree_node_base **)(p_Var10 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fe93bc:
      p_Var12 = p_Var5;
      if ((p_Var5 == (_Rb_tree_node_base *)local_28) ||
         (*(ulong *)(uVar13 + 0x48) < *(ulong *)(p_Var5 + 0x20))) goto LAB_00fe93d4;
LAB_00fe944c:
      p_Var12 = p_Var5 + 0x28;
      puVar7 = *(ulong **)(p_Var5 + 0x30);
      if (puVar7 == *(ulong **)(p_Var5 + 0x38)) goto LAB_00fe9714;
LAB_00fe945c:
      lVar8 = 0;
      if (puVar7 != (ulong *)0x0) {
        *puVar7 = local_50;
        lVar8 = *(long *)(p_Var12 + 8);
      }
      *(long *)(p_Var12 + 8) = lVar8 + 8;
    }
    uVar15 = uVar15 + 1;
    lVar3 = lVar3 + 0x10;
    puVar7 = local_48;
    puVar4 = local_40;
  } while (uVar15 != uVar11);
joined_r0x00fe9490:
  puVar1 = local_40;
  bVar2 = local_40 != puVar7;
  local_40 = puVar4;
  if (bVar2) {
    do {
      if (local_20 == (_Rb_tree_node_base *)0x0) {
        p_Var12 = (_Rb_tree_node_base *)local_28;
LAB_00fe94ec:
        p_Var5 = operator_new(0x40);
        *(ulong *)(p_Var5 + 0x20) = *puVar7;
        *(undefined8 *)(p_Var5 + 0x28) = 0;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(undefined8 *)(p_Var5 + 0x38) = 0;
        auVar17 = FUN_00fe9044(auStack_30,p_Var12,p_Var5 + 0x20);
        p_Var10 = auVar17._8_8_;
        p_Var12 = auVar17._0_8_;
        if (p_Var10 == (_Rb_tree_node_base *)0x0) {
          if (*(void **)(p_Var5 + 0x28) != (void *)0x0) {
            operator_delete(*(void **)(p_Var5 + 0x28));
          }
          operator_delete(p_Var5);
        }
        else {
          if ((p_Var12 == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)local_28 != p_Var10))
          {
            bVar2 = *(ulong *)(p_Var5 + 0x20) < *(ulong *)(p_Var10 + 0x20);
          }
          else {
            bVar2 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar2,p_Var5,p_Var10,(_Rb_tree_node_base *)local_28);
          local_8 = local_8 + 1;
          p_Var12 = p_Var5;
        }
      }
      else {
        p_Var5 = local_20;
        p_Var12 = (_Rb_tree_node_base *)local_28;
        do {
          while (p_Var10 = p_Var5, *(ulong *)(p_Var10 + 0x20) < *puVar7) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var10 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00fe94d4;
          }
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
          p_Var12 = p_Var10;
        } while (*(_Rb_tree_node_base **)(p_Var10 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fe94d4:
        if ((p_Var12 == (_Rb_tree_node_base *)local_28) || (*puVar7 < *(ulong *)(p_Var12 + 0x20)))
        goto LAB_00fe94ec;
      }
      lVar8 = *(long *)(p_Var12 + 0x28);
      lVar3 = *(long *)(p_Var12 + 0x30);
      if (*(byte *)(param_1 + 8) < (lVar8 == lVar3)) goto LAB_00fe960c;
      uVar9 = FUN_01020fc4();
      FUN_005debd0(uVar9,"\n");
      uVar9 = FUN_01020fc4();
      uVar9 = FUN_0069f48c(uVar9,*(undefined8 *)*puVar7,((undefined8 *)*puVar7)[1]);
      FUN_005debd0(uVar9,":\n");
      if (*(long *)(*puVar7 + 0x18) == 0) {
        uVar9 = FUN_01020fc4();
        FUN_005debd0(uVar9,"\n");
      }
      else {
        uVar9 = FUN_01020fc4();
        uVar9 = FUN_0069f48c(uVar9,*(undefined8 *)(*puVar7 + 0x10),*(undefined8 *)(*puVar7 + 0x18));
        FUN_005debd0(uVar9,&DAT_011bbe98);
      }
      if (lVar8 != lVar3) goto LAB_00fe95dc;
      uVar9 = FUN_01020fc4();
      puVar7 = puVar7 + 1;
      FUN_005debd0(uVar9,"  This option category has no options.\n");
      if (puVar1 == puVar7) break;
    } while( true );
  }
  goto LAB_00fe9618;
LAB_00fe95dc:
  puVar16 = *(undefined8 **)(p_Var12 + 0x30);
  for (puVar14 = *(undefined8 **)(p_Var12 + 0x28); puVar14 != puVar16; puVar14 = puVar14 + 1) {
    (**(code **)(*(long *)*puVar14 + 0x30))((long *)*puVar14,param_3);
  }
LAB_00fe960c:
  puVar7 = puVar7 + 1;
  puVar4 = local_40;
  local_40 = puVar1;
  goto joined_r0x00fe9490;
}

