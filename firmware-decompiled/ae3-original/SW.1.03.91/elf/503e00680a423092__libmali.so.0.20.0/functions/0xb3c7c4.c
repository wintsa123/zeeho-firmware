// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00b3c7c4
// address: 0xb3c7c4
// body: available
// range: 0xb3c7c4-0xb3d26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00b3c7c4(long param_1,undefined8 *param_2,ulong *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  ulong *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  ulong *puVar12;
  long *plVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  _Rb_tree_node *p_Var17;
  _Rb_tree_node *p_Var18;
  ulong uVar19;
  uint uVar20;
  long *plVar21;
  _Rb_tree_node *p_Var22;
  uint uVar23;
  ulong *puVar24;
  char *pcVar25;
  ulong *puVar26;
  long lVar27;
  code *pcVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  ulong *puVar32;
  undefined1 auVar33 [16];
  uint local_b0;
  uint local_98;
  undefined4 local_94 [4];
  undefined1 local_81;
  undefined8 local_80;
  undefined8 local_78;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60;
  undefined4 local_58 [2];
  ulong *local_50;
  undefined8 local_48;
  ulong local_40 [2];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_80 = *(undefined8 *)(param_1 + 0xb8);
  pcVar28 = *(code **)(**(long **)(param_1 + 0x78) + 0xb8);
  if (pcVar28 == (code *)&LAB_00661618) {
LAB_00b3c810:
    return 0;
  }
  local_98 = param_5;
  local_94[0] = param_4;
  puVar12 = (ulong *)(*pcVar28)(*(long **)(param_1 + 0x78),&local_80,*param_2,
                                *(undefined8 *)(param_1 + 0x98));
  if (puVar12 == (ulong *)0x0) goto LAB_00b3c810;
  if (*(long *)(param_1 + 0xa0) != 0) {
    lVar30 = *(long *)(*(long *)(param_1 + 0xa0) + 0x98);
    local_78 = *param_2;
    lVar31 = lVar30 + 0xf0;
    cVar8 = FUN_00a9a250(lVar31,&local_78,&local_50);
    if ((cVar8 != '\0') &&
       (local_50 != (ulong *)(*(long *)(lVar30 + 0xf0) + (ulong)*(uint *)(lVar30 + 0x100) * 0x10)))
    {
      local_48 = local_50[1];
      *(ulong **)((local_48 & 0xfffffffffffffff8) + 0x10) = puVar12;
      *local_50 = 0xfffffffffffffff0;
      iVar4 = *(int *)(lVar30 + 0xf8);
      iVar11 = iVar4 + -1;
      *(int *)(lVar30 + 0xf8) = iVar11;
      iVar1 = *(int *)(lVar30 + 0xfc) + 1;
      *(int *)(lVar30 + 0xfc) = iVar1;
      uVar5 = *(uint *)(lVar30 + 0x100);
      lVar27 = *(long *)(lVar30 + 0xf0);
      local_50 = puVar12;
      if (uVar5 == 0) {
LAB_00b3d138:
        uVar5 = uVar5 * 2;
LAB_00b3d13c:
        FUN_00a0af20(lVar31,uVar5);
        FUN_00a9a250(lVar31,&local_50,&local_60);
        iVar11 = *(int *)(lVar30 + 0xf8);
        puVar26 = local_60;
      }
      else {
        uVar14 = (ulong)(((uint)((ulong)puVar12 >> 4) & 0xfffffff ^ (uint)puVar12 >> 9) & uVar5 - 1)
        ;
        puVar24 = (ulong *)(lVar27 + uVar14 * 0x10);
        puVar15 = *(ulong **)(lVar27 + uVar14 * 0x10);
        if (puVar12 == puVar15) goto LAB_00b3c894;
        if (puVar15 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00b3cf70:
          puVar26 = puVar24;
        }
        else {
          iVar29 = 1;
          puVar26 = (ulong *)0x0;
          do {
            if ((puVar26 == (ulong *)0x0) && (puVar15 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar26 = puVar24;
            }
            uVar10 = (int)uVar14 + iVar29;
            iVar29 = iVar29 + 1;
            uVar14 = (ulong)(uVar10 & uVar5 - 1);
            puVar24 = (ulong *)(lVar27 + uVar14 * 0x10);
            puVar15 = *(ulong **)(lVar27 + uVar14 * 0x10);
            if (puVar12 == puVar15) goto LAB_00b3c894;
          } while (puVar15 != (ulong *)&DAT_fffffffffffffff8);
          if (puVar26 == (ulong *)0x0) goto LAB_00b3cf70;
        }
        if (uVar5 * 3 <= (uint)(iVar4 * 4)) goto LAB_00b3d138;
        if ((uVar5 - iVar4) - iVar1 <= uVar5 >> 3) goto LAB_00b3d13c;
      }
      *(int *)(lVar30 + 0xf8) = iVar11 + 1;
      if (*puVar26 != 0xfffffffffffffff8) {
        *(int *)(lVar30 + 0xfc) = *(int *)(lVar30 + 0xfc) + -1;
      }
      *puVar26 = (ulong)local_50;
      puVar26[1] = local_48;
    }
  }
LAB_00b3c894:
  uVar10 = FUN_00a5a418(puVar12,local_98,0,*(undefined8 *)(param_1 + 0x80));
  uVar5 = local_98;
  if ((uVar10 == 0xffffffff) || (puVar12[5] + (ulong)uVar10 * 0x20 == 0)) {
LAB_00b3cce0:
    bVar7 = false;
  }
  else {
    puVar24 = (ulong *)*param_2;
    local_81 = 1;
    cVar8 = FUN_00a5bf68(puVar12,*(undefined8 *)(param_1 + 0xa8));
    if (cVar8 == '\0') goto LAB_00b3cce0;
    local_18 = local_28;
    local_28[0] = 0;
    local_20 = (_Rb_tree_node *)0x0;
    local_8 = 0;
    local_48 = 0x400000000;
    pcVar25 = (char *)puVar12[5];
    pcVar2 = pcVar25 + (ulong)(uint)puVar12[6] * 0x20;
    local_50 = local_40;
    local_10 = local_18;
    if (pcVar25 == pcVar2) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      do {
        if ((*pcVar25 == '\0') && (uVar23 = *(uint *)(pcVar25 + 4), uVar23 != 0)) {
          bVar6 = pcVar25[3];
          uVar20 = (uint)bVar6;
          bVar9 = bVar6 & 1;
          if ((uVar5 != uVar23) && ((bVar6 & 1) == 0)) {
            local_60 = (ulong *)CONCAT44(local_60._4_4_,uVar23);
            if (local_8 == 0) {
              puVar15 = (ulong *)((long)local_50 + (local_48 & 0xffffffff) * 4);
              if (local_50 == puVar15) {
LAB_00b3c9b8:
                uVar23 = (uint)local_48;
                if (3 < (uint)local_48) {
                  do {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              (a_Stack_30,(uint *)((long)local_50 + (ulong)uVar23 * 4 + -4));
                    uVar23 = (uint)local_48 - 1;
                    local_48 = CONCAT44(local_48._4_4_,uVar23);
                  } while (uVar23 != 0);
                  goto LAB_00b3ca10;
                }
                if (local_48._4_4_ <= (uint)local_48) {
                  FUN_00ffe354(&local_50,local_40,0,4);
                  puVar15 = (ulong *)((long)local_50 + (local_48 & 0xffffffff) * 4);
                }
                *(uint *)puVar15 = (uint)local_60;
                local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 1);
              }
              else if (uVar23 != (uint)*local_50) {
                puVar26 = local_50;
                do {
                  puVar26 = (ulong *)((long)puVar26 + 4);
                  if (puVar15 == puVar26) goto LAB_00b3c9b8;
                } while (uVar23 != *(uint *)puVar26);
              }
            }
            else {
LAB_00b3ca10:
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,(uint *)&local_60);
            }
            uVar20 = (uint)(byte)pcVar25[3];
            bVar9 = pcVar25[3] & 1;
          }
          if (bVar9 != 0) {
            if (((uVar20 >> 1 & 1) != 0) || (uVar10 != 0)) goto LAB_00b3cec8;
            uVar10 = *(uint *)(pcVar25 + 4);
          }
        }
        pcVar25 = pcVar25 + 0x20;
      } while (pcVar2 != pcVar25);
    }
    if (*(long *)(param_1 + 0xa0) == 0) {
LAB_00b3d040:
      auVar33 = FUN_00ace024(*(undefined8 *)(param_1 + 0x90),uVar5);
      lVar31 = auVar33._0_8_;
LAB_00b3d080:
      if (auVar33._8_8_ != lVar31) {
        if (((*(byte *)(lVar31 + 3) & 1 ^ 1) & *(byte *)(lVar31 + 3) >> 2 & 1) != 0) {
          puVar15 = *(ulong **)(lVar31 + 8);
          if (puVar15 != (ulong *)0x0) goto LAB_00b3caf0;
          goto LAB_00b3cec8;
        }
        do {
          lVar31 = *(long *)(lVar31 + 0x18);
          if (lVar31 == 0) break;
        } while ((*(byte *)(lVar31 + 3) & 0x81) != 0);
        goto LAB_00b3d080;
      }
LAB_00b3cec8:
      bVar7 = false;
    }
    else {
      plVar13 = (long *)FUN_009ecf78(*(long *)(param_1 + 0xa0),uVar5);
      uVar14 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x98) + 0x108) +
                          (ulong)*(uint *)(*(long *)(param_1 + 0xb8) + 0x30) * 0x10 + 8);
      uVar19 = uVar14 >> 1 & 3;
      if (uVar19 == 0) {
        uVar14 = *(ulong *)(uVar14 & 0xfffffffffffffff8) | 6;
      }
      else {
        uVar23 = (int)uVar19 - 1;
        uVar14 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1 |
                 uVar14 & 0xfffffffffffffff8;
      }
      puVar15 = (ulong *)FUN_009f8ac0(plVar13,uVar14);
      if ((puVar15 != (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18)) &&
         ((*(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar15 >> 1) & 3) <
          (*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3)))
      goto LAB_00b3cec8;
      if (((puVar15[-2] & 0xfffffffffffffff8) == 0) ||
         (puVar15 = *(ulong **)((puVar15[-2] & 0xfffffffffffffff8) + 0x10), puVar15 == (ulong *)0x0)
         ) goto LAB_00b3d040;
LAB_00b3caf0:
      if (((puVar12 == puVar15) || (puVar15[4] != *(ulong *)(param_1 + 0xb8))) ||
         (puVar15 == puVar24)) goto LAB_00b3cec8;
      cVar8 = FUN_005f5eb8(puVar15,7,1);
      if (cVar8 != '\0') goto LAB_00b3cec8;
      local_b0 = 0;
      lVar31 = 0;
      local_70 = puVar15;
      FUN_005e2acc();
      local_68 = puVar24;
      FUN_005e2acc();
      puVar26 = local_70;
      puVar24 = local_68;
      while (local_60 = puVar24, puVar24 != puVar26) {
        if (1 < (ushort)(*(short *)puVar24[3] - 0xcU)) {
          if (0x1e < local_b0) goto LAB_00b3cec8;
          uVar14 = puVar24[6];
          local_b0 = local_b0 + 1;
          if ((uint)uVar14 != 0) {
            lVar30 = 0;
            do {
              lVar27 = puVar24[5] + lVar30;
              if (*(char *)(puVar24[5] + lVar30) == '\0') {
                uVar23 = *(uint *)(lVar27 + 4);
                if (uVar23 != 0) {
                  if (uVar10 == uVar23) goto LAB_00b3cec8;
                  if (((*(byte *)(lVar27 + 3) & 1 ^ 1) & *(byte *)(lVar27 + 3) >> 2 & 1) == 0) {
                    if (*(long *)(param_1 + 0xa0) != 0) {
                      cVar8 = FUN_00b3a560(puVar24,uVar23);
                      if (cVar8 != '\0') goto LAB_00b3cc24;
                    }
                  }
                  else {
LAB_00b3cc24:
                    if ((uVar5 == uVar23) && (puVar15 == puVar24)) {
                      lVar31 = lVar27;
                    }
                    else if (local_8 == 0) {
                      puVar3 = (ulong *)((long)local_50 + (local_48 & 0xffffffff) * 4);
                      for (puVar32 = local_50; puVar32 != puVar3;
                          puVar32 = (ulong *)((long)puVar32 + 4)) {
                        if (uVar23 == (uint)*puVar32) {
                          if (puVar3 != puVar32) goto LAB_00b3cec8;
                          break;
                        }
                      }
                    }
                    else if (local_20 != (_Rb_tree_node *)0x0) {
                      p_Var22 = (_Rb_tree_node *)local_28;
                      p_Var17 = local_20;
                      do {
                        if (*(uint *)(p_Var17 + 0x20) < uVar23) {
                          p_Var18 = *(_Rb_tree_node **)(p_Var17 + 0x18);
                        }
                        else {
                          p_Var18 = *(_Rb_tree_node **)(p_Var17 + 0x10);
                          p_Var22 = p_Var17;
                        }
                        p_Var17 = p_Var18;
                      } while (p_Var18 != (_Rb_tree_node *)0x0);
                      if ((p_Var22 != (_Rb_tree_node *)local_28) &&
                         (*(uint *)(p_Var22 + 0x20) <= uVar23)) goto LAB_00b3cec8;
                    }
                  }
                }
              }
              lVar30 = lVar30 + 0x20;
            } while (lVar30 != ((ulong)((uint)uVar14 - 1) + 1) * 0x20);
          }
        }
        FUN_005e2acc(&local_60);
        puVar24 = local_60;
      }
      if (*(long *)(param_1 + 0xa0) == 0) {
        *(byte *)(lVar31 + 3) = *(byte *)(lVar31 + 3) & 0xfb;
        uVar10 = FUN_00a5a418(puVar12,uVar5,0,*(undefined8 *)(param_1 + 0x80));
        if (uVar10 == 0xffffffff) {
          uRam0000000000000000 = uRam0000000000000000 & 0xfbffffff;
                    /* WARNING: Does not return */
          pcVar28 = (code *)SoftwareBreakpoint(1000,0xb3d270);
          (*pcVar28)();
        }
        lVar31 = puVar12[5] + (ulong)uVar10 * 0x20;
        *(byte *)(lVar31 + 3) = *(byte *)(lVar31 + 3) | 4;
        if (*(long *)(param_1 + 0x98) != 0) {
          FUN_00a18ee8(*(long *)(param_1 + 0x98),uVar5,puVar15,puVar12);
        }
      }
      FUN_00a24118(*(long *)(param_1 + 0xb8) + 0x10,puVar12);
      puVar24 = (ulong *)puVar12[1];
      uVar14 = *puVar12;
      *puVar24 = *puVar24 & 7 | uVar14 & 0xfffffffffffffff8;
      *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar24;
      puVar12[1] = 0;
      *puVar12 = *puVar12 & 7;
      FUN_0083069c(*(long *)(param_1 + 0xb8) + 0x10,local_70,puVar12);
      if (*(long *)(param_1 + 0xa0) != 0) {
        FUN_00a0b0bc(*(long *)(param_1 + 0xa0),puVar12,0);
      }
      bVar7 = true;
      FUN_007a21bc(&PTR_s_twoaddressinstruction_013bb7c0);
    }
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_30,local_20);
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  puVar24 = (ulong *)*param_2;
  puVar15 = puVar24;
  if (((puVar24 == (ulong *)0x0) || (((uint)*puVar24 >> 2 & 1) == 0)) &&
     ((*(ushort *)((long)puVar24 + 0x36) >> 3 & 1) != 0)) {
    do {
      puVar15 = (ulong *)puVar15[1];
    } while ((*(ushort *)((long)puVar15 + 0x36) >> 3 & 1) != 0);
  }
  puVar15 = (ulong *)puVar15[1];
  lVar31 = *(long *)(param_1 + 0xb8) + 0x10;
  while (puVar15 != puVar24) {
    puVar32 = (ulong *)puVar24[1];
    FUN_00a24118(lVar31,puVar24);
    puVar26 = (ulong *)puVar24[1];
    uVar14 = *puVar24;
    *puVar26 = *puVar26 & 7 | uVar14 & 0xfffffffffffffff8;
    *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar26;
    puVar24[1] = 0;
    *puVar24 = *puVar24 & 7;
    FUN_00a24174(lVar31,puVar24);
    puVar24 = puVar32;
  }
  if (!bVar7) {
    local_60 = puVar12;
    local_58[0] = param_6;
    FUN_00b3c524(&local_50,param_1 + 0xc0,&local_60,local_58);
    *param_2 = puVar12;
    if (((uint)*puVar12 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar12 + 0x36) >> 3 & 1) != 0) {
        puVar12 = (ulong *)puVar12[1];
      }
    }
    *param_3 = puVar12[1];
    goto LAB_00b3cdc8;
  }
  plVar13 = *(long **)(param_1 + 0x138);
  if (plVar13 == *(long **)(param_1 + 0x140)) {
    uVar5 = *(uint *)(param_1 + 0x14c);
    plVar21 = plVar13 + uVar5;
    if (plVar13 == plVar21) {
LAB_00b3d164:
      if (*(uint *)(param_1 + 0x148) <= uVar5) goto LAB_00b3ce74;
      *(uint *)(param_1 + 0x14c) = uVar5 + 1;
      *plVar21 = (long)puVar12;
      lVar31 = *(long *)(param_1 + 0x138);
      plVar16 = (long *)(lVar31 + (ulong)(*(int *)(param_1 + 0x14c) - 1) * 8);
      goto LAB_00b3ce84;
    }
    plVar16 = (long *)0x0;
    puVar24 = (ulong *)*plVar13;
    while (puVar12 != puVar24) {
      if (puVar24 == (ulong *)0xfffffffffffffffe) {
        plVar16 = plVar13;
      }
      plVar13 = plVar13 + 1;
      if (plVar21 == plVar13) {
        if (plVar16 == (long *)0x0) goto LAB_00b3d164;
        *plVar16 = (long)puVar12;
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
        lVar31 = *(long *)(param_1 + 0x138);
        goto LAB_00b3ce84;
      }
      puVar24 = (ulong *)*plVar13;
    }
  }
  else {
LAB_00b3ce74:
    plVar16 = (long *)FUN_00ffdf30(param_1 + 0x138,puVar12);
    lVar31 = *(long *)(param_1 + 0x138);
LAB_00b3ce84:
    plVar13 = plVar16;
    if (*(long *)(param_1 + 0x140) == lVar31) {
      plVar21 = (long *)(lVar31 + (ulong)*(uint *)(param_1 + 0x14c) * 8);
    }
    else {
      plVar21 = (long *)(*(long *)(param_1 + 0x140) + (ulong)*(uint *)(param_1 + 0x148) * 8);
    }
  }
  for (; (plVar21 != plVar13 && (*plVar13 + 2U < 2)); plVar13 = plVar13 + 1) {
  }
LAB_00b3cdc8:
  cVar8 = FUN_00670a48(param_1 + 0x198,local_94,&local_50);
  if (cVar8 != '\0') {
    *(uint *)local_50 = 0xfffffffe;
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -1;
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
  }
  cVar8 = FUN_00670a48(param_1 + 0x1b0,&local_98,&local_50);
  if (cVar8 == '\0') {
    return 1;
  }
  *(uint *)local_50 = 0xfffffffe;
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 1;
  return 1;
}

