// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance、memcpy 的调用。
// rea decompile_all
// name: FUN_00fbde8c
// address: 0xfbde8c
// body: available
// range: 0xfbde8c-0xfc04c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00fbde8c(long param_1)

{
  _Rb_tree_node_base *p_Var1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  _Rb_tree_node_base *p_Var9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  long lVar21;
  _Rb_tree_node_base *p_Var22;
  long *plVar23;
  uint uVar24;
  _Rb_tree_node_base *p_Var25;
  ulong uVar26;
  size_t sVar27;
  _Rb_tree_node_base *p_Var28;
  void *pvVar29;
  long lVar30;
  ulong uVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  ulong *puVar35;
  ulong *puVar36;
  long lVar37;
  undefined8 *puVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  ulong *local_100;
  long local_f8;
  ulong *local_f0;
  long local_e8;
  undefined8 *local_c0;
  long local_a8;
  long *local_78;
  long *local_70;
  undefined8 local_68;
  long local_60;
  undefined4 local_58 [2];
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_40;
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  _Rb_tree_node_base *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  long local_8;
  
  if (*(long *)(param_1 + 0x78) == 1) {
    p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
    p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x58);
    p_Var25 = p_Var1;
    p_Var9 = p_Var1;
    if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbfc34:
      p_Var22 = operator_new(0x30);
      *(undefined8 *)(p_Var22 + 0x20) = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(p_Var22 + 0x28) = 0;
      auVar40 = FUN_00fbb57c(param_1 + 0x50,p_Var9,p_Var22 + 0x20);
      p_Var28 = auVar40._8_8_;
      p_Var9 = auVar40._0_8_;
      if (p_Var28 == (_Rb_tree_node_base *)0x0) {
        pvVar8 = *(void **)(p_Var22 + 0x28);
        if (pvVar8 != (void *)0x0) {
          FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
          FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
          if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
            free(*(void **)((long)pvVar8 + 0x50));
          }
          *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
          FUN_0101eec8((void *)((long)pvVar8 + 0x20));
          if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
            free(*(void **)((long)pvVar8 + 0x10));
          }
          operator_delete(pvVar8);
        }
        operator_delete(p_Var22);
      }
      else {
        if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var28)) {
          bVar4 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var28 + 0x20);
        }
        else {
          bVar4 = true;
        }
        std::_Rb_tree_insert_and_rebalance(bVar4,p_Var22,p_Var28,p_Var1);
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
        p_Var9 = p_Var22;
      }
      p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
      lVar21 = *(long *)(p_Var9 + 0x28);
      if (p_Var22 != (_Rb_tree_node_base *)0x0) {
        uVar18 = *(ulong *)(param_1 + 0x80);
        goto LAB_00fbfec4;
      }
LAB_00fbfcb4:
      p_Var22 = operator_new(0x30);
      *(undefined8 *)(p_Var22 + 0x20) = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(p_Var22 + 0x28) = 0;
      auVar40 = FUN_00fbb57c(param_1 + 0x50,p_Var25,p_Var22 + 0x20);
      p_Var9 = auVar40._8_8_;
      p_Var25 = auVar40._0_8_;
      if (p_Var9 == (_Rb_tree_node_base *)0x0) {
        pvVar8 = *(void **)(p_Var22 + 0x28);
        if (pvVar8 != (void *)0x0) {
          FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
          FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
          if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
            free(*(void **)((long)pvVar8 + 0x50));
          }
          *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
          FUN_0101eec8((void *)((long)pvVar8 + 0x20));
          if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
            free(*(void **)((long)pvVar8 + 0x10));
          }
          operator_delete(pvVar8);
        }
        operator_delete(p_Var22);
      }
      else {
        if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
          bVar4 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
        }
        else {
          bVar4 = true;
        }
        std::_Rb_tree_insert_and_rebalance(bVar4,p_Var22,p_Var9,p_Var1);
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
        p_Var25 = p_Var22;
      }
      p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
      lVar30 = *(long *)(p_Var25 + 0x28);
      p_Var25 = p_Var1;
      if (p_Var22 != (_Rb_tree_node_base *)0x0) {
        uVar18 = *(ulong *)(param_1 + 0x80);
        goto LAB_00fbff04;
      }
    }
    else {
      uVar18 = *(ulong *)(param_1 + 0x80);
      p_Var28 = p_Var22;
      do {
        while (p_Var14 = p_Var28, *(ulong *)(p_Var14 + 0x20) < uVar18) {
          p_Var28 = *(_Rb_tree_node_base **)(p_Var14 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var14 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00fbfc20;
        }
        p_Var28 = *(_Rb_tree_node_base **)(p_Var14 + 0x10);
        p_Var9 = p_Var14;
      } while (*(_Rb_tree_node_base **)(p_Var14 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbfc20:
      if ((p_Var1 == p_Var9) || (uVar18 < *(ulong *)(p_Var9 + 0x20))) goto LAB_00fbfc34;
      lVar21 = *(long *)(p_Var9 + 0x28);
LAB_00fbfec4:
      p_Var9 = p_Var22;
      do {
        while (p_Var28 = p_Var9, *(ulong *)(p_Var28 + 0x20) < uVar18) {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00fbfee4;
        }
        p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
        p_Var25 = p_Var28;
      } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbfee4:
      if ((p_Var1 == p_Var25) || (uVar18 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbfcb4;
      lVar30 = *(long *)(p_Var25 + 0x28);
LAB_00fbff04:
      p_Var25 = p_Var1;
      do {
        while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar18) {
          p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00fbff20;
        }
        p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
        p_Var25 = p_Var9;
      } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbff20:
      if ((p_Var1 != p_Var25) && (*(ulong *)(p_Var25 + 0x20) <= uVar18)) goto LAB_00fbfd9c;
    }
    p_Var22 = operator_new(0x30);
    *(undefined8 *)(p_Var22 + 0x20) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(p_Var22 + 0x28) = 0;
    auVar40 = FUN_00fbb57c(param_1 + 0x50,p_Var25,p_Var22 + 0x20);
    p_Var9 = auVar40._8_8_;
    p_Var25 = auVar40._0_8_;
    if (p_Var9 == (_Rb_tree_node_base *)0x0) {
      pvVar8 = *(void **)(p_Var22 + 0x28);
      if (pvVar8 != (void *)0x0) {
        FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
        FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
        if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
          free(*(void **)((long)pvVar8 + 0x50));
        }
        *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
        FUN_0101eec8((void *)((long)pvVar8 + 0x20));
        if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
          free(*(void **)((long)pvVar8 + 0x10));
        }
        operator_delete(pvVar8);
      }
      operator_delete(p_Var22);
    }
    else {
      if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
        bVar4 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
      }
      else {
        bVar4 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar4,p_Var22,p_Var9,p_Var1);
      *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
      p_Var25 = p_Var22;
    }
LAB_00fbfd9c:
    uVar24 = *(uint *)(param_1 + 0xe0);
    lVar37 = *(long *)(p_Var25 + 0x28);
    if (*(uint *)(param_1 + 0xe4) <= uVar24) {
      FUN_00fbb264(param_1 + 0xd8,0);
      uVar24 = *(uint *)(param_1 + 0xe0);
    }
    lVar13 = *(long *)(param_1 + 0xd8) + (ulong)uVar24 * 0x250;
    if (lVar13 != 0) {
      *(undefined8 *)(*(long *)(param_1 + 0xd8) + (ulong)uVar24 * 0x250) =
           *(undefined8 *)(param_1 + 0x80);
      lVar3 = lVar13 + 0x10;
      *(undefined4 *)(lVar13 + 0x10) = 0;
      *(undefined8 *)(lVar13 + 0x18) = 0;
      *(undefined8 *)(lVar13 + 0x30) = 0;
      *(long *)(lVar13 + 0x20) = lVar3;
      *(long *)(lVar13 + 0x28) = lVar3;
      lVar16 = *(long *)(lVar21 + 0x270);
      if (lVar16 != 0) {
        *(long *)(lVar13 + 0x18) = lVar16;
        *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar21 + 0x278);
        *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)(lVar21 + 0x280);
        *(long *)(lVar16 + 8) = lVar3;
        *(undefined8 *)(lVar21 + 0x270) = 0;
        *(long *)(lVar21 + 0x278) = lVar21 + 0x268;
        *(long *)(lVar21 + 0x280) = lVar21 + 0x268;
        *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)(lVar21 + 0x288);
        *(undefined8 *)(lVar21 + 0x288) = 0;
      }
      pvVar8 = (void *)(lVar13 + 0x48);
      *(void **)(lVar13 + 0x38) = pvVar8;
      *(undefined4 *)(lVar13 + 0x40) = 0;
      *(undefined4 *)(lVar13 + 0x44) = 0x10;
      uVar24 = *(uint *)(lVar30 + 0x58);
      if ((uVar24 != 0) && (lVar13 + 0x38 != lVar30 + 0x50)) {
        pvVar29 = *(void **)(lVar30 + 0x50);
        if (pvVar29 == (void *)(lVar30 + 0x60)) {
          uVar18 = (ulong)uVar24;
          if (0x10 < uVar18) {
            FUN_00ffe354(lVar13 + 0x38,pvVar8,uVar18,0x20);
            pvVar29 = *(void **)(lVar30 + 0x50);
            pvVar8 = *(void **)(lVar13 + 0x38);
            uVar18 = (ulong)*(uint *)(lVar30 + 0x58);
          }
          if (uVar18 != 0) {
            memcpy(pvVar8,pvVar29,uVar18 << 5);
          }
          *(uint *)(lVar13 + 0x40) = uVar24;
          *(undefined4 *)(lVar30 + 0x58) = 0;
        }
        else {
          *(void **)(lVar13 + 0x38) = pvVar29;
          *(undefined4 *)(lVar13 + 0x40) = *(undefined4 *)(lVar30 + 0x58);
          *(undefined4 *)(lVar13 + 0x44) = *(undefined4 *)(lVar30 + 0x5c);
          *(void **)(lVar30 + 0x50) = (void *)(lVar30 + 0x60);
          *(undefined4 *)(lVar30 + 0x5c) = 0;
          *(undefined4 *)(lVar30 + 0x58) = 0;
        }
      }
      *(long *)(lVar13 + 0x248) = lVar37 + 0x10;
      uVar24 = *(uint *)(param_1 + 0xe0);
    }
    uVar7 = *(uint *)(param_1 + 0x90);
    *(uint *)(param_1 + 0xe0) = uVar24 + 1;
    if (*(uint *)(param_1 + 0x94) <= uVar7) {
      FUN_00fbb46c(param_1 + 0x88,0);
      uVar7 = *(uint *)(param_1 + 0x90);
    }
    lVar21 = *(long *)(param_1 + 0x88) + (ulong)uVar7 * 0x10;
    if (lVar21 != 0) {
      *(undefined8 *)(*(long *)(param_1 + 0x88) + (ulong)uVar7 * 0x10) =
           *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(lVar21 + 8) = 0xffffffff;
      uVar7 = *(uint *)(param_1 + 0x90);
    }
    *(uint *)(param_1 + 0x90) = uVar7 + 1;
    return;
  }
  p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x68);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x58);
  local_48 = (_Rb_tree_node_base *)local_58;
  local_58[0] = 0;
  local_50 = (_Rb_tree_node_base *)0x0;
  plVar2 = (long *)(param_1 + 0x50);
  local_38 = 0;
  local_40 = local_48;
  if (p_Var22 == p_Var1) {
    local_18 = &local_28;
    local_28 = local_28 & 0xffffffff00000000;
    local_20 = (_Rb_tree_node_base *)0x0;
    local_8 = 0;
    local_10 = local_18;
    pvVar8 = malloc(0);
    if (pvVar8 != (void *)0x0) {
      local_f0._0_4_ = 0;
      goto LAB_00fbdf70;
    }
    uVar7 = 0;
    local_f0._0_4_ = 0;
    uVar24 = 0;
    sVar27 = 0;
LAB_00fc030c:
    pvVar8 = (void *)0x0;
    FUN_00fec3b8("Allocation failed",1);
  }
  else {
    do {
      FUN_00fbac84(&local_60,*(undefined8 *)(p_Var22 + 0x28));
      p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
    } while (p_Var1 != p_Var22);
    local_18 = &local_28;
    local_f0._0_4_ = (uint)local_38;
    uVar7 = (uint)local_f0 + 0x3f >> 6;
    sVar27 = (ulong)uVar7 << 3;
    local_28 = local_28 & 0xffffffff00000000;
    local_20 = (_Rb_tree_node_base *)0x0;
    local_8 = 0;
    uVar24 = (uint)local_f0 & 0x3f;
    local_10 = local_18;
    pvVar8 = malloc(sVar27);
    if (pvVar8 == (void *)0x0) goto LAB_00fc030c;
  }
  if (uVar7 != 0) {
    memset(pvVar8,-1,sVar27);
  }
  if (uVar24 != 0) {
    *(ulong *)((long)pvVar8 + (ulong)(uVar7 - 1) * 8) =
         *(ulong *)((long)pvVar8 + (ulong)(uVar7 - 1) * 8) & (-1L << uVar24 ^ 0xffffffffffffffffU);
  }
LAB_00fbdf70:
  p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x68);
  if (p_Var1 != p_Var22) {
    do {
      while (lVar21 = *(long *)(p_Var22 + 0x28), *(long *)(lVar21 + 0x2b8) == 0) {
LAB_00fbdfb4:
        p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
        if (p_Var1 == p_Var22) goto LAB_00fbe234;
      }
      local_78 = (long *)0x0;
      local_70 = (long *)0x0;
      local_68 = 0;
      FUN_00fbb0e0(local_48,(_Rb_tree_node_base *)local_58,*(undefined8 *)(lVar21 + 0x2a8),
                   lVar21 + 0x298,&local_78,0);
      plVar11 = local_70;
      plVar23 = local_78;
      if (local_78 != local_70) {
        do {
          puVar35 = *(ulong **)(p_Var22 + 0x28);
          if (local_20 == (_Rb_tree_node_base *)0x0) {
            p_Var25 = (_Rb_tree_node_base *)&local_28;
LAB_00fbe058:
            p_Var9 = operator_new(0x40);
            *(ulong *)(p_Var9 + 0x20) = *puVar35;
            *(undefined8 *)(p_Var9 + 0x28) = 0;
            *(undefined8 *)(p_Var9 + 0x30) = 0;
            *(undefined8 *)(p_Var9 + 0x38) = 0;
            auVar40 = FUN_00fbc260(&local_30,p_Var25,p_Var9 + 0x20);
            p_Var25 = auVar40._8_8_;
            lVar21 = auVar40._0_8_;
            if (p_Var25 != (_Rb_tree_node_base *)0x0) {
              if ((lVar21 == 0) && ((_Rb_tree_node_base *)&local_28 != p_Var25)) {
                bVar4 = *(ulong *)(p_Var9 + 0x20) < *(ulong *)(p_Var25 + 0x20);
              }
              else {
                bVar4 = true;
              }
              std::_Rb_tree_insert_and_rebalance
                        (bVar4,p_Var9,p_Var25,(_Rb_tree_node_base *)&local_28);
              local_8 = local_8 + 1;
              goto LAB_00fbe0d0;
            }
            if (*(void **)(p_Var9 + 0x28) != (void *)0x0) {
              operator_delete(*(void **)(p_Var9 + 0x28));
            }
            p_Var25 = (_Rb_tree_node_base *)(lVar21 + 0x28);
            operator_delete(p_Var9);
            plVar10 = *(long **)(lVar21 + 0x30);
            if (plVar10 != *(long **)(lVar21 + 0x38)) goto LAB_00fbe0e0;
LAB_00fbe8e0:
            FUN_00fb7efc(p_Var25,plVar23);
          }
          else {
            uVar18 = *puVar35;
            p_Var25 = local_20;
            p_Var9 = (_Rb_tree_node_base *)&local_28;
            do {
              while (p_Var28 = p_Var25, *(ulong *)(p_Var28 + 0x20) < uVar18) {
                p_Var25 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00fbe040;
              }
              p_Var25 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
              p_Var9 = p_Var28;
            } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe040:
            p_Var25 = p_Var9;
            if ((p_Var9 == (_Rb_tree_node_base *)&local_28) || (uVar18 < *(ulong *)(p_Var9 + 0x20)))
            goto LAB_00fbe058;
LAB_00fbe0d0:
            p_Var25 = p_Var9 + 0x28;
            plVar10 = *(long **)(p_Var9 + 0x30);
            if (plVar10 == *(long **)(p_Var9 + 0x38)) goto LAB_00fbe8e0;
LAB_00fbe0e0:
            lVar21 = 0;
            if (plVar10 != (long *)0x0) {
              *plVar10 = *plVar23;
              lVar21 = *(long *)(p_Var25 + 8);
            }
            *(long *)(p_Var25 + 8) = lVar21 + 8;
          }
          if (local_50 == (_Rb_tree_node_base *)0x0) {
LAB_00fbe89c:
            p_Var25 = (_Rb_tree_node_base *)local_58;
            if (local_48 != (_Rb_tree_node_base *)local_58) goto LAB_00fbe1b4;
LAB_00fbe8ac:
            uVar18 = 0xfffffffffffffffe;
            lVar21 = 0;
          }
          else {
            p_Var25 = local_50;
            if (((uint)*(undefined8 *)*plVar23 >> 2 & 1) == 0) {
              for (; *(_Rb_tree_node_base **)(p_Var25 + 0x10) != (_Rb_tree_node_base *)0x0;
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var25 + 0x10)) {
              }
              if (p_Var25 != (_Rb_tree_node_base *)local_58) {
                puVar19 = *(undefined8 **)(p_Var25 + 0x20);
                puVar35 = (ulong *)0x0;
                uVar18 = 0;
                goto LAB_00fbe178;
              }
              goto LAB_00fbe89c;
            }
            puVar36 = (ulong *)((undefined8 *)*plVar23)[-1];
            uVar18 = *puVar36;
            p_Var25 = (_Rb_tree_node_base *)local_58;
            p_Var9 = local_50;
            do {
              while (((uint)**(undefined8 **)(p_Var9 + 0x20) >> 2 & 1) != 0) {
                puVar35 = (ulong *)(*(undefined8 **)(p_Var9 + 0x20))[-1];
                uVar39 = *puVar35;
                sVar27 = uVar18;
                if (uVar39 < uVar18) {
                  sVar27 = uVar39;
                }
                if (sVar27 == 0) goto LAB_00fbe878;
                iVar6 = memcmp(puVar35 + 2,puVar36 + 2,sVar27);
                if (iVar6 == 0) goto LAB_00fbe878;
                if (-1 < iVar6) goto LAB_00fbe154;
LAB_00fbe880:
                p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                if (p_Var9 == (_Rb_tree_node_base *)0x0) goto LAB_00fbe160;
              }
              uVar39 = 0;
LAB_00fbe878:
              if (uVar39 < uVar18) goto LAB_00fbe880;
LAB_00fbe154:
              p_Var28 = p_Var9 + 0x10;
              p_Var25 = p_Var9;
              p_Var9 = *(_Rb_tree_node_base **)p_Var28;
            } while (*(_Rb_tree_node_base **)p_Var28 != (_Rb_tree_node_base *)0x0);
LAB_00fbe160:
            if (p_Var25 == (_Rb_tree_node_base *)local_58) goto LAB_00fbe89c;
            puVar19 = *(undefined8 **)(p_Var25 + 0x20);
            puVar35 = puVar36 + 2;
            uVar18 = *puVar36;
LAB_00fbe178:
            if (((uint)*puVar19 >> 2 & 1) != 0) {
              uVar39 = *(ulong *)puVar19[-1];
              sVar27 = uVar18;
              if (uVar39 < uVar18) {
                sVar27 = uVar39;
              }
              if (sVar27 != 0) {
                iVar6 = memcmp(puVar35,(ulong *)puVar19[-1] + 2,sVar27);
                if (iVar6 != 0) {
                  if (iVar6 < 0) goto LAB_00fbe89c;
                  goto LAB_00fbe1a8;
                }
              }
              if (uVar18 < uVar39) goto LAB_00fbe89c;
            }
LAB_00fbe1a8:
            if (local_48 == p_Var25) goto LAB_00fbe8ac;
LAB_00fbe1b4:
            uVar18 = 0;
            p_Var9 = local_48;
            do {
              p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
              uVar18 = uVar18 + 1;
            } while (p_Var9 != p_Var25);
            lVar21 = (uVar18 >> 6 & 0x3ffffff) << 3;
            uVar18 = ~(1L << ((uint)uVar18 & 0x3f));
          }
          plVar23 = plVar23 + 1;
          *(ulong *)((long)pvVar8 + lVar21) = *(ulong *)((long)pvVar8 + lVar21) & uVar18;
        } while (plVar11 != plVar23);
        plVar11 = local_78;
      }
      if (plVar11 == (long *)0x0) goto LAB_00fbdfb4;
      operator_delete(plVar11);
      p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
    } while (p_Var1 != p_Var22);
  }
LAB_00fbe234:
  if ((uint)local_f0 == 0) {
    free(pvVar8);
    FUN_00fbaf08(&local_30,local_20);
    FUN_006ecf8c(&local_60,local_50);
    return;
  }
  local_100 = (ulong *)0x0;
  uVar24 = 0;
  p_Var22 = local_48;
  puVar19 = (undefined8 *)0x0;
  puVar32 = (undefined8 *)0x0;
  do {
    while ((1L << (uVar24 & 0x3f) & *(ulong *)((long)pvVar8 + (ulong)(uVar24 >> 6) * 8)) == 0) {
LAB_00fbe294:
      uVar24 = uVar24 + 1;
      p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
      if (uVar24 == (uint)local_f0) goto LAB_00fbe3e4;
    }
    uVar18 = *(ulong *)(p_Var22 + 0x20);
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x60);
    p_Var25 = p_Var1;
    if (*(_Rb_tree_node_base **)(param_1 + 0x60) != (_Rb_tree_node_base *)0x0) {
      do {
        while (p_Var28 = p_Var9, *(ulong *)(p_Var28 + 0x20) < uVar18) {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
          if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
          goto LAB_00fbe308;
        }
        p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
        p_Var25 = p_Var28;
      } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe308:
      if ((p_Var1 != p_Var25) && (uVar18 < *(ulong *)(p_Var25 + 0x20))) {
        p_Var25 = p_Var1;
      }
    }
    local_78 = plVar2;
    if (*(int *)(*(long *)(p_Var25 + 0x28) + 8) != 0) goto LAB_00fbe294;
    lVar21 = (long)puVar32 - (long)puVar19 >> 3;
    uVar12 = lVar21 * -0x5555555555555555;
    uVar39 = uVar12 + 1;
    puVar34 = puVar19;
    if (uVar12 < uVar39) {
      if (((long)local_100 - (long)puVar32 >> 3) * -0x5555555555555555 == 0) {
        if (uVar12 == 0) {
          uVar18 = 0x18;
LAB_00fc00b8:
          puVar33 = operator_new(uVar18);
          puVar34 = puVar33;
          if (puVar32 == puVar19) {
            *puVar33 = 0;
            puVar38 = puVar33 + 3;
            puVar33[1] = 0;
            puVar33[2] = 0;
          }
          else {
LAB_00fc00cc:
            puVar38 = puVar34;
            puVar33 = puVar19;
            do {
              if (puVar38 != (undefined8 *)0x0) {
                puVar38[1] = 0;
                puVar38[2] = 0;
                *puVar38 = 0;
                *puVar38 = *puVar33;
                *puVar33 = 0;
                uVar20 = puVar38[1];
                puVar38[1] = puVar33[1];
                puVar33[1] = uVar20;
                uVar20 = puVar38[2];
                puVar38[2] = puVar33[2];
                puVar33[2] = uVar20;
              }
              puVar33 = puVar33 + 3;
              puVar38 = puVar38 + 3;
            } while (puVar33 != puVar32);
            lVar21 = (((ulong)((long)puVar32 - (long)(puVar19 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                     0x1fffffffffffffff) + 1;
            puVar33 = puVar34 + lVar21 * 3;
            if (puVar33 == (undefined8 *)0x0) {
              puVar33 = (undefined8 *)0x0;
              puVar38 = (undefined8 *)&DAT_00000018;
            }
            else {
              puVar34[lVar21 * 3] = 0;
              puVar33[1] = 0;
              puVar33[2] = 0;
              puVar38 = puVar33 + 3;
              if (puVar32 == puVar19) goto LAB_00fc01a8;
            }
            puVar17 = puVar19;
            do {
              pvVar29 = (void *)*puVar17;
              puVar17 = puVar17 + 3;
              if (pvVar29 != (void *)0x0) {
                operator_delete(pvVar29);
              }
            } while (puVar17 != puVar32);
          }
        }
        else {
          uVar39 = lVar21 * 0x5555555555555556;
          uVar18 = 0xfffffffffffffff0;
          if (((uVar39 < uVar12) || (0xaaaaaaaaaaaaaaa < uVar39)) ||
             (uVar18 = lVar21 * 0x10, uVar39 != 0)) goto LAB_00fc00b8;
          puVar33 = (undefined8 *)0x0;
          puVar38 = (undefined8 *)&DAT_00000018;
          puVar34 = (undefined8 *)0x0;
          if (puVar32 != puVar19) goto LAB_00fc00cc;
        }
LAB_00fc01a8:
        if (puVar19 != (undefined8 *)0x0) {
          operator_delete(puVar19);
        }
        local_100 = (ulong *)((long)puVar34 + uVar18);
        uVar18 = *(ulong *)(p_Var22 + 0x20);
      }
      else {
        if (puVar32 != (undefined8 *)0x0) {
          *puVar32 = 0;
          puVar32[1] = 0;
          puVar32[2] = 0;
          uVar18 = *(ulong *)(p_Var22 + 0x20);
        }
        puVar38 = puVar32 + 3;
        puVar33 = puVar32;
      }
    }
    else if (uVar39 < uVar12) {
      puVar38 = puVar19 + uVar39 * 3;
      if (puVar38 != puVar32) {
        puVar19 = puVar38;
        do {
          pvVar29 = (void *)*puVar19;
          puVar19 = puVar19 + 3;
          if (pvVar29 != (void *)0x0) {
            operator_delete(pvVar29);
          }
        } while (puVar19 != puVar32);
        uVar18 = *(ulong *)(p_Var22 + 0x20);
      }
      puVar33 = puVar38 + -3;
    }
    else {
      puVar33 = puVar32 + -3;
      puVar38 = puVar32;
    }
    FUN_00fbbc30(&local_30,uVar18,puVar33);
    lVar37 = puVar38[-2];
    lVar21 = puVar38[-3] + 8;
    lVar30 = lVar37 - lVar21 >> 3;
    if (0 < lVar30) {
      do {
        pvVar29 = operator_new(lVar30 << 3,(nothrow_t *)&std::nothrow);
        if (pvVar29 != (void *)0x0) {
          FUN_00fbddc4(lVar21,lVar37,pvVar29,lVar30,&local_78);
          goto LAB_00fbe3b4;
        }
        lVar30 = lVar30 >> 1;
      } while (lVar30 != 0);
    }
    pvVar29 = (void *)0x0;
    FUN_00fbce00(lVar21,lVar37,&local_78);
LAB_00fbe3b4:
    uVar24 = uVar24 + 1;
    operator_delete(pvVar29,(nothrow_t *)&std::nothrow);
    p_Var22 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var22);
    puVar19 = puVar34;
    puVar32 = puVar38;
  } while (uVar24 != (uint)local_f0);
LAB_00fbe3e4:
  free(pvVar8);
  FUN_00fbaf08(&local_30,local_20);
  FUN_006ecf8c(&local_60,local_50);
  if (puVar32 != puVar19) {
    local_c0 = puVar19;
    do {
      local_60 = 0;
      local_100 = (ulong *)*local_c0;
      uVar18 = *local_100;
      p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
      p_Var25 = p_Var1;
      if (*(_Rb_tree_node_base **)(param_1 + 0x60) == (_Rb_tree_node_base *)0x0) {
LAB_00fbf448:
        p_Var9 = operator_new(0x30);
        *(ulong *)(p_Var9 + 0x20) = uVar18;
        *(undefined8 *)(p_Var9 + 0x28) = 0;
        auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var9 + 0x20);
        p_Var25 = auVar40._8_8_;
        p_Var22 = auVar40._0_8_;
        if (p_Var25 == (_Rb_tree_node_base *)0x0) {
          pvVar8 = *(void **)(p_Var9 + 0x28);
          if (pvVar8 != (void *)0x0) {
            FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
            FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
            if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
              free(*(void **)((long)pvVar8 + 0x50));
            }
            *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
            FUN_0101eec8((void *)((long)pvVar8 + 0x20));
            if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
              free(*(void **)((long)pvVar8 + 0x10));
            }
            operator_delete(pvVar8);
          }
          operator_delete(p_Var9);
        }
        else {
          if ((p_Var22 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var25)) {
            bVar4 = *(ulong *)(p_Var9 + 0x20) < *(ulong *)(p_Var25 + 0x20);
          }
          else {
            bVar4 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar4,p_Var9,p_Var25,p_Var1);
          *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
          p_Var22 = p_Var9;
        }
        local_a8 = *(long *)(p_Var22 + 0x28);
        local_100 = (ulong *)*local_c0;
        local_f0 = (ulong *)local_c0[1];
        local_f8 = local_a8 + 0x10;
        if (local_f0 != local_100) goto LAB_00fbe4a8;
LAB_00fbf4dc:
        uVar24 = *(uint *)(param_1 + 0xe0);
        lVar21 = 0;
        plVar23 = (long *)0x0;
        bVar4 = false;
        if (*(uint *)(param_1 + 0xe4) <= uVar24) goto LAB_00fbf4f8;
      }
      else {
        do {
          while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar18) {
            p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00fbe46c;
          }
          p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
          p_Var25 = p_Var9;
        } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe46c:
        if ((p_Var1 == p_Var25) || (uVar18 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbf448;
        local_a8 = *(long *)(p_Var25 + 0x28);
        local_f0 = (ulong *)local_c0[1];
        local_f8 = local_a8 + 0x10;
        if (local_f0 == local_100) goto LAB_00fbf4dc;
LAB_00fbe4a8:
        lVar21 = 0;
        plVar23 = (long *)0x0;
        bVar4 = false;
        do {
          uVar39 = *local_100;
          if (local_60 == 0) {
            p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
            p_Var25 = p_Var1;
            if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbf094:
              p_Var22 = operator_new(0x30);
              *(ulong *)(p_Var22 + 0x20) = uVar39;
              *(undefined8 *)(p_Var22 + 0x28) = 0;
              auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
              p_Var9 = auVar40._8_8_;
              p_Var25 = auVar40._0_8_;
              if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                pvVar8 = *(void **)(p_Var22 + 0x28);
                if (pvVar8 != (void *)0x0) {
                  FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                  FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                  if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                    free(*(void **)((long)pvVar8 + 0x50));
                  }
                  *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                  FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                  if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                    free(*(void **)((long)pvVar8 + 0x10));
                  }
                  operator_delete(pvVar8);
                }
                operator_delete(p_Var22);
              }
              else {
                if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                  bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                }
                else {
                  bVar5 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
                *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                p_Var25 = p_Var22;
              }
              p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
              plVar23 = (long *)(*(long *)(p_Var25 + 0x28) + 0x50);
              if (p_Var22 != (_Rb_tree_node_base *)0x0) goto LAB_00fbef0c;
              p_Var25 = p_Var1;
LAB_00fbf10c:
              p_Var9 = operator_new(0x30);
              *(ulong *)(p_Var9 + 0x20) = uVar39;
              *(undefined8 *)(p_Var9 + 0x28) = 0;
              auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var9 + 0x20);
              p_Var22 = auVar40._8_8_;
              p_Var25 = auVar40._0_8_;
              if (p_Var22 == (_Rb_tree_node_base *)0x0) {
                pvVar8 = *(void **)(p_Var9 + 0x28);
                if (pvVar8 != (void *)0x0) {
                  FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                  FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                  if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                    free(*(void **)((long)pvVar8 + 0x50));
                  }
                  *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                  FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                  if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                    free(*(void **)((long)pvVar8 + 0x10));
                  }
                  operator_delete(pvVar8);
                }
                operator_delete(p_Var9);
                p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
              }
              else {
                if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var22)) {
                  bVar5 = *(ulong *)(p_Var9 + 0x20) < *(ulong *)(p_Var22 + 0x20);
                }
                else {
                  bVar5 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar5,p_Var9,p_Var22,p_Var1);
                *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                p_Var25 = p_Var9;
              }
            }
            else {
              p_Var9 = p_Var22;
              do {
                while (p_Var28 = p_Var9, *(ulong *)(p_Var28 + 0x20) < uVar39) {
                  p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00fbeef0;
                }
                p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                p_Var25 = p_Var28;
              } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbeef0:
              if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbf094;
              plVar23 = (long *)(*(long *)(p_Var25 + 0x28) + 0x50);
LAB_00fbef0c:
              p_Var9 = p_Var22;
              p_Var25 = p_Var1;
              do {
                while (p_Var28 = p_Var9, *(ulong *)(p_Var28 + 0x20) < uVar39) {
                  p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00fbef2c;
                }
                p_Var9 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                p_Var25 = p_Var28;
              } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbef2c:
              if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbf10c;
            }
            lVar21 = *(long *)(p_Var25 + 0x28) + 0x260;
          }
          else {
            p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
          }
          p_Var9 = p_Var1;
          p_Var25 = p_Var1;
          p_Var28 = p_Var1;
          if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbe928:
            p_Var22 = operator_new(0x30);
            *(ulong *)(p_Var22 + 0x20) = uVar39;
            *(undefined8 *)(p_Var22 + 0x28) = 0;
            auVar40 = FUN_00fbb57c(plVar2,p_Var9,p_Var22 + 0x20);
            p_Var14 = auVar40._8_8_;
            p_Var9 = auVar40._0_8_;
            if (p_Var14 == (_Rb_tree_node_base *)0x0) {
              pvVar8 = *(void **)(p_Var22 + 0x28);
              if (pvVar8 != (void *)0x0) {
                FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                  free(*(void **)((long)pvVar8 + 0x50));
                }
                *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                  free(*(void **)((long)pvVar8 + 0x10));
                }
                operator_delete(pvVar8);
              }
              operator_delete(p_Var22);
            }
            else {
              if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var14)) {
                bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var14 + 0x20);
              }
              else {
                bVar5 = true;
              }
              std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var14,p_Var1);
              *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
              p_Var9 = p_Var22;
            }
            uVar31 = (ulong)*(uint *)(param_1 + 0x18);
            p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
            uVar26 = (ulong)*(uint *)(*(long *)(p_Var9 + 0x28) + 0x18);
            uVar12 = 0;
            if (uVar31 != 0) {
              uVar12 = ((uVar31 - 1) + uVar26) / uVar31;
            }
            uVar12 = uVar12 * uVar31;
            uVar31 = uVar12 - uVar26;
            if (uVar31 != 0) {
              if (p_Var22 != (_Rb_tree_node_base *)0x0) goto LAB_00fbef6c;
              p_Var9 = p_Var1;
              goto LAB_00fbef9c;
            }
LAB_00fbe9b4:
            if (local_60 != 0) {
              if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbeba8:
                p_Var22 = operator_new(0x30);
                *(ulong *)(p_Var22 + 0x20) = uVar39;
                *(undefined8 *)(p_Var22 + 0x28) = 0;
                auVar40 = FUN_00fbb57c(plVar2,p_Var28,p_Var22 + 0x20);
                p_Var28 = auVar40._8_8_;
                p_Var9 = auVar40._0_8_;
                if (p_Var28 == (_Rb_tree_node_base *)0x0) {
                  pvVar8 = *(void **)(p_Var22 + 0x28);
                  if (pvVar8 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                    FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                    if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                      free(*(void **)((long)pvVar8 + 0x50));
                    }
                    *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                    if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                      free(*(void **)((long)pvVar8 + 0x10));
                    }
                    operator_delete(pvVar8);
                  }
                  operator_delete(p_Var22);
                }
                else {
                  if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var28)) {
                    bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var28 + 0x20);
                  }
                  else {
                    bVar5 = true;
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var28,p_Var1);
                  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                  p_Var9 = p_Var22;
                }
                p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                if (*(int *)(*(long *)(p_Var9 + 0x28) + 8) == 1) {
                  if (p_Var22 != (_Rb_tree_node_base *)0x0) goto LAB_00fbf520;
                  p_Var9 = p_Var1;
                  goto LAB_00fbf550;
                }
LAB_00fbec20:
                if (p_Var22 != (_Rb_tree_node_base *)0x0) {
                  uVar12 = *(ulong *)(p_Var22 + 0x20);
                  p_Var9 = p_Var22;
                  goto joined_r0x00fbec30;
                }
LAB_00fbea34:
                p_Var22 = operator_new(0x30);
                *(ulong *)(p_Var22 + 0x20) = uVar39;
                *(undefined8 *)(p_Var22 + 0x28) = 0;
                auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
                p_Var9 = auVar40._8_8_;
                p_Var25 = auVar40._0_8_;
                if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                  pvVar8 = *(void **)(p_Var22 + 0x28);
                  if (pvVar8 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                    FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                    if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                      free(*(void **)((long)pvVar8 + 0x50));
                    }
                    *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                    if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                      free(*(void **)((long)pvVar8 + 0x10));
                    }
                    operator_delete(pvVar8);
                  }
                  operator_delete(p_Var22);
                }
                else {
                  if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                    bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                  }
                  else {
                    bVar5 = true;
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
                  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                  p_Var25 = p_Var22;
                }
              }
              else {
LAB_00fbe9c4:
                p_Var9 = p_Var22;
                do {
                  while (p_Var14 = p_Var9, *(ulong *)(p_Var14 + 0x20) < uVar39) {
                    p_Var9 = *(_Rb_tree_node_base **)(p_Var14 + 0x18);
                    if (*(_Rb_tree_node_base **)(p_Var14 + 0x18) == (_Rb_tree_node_base *)0x0)
                    goto LAB_00fbe9e0;
                  }
                  p_Var9 = *(_Rb_tree_node_base **)(p_Var14 + 0x10);
                  p_Var28 = p_Var14;
                } while (*(_Rb_tree_node_base **)(p_Var14 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe9e0:
                if ((p_Var1 == p_Var28) || (uVar39 < *(ulong *)(p_Var28 + 0x20))) goto LAB_00fbeba8;
                if (*(int *)(*(long *)(p_Var28 + 0x28) + 8) == 1) {
LAB_00fbf520:
                  p_Var9 = p_Var1;
                  do {
                    while (p_Var28 = p_Var22, *(ulong *)(p_Var28 + 0x20) < uVar39) {
                      p_Var22 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_00fbf53c;
                    }
                    p_Var22 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                    p_Var9 = p_Var28;
                  } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbf53c:
                  if (p_Var1 == p_Var9) {
LAB_00fbf550:
                    local_e8 = local_60;
                    p_Var22 = operator_new(0x30);
                    *(ulong *)(p_Var22 + 0x20) = uVar39;
                    *(undefined8 *)(p_Var22 + 0x28) = 0;
                    auVar40 = FUN_00fbb57c(plVar2,p_Var9,p_Var22 + 0x20);
                    p_Var28 = auVar40._8_8_;
                    p_Var9 = auVar40._0_8_;
                    if (p_Var28 == (_Rb_tree_node_base *)0x0) {
                      pvVar8 = *(void **)(p_Var22 + 0x28);
                      if (pvVar8 != (void *)0x0) {
                        FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                        FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                        if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                          free(*(void **)((long)pvVar8 + 0x50));
                        }
                        *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                        FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                        if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                          free(*(void **)((long)pvVar8 + 0x10));
                        }
                        operator_delete(pvVar8);
                      }
                      operator_delete(p_Var22);
                    }
                    else {
                      if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var28)) {
                        bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var28 + 0x20);
                      }
                      else {
                        bVar5 = true;
                      }
                      std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var28,p_Var1);
                      *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                      p_Var9 = p_Var22;
                    }
                  }
                  else {
                    local_e8 = local_60;
                    if (uVar39 < *(ulong *)(p_Var9 + 0x20)) goto LAB_00fbf550;
                  }
                  uVar24 = *(uint *)(*(long *)(p_Var9 + 0x28) + 0xc);
                  if (*(uint *)(*(long *)(p_Var9 + 0x28) + 0xc) < *(uint *)(param_1 + 0x18)) {
                    uVar24 = *(uint *)(param_1 + 0x18);
                  }
                  uVar31 = (ulong)uVar24;
                  uVar12 = 0;
                  if (uVar31 != 0) {
                    uVar12 = (local_e8 + -1 + uVar31) / uVar31;
                  }
                  sVar27 = uVar12 * uVar31 - local_e8;
                  if (sVar27 == 0) {
                    p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                  }
                  else {
                    uVar12 = (ulong)*(uint *)(local_a8 + 0x18);
                    if (*(uint *)(local_a8 + 0x1c) - uVar12 < sVar27) {
                      FUN_00ffe354(local_f8,local_a8 + 0x20,sVar27 + uVar12,1);
                      uVar12 = (ulong)*(uint *)(local_a8 + 0x18);
                    }
                    memset((void *)(*(long *)(local_a8 + 0x10) + uVar12),0,sVar27);
                    *(int *)(local_a8 + 0x18) = (int)sVar27 + *(int *)(local_a8 + 0x18);
                    p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                    local_60 = local_60 + sVar27;
                  }
                  goto LAB_00fbec20;
                }
                do {
                  while( true ) {
                    uVar12 = *(ulong *)(p_Var22 + 0x20);
                    p_Var9 = p_Var22;
joined_r0x00fbec30:
                    if (uVar39 <= uVar12) break;
                    p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                    if (p_Var22 == (_Rb_tree_node_base *)0x0) goto LAB_00fbea20;
                  }
                  p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                  p_Var25 = p_Var9;
                } while (p_Var22 != (_Rb_tree_node_base *)0x0);
LAB_00fbea20:
                if (p_Var1 == p_Var25) goto LAB_00fbea34;
                if (uVar39 < *(ulong *)(p_Var25 + 0x20)) goto LAB_00fbea34;
              }
              FUN_00fbab50(lVar21,*(undefined8 *)(p_Var25 + 0x28),&local_60);
              if (!bVar4) {
                p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                p_Var25 = p_Var1;
                if (*(_Rb_tree_node_base **)(param_1 + 0x60) == (_Rb_tree_node_base *)0x0) {
LAB_00fbf23c:
                  p_Var22 = operator_new(0x30);
                  *(ulong *)(p_Var22 + 0x20) = uVar39;
                  *(undefined8 *)(p_Var22 + 0x28) = 0;
                  auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
                  p_Var9 = auVar40._8_8_;
                  p_Var25 = auVar40._0_8_;
                  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                    pvVar8 = *(void **)(p_Var22 + 0x28);
                    if (pvVar8 != (void *)0x0) {
                      FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                      FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                      if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                        free(*(void **)((long)pvVar8 + 0x50));
                      }
                      *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                      FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                      if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                        free(*(void **)((long)pvVar8 + 0x10));
                      }
                      operator_delete(pvVar8);
                    }
                    operator_delete(p_Var22);
                  }
                  else {
                    if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                      bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                    }
                    else {
                      bVar5 = true;
                    }
                    std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
                    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                    p_Var25 = p_Var22;
                  }
                }
                else {
                  do {
                    while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar39) {
                      p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_00fbf228;
                    }
                    p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                    p_Var25 = p_Var9;
                  } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbf228:
                  if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20)))
                  goto LAB_00fbf23c;
                }
                if (*(int *)(*(long *)(p_Var25 + 0x28) + 8) != 0) {
                  uVar24 = *(uint *)(param_1 + 0x90);
                  if (*(uint *)(param_1 + 0x94) <= uVar24) {
                    FUN_00fbb46c(param_1 + 0x88,0);
                    uVar24 = *(uint *)(param_1 + 0x90);
                  }
                  lVar30 = *(long *)(param_1 + 0x88) + (ulong)uVar24 * 0x10;
                  if (lVar30 != 0) {
                    *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)uVar24 * 0x10) = uVar18;
                    *(long *)(lVar30 + 8) = local_60;
                    uVar24 = *(uint *)(param_1 + 0x90);
                  }
                  *(uint *)(param_1 + 0x90) = uVar24 + 1;
                  bVar4 = true;
                }
              }
              p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
              p_Var25 = p_Var22;
              p_Var9 = p_Var1;
              if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbec64:
                p_Var25 = operator_new(0x30);
                *(ulong *)(p_Var25 + 0x20) = uVar39;
                *(undefined8 *)(p_Var25 + 0x28) = 0;
                auVar40 = FUN_00fbb57c(plVar2,p_Var9,p_Var25 + 0x20);
                p_Var9 = auVar40._8_8_;
                p_Var22 = auVar40._0_8_;
                if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                  pvVar8 = *(void **)(p_Var25 + 0x28);
                  if (pvVar8 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                    FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                    if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                      free(*(void **)((long)pvVar8 + 0x50));
                    }
                    *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                    if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                      free(*(void **)((long)pvVar8 + 0x10));
                    }
                    operator_delete(pvVar8);
                  }
                  operator_delete(p_Var25);
                }
                else {
                  if ((p_Var22 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                    bVar5 = *(ulong *)(p_Var25 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                  }
                  else {
                    bVar5 = true;
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var25,p_Var9,p_Var1);
                  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                  p_Var22 = p_Var25;
                }
                puVar33 = *(undefined8 **)(*(long *)(p_Var22 + 0x28) + 0x50);
                puVar34 = puVar33 + (ulong)*(uint *)(*(long *)(p_Var22 + 0x28) + 0x58) * 4;
                if (puVar33 != puVar34) {
LAB_00fbeb08:
                  uVar24 = *(uint *)(plVar23 + 1);
                  do {
                    puVar38 = puVar33 + 4;
                    local_20 = (_Rb_tree_node_base *)puVar33[2];
                    local_30 = (undefined **)*puVar33;
                    local_28 = CONCAT44(*(undefined4 *)((long)puVar33 + 0xc),
                                        *(int *)(puVar33 + 1) + (int)local_60);
                    local_18 = (undefined8 *)(puVar33[3] + local_60);
                    if (*(uint *)((long)plVar23 + 0xc) <= uVar24) {
                      FUN_00ffe354(plVar23,plVar23 + 2,0,0x20);
                      uVar24 = *(uint *)(plVar23 + 1);
                    }
                    puVar33 = (undefined8 *)(*plVar23 + (ulong)uVar24 * 0x20);
                    *puVar33 = local_30;
                    puVar33[1] = local_28;
                    puVar33[2] = local_20;
                    puVar33[3] = local_18;
                    uVar24 = (int)plVar23[1] + 1;
                    *(uint *)(plVar23 + 1) = uVar24;
                    puVar33 = puVar38;
                  } while (puVar38 != puVar34);
                }
                p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
                p_Var25 = p_Var1;
                if (p_Var22 != (_Rb_tree_node_base *)0x0) goto LAB_00fbecec;
LAB_00fbed1c:
                p_Var22 = operator_new(0x30);
                *(ulong *)(p_Var22 + 0x20) = uVar39;
                *(undefined8 *)(p_Var22 + 0x28) = 0;
                auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
                p_Var9 = auVar40._8_8_;
                p_Var25 = auVar40._0_8_;
                if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                  pvVar8 = *(void **)(p_Var22 + 0x28);
                  if (pvVar8 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                    FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                    if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                      free(*(void **)((long)pvVar8 + 0x50));
                    }
                    *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                    if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                      free(*(void **)((long)pvVar8 + 0x10));
                    }
                    operator_delete(pvVar8);
                  }
                  operator_delete(p_Var22);
                }
                else {
                  if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                    bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                  }
                  else {
                    bVar5 = true;
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
                  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                  p_Var25 = p_Var22;
                }
              }
              else {
                do {
                  while (p_Var28 = p_Var25, *(ulong *)(p_Var28 + 0x20) < uVar39) {
                    p_Var25 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                    if (*(_Rb_tree_node_base **)(p_Var28 + 0x18) == (_Rb_tree_node_base *)0x0)
                    goto LAB_00fbeadc;
                  }
                  p_Var25 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                  p_Var9 = p_Var28;
                } while (*(_Rb_tree_node_base **)(p_Var28 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbeadc:
                if ((p_Var1 == p_Var9) || (uVar39 < *(ulong *)(p_Var9 + 0x20))) goto LAB_00fbec64;
                puVar33 = *(undefined8 **)(*(long *)(p_Var9 + 0x28) + 0x50);
                puVar34 = puVar33 + (ulong)*(uint *)(*(long *)(p_Var9 + 0x28) + 0x58) * 4;
                if (puVar33 != puVar34) goto LAB_00fbeb08;
LAB_00fbecec:
                p_Var25 = p_Var1;
                do {
                  while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar39) {
                    p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                    if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
                    goto LAB_00fbed08;
                  }
                  p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                  p_Var25 = p_Var9;
                } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbed08:
                if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbed1c;
              }
              p_Var22 = (_Rb_tree_node_base *)(lVar21 + 8);
              p_Var9 = (_Rb_tree_node_base *)(*(long *)(p_Var25 + 0x28) + 0x268);
              p_Var25 = *(_Rb_tree_node_base **)(*(long *)(p_Var25 + 0x28) + 0x278);
              if (p_Var25 != p_Var9) {
                do {
                  lVar30 = local_60 + *(long *)(p_Var25 + 0x28);
                  p_Var14 = operator_new(0x30);
                  uVar12 = *(ulong *)(p_Var25 + 0x20);
                  *(ulong *)(p_Var14 + 0x20) = uVar12;
                  *(long *)(p_Var14 + 0x28) = lVar30;
                  p_Var28 = *(_Rb_tree_node_base **)(lVar21 + 0x10);
                  if (p_Var28 == (_Rb_tree_node_base *)0x0) {
                    p_Var28 = p_Var22;
LAB_00fbee70:
                    if ((p_Var28 != *(_Rb_tree_node_base **)(lVar21 + 0x18)) &&
                       (lVar30 = std::_Rb_tree_decrement(p_Var28),
                       uVar12 <= *(ulong *)(lVar30 + 0x20))) goto LAB_00fbee2c;
LAB_00fbee90:
                    if (p_Var28 == (_Rb_tree_node_base *)0x0) goto LAB_00fbee2c;
                    if (p_Var22 == p_Var28) {
                      bVar5 = true;
                    }
                    else {
                      bVar5 = uVar12 < *(ulong *)(p_Var28 + 0x20);
                    }
                    std::_Rb_tree_insert_and_rebalance(bVar5,p_Var14,p_Var28,p_Var22);
                    *(long *)(lVar21 + 0x28) = *(long *)(lVar21 + 0x28) + 1;
                  }
                  else {
                    uVar31 = *(ulong *)(p_Var28 + 0x20);
                    while( true ) {
                      if (uVar31 <= uVar12) {
                        p_Var15 = *(_Rb_tree_node_base **)(p_Var28 + 0x18);
                      }
                      else {
                        p_Var15 = *(_Rb_tree_node_base **)(p_Var28 + 0x10);
                      }
                      if (p_Var15 == (_Rb_tree_node_base *)0x0) break;
                      uVar31 = *(ulong *)(p_Var15 + 0x20);
                      p_Var28 = p_Var15;
                    }
                    if (uVar31 > uVar12) goto LAB_00fbee70;
                    if (uVar31 < uVar12) goto LAB_00fbee90;
LAB_00fbee2c:
                    operator_delete(p_Var14);
                  }
                  p_Var25 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var25);
                } while (p_Var9 != p_Var25);
              }
              p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
            }
          }
          else {
            p_Var14 = p_Var22;
            do {
              while (p_Var15 = p_Var14, *(ulong *)(p_Var15 + 0x20) < uVar39) {
                p_Var14 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var15 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00fbe4f0;
              }
              p_Var14 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
              p_Var9 = p_Var15;
            } while (*(_Rb_tree_node_base **)(p_Var15 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe4f0:
            if ((p_Var1 == p_Var9) || (uVar39 < *(ulong *)(p_Var9 + 0x20))) goto LAB_00fbe928;
            uVar31 = (ulong)*(uint *)(param_1 + 0x18);
            uVar26 = (ulong)*(uint *)(*(long *)(p_Var9 + 0x28) + 0x18);
            uVar12 = 0;
            if (uVar31 != 0) {
              uVar12 = ((uVar31 - 1) + uVar26) / uVar31;
            }
            uVar12 = uVar12 * uVar31;
            uVar31 = uVar12 - uVar26;
            if (uVar31 != 0) {
LAB_00fbef6c:
              p_Var9 = p_Var1;
              do {
                while (p_Var14 = p_Var22, *(ulong *)(p_Var14 + 0x20) < uVar39) {
                  p_Var22 = *(_Rb_tree_node_base **)(p_Var14 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var14 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00fbef88;
                }
                p_Var22 = *(_Rb_tree_node_base **)(p_Var14 + 0x10);
                p_Var9 = p_Var14;
              } while (*(_Rb_tree_node_base **)(p_Var14 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbef88:
              if (p_Var1 == p_Var9) {
LAB_00fbef9c:
                p_Var22 = operator_new(0x30);
                *(ulong *)(p_Var22 + 0x20) = uVar39;
                *(undefined8 *)(p_Var22 + 0x28) = 0;
                auVar40 = FUN_00fbb57c(plVar2,p_Var9,p_Var22 + 0x20);
                p_Var14 = auVar40._8_8_;
                p_Var9 = auVar40._0_8_;
                uVar26 = uVar12;
                if (p_Var14 == (_Rb_tree_node_base *)0x0) {
                  pvVar8 = *(void **)(p_Var22 + 0x28);
                  if (pvVar8 != (void *)0x0) {
                    FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                    FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                    if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                      free(*(void **)((long)pvVar8 + 0x50));
                    }
                    *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                    FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                    if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                      free(*(void **)((long)pvVar8 + 0x10));
                    }
                    operator_delete(pvVar8);
                  }
                  operator_delete(p_Var22);
                }
                else {
                  if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var14)) {
                    bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var14 + 0x20);
                  }
                  else {
                    bVar5 = true;
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var14,p_Var1);
                  *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                  p_Var9 = p_Var22;
                }
              }
              else {
                uVar26 = uVar12;
                if (uVar39 < *(ulong *)(p_Var9 + 0x20)) goto LAB_00fbef9c;
              }
              lVar30 = *(long *)(p_Var9 + 0x28);
              uVar12 = (ulong)*(uint *)(lVar30 + 0x18);
              if (*(uint *)(lVar30 + 0x1c) - uVar12 < uVar31) {
                FUN_00ffe354(lVar30 + 0x10,lVar30 + 0x20,uVar12 + uVar31,1);
                uVar12 = (ulong)*(uint *)(lVar30 + 0x18);
              }
              memset((void *)(*(long *)(lVar30 + 0x10) + uVar12),0,uVar31);
              *(int *)(lVar30 + 0x18) = *(int *)(lVar30 + 0x18) + (int)uVar31;
              p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
              goto LAB_00fbe9b4;
            }
            if (local_60 != 0) goto LAB_00fbe9c4;
          }
          p_Var25 = p_Var1;
          if (p_Var22 == (_Rb_tree_node_base *)0x0) {
LAB_00fbe564:
            p_Var22 = operator_new(0x30);
            *(ulong *)(p_Var22 + 0x20) = uVar39;
            *(undefined8 *)(p_Var22 + 0x28) = 0;
            auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
            p_Var9 = auVar40._8_8_;
            p_Var25 = auVar40._0_8_;
            if (p_Var9 == (_Rb_tree_node_base *)0x0) {
              pvVar8 = *(void **)(p_Var22 + 0x28);
              if (pvVar8 != (void *)0x0) {
                FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                  free(*(void **)((long)pvVar8 + 0x50));
                }
                *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                  free(*(void **)((long)pvVar8 + 0x10));
                }
                operator_delete(pvVar8);
              }
              operator_delete(p_Var22);
            }
            else {
              if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
              }
              else {
                bVar5 = true;
              }
              std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
              *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
              p_Var25 = p_Var22;
            }
          }
          else {
            do {
              while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar39) {
                p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00fbe550;
              }
              p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
              p_Var25 = p_Var9;
            } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe550:
            if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbe564;
          }
          if (local_f8 != *(long *)(p_Var25 + 0x28) + 0x10) {
            local_10 = (undefined8 *)CONCAT44(local_10._4_4_,1);
            local_18 = (undefined8 *)0x0;
            local_20 = (_Rb_tree_node_base *)0x0;
            local_28 = 0;
            local_8 = local_f8;
            local_30 = &PTR_LAB_013968c0;
            FUN_0101efd8(&local_30,0,0,0);
            p_Var22 = *(_Rb_tree_node_base **)(param_1 + 0x60);
            p_Var25 = p_Var1;
            if (*(_Rb_tree_node_base **)(param_1 + 0x60) == (_Rb_tree_node_base *)0x0) {
LAB_00fbe658:
              p_Var22 = operator_new(0x30);
              *(ulong *)(p_Var22 + 0x20) = uVar39;
              *(undefined8 *)(p_Var22 + 0x28) = 0;
              auVar40 = FUN_00fbb57c(plVar2,p_Var25,p_Var22 + 0x20);
              p_Var9 = auVar40._8_8_;
              p_Var25 = auVar40._0_8_;
              if (p_Var9 == (_Rb_tree_node_base *)0x0) {
                pvVar8 = *(void **)(p_Var22 + 0x28);
                if (pvVar8 != (void *)0x0) {
                  FUN_006ecf8c((long)pvVar8 + 0x290,*(undefined8 *)((long)pvVar8 + 0x2a0));
                  FUN_006ece2c((long)pvVar8 + 0x260,*(undefined8 *)((long)pvVar8 + 0x270));
                  if (*(void **)((long)pvVar8 + 0x50) != (void *)((long)pvVar8 + 0x60)) {
                    free(*(void **)((long)pvVar8 + 0x50));
                  }
                  *(undefined **)((long)pvVar8 + 0x20) = &DAT_013b0710;
                  FUN_0101eec8((void *)((long)pvVar8 + 0x20));
                  if ((void *)((long)pvVar8 + 0x20) != *(void **)((long)pvVar8 + 0x10)) {
                    free(*(void **)((long)pvVar8 + 0x10));
                  }
                  operator_delete(pvVar8);
                }
                operator_delete(p_Var22);
              }
              else {
                if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var9)) {
                  bVar5 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var9 + 0x20);
                }
                else {
                  bVar5 = true;
                }
                std::_Rb_tree_insert_and_rebalance(bVar5,p_Var22,p_Var9,p_Var1);
                *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
                p_Var25 = p_Var22;
              }
            }
            else {
              do {
                while (p_Var9 = p_Var22, *(ulong *)(p_Var9 + 0x20) < uVar39) {
                  p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
                  if (*(_Rb_tree_node_base **)(p_Var9 + 0x18) == (_Rb_tree_node_base *)0x0)
                  goto LAB_00fbe640;
                }
                p_Var22 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
                p_Var25 = p_Var9;
              } while (*(_Rb_tree_node_base **)(p_Var9 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fbe640:
              if ((p_Var1 == p_Var25) || (uVar39 < *(ulong *)(p_Var25 + 0x20))) goto LAB_00fbe658;
            }
            FUN_0101f278(&local_30,*(undefined8 *)(*(long *)(p_Var25 + 0x28) + 0x10),uVar26);
            local_30 = (undefined **)&DAT_013b0710;
            FUN_0101eec8(&local_30);
          }
          local_100 = local_100 + 1;
          local_60 = uVar26 + local_60;
        } while (local_f0 != local_100);
        uVar24 = *(uint *)(param_1 + 0xe0);
        if (*(uint *)(param_1 + 0xe4) <= uVar24) {
LAB_00fbf4f8:
          FUN_00fbb264(param_1 + 0xd8,0);
          uVar24 = *(uint *)(param_1 + 0xe0);
        }
      }
      lVar30 = *(long *)(param_1 + 0xd8) + (ulong)uVar24 * 0x250;
      if (lVar30 != 0) {
        *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)uVar24 * 0x250) = uVar18;
        lVar37 = lVar30 + 0x10;
        *(undefined4 *)(lVar30 + 0x10) = 0;
        *(undefined8 *)(lVar30 + 0x18) = 0;
        *(undefined8 *)(lVar30 + 0x30) = 0;
        *(long *)(lVar30 + 0x20) = lVar37;
        *(long *)(lVar30 + 0x28) = lVar37;
        lVar13 = *(long *)(lVar21 + 0x10);
        if (lVar13 != 0) {
          *(long *)(lVar30 + 0x18) = lVar13;
          *(undefined8 *)(lVar30 + 0x20) = *(undefined8 *)(lVar21 + 0x18);
          *(undefined8 *)(lVar30 + 0x28) = *(undefined8 *)(lVar21 + 0x20);
          *(long *)(lVar13 + 8) = lVar37;
          *(undefined8 *)(lVar21 + 0x10) = 0;
          *(long *)(lVar21 + 0x18) = lVar21 + 8;
          *(long *)(lVar21 + 0x20) = lVar21 + 8;
          *(undefined8 *)(lVar30 + 0x30) = *(undefined8 *)(lVar21 + 0x28);
          *(undefined8 *)(lVar21 + 0x28) = 0;
        }
        *(long *)(lVar30 + 0x38) = lVar30 + 0x48;
        *(undefined4 *)(lVar30 + 0x40) = 0;
        *(undefined4 *)(lVar30 + 0x44) = 0x10;
        if ((int)plVar23[1] != 0) {
          FUN_00fb8e3c(lVar30 + 0x38,plVar23);
        }
        *(long *)(lVar30 + 0x248) = local_f8;
        uVar24 = *(uint *)(param_1 + 0xe0);
      }
      *(uint *)(param_1 + 0xe0) = uVar24 + 1;
      if (!bVar4) {
        uVar24 = *(uint *)(param_1 + 0x90);
        if (*(uint *)(param_1 + 0x94) <= uVar24) {
          FUN_00fbb46c(param_1 + 0x88,0);
          uVar24 = *(uint *)(param_1 + 0x90);
        }
        lVar21 = *(long *)(param_1 + 0x88) + (ulong)uVar24 * 0x10;
        if (lVar21 != 0) {
          *(ulong *)(*(long *)(param_1 + 0x88) + (ulong)uVar24 * 0x10) = uVar18;
          *(undefined8 *)(lVar21 + 8) = 0xffffffff;
          uVar24 = *(uint *)(param_1 + 0x90);
        }
        *(uint *)(param_1 + 0x90) = uVar24 + 1;
      }
      local_c0 = local_c0 + 3;
    } while (puVar32 != local_c0);
    puVar34 = puVar19;
    do {
      pvVar8 = (void *)*puVar34;
      puVar34 = puVar34 + 3;
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    } while (puVar32 != puVar34);
  }
  if (puVar19 != (undefined8 *)0x0) {
    operator_delete(puVar19);
  }
  return;
}

