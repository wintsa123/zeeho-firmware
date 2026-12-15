// 功能：功能未能确认；可见对 LZCOUNT、SUB108 的调用。
// rea decompile_all
// name: FUN_00d54b70
// address: 0xd54b70
// body: available
// range: 0xd54b70-0xd55387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d54b70(long param_1)

{
  undefined8 *puVar1;
  short sVar2;
  _List_node_base *p_Var3;
  uint uVar4;
  int iVar5;
  _List_node_base *p_Var6;
  undefined1 auVar7 [8];
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  _List_node_base **pp_Var11;
  int iVar12;
  _List_node_base **pp_Var13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  _List_node_base *p_Var19;
  undefined8 *puVar20;
  long lVar21;
  ulong *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 uVar26;
  unkuint10 Var27;
  unkbyte10 Var28;
  _List_node_base *local_48;
  short local_40;
  _List_node_base *local_38;
  short local_30;
  uint6 uStack_2e;
  _List_node_base *local_28;
  short local_20;
  undefined1 local_18 [8];
  _List_node_base *local_10;
  _List_node_base *local_8;
  
  lVar15 = *(long *)(param_1 + 0x40);
  lVar14 = *(long *)(param_1 + 0x38);
  local_48 = (_List_node_base *)0xffffffffffffffff;
  local_40 = 0x3fff;
  local_38 = (_List_node_base *)0x0;
  local_30 = 0;
  if ((lVar15 - lVar14 >> 3) * -0x5555555555555555 != 0) {
    lVar21 = 0;
    pp_Var11 = *(_List_node_base ***)(param_1 + 8);
    iVar16 = 0;
    iVar5 = 0x3fff;
    p_Var6 = *pp_Var11;
    uVar23 = 0;
    sVar2 = *(short *)(pp_Var11 + 1);
    local_48 = (_List_node_base *)0xffffffffffffffff;
    p_Var3 = local_38;
    do {
      if (p_Var6 == (_List_node_base *)0x0) {
        if (local_48 == (_List_node_base *)0x0) {
          pp_Var11 = &local_48;
        }
        local_48 = *pp_Var11;
        local_40 = *(short *)(pp_Var11 + 1);
        goto LAB_00d54c14;
      }
      iVar12 = (int)sVar2;
      pp_Var13 = &local_48;
      local_38 = p_Var3;
      if (local_48 == (_List_node_base *)0x0) {
LAB_00d54c70:
        local_48 = *pp_Var13;
        local_40 = *(short *)(pp_Var13 + 1);
        if (p_Var3 != (_List_node_base *)0x0) {
LAB_00d54c88:
          uVar9 = -(int)LZCOUNT(p_Var3) + 0x3f;
          iVar5 = uVar9 + iVar16;
          if ((_List_node_base *)(1L << ((ulong)uVar9 & 0x3f)) == p_Var3) {
            uVar9 = 0;
          }
          else {
            uVar9 = (uint)((ulong)p_Var3 >> ((ulong)(-(int)LZCOUNT(p_Var3) + 0x3e) & 0x3f)) & 1;
            iVar5 = iVar5 + uVar9;
          }
          uVar10 = -(int)LZCOUNT(p_Var6) + 0x3f;
          iVar17 = uVar10 + iVar12;
          if ((_List_node_base *)(1L << ((ulong)uVar10 & 0x3f)) == p_Var6) {
            uVar10 = 0;
          }
          else {
            uVar10 = (uint)((ulong)p_Var6 >> ((ulong)(-(int)LZCOUNT(p_Var6) + 0x3e) & 0x3f)) & 1;
            iVar17 = iVar17 + uVar10;
          }
          if (iVar5 - uVar9 == iVar17 - uVar10) {
            if (iVar16 < iVar12) {
              iVar5 = FUN_00ffcee0(p_Var3,p_Var6,iVar12 - iVar16);
            }
            else {
              iVar5 = FUN_00ffcee0(p_Var6,p_Var3,iVar16 - iVar12);
              iVar5 = -iVar5;
            }
            lVar15 = *(long *)(param_1 + 0x40);
            lVar14 = *(long *)(param_1 + 0x38);
            if (iVar5 < 0) goto LAB_00d54c18;
          }
          else {
            if ((int)(iVar5 - uVar9) < (int)(iVar17 - uVar10)) goto LAB_00d54d00;
LAB_00d54cf0:
            lVar15 = *(long *)(param_1 + 0x40);
            lVar14 = *(long *)(param_1 + 0x38);
          }
LAB_00d54c14:
          pp_Var11 = &local_38;
        }
      }
      else {
        uVar9 = -(int)LZCOUNT(p_Var6) + 0x3f;
        iVar17 = uVar9 + (int)sVar2;
        if (p_Var6 == (_List_node_base *)(1L << ((ulong)uVar9 & 0x3f))) {
          uVar9 = 0;
        }
        else {
          uVar9 = (uint)((ulong)p_Var6 >> ((ulong)(-(int)LZCOUNT(p_Var6) + 0x3e) & 0x3f)) & 1;
          iVar17 = iVar17 + uVar9;
        }
        uVar10 = -(int)LZCOUNT(local_48) + 0x3f;
        iVar18 = uVar10 + iVar5;
        if ((_List_node_base *)(1L << ((ulong)uVar10 & 0x3f)) == local_48) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)((ulong)local_48 >> ((ulong)(-(int)LZCOUNT(local_48) + 0x3e) & 0x3f)) & 1;
          iVar18 = iVar18 + uVar10;
        }
        if (iVar17 - uVar9 != iVar18 - uVar10) {
          pp_Var13 = pp_Var11;
          if ((int)(iVar18 - uVar10) <= (int)(iVar17 - uVar9)) {
            pp_Var13 = &local_48;
          }
          goto LAB_00d54c70;
        }
        if (sVar2 < iVar5) {
          iVar5 = FUN_00ffcee0(p_Var6,local_48,iVar5 - iVar12);
        }
        else {
          iVar5 = FUN_00ffcee0(local_48,p_Var6,iVar12 - iVar5);
          iVar5 = -iVar5;
        }
        if (iVar5 < 0) {
          pp_Var13 = (_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
          p_Var6 = *(_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
          sVar2 = *(short *)(pp_Var13 + 1);
        }
        else {
          pp_Var13 = (_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
          p_Var6 = *(_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
          sVar2 = *(short *)(pp_Var13 + 1);
          pp_Var11 = &local_48;
        }
        iVar12 = (int)sVar2;
        local_48 = *pp_Var11;
        local_40 = *(short *)(pp_Var11 + 1);
        pp_Var11 = pp_Var13;
        if (p_Var3 != (_List_node_base *)0x0) {
          if (p_Var6 == (_List_node_base *)0x0) goto LAB_00d54cf0;
          goto LAB_00d54c88;
        }
        if (p_Var6 == (_List_node_base *)0x0) goto LAB_00d54cf0;
LAB_00d54d00:
        lVar15 = *(long *)(param_1 + 0x40);
        lVar14 = *(long *)(param_1 + 0x38);
      }
LAB_00d54c18:
      local_38 = *pp_Var11;
      uVar23 = uVar23 + 1;
      lVar21 = lVar21 + 0x18;
      pp_Var13 = pp_Var11 + 1;
      local_30 = *(short *)pp_Var13;
      if ((ulong)((lVar15 - lVar14 >> 3) * -0x5555555555555555) <= uVar23) break;
      pp_Var11 = (_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
      iVar5 = (int)local_40;
      p_Var6 = *(_List_node_base **)(*(long *)(param_1 + 8) + lVar21);
      iVar16 = (int)*(short *)pp_Var13;
      sVar2 = *(short *)(pp_Var11 + 1);
      p_Var3 = local_38;
    } while( true );
  }
  p_Var6 = local_48;
  local_10._0_2_ = local_30;
  local_10._2_6_ = uStack_2e;
  local_18 = (undefined1  [8])local_38;
  if (local_38 != (_List_node_base *)0x0) {
    if (local_48 == (_List_node_base *)0x0) {
      uVar10 = 0x3f;
      uVar9 = 0x403e;
      local_18 = (undefined1  [8])0xffffffffffffffff;
LAB_00d54d40:
      uVar9 = uVar9 + ((uint)((ulong)local_18 >> ((ulong)(uVar10 - 1) & 0x3f)) & 1);
    }
    else {
      sVar2 = local_30 - local_40;
      _local_18 = FUN_00ffce00(local_38,local_48);
      FUN_00d54618(local_18,(int)sVar2);
      if (local_18 == (undefined1  [8])0x0) goto LAB_00d55094;
      uVar10 = 0x3f - (int)LZCOUNT(local_18);
      uVar9 = uVar10 + (int)(short)local_10;
      if ((undefined1  [8])(1L << ((ulong)uVar10 & 0x3f)) != local_18) goto LAB_00d54d40;
    }
    local_28 = (_List_node_base *)0x0;
    local_20 = 0;
    if (uVar9 < 0x3e) {
      local_10 = (_List_node_base *)((ulong)local_10._2_6_ << 0x10);
      local_18 = (undefined1  [8])0x1;
      if (p_Var6 == (_List_node_base *)0x0) {
        local_20 = 0x3fff;
        local_28 = (_List_node_base *)0xffffffffffffffff;
      }
      else {
        sVar2 = -local_40;
        Var28 = FUN_00ffce00(1,p_Var6);
        local_18 = SUB108(Var28,0);
        local_10 = (_List_node_base *)CONCAT62(local_10._2_6_,(short)((unkuint10)Var28 >> 0x40));
        FUN_00d54618(local_18,(int)sVar2);
        local_28 = (_List_node_base *)local_18;
        local_20 = (short)local_10;
      }
      FUN_00d54618(&local_28,3);
      goto LAB_00d54d90;
    }
  }
LAB_00d55094:
  local_20 = 0;
  local_28 = (_List_node_base *)0x0;
  local_18 = (undefined1  [8])0x1;
  local_10._0_2_ = 0x40;
  if (local_38 == (_List_node_base *)0x0) {
    local_10._0_2_ = 0x3fff;
    local_18 = (undefined1  [8])0xffffffffffffffff;
  }
  else {
    sVar2 = 0x40 - local_30;
    Var28 = FUN_00ffce00();
    local_18 = SUB108(Var28,0);
    local_10 = (_List_node_base *)CONCAT62(local_10._2_6_,(short)((unkuint10)Var28 >> 0x40));
    FUN_00d54618(local_18,(int)sVar2);
  }
  local_28 = (_List_node_base *)local_18;
  local_20 = (short)local_10;
LAB_00d54d90:
  lVar14 = *(long *)(param_1 + 8);
  lVar21 = *(long *)(param_1 + 0x10);
  lVar15 = 0;
  uVar23 = 0;
  if ((lVar21 - lVar14 >> 3) * -0x5555555555555555 != 0) {
    do {
      puVar22 = (ulong *)(lVar14 + lVar15);
      local_18 = (undefined1  [8])*puVar22;
      local_10 = (_List_node_base *)puVar22[1];
      if (local_18 == (undefined1  [8])0x0) {
LAB_00d55104:
        auVar7 = (undefined1  [8])0x1;
      }
      else {
        if (local_28 == (_List_node_base *)0x0) {
          local_18 = (undefined1  [8])local_28;
          local_10._2_6_ = (uint6)((ulong)local_10 >> 0x10);
          local_10 = (_List_node_base *)CONCAT62(local_10._2_6_,local_20);
        }
        else {
          sVar2 = (short)local_10 + local_20;
          if ((local_28 < (_List_node_base *)0x100000000) && ((ulong)local_18 < 0x100000000)) {
            Var27 = (unkuint10)(ulong)((long)local_28 * (long)local_18);
          }
          else {
            Var27 = FUN_00ffcd54();
          }
          local_18 = SUB108(Var27,0);
          local_10 = (_List_node_base *)CONCAT62(local_10._2_6_,(short)(Var27 >> 0x40));
          FUN_00d54618((_List_node_base *)local_18,(int)sVar2);
          lVar14 = *(long *)(param_1 + 8);
        }
        auVar7 = local_18;
        puVar22 = (ulong *)(lVar14 + lVar15);
        uVar25 = (ulong)(short)local_10;
        if (local_18 == (undefined1  [8])0x0) goto LAB_00d55104;
        iVar5 = -(int)LZCOUNT(local_18);
        p_Var6 = (_List_node_base *)(1L << ((ulong)(iVar5 + 0x3fU) & 0x3f));
        uVar9 = iVar5 + 0x3fU + (int)(short)local_10;
        if (local_18 == (undefined1  [8])p_Var6) {
          uVar4 = 0;
          uVar10 = uVar9;
        }
        else {
          uVar4 = (uint)((ulong)local_18 >> ((ulong)(iVar5 + 0x3e) & 0x3f)) & 1;
          uVar10 = uVar9 + uVar4;
        }
        iVar16 = uVar10 - uVar4;
        iVar12 = (int)(short)local_10;
        if (uVar10 == uVar4) {
          if ((short)local_10 < 0) {
            iVar16 = FUN_00ffcee0(local_18,1,-iVar12);
          }
          else {
            iVar16 = FUN_00ffcee0(1,local_18,uVar25 & 0xffffffff);
            iVar16 = -iVar16;
          }
        }
        if (iVar16 < 0) goto LAB_00d55104;
        if ((undefined1  [8])p_Var6 == auVar7) {
          uVar10 = 0;
        }
        else {
          uVar10 = (uint)((ulong)auVar7 >> ((ulong)(iVar5 + 0x3e) & 0x3f)) & 1;
          uVar9 = uVar9 + uVar10;
        }
        if (uVar9 - uVar10 == 0x3f) {
          if (iVar12 < 0) {
            iVar5 = FUN_00ffcee0(auVar7,0xffffffffffffffff,-iVar12);
            if (iVar5 < 0) goto LAB_00d55154;
            goto LAB_00d54ea4;
          }
          iVar5 = FUN_00ffcee0(0xffffffffffffffff,auVar7,uVar25 & 0xffffffff);
          if (-1 < -iVar5) goto LAB_00d54ea4;
LAB_00d55154:
          if (iVar12 < 1) {
            if (iVar12 != 0) {
              auVar7 = (undefined1  [8])((ulong)auVar7 >> ((ulong)(uint)-iVar12 & 0x3f));
            }
          }
          else {
            auVar7 = (undefined1  [8])((long)auVar7 << (uVar25 & 0x3f));
          }
          if ((ulong)auVar7 < (_List_node_base *)0x2) {
            auVar7 = (undefined1  [8])0x1;
          }
        }
        else {
          if ((int)(uVar9 - uVar10) < 0x3f) goto LAB_00d55154;
LAB_00d54ea4:
          auVar7 = (undefined1  [8])0xffffffffffffffff;
        }
      }
      puVar22[2] = (ulong)auVar7;
      uVar23 = uVar23 + 1;
      lVar15 = lVar15 + 0x18;
      lVar14 = *(long *)(param_1 + 8);
      lVar21 = *(long *)(param_1 + 0x10);
    } while (uVar23 < (ulong)((lVar21 - lVar14 >> 3) * -0x5555555555555555));
  }
  p_Var6 = (_List_node_base *)(param_1 + 0x20);
  uVar26 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  local_18 = (undefined1  [8])local_18;
  local_10 = (_List_node_base *)local_18;
  std::__detail::_List_node_base::swap((_List_node_base *)local_18,p_Var6);
  pvVar8 = *(void **)(param_1 + 8);
  local_8 = (_List_node_base *)local_18;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  p_Var3 = *(_List_node_base **)(param_1 + 0x20);
  while (p_Var6 != p_Var3) {
    p_Var19 = *(_List_node_base **)p_Var3;
    operator_delete(p_Var3);
    p_Var3 = p_Var19;
  }
  *(_List_node_base **)(param_1 + 0x20) = p_Var6;
  *(_List_node_base **)(param_1 + 0x28) = p_Var6;
  *(undefined8 *)(param_1 + 0x40) = 0;
  pvVar8 = *(void **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  puVar1 = (undefined8 *)(param_1 + 0x50);
  puVar20 = *(undefined8 **)(param_1 + 0x50);
  if (puVar1 == *(undefined8 **)(param_1 + 0x50)) {
    puVar24 = puVar1;
  }
  else {
    do {
      puVar24 = (undefined8 *)*puVar20;
      if ((void *)puVar20[0x12] != puVar20 + 0x14) {
        free((void *)puVar20[0x12]);
      }
      if ((void *)puVar20[0xe] != puVar20 + 0x10) {
        free((void *)puVar20[0xe]);
      }
      if ((void *)puVar20[4] != puVar20 + 6) {
        free((void *)puVar20[4]);
      }
      operator_delete(puVar20);
      puVar20 = puVar24;
    } while (puVar1 != puVar24);
  }
  *(undefined8 **)(param_1 + 0x50) = puVar24;
  *(undefined8 **)(param_1 + 0x58) = puVar24;
  *(long *)(param_1 + 0x10) = lVar21;
  pvVar8 = *(void **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x18) = uVar26;
  *(long *)(param_1 + 8) = lVar14;
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  p_Var3 = *(_List_node_base **)(param_1 + 0x20);
  while (p_Var6 != p_Var3) {
    p_Var19 = *(_List_node_base **)p_Var3;
    operator_delete(p_Var3);
    p_Var3 = p_Var19;
  }
  *(_List_node_base **)(param_1 + 0x20) = p_Var6;
  *(_List_node_base **)(param_1 + 0x28) = p_Var6;
  std::__detail::_List_node_base::swap(p_Var6,(_List_node_base *)local_18);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x20);
  auVar7 = local_18;
  while (auVar7 != (undefined1  [8])local_18) {
    p_Var6 = *(_List_node_base **)auVar7;
    operator_delete((void *)auVar7);
    auVar7 = (undefined1  [8])p_Var6;
  }
  return;
}

