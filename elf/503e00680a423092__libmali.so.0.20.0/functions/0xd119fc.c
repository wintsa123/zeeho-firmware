// 功能：功能未能确认；可见对 std::_Rb_tree_increment、std::_Rb_tree_rebalance_for_erase 的调用。
// rea decompile_all
// name: FUN_00d119fc
// address: 0xd119fc
// body: available
// range: 0xd119fc-0xd1297b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d11b7c) */

undefined1 FUN_00d119fc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  byte bVar4;
  undefined8 **ppuVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  _Rb_tree_node_base *p_Var21;
  undefined4 *puVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  _Rb_tree_node_base *p_Var26;
  _Rb_tree_node_base *p_Var27;
  long lVar28;
  void *pvVar29;
  ulong uVar30;
  _Rb_tree_node_base *p_Var31;
  undefined8 *puVar32;
  ulong uVar33;
  undefined1 uVar34;
  undefined8 uVar35;
  uint uVar36;
  long lVar37;
  _Rb_tree_node_base *p_Var38;
  _Rb_tree_node_base *p_Var39;
  long *local_338;
  char **local_318;
  uint *local_308;
  long **local_2d0;
  long local_2c8;
  long local_288;
  undefined8 local_280;
  undefined8 local_278;
  long local_270;
  void *local_268;
  long local_260;
  undefined8 local_258;
  undefined8 *local_250;
  undefined8 *local_248;
  undefined8 *local_240;
  long local_238;
  undefined4 local_230 [2];
  _Rb_tree_node_base *local_228;
  _Rb_tree_node_base *local_220;
  _Rb_tree_node_base *local_218;
  long local_210;
  char *local_208;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined4 *local_1f0;
  undefined4 *local_1e8;
  undefined8 local_1e0;
  undefined8 *local_1d8;
  uint local_1d0;
  undefined4 local_1cc;
  undefined8 local_1c8 [8];
  long *local_188;
  uint local_180;
  undefined4 local_17c;
  long local_178 [8];
  long *local_138;
  uint local_130;
  undefined4 local_12c;
  long local_128 [8];
  uint local_e8;
  undefined4 local_e4;
  undefined8 *local_e0 [4];
  undefined8 *local_c0;
  uint local_b8;
  undefined4 local_b4;
  undefined8 local_b0 [4];
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar2 = param_1 + 8;
  lVar23 = *(long *)(param_2 + 0x28);
  uVar34 = 0;
  local_338 = (long *)FUN_00d01a78(lVar2);
  local_90 = *(undefined1 **)(lVar23 + 8);
  FUN_009bb0e4(&local_90);
  puVar10 = local_90;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x10;
  FUN_00cdc280(&local_90,puVar10,0);
  do {
    do {
      uVar18 = (ulong)local_88;
      if (local_88 == 0) {
LAB_00d11b20:
        if (local_90 != auStack_80) {
          free(local_90);
        }
        return uVar34;
      }
      local_88 = local_88 - 1;
      uVar35 = *(undefined8 *)(local_90 + uVar18 * 8 + -8);
      lVar16 = FUN_00e7d0bc(uVar35);
      plVar17 = (long *)FUN_00d01a78(lVar2,lVar16);
      bVar11 = param_2 != lVar16 && local_338 == plVar17;
    } while (param_2 == lVar16 || local_338 != plVar17);
    local_e4 = 0;
    local_e8 = (uint)((byte)local_e8 | 1);
    local_e8 = local_e8 & 1;
    local_308 = &local_e8;
    for (ppuVar5 = local_e0; &local_c0 != ppuVar5; ppuVar5 = ppuVar5 + 1) {
      if (ppuVar5 != (undefined8 **)0x0) {
        *ppuVar5 = (undefined8 *)0xfffffffffffffff8;
      }
    }
    local_b8 = 0;
    local_c0 = local_b0;
    local_b4 = 4;
    cVar12 = FUN_00d11600(param_2,lVar16,local_308);
    if ((cVar12 == '\0') && (puVar3 = local_c0 + local_b8, local_c0 != puVar3)) {
      puVar32 = local_c0;
      do {
        uVar19 = *puVar32;
        local_138 = *(long **)(param_2 + 0x28);
        puVar32 = puVar32 + 1;
        lVar20 = FUN_00cb30c8(uVar19,&local_138,1,".fold.split",0,0,0,0);
        if (lVar20 == 0) {
          FUN_00d03f14(local_308);
          uVar34 = 0;
          goto LAB_00d11b20;
        }
      } while (puVar3 != puVar32);
    }
    local_2d0 = &local_138;
    local_268 = (void *)0x0;
    local_260 = 0;
    local_258 = 0;
    local_288 = FUN_00d01eb0(lVar2,param_2,&local_268);
    local_250 = (undefined8 *)0x0;
    local_248 = (undefined8 *)0x0;
    local_240 = (undefined8 *)0x0;
    local_2c8 = FUN_00d01eb0(lVar2,lVar16,&local_250);
    local_1d0 = 0;
    local_1cc = 8;
    local_180 = 0;
    local_17c = 8;
    local_1d8 = local_1c8;
    local_188 = local_178;
    cVar12 = FUN_00d018b0(lVar16);
    cVar13 = FUN_00d018b0(param_2);
    bVar7 = bVar11;
    if (cVar12 == '\0') {
      if (cVar13 == '\0') {
        uVar18 = (long)local_248 - (long)local_250 >> 4;
        goto LAB_00d11d14;
      }
      local_138 = (long *)0x1;
      FUN_00d0505c(&local_188,((long)local_248 - (long)local_250 >> 4) + 1,local_2d0);
LAB_00d12598:
      local_12c = 8;
      local_130 = 0;
      local_138 = local_128;
      FUN_00d01924(param_2,local_2d0);
      if ((local_260 - (long)local_268 >> 4) + 1U == (ulong)local_130) {
        uVar18 = (long)local_248 - (long)local_250 >> 4;
      }
      else {
        uVar18 = (long)local_248 - (long)local_250 >> 4;
        bVar7 = false;
      }
    }
    else {
      FUN_00d01924(lVar16,&local_188);
      uVar18 = (long)local_248 - (long)local_250 >> 4;
      if ((ulong)local_180 == uVar18 + 1) {
        local_130 = 0;
        local_138 = local_128;
        local_12c = 8;
        if (cVar13 != '\0') goto LAB_00d12598;
        local_208 = (char *)0x1;
        FUN_00d0505c(local_2d0,(local_260 - (long)local_268 >> 4) + 1,&local_208);
        uVar18 = (long)local_248 - (long)local_250 >> 4;
      }
      else {
LAB_00d11d14:
        local_130 = 0;
        local_138 = local_128;
        local_12c = 8;
        bVar7 = false;
      }
    }
    local_318 = &local_208;
    local_1f0 = &local_200;
    local_1e8 = local_1f0;
    if (lVar23 == local_2c8) {
      local_200 = 0;
      uVar33 = uVar18 & 0xffffffff;
      local_1f8 = 0;
      local_1e0 = 0;
      if ((int)uVar18 != 0) {
        uVar18 = 0;
        if (bVar7) {
          do {
            puVar3 = local_250 + uVar18 * 2;
            if (lVar23 == puVar3[1]) {
              uVar33 = (ulong)((int)uVar33 - 1);
              uVar24 = local_250[uVar18 * 2];
              uVar1 = (int)uVar18 + 1;
              uVar18 = (ulong)((int)uVar18 - 1);
              uVar19 = local_248[-1];
              *puVar3 = local_248[-2];
              puVar3[1] = uVar19;
              local_248[-2] = uVar24;
              local_248[-1] = lVar23;
              *local_188 = *local_188 + local_188[uVar1];
              lVar20 = local_188[uVar1];
              local_188[uVar1] = local_188[(ulong)local_180 - 1];
              local_188[(ulong)local_180 - 1] = lVar20;
              local_180 = local_180 - 1;
              local_248 = local_248 + -2;
            }
            else {
              FUN_00d00edc(local_318,puVar3);
            }
            uVar1 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar1;
          } while ((uint)uVar33 != uVar1);
        }
        else {
          do {
            puVar3 = local_250 + uVar18 * 2;
            if (lVar23 == puVar3[1]) {
              uVar24 = local_250[uVar18 * 2];
              uVar33 = (ulong)((int)uVar33 - 1);
              uVar19 = local_248[-1];
              *puVar3 = local_248[-2];
              puVar3[1] = uVar19;
              local_248[-2] = uVar24;
              local_248[-1] = lVar23;
              local_248 = local_248 + -2;
              uVar18 = (ulong)((int)uVar18 - 1);
            }
            else {
              FUN_00d00edc(local_318,puVar3);
            }
            uVar1 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar1;
          } while ((uint)uVar33 != uVar1);
        }
      }
      local_2c8 = local_288;
      if (lVar23 != local_288) {
        FUN_00e7d96c(lVar23,uVar35,0);
        local_2c8 = local_288;
        FUN_00bbdcf8(&local_1d8,&local_288);
      }
      uVar9 = local_180;
      uVar1 = (uint)(local_260 - (long)local_268 >> 4);
      if (uVar1 == 0) {
        lVar20 = 0;
      }
      else {
        uVar36 = 1;
        lVar28 = 0;
        lVar20 = 0;
        do {
          puVar22 = (undefined4 *)FUN_00d00c1c(local_318,(long)local_268 + lVar28);
          if ((&local_200 == puVar22) &&
             (puVar3 = (undefined8 *)((long)local_268 + lVar28), puVar3[1] != local_288)) {
            if (local_248 == local_240) {
              FUN_00d01048(&local_250);
            }
            else {
              if (local_248 != (undefined8 *)0x0) {
                uVar19 = puVar3[1];
                *local_248 = *puVar3;
                local_248[1] = uVar19;
              }
              local_248 = local_248 + 2;
            }
            FUN_00bbdcf8(&local_1d8,(long)local_268 + lVar28 + 8);
            if (bVar7) {
              local_238 = local_138[uVar36] * *local_188;
              FUN_00d05000(&local_188,&local_238);
              lVar20 = lVar20 + local_138[uVar36];
            }
          }
          bVar11 = uVar1 != uVar36;
          lVar28 = lVar28 + 0x10;
          uVar36 = uVar36 + 1;
        } while (bVar11);
      }
      if (bVar7) {
        lVar28 = *local_138;
        if (1 < uVar9) {
          lVar37 = 8;
          do {
            *(long *)((long)local_188 + lVar37) =
                 *(long *)((long)local_188 + lVar37) * (lVar20 + lVar28);
            lVar37 = lVar37 + 8;
          } while (lVar37 != ((ulong)(uVar9 - 2) + 2) * 8);
          lVar28 = *local_138;
        }
        *local_188 = *local_188 * lVar28;
      }
      FUN_00d02378(local_318,local_1f8);
    }
    else {
      local_230[0] = 0;
      uVar33 = uVar18 & 0xffffffff;
      local_228 = (_Rb_tree_node_base *)0x0;
      local_210 = 0;
      local_200 = 0;
      local_1f8 = 0;
      local_1e0 = 0;
      local_220 = (_Rb_tree_node_base *)local_230;
      local_218 = (_Rb_tree_node_base *)local_230;
      if ((int)uVar18 != 0) {
        uVar18 = 0;
        do {
          uVar30 = uVar18;
          if (lVar23 == local_250[uVar18 * 2 + 1]) {
            uVar33 = (ulong)((int)uVar33 - 1);
            FUN_00d00edc(&local_238);
            if (bVar7) {
              plVar17 = (long *)FUN_00d0ab5c(local_318,local_250 + uVar18 * 2);
              uVar1 = (int)uVar18 + 1;
              *plVar17 = local_188[uVar1];
              lVar20 = local_188[uVar1];
              local_188[uVar1] = local_188[(ulong)local_180 - 1];
              local_188[(ulong)local_180 - 1] = lVar20;
              local_180 = local_180 - 1;
            }
            uVar30 = (ulong)((int)uVar18 - 1);
            puVar3 = local_250 + uVar18 * 2;
            uVar25 = local_250[uVar18 * 2];
            uVar19 = local_248[-1];
            uVar24 = puVar3[1];
            *puVar3 = local_248[-2];
            puVar3[1] = uVar19;
            local_248[-2] = uVar25;
            local_248[-1] = uVar24;
            local_248 = local_248 + -2;
          }
          uVar1 = (int)uVar30 + 1;
          uVar18 = (ulong)uVar1;
        } while ((uint)uVar33 != uVar1);
      }
      iVar14 = (int)(local_260 - (long)local_268 >> 4);
      if (iVar14 != 0) {
        lVar20 = 0;
LAB_00d11dec:
        p_Var21 = (_Rb_tree_node_base *)FUN_00d00c1c(&local_238,(long)local_268 + lVar20);
        if ((_Rb_tree_node_base *)local_230 != p_Var21) {
          if (bVar7) {
            uVar19 = FUN_00d0ab5c(local_318,(long)local_268 + lVar20);
            FUN_00d05000(&local_188,uVar19);
            if (local_248 != local_240) goto LAB_00d11e20;
LAB_00d12204:
            FUN_00d01048(&local_250);
          }
          else {
            if (local_248 == local_240) goto LAB_00d12204;
LAB_00d11e20:
            if (local_248 != (undefined8 *)0x0) {
              uVar19 = ((undefined8 *)((long)local_268 + lVar20))[1];
              *local_248 = *(undefined8 *)((long)local_268 + lVar20);
              local_248[1] = uVar19;
            }
            local_248 = local_248 + 2;
          }
          FUN_00bbdcf8(&local_1d8,(long)local_268 + lVar20 + 8);
          p_Var21 = local_228;
          p_Var31 = (_Rb_tree_node_base *)local_230;
          if (local_228 != (_Rb_tree_node_base *)0x0) {
            lVar28 = *(long *)((long)local_268 + lVar20) + 0x18;
            p_Var39 = local_228;
LAB_00d11e68:
            do {
              p_Var26 = p_Var39;
              lVar37 = *(long *)(p_Var26 + 0x20);
              iVar15 = FUN_00fd9598(lVar37 + 0x18,lVar28);
              if (iVar15 < 0) goto LAB_00d11ec8;
              iVar15 = FUN_00fd9598(lVar28,lVar37 + 0x18);
              if (-1 < iVar15) {
                p_Var38 = *(_Rb_tree_node_base **)(p_Var26 + 0x18);
                p_Var39 = *(_Rb_tree_node_base **)(p_Var26 + 0x10);
                while( true ) {
                  p_Var27 = p_Var26;
                  if (p_Var39 == (_Rb_tree_node_base *)0x0) break;
                  while( true ) {
                    p_Var27 = p_Var39;
                    iVar15 = FUN_00fd9598(*(long *)(p_Var27 + 0x20) + 0x18,lVar28);
                    if (iVar15 < 0) break;
                    p_Var26 = p_Var27;
                    p_Var39 = *(_Rb_tree_node_base **)(p_Var27 + 0x10);
                    if (*(_Rb_tree_node_base **)(p_Var27 + 0x10) == (_Rb_tree_node_base *)0x0)
                    goto joined_r0x00d11f00;
                  }
                  p_Var39 = *(_Rb_tree_node_base **)(p_Var27 + 0x18);
                }
joined_r0x00d11f00:
                while (p_Var39 = p_Var38, p_Var39 != (_Rb_tree_node_base *)0x0) {
                  iVar15 = FUN_00fd9598(lVar28,*(long *)(p_Var39 + 0x20) + 0x18);
                  if (iVar15 < 0) {
                    p_Var38 = *(_Rb_tree_node_base **)(p_Var39 + 0x10);
                    p_Var31 = p_Var39;
                  }
                  else {
                    p_Var38 = *(_Rb_tree_node_base **)(p_Var39 + 0x18);
                  }
                }
                if ((p_Var27 == local_220) && (p_Var31 == (_Rb_tree_node_base *)local_230))
                goto LAB_00d12924;
                while( true ) {
                  if (p_Var31 == p_Var27) break;
                  p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var27);
                  pvVar29 = (void *)std::_Rb_tree_rebalance_for_erase
                                              (p_Var27,(_Rb_tree_node_base *)local_230);
                  operator_delete(pvVar29);
                  local_210 = local_210 + -1;
                  p_Var27 = p_Var21;
                }
                goto joined_r0x00d11f78;
              }
              p_Var39 = *(_Rb_tree_node_base **)(p_Var26 + 0x10);
              p_Var31 = p_Var26;
            } while (*(_Rb_tree_node_base **)(p_Var26 + 0x10) != (_Rb_tree_node_base *)0x0);
            goto LAB_00d11e9c;
          }
          bVar6 = bVar11;
          goto LAB_00d11ea4;
        }
        goto joined_r0x00d11f78;
      }
LAB_00d11f8c:
      if (local_220 != (_Rb_tree_node_base *)local_230) {
        p_Var21 = local_220;
        if (bVar7) {
          do {
            local_280 = *(undefined8 *)(p_Var21 + 0x20);
            uVar19 = FUN_00d0ab5c(local_318,&local_280);
            FUN_00d05000(&local_188,uVar19);
            local_270 = local_288;
            local_278 = local_280;
            FUN_00d013f0(&local_250,&local_278);
            FUN_00bbdcf8(&local_1d8,&local_288);
            p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
          } while (p_Var21 != (_Rb_tree_node_base *)local_230);
        }
        else {
          do {
            local_280 = *(undefined8 *)(p_Var21 + 0x20);
            local_270 = local_288;
            local_278 = local_280;
            FUN_00d013f0(&local_250,&local_278);
            FUN_00bbdcf8(&local_1d8,&local_288);
            p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
          } while (p_Var21 != (_Rb_tree_node_base *)local_230);
        }
      }
      FUN_00d084c0(local_318,local_1f8);
      FUN_00d02378(&local_238,local_228);
    }
    puVar3 = local_1d8 + local_1d0;
    for (puVar32 = local_1d8; puVar32 != puVar3; puVar32 = puVar32 + 1) {
      FUN_00d03484(*puVar32,uVar35,lVar23);
    }
    FUN_007a2238(param_3,lVar16);
    if (*(char *)(*local_338 + 8) == '\x0f') {
      uVar35 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 8));
      local_208 = "magicptr";
      local_1f8 = CONCAT62(local_1f8._2_6_,0x100);
      local_1f8 = CONCAT71(local_1f8._1_7_,3);
      local_338 = (long *)FUN_003c55a0(param_3,0x2e,local_338,uVar35,local_318);
    }
    lVar28 = (long)local_248 - (long)local_250;
    lVar20 = FUN_00f0bd04(0x40);
    FUN_00ed68d0(lVar20,local_338,local_2c8,lVar28 >> 4 & 0xffffffff,0);
    local_1f8 = CONCAT62(local_1f8._2_6_,0x101);
    FUN_00d01748(lVar20,local_318,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
    FUN_003b8320(param_3,lVar20);
    local_208 = *(char **)(lVar16 + 0x30);
    if (local_208 != (char *)0x0) {
      FUN_00ef4498(local_318,local_208,2);
    }
    FUN_008c080c(lVar20 + 0x30,local_318);
    puVar3 = local_250;
    puVar32 = local_248;
    if (local_208 != (char *)0x0) {
      FUN_00ef1b74(local_318);
      puVar3 = local_250;
      puVar32 = local_248;
    }
    for (; puVar8 = local_248, puVar3 != local_248; puVar3 = puVar3 + 2) {
      local_248 = puVar32;
      FUN_00ed6b04(lVar20,*puVar3,puVar3[1]);
      puVar32 = local_248;
      local_248 = puVar8;
    }
    local_248 = puVar32;
    if (bVar7) {
      FUN_00d006f0(local_188,local_180);
      local_1fc = 8;
      local_200 = 0;
      local_208 = (char *)&local_1f8;
      FUN_00d08620(local_318,local_188,local_188 + local_180);
      FUN_00d00ac0(lVar20,local_208,local_200);
      if (local_208 != (char *)&local_1f8) {
        free(local_208);
      }
    }
    FUN_00d03660(lVar16);
    uVar1 = *(uint *)(lVar20 + 0x14) >> 1;
    if ((uVar1 & 0x7ffffff) != 0) {
      lVar16 = 0x18;
      lVar28 = (ulong)((uVar1 & 0x7ffffff) - 1) * 0x30 + 0x48;
      pvVar29 = (void *)0x0;
      do {
        while( true ) {
          bVar4 = *(byte *)(lVar20 + 0x17) & 0x40;
          if (bVar4 == 0) {
            lVar37 = lVar20 + ((ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar37 = *(long *)(lVar20 + -8);
          }
          if ((*(long *)(lVar37 + lVar16) != 0) && (lVar23 == *(long *)(lVar37 + lVar16))) break;
          lVar16 = lVar16 + 0x30;
          if (lVar16 == lVar28) goto LAB_00d12248;
        }
        if (pvVar29 == (void *)0x0) {
          uVar35 = FUN_00e7ced4(lVar23);
          local_208 = "infloop";
          local_1f8 = CONCAT62(local_1f8._2_6_,0x100);
          local_1f8 = CONCAT71(local_1f8._1_7_,3);
          uVar19 = *(undefined8 *)(lVar23 + 0x38);
          pvVar29 = operator_new(0x40);
          FUN_00e7e364(pvVar29,uVar35,local_318,uVar19,0);
          FUN_009b73b8(pvVar29,pvVar29);
          bVar4 = *(byte *)(lVar20 + 0x17) & 0x40;
        }
        if (bVar4 == 0) {
          lVar37 = lVar20 + ((ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar37 = *(long *)(lVar20 + -8);
        }
        lVar37 = lVar37 + lVar16;
        lVar16 = lVar16 + 0x30;
        FUN_00780f44(lVar37,pvVar29);
      } while (lVar16 != lVar28);
    }
LAB_00d12248:
    if (local_138 != local_128) {
      free(local_138);
    }
    if (local_188 != local_178) {
      free(local_188);
    }
    if (local_1d8 != local_1c8) {
      free(local_1d8);
    }
    if (local_250 != (undefined8 *)0x0) {
      operator_delete(local_250);
    }
    if (local_268 != (void *)0x0) {
      operator_delete(local_268);
    }
    if (local_c0 != local_b0) {
      free(local_c0);
    }
    if ((local_e8 & 1) == 0) {
      uVar34 = 1;
      operator_delete(local_e0[0]);
    }
    else {
      uVar34 = 1;
    }
  } while( true );
LAB_00d11ec8:
  p_Var39 = *(_Rb_tree_node_base **)(p_Var26 + 0x18);
  if (*(_Rb_tree_node_base **)(p_Var26 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_00d11e9c;
  goto LAB_00d11e68;
LAB_00d11e9c:
  bVar6 = p_Var31 == (_Rb_tree_node_base *)local_230;
LAB_00d11ea4:
  if (p_Var31 == local_220) {
    if (bVar6) {
LAB_00d12924:
      FUN_00d02378(&local_238,p_Var21);
      local_228 = (_Rb_tree_node_base *)0x0;
      local_210 = 0;
      local_220 = (_Rb_tree_node_base *)local_230;
      local_218 = (_Rb_tree_node_base *)local_230;
    }
  }
joined_r0x00d11f78:
  if (lVar20 + 0x10 == ((ulong)(iVar14 - 1) + 1) * 0x10) goto LAB_00d11f8c;
  lVar20 = lVar20 + 0x10;
  goto LAB_00d11dec;
}

