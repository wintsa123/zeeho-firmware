// 功能：功能未能确认；可见对 SUB84、memmove 的调用。
// rea decompile_all
// name: FUN_00a298d8
// address: 0xa298d8
// body: available
// range: 0xa298d8-0xa2b91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong * FUN_00a298d8(ulong **param_1,ulong param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  _Rb_tree_node *p_Var5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  ulong **ppuVar14;
  int *piVar15;
  ulong **ppuVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  _Rb_tree_node *p_Var20;
  ulong **ppuVar21;
  undefined8 uVar22;
  int iVar23;
  code *pcVar24;
  undefined8 *puVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 *puVar29;
  int *piVar30;
  undefined8 *puVar31;
  ulong uVar32;
  long lVar33;
  ulong *puVar34;
  _Rb_tree_node *p_Var35;
  ulong uVar36;
  ulong *puVar37;
  int iVar38;
  int *piVar39;
  ulong *puVar40;
  undefined4 uVar41;
  ulong uVar42;
  undefined8 uVar43;
  ulong uVar44;
  undefined8 *puVar45;
  long *plVar46;
  ulong *puVar47;
  uint uVar48;
  ulong *puVar49;
  long lVar50;
  size_t sVar51;
  long *plVar52;
  uint local_1d8;
  long local_1c8;
  ulong local_1c0;
  uint local_180;
  ulong **local_150;
  undefined8 uStack_148;
  ulong local_140;
  uint local_12c;
  long local_128;
  ulong *local_120;
  ulong **local_118;
  undefined8 local_110;
  ulong local_108;
  undefined1 *local_100;
  uint local_f8;
  uint local_f4;
  undefined1 auStack_f0 [16];
  int *local_e0;
  uint local_d8;
  uint local_d4;
  int local_d0 [4];
  int *local_c0;
  uint local_b8;
  uint local_b4;
  int local_b0 [8];
  undefined8 local_90;
  undefined8 local_88;
  ulong *local_80 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_60 [8];
  undefined4 local_58 [2];
  _Rb_tree_node *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  long local_38;
  
  if (*(char *)(param_2 + 0xb4) != '\0') {
    return (ulong *)0x0;
  }
  if ((*(byte *)(param_1[7][1] + 0x220) & 1) != 0) {
    return (ulong *)0x0;
  }
  pcVar24 = *(code **)(*(long *)param_1[7][2] + 0x28);
  if (pcVar24 == (code *)&LAB_005bb2fc) {
    local_90 = local_80;
    local_e0 = (int *)0x0;
    local_c0 = (int *)0x0;
    local_88 = 0x400000000;
                    /* WARNING: Does not return */
    pcVar24 = (code *)SoftwareBreakpoint(1000,0xa29984);
    (*pcVar24)();
  }
  plVar10 = (long *)(*pcVar24)();
  local_e0 = (int *)0x0;
  local_90 = local_80;
  local_c0 = (int *)0x0;
  local_88 = 0x400000000;
  if (*(code **)(*plVar10 + 0xe8) == (code *)&LAB_00661620) {
    return (ulong *)0x0;
  }
  cVar7 = (**(code **)(*plVar10 + 0xe8))(plVar10,param_1,&local_e0,&local_c0,&local_90,0);
  if ((cVar7 == '\0') && ((local_e0 == (int *)0x0 || (local_e0 != local_c0)))) {
    if (local_90 != local_80) {
      bVar6 = true;
      goto LAB_00a29a14;
    }
  }
  else {
    bVar6 = false;
    if (local_90 == local_80) {
      return (ulong *)0x0;
    }
LAB_00a29a14:
    free(local_90);
    if (!bVar6) {
      return (ulong *)0x0;
    }
  }
  puVar11 = param_1[7];
  local_128 = 0;
  puVar12 = (ulong *)FUN_00a51e34(puVar11,0);
  uVar42 = puVar12[7];
  puVar47 = param_1[1];
  puVar25 = *(undefined8 **)(uVar42 + 0x68);
  local_120 = puVar12;
  if (puVar25 == *(undefined8 **)(uVar42 + 0x70)) {
    FUN_00604f24(uVar42 + 0x60,&local_120);
    lVar26 = *(long *)(uVar42 + 0x68);
  }
  else {
    lVar26 = 0;
    if (puVar25 != (undefined8 *)0x0) {
      *puVar25 = puVar12;
      lVar26 = *(long *)(uVar42 + 0x68);
    }
    lVar26 = lVar26 + 8;
    *(long *)(uVar42 + 0x68) = lVar26;
  }
  puVar34 = puVar12 + 3;
  puVar49 = (ulong *)puVar12[4];
  *(int *)(puVar12 + 6) = (int)(lVar26 - *(long *)(uVar42 + 0x60) >> 3) + -1;
  uVar43 = *(undefined8 *)(uVar42 + 0x28);
  for (; puVar49 != puVar34; puVar49 = (ulong *)puVar49[1]) {
    FUN_00a58ca8(puVar49,uVar43);
  }
  uVar42 = *puVar47;
  *puVar12 = uVar42;
  puVar12[1] = (ulong)puVar47;
  *(ulong **)(uVar42 + 8) = puVar12;
  *puVar47 = (ulong)puVar12;
  plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                              (*(long **)(param_3 + 8),&DAT_013e9919,1);
  if (plVar10 == (long *)0x0) {
    plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                                (*(long **)(param_3 + 8),&DAT_013edba9,1);
    if (plVar10 == (long *)0x0) {
LAB_00a2b5c8:
      lVar26 = 0;
      lVar13 = 0;
    }
    else {
      lVar26 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013edba9);
LAB_00a2af84:
      if (lVar26 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = 0;
        FUN_00a292c4(lVar26,puVar12);
      }
    }
  }
  else {
    lVar13 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013e9919);
    plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                                (*(long **)(param_3 + 8),&DAT_013edba9,1);
    if (plVar10 == (long *)0x0) {
      lVar26 = 0;
      if (lVar13 == 0) goto LAB_00a2b5c8;
    }
    else {
      lVar26 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013edba9);
      if (lVar13 == 0) goto LAB_00a2af84;
    }
    FUN_00a292c4(*(undefined8 *)(lVar13 + 0x98),puVar12);
    uVar9 = *(uint *)(lVar13 + 0x1e0);
    uVar2 = *(undefined4 *)(lVar13 + 0x140);
    if (uVar9 < *(uint *)(lVar13 + 0x1e4)) {
      puVar25 = *(undefined8 **)(lVar13 + 0x1d8);
    }
    else {
      uVar42 = (ulong)*(uint *)(lVar13 + 0x1e4) + 2;
      uVar32 = uVar42 | uVar42 >> 1;
      uVar32 = uVar32 | uVar32 >> 2;
      uVar32 = uVar32 | uVar32 >> 4;
      uVar32 = uVar32 | uVar32 >> 8;
      local_90 = (ulong **)((uVar32 | uVar32 >> 0x10 | uVar42 >> 0x20) + 1);
      if (local_90 < (ulong **)0x100000000) {
        sVar51 = (long)local_90 * 8;
        uVar41 = SUB84(local_90,0);
      }
      else {
        uVar41 = 0xffffffff;
        sVar51 = 0x7fffffff8;
        local_90 = (ulong **)0xffffffff;
      }
      puVar25 = malloc(sVar51);
      if (puVar25 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar9 = *(uint *)(lVar13 + 0x1e0);
      }
      puVar19 = *(undefined8 **)(lVar13 + 0x1d8);
      puVar45 = puVar19 + uVar9;
      if (puVar19 != puVar45) {
        puVar29 = puVar25;
        do {
          if (puVar29 != (undefined8 *)0x0) {
            *puVar29 = *puVar19;
          }
          puVar19 = puVar19 + 1;
          puVar29 = puVar29 + 1;
        } while (puVar45 != puVar19);
        puVar19 = *(undefined8 **)(lVar13 + 0x1d8);
      }
      if (puVar19 != (undefined8 *)(lVar13 + 0x1e8)) {
        free(puVar19);
      }
      uVar9 = *(uint *)(lVar13 + 0x1e0);
      *(undefined8 **)(lVar13 + 0x1d8) = puVar25;
      *(undefined4 *)(lVar13 + 0x1e4) = uVar41;
    }
    if (puVar25 + uVar9 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar25 + uVar9) = uVar2;
      *(undefined4 *)((long)(puVar25 + uVar9) + 4) = 0;
      uVar9 = *(uint *)(lVar13 + 0x1e0);
    }
    *(uint *)(lVar13 + 0x1e0) = uVar9 + 1;
  }
  plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                              (*(long **)(param_3 + 8),&DAT_013e9a08,1);
  if (plVar10 == (long *)0x0) {
    local_f8 = 0;
    local_100 = auStack_f0;
    local_f4 = 4;
    local_1c8 = 0;
  }
  else {
    local_1c8 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013e9a08);
    local_f8 = 0;
    local_f4 = 4;
    local_100 = auStack_f0;
    if (local_1c8 != 0) {
      ppuVar14 = (ulong **)FUN_00a244ec(param_1);
      if (param_1 + 3 != ppuVar14) {
        do {
          puVar47 = ppuVar14[5];
          puVar49 = puVar47 + (ulong)*(uint *)(ppuVar14 + 6) * 4;
          for (; puVar47 != puVar49; puVar47 = puVar47 + 4) {
            if (((((char)*puVar47 == '\0') && (iVar23 = *(int *)((long)puVar47 + 4), iVar23 != 0))
                && (bVar3 = *(byte *)((long)puVar47 + 3), (bVar3 & 1) == 0)) &&
               (((bVar3 >> 2 & 1) != 0 && ((bVar3 >> 4 & 1) == 0)))) {
              local_90._4_4_ = (undefined4)((ulong)local_90 >> 0x20);
              local_90 = (ulong **)CONCAT44(local_90._4_4_,iVar23);
              if (iVar23 < 1) {
                lVar17 = FUN_00a18ce8(local_1c8);
                puVar25 = *(undefined8 **)(lVar17 + 0x18);
                puVar45 = *(undefined8 **)(lVar17 + 0x20);
                lVar33 = (long)puVar45 - (long)puVar25;
                if (lVar33 >> 5 < 1) {
LAB_00a29f8c:
                  lVar33 = lVar33 >> 3;
                  if (lVar33 == 2) {
LAB_00a2aeec:
                    if (ppuVar14 == (ulong **)*puVar25) goto LAB_00a29fb0;
                    puVar25 = puVar25 + 1;
                  }
                  else {
                    if (lVar33 == 3) {
                      if (ppuVar14 == (ulong **)*puVar25) goto LAB_00a29fb0;
                      puVar25 = puVar25 + 1;
                      goto LAB_00a2aeec;
                    }
                    if (lVar33 != 1) goto LAB_00a29c88;
                  }
                  if (ppuVar14 != (ulong **)*puVar25) goto LAB_00a29c88;
LAB_00a29fb0:
                  puVar19 = puVar25;
                }
                else {
                  if (ppuVar14 == (ulong **)*puVar25) goto LAB_00a29fb0;
                  puVar19 = puVar25 + 1;
                  if ((ppuVar14 != (ulong **)puVar25[1]) &&
                     (puVar19 = puVar25 + 2, ppuVar14 != (ulong **)puVar25[2])) {
                    puVar29 = puVar25 + (lVar33 >> 5) * 4;
                    puVar19 = puVar25 + 3;
                    puVar31 = puVar25;
                    if (ppuVar14 != (ulong **)puVar25[3]) {
                      while (puVar25 = puVar31 + 4, puVar29 != puVar25) {
                        if (ppuVar14 == (ulong **)puVar31[4]) goto LAB_00a29fb0;
                        if (ppuVar14 == (ulong **)puVar31[5]) {
                          puVar19 = puVar31 + 5;
                          goto LAB_00a29fb4;
                        }
                        if (ppuVar14 == (ulong **)puVar31[6]) {
                          puVar19 = puVar31 + 6;
                          goto LAB_00a29fb4;
                        }
                        if (ppuVar14 == (ulong **)puVar31[7]) {
                          puVar19 = puVar31 + 7;
                          goto LAB_00a29fb4;
                        }
                        puVar31 = puVar25;
                      }
                      lVar33 = (long)puVar45 - (long)puVar25;
                      goto LAB_00a29f8c;
                    }
                  }
                }
LAB_00a29fb4:
                if (puVar45 == puVar19) goto LAB_00a29c88;
                puVar25 = puVar19 + 1;
                if ((puVar45 != puVar25) && ((long)puVar45 - (long)puVar25 >> 3 != 0)) {
                  memmove(puVar19,puVar25,(long)puVar45 - (long)puVar25);
                  puVar45 = *(undefined8 **)(lVar17 + 0x20);
                }
                *(undefined8 **)(lVar17 + 0x20) = puVar45 + -1;
                if (local_f4 <= local_f8) goto LAB_00a29ff4;
              }
              else if (local_f4 <= local_f8) {
LAB_00a29ff4:
                FUN_00ffe354(&local_100,auStack_f0,0,4);
              }
              *(int *)(local_100 + (ulong)local_f8 * 4) = (int)local_90;
              local_f8 = local_f8 + 1;
              *(byte *)((long)puVar47 + 3) = *(byte *)((long)puVar47 + 3) & 0xfb;
            }
LAB_00a29c88:
          }
          ppuVar14 = (ulong **)ppuVar14[1];
        } while (param_1 + 3 != ppuVar14);
      }
    }
  }
  local_d8 = 0;
  local_d4 = 4;
  local_e0 = local_d0;
  if (lVar13 != 0) {
    ppuVar14 = (ulong **)FUN_00a244ec(param_1);
    if (param_1 + 3 != ppuVar14) {
      do {
        puVar47 = ppuVar14[5];
        puVar49 = puVar47 + (ulong)*(uint *)(ppuVar14 + 6) * 4;
        for (; puVar47 != puVar49; puVar47 = puVar47 + 4) {
          if (((char)*puVar47 == '\0') && (iVar23 = *(int *)((long)puVar47 + 4), iVar23 != 0)) {
            local_90._4_4_ = (undefined4)((ulong)local_90 >> 0x20);
            local_90 = (ulong **)CONCAT44(local_90._4_4_,iVar23);
            piVar39 = local_e0 + local_d8;
            lVar33 = (long)((ulong)local_d8 * 4) >> 4;
            piVar15 = local_e0;
            if (lVar33 == 0) {
LAB_00a29da0:
              lVar33 = (long)piVar39 - (long)piVar15 >> 2;
              if (lVar33 == 2) {
LAB_00a2a050:
                if (iVar23 != *piVar15) {
                  piVar15 = piVar15 + 1;
LAB_00a2a060:
                  if (iVar23 != *piVar15) goto joined_r0x00a29dc8;
                }
                goto joined_r0x00a2a018;
              }
              if (lVar33 == 3) {
                if (iVar23 == *piVar15) goto joined_r0x00a2a018;
                piVar15 = piVar15 + 1;
                goto LAB_00a2a050;
              }
              if (lVar33 == 1) goto LAB_00a2a060;
            }
            else {
              if (iVar23 != *local_e0) {
                if (iVar23 == local_e0[1]) {
                  piVar30 = local_e0 + 1;
joined_r0x00a2af28:
                  if (piVar39 == piVar30) goto joined_r0x00a29dc8;
                  goto LAB_00a29de0;
                }
                if (iVar23 == local_e0[2]) {
                  piVar15 = local_e0 + 2;
                }
                else {
                  piVar30 = local_e0;
                  if (iVar23 != local_e0[3]) {
                    while( true ) {
                      lVar33 = lVar33 + -1;
                      piVar15 = piVar30 + 4;
                      if (lVar33 == 0) break;
                      if (iVar23 == piVar30[4]) goto joined_r0x00a2a018;
                      if (iVar23 == piVar30[5]) {
                        piVar15 = piVar30 + 5;
                        goto joined_r0x00a2a018;
                      }
                      if (iVar23 == piVar30[6]) {
                        piVar30 = piVar30 + 6;
                        goto joined_r0x00a2af28;
                      }
                      if (iVar23 == piVar30[7]) {
                        piVar30 = piVar30 + 7;
                        goto joined_r0x00a2af28;
                      }
                      piVar30 = piVar15;
                    }
                    goto LAB_00a29da0;
                  }
                  piVar15 = local_e0 + 3;
                }
              }
joined_r0x00a2a018:
              if (piVar39 != piVar15) goto LAB_00a29de0;
            }
joined_r0x00a29dc8:
            if (local_d4 <= local_d8) {
              FUN_00ffe354(&local_e0,local_d0,0,4);
              piVar39 = local_e0 + local_d8;
            }
            *piVar39 = (int)local_90;
            local_d8 = local_d8 + 1;
          }
LAB_00a29de0:
        }
        ppuVar14 = (ulong **)ppuVar14[1];
      } while (param_1 + 3 != ppuVar14);
    }
  }
  FUN_00a28208(param_1,param_2,puVar12);
  local_b8 = 0;
  local_b4 = 4;
  local_c0 = local_b0;
  if (lVar26 == 0) {
    FUN_00a28650(param_1);
  }
  else {
    ppuVar14 = param_1 + 3;
    for (ppuVar16 = (ulong **)FUN_00a244ec(param_1); ppuVar14 != ppuVar16;
        ppuVar16 = (ulong **)ppuVar16[1]) {
      local_90 = ppuVar16;
      if (local_b4 <= local_b8) {
        FUN_00ffe354(&local_c0,local_b0,0,8);
      }
      *(ulong ***)(local_c0 + (ulong)local_b8 * 2) = local_90;
      local_b8 = local_b8 + 1;
    }
    FUN_00a28650(param_1);
    local_88 = 0x400000000;
    local_90 = local_80;
    ppuVar16 = (ulong **)FUN_00a244ec(param_1);
    if (ppuVar14 != ppuVar16) {
      uVar9 = (uint)local_88;
      do {
        local_118 = ppuVar16;
        if (local_88._4_4_ <= uVar9) {
          FUN_00ffe354(&local_90,local_80,0,8);
          uVar9 = (uint)local_88;
        }
        local_90[uVar9] = (ulong *)local_118;
        uVar9 = (uint)local_88 + 1;
        local_88 = CONCAT44(local_88._4_4_,uVar9);
        ppuVar16 = (ulong **)ppuVar16[1];
      } while (ppuVar14 != ppuVar16);
    }
    piVar39 = local_c0 + (ulong)local_b8 * 2;
    for (piVar15 = local_c0; piVar15 != piVar39; piVar15 = piVar15 + 2) {
      while (cVar7 = FUN_00a26d70(&local_90,piVar15), cVar7 != '\0') {
        piVar15 = piVar15 + 2;
        if (piVar15 == piVar39) goto LAB_00a2a188;
      }
      FUN_00af0b50(lVar26,*(undefined8 *)piVar15);
    }
LAB_00a2a188:
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  FUN_00a270f0(puVar12,param_2,0xffffffff);
  if (param_2 != puVar12[1]) {
    local_90 = local_80;
    local_88 = 0x400000000;
    if (*(code **)(*(long *)param_1[7][2] + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
      pcVar24 = (code *)SoftwareBreakpoint(1000,0xa2a1fc);
      (*pcVar24)();
    }
    plVar10 = (long *)(**(code **)(*(long *)param_1[7][2] + 0x28))();
    (**(code **)(*plVar10 + 0x100))
              (plVar10,puVar12,param_2,0,local_90,local_88 & 0xffffffff,&local_128,0);
    if ((lVar26 != 0) && (puVar47 = (ulong *)puVar12[4], puVar47 != puVar34)) {
      plVar10 = (long *)(lVar26 + 0x70);
      do {
        uVar9 = (uint)puVar47;
        if (*(int *)(lVar26 + 0x100) != 0) {
          uVar48 = *(int *)(lVar26 + 0x100) - 1;
          uVar42 = (ulong)(((uint)((ulong)puVar47 >> 4) & 0xfffffff ^ uVar9 >> 9) & uVar48);
          puVar49 = *(ulong **)(*(long *)(lVar26 + 0xf0) + uVar42 * 0x10);
          if (puVar47 == puVar49) {
LAB_00a2a294:
            FUN_00af0b50(lVar26,puVar47);
          }
          else if (puVar49 != (ulong *)&DAT_fffffffffffffff8) {
            iVar23 = 1;
            do {
              uVar8 = (int)uVar42 + iVar23;
              iVar23 = iVar23 + 1;
              uVar42 = (ulong)(uVar8 & uVar48);
              puVar49 = *(ulong **)(*(long *)(lVar26 + 0xf0) + uVar42 * 0x10);
              if (puVar47 == puVar49) goto LAB_00a2a294;
            } while (puVar49 != (ulong *)&DAT_fffffffffffffff8);
          }
        }
        puVar49 = *(ulong **)(puVar47[4] + 0x20);
        if (puVar49 != puVar47) {
          uVar48 = *(uint *)(lVar26 + 0x100);
          lVar33 = *(long *)(lVar26 + 0xf0);
          puVar37 = puVar47;
          do {
            puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
            if ((puVar37 == (ulong *)0x0) || (((uint)*puVar37 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar37 + 0x36) >> 2 & 1) != 0) {
                puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
              }
            }
            if (uVar48 != 0) {
              uVar42 = (ulong)(((uint)((ulong)puVar37 >> 4) & 0xfffffff ^ (uint)puVar37 >> 9) &
                              uVar48 - 1);
              lVar17 = uVar42 * 0x10;
              if (puVar37 == *(ulong **)(lVar33 + lVar17)) {
LAB_00a2a314:
                if (lVar33 + lVar17 != lVar33 + (ulong)uVar48 * 0x10) {
                  uVar42 = *(ulong *)(lVar33 + lVar17 + 8);
                  goto LAB_00a2a334;
                }
              }
              else if (*(ulong **)(lVar33 + lVar17) != (ulong *)&DAT_fffffffffffffff8) {
                iVar23 = 1;
                do {
                  uVar8 = (int)uVar42 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar42 = (ulong)(uVar8 & uVar48 - 1);
                  lVar17 = uVar42 * 0x10;
                  if (puVar37 == *(ulong **)(lVar33 + lVar17)) goto LAB_00a2a314;
                } while (*(ulong **)(lVar33 + lVar17) != (ulong *)&DAT_fffffffffffffff8);
              }
            }
          } while (puVar49 != puVar37);
        }
        uVar42 = *(ulong *)(*(long *)(lVar26 + 0x108) + (ulong)*(uint *)(puVar47[4] + 0x30) * 0x10);
LAB_00a2a334:
        lVar50 = *plVar10;
        plVar46 = *(long **)((uVar42 & 0xfffffffffffffff8) + 8);
        iVar23 = *(int *)((uVar42 & 0xfffffffffffffff8) + 0x18);
        lVar17 = (lVar50 + 7U & 0xfffffffffffffff8) - lVar50;
        lVar33 = plVar46[3];
        *(long *)(lVar26 + 0xc0) = *(long *)(lVar26 + 0xc0) + 0x20;
        uVar48 = (uint)((int)lVar33 - iVar23) >> 1 & 0xfffffffc;
        if ((ulong)(*(long *)(lVar26 + 0x78) - lVar50) < lVar17 + 0x20U) {
          uVar8 = *(uint *)(lVar26 + 0x88);
          sVar51 = 0x40000000000;
          if (uVar8 >> 7 < 0x1e) {
            sVar51 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
          }
          ppuVar14 = malloc(sVar51);
          if (ppuVar14 == (ulong **)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar8 = *(uint *)(lVar26 + 0x88);
          }
          local_118 = ppuVar14;
          if (*(uint *)(lVar26 + 0x8c) <= uVar8) {
            FUN_00ffe354(lVar26 + 0x80,lVar26 + 0x90,0,8);
            uVar8 = *(uint *)(lVar26 + 0x88);
          }
          plVar52 = (long *)((ulong)((long)ppuVar14 + 7) & 0xfffffffffffffff8);
          *(ulong ***)(*(long *)(lVar26 + 0x80) + (ulong)uVar8 * 8) = local_118;
          *(int *)(lVar26 + 0x88) = *(int *)(lVar26 + 0x88) + 1;
          *(undefined1 **)(lVar26 + 0x78) = (undefined1 *)((long)ppuVar14 + sVar51);
          *plVar10 = (long)(plVar52 + 4);
        }
        else {
          plVar52 = (long *)(lVar50 + lVar17);
          *plVar10 = (long)(plVar52 + 4);
        }
        if (plVar52 != (long *)0x0) {
          *plVar52 = 0;
          plVar52[1] = 0;
          plVar52[2] = (long)puVar47;
          *(uint *)(plVar52 + 3) = uVar48 + iVar23;
        }
        lVar33 = *plVar46;
        *plVar52 = lVar33;
        plVar52[1] = (long)plVar46;
        *(long **)(lVar33 + 8) = plVar52;
        *plVar46 = (long)plVar52;
        if (uVar48 == 0) {
          FUN_00af11e0(lVar26,plVar52);
        }
        uVar48 = *(uint *)(lVar26 + 0x100);
        puVar49 = *(ulong **)(lVar26 + 0xf0);
        if (uVar48 == 0) {
LAB_00a2b1f8:
          uVar8 = uVar48 * 2 - 1;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(lVar26 + 0x100) = uVar8;
          puVar25 = operator_new((ulong)uVar8 << 4);
          *(undefined8 **)(lVar26 + 0xf0) = puVar25;
          if (puVar49 == (ulong *)0x0) {
            uVar48 = *(uint *)(lVar26 + 0x100);
            *(undefined4 *)(lVar26 + 0xf8) = 0;
            *(undefined4 *)(lVar26 + 0xfc) = 0;
            puVar45 = puVar25 + (ulong)uVar48 * 2;
            if (puVar25 != puVar45) {
              do {
                if (puVar25 != (undefined8 *)0x0) {
                  *puVar25 = 0xfffffffffffffff8;
                }
                puVar25 = puVar25 + 2;
              } while (puVar45 != puVar25);
              goto LAB_00a2b420;
            }
            iVar23 = 1;
          }
          else {
            *(undefined4 *)(lVar26 + 0xf8) = 0;
            *(undefined4 *)(lVar26 + 0xfc) = 0;
            puVar45 = puVar25 + (ulong)*(uint *)(lVar26 + 0x100) * 2;
            while( true ) {
              puVar37 = puVar49;
              uVar43 = uRam0000000000000000;
              if (puVar25 == puVar45) break;
              if (puVar25 != (undefined8 *)0x0) {
                *puVar25 = 0xfffffffffffffff8;
              }
              puVar25 = puVar25 + 2;
            }
            for (; puVar37 != puVar49 + (ulong)uVar48 * 2; puVar37 = puVar37 + 2) {
              uRam0000000000000000 = *puVar37;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar33 = *(long *)(lVar26 + 0xf0);
                if (*(int *)(lVar26 + 0x100) == 0) {
                    /* WARNING: Does not return */
                  pcVar24 = (code *)SoftwareBreakpoint(1000,0xa2b2f4);
                  (*pcVar24)();
                }
                uVar8 = *(int *)(lVar26 + 0x100) - 1;
                uVar42 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar8);
                puVar18 = (ulong *)(lVar33 + uVar42 * 0x10);
                uVar32 = *(ulong *)(lVar33 + uVar42 * 0x10);
                if ((uRam0000000000000000 != uVar32) && (uVar32 != 0xfffffffffffffff8)) {
                  iVar23 = 1;
                  puVar40 = (ulong *)0x0;
                  do {
                    if ((puVar40 == (ulong *)0x0) && (uVar32 == 0xfffffffffffffff0)) {
                      puVar40 = puVar18;
                    }
                    uVar4 = (int)uVar42 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar42 = (ulong)(uVar4 & uVar8);
                    puVar18 = (ulong *)(lVar33 + uVar42 * 0x10);
                    uVar32 = *(ulong *)(lVar33 + uVar42 * 0x10);
                    if (uRam0000000000000000 == uVar32) goto LAB_00a2b2a4;
                  } while (uVar32 != 0xfffffffffffffff8);
                  if (puVar40 != (ulong *)0x0) {
                    puVar18 = puVar40;
                  }
                }
LAB_00a2b2a4:
                *puVar18 = uRam0000000000000000;
                uRam0000000000000000 = uVar43;
                puVar18[1] = puVar37[1];
                *(int *)(lVar26 + 0xf8) = *(int *)(lVar26 + 0xf8) + 1;
                uVar43 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar43;
              uVar43 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar43;
            operator_delete(puVar49);
LAB_00a2b420:
            puVar25 = *(undefined8 **)(lVar26 + 0xf0);
            uVar48 = *(uint *)(lVar26 + 0x100);
            iVar23 = *(int *)(lVar26 + 0xf8) + 1;
          }
          if (uVar48 == 0) {
LAB_00a2b460:
            *(int *)(lVar26 + 0xf8) = iVar23;
                    /* WARNING: Does not return */
            pcVar24 = (code *)SoftwareBreakpoint(1000,0xa2b470);
            (*pcVar24)();
          }
          uVar42 = (ulong)(uVar48 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
          puVar49 = puVar25 + uVar42 * 2;
          puVar37 = (ulong *)puVar25[uVar42 * 2];
          if ((puVar37 == puVar47) || (puVar37 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00a2b458:
            puVar40 = puVar49;
          }
          else {
            iVar38 = 1;
            puVar40 = (ulong *)0x0;
            do {
              if ((puVar40 == (ulong *)0x0) && (puVar37 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar40 = puVar49;
              }
              uVar9 = (int)uVar42 + iVar38;
              iVar38 = iVar38 + 1;
              uVar42 = (ulong)(uVar9 & uVar48 - 1);
              puVar49 = puVar25 + uVar42 * 2;
              puVar37 = (ulong *)puVar25[uVar42 * 2];
              if (puVar37 == puVar47) goto LAB_00a2b458;
            } while (puVar37 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar40 == (ulong *)0x0) {
              puVar40 = puVar49;
            }
          }
LAB_00a2b154:
          *(int *)(lVar26 + 0xf8) = iVar23;
          if (*puVar40 != 0xfffffffffffffff8) {
            *(int *)(lVar26 + 0xfc) = *(int *)(lVar26 + 0xfc) + -1;
          }
          *puVar40 = (ulong)puVar47;
          puVar40[1] = (ulong)plVar52 & 0xfffffffffffffff9;
        }
        else {
          uVar4 = uVar48 - 1;
          uVar8 = uVar9 >> 4 ^ uVar9 >> 9;
          uVar42 = (ulong)(uVar8 & uVar4);
          puVar37 = puVar49 + uVar42 * 2;
          puVar18 = (ulong *)puVar49[uVar42 * 2];
          if (puVar47 != puVar18) {
            if (puVar18 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00a2b120:
              puVar40 = puVar37;
            }
            else {
              iVar23 = 1;
              puVar40 = (ulong *)0x0;
              do {
                if ((puVar40 == (ulong *)0x0) && (puVar18 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar40 = puVar37;
                }
                uVar1 = (int)uVar42 + iVar23;
                iVar23 = iVar23 + 1;
                uVar42 = (ulong)(uVar1 & uVar4);
                puVar37 = puVar49 + uVar42 * 2;
                puVar18 = (ulong *)puVar49[uVar42 * 2];
                if (puVar47 == puVar18) goto LAB_00a2a458;
              } while (puVar18 != (ulong *)&DAT_fffffffffffffff8);
              if (puVar40 == (ulong *)0x0) goto LAB_00a2b120;
            }
            iVar23 = *(int *)(lVar26 + 0xf8) + 1;
            if (uVar48 * 3 <= (uint)(iVar23 * 4)) goto LAB_00a2b1f8;
            if ((uVar48 - *(int *)(lVar26 + 0xfc)) - iVar23 <= uVar48 >> 3) {
              uVar4 = uVar4 | uVar4 >> 1;
              uVar4 = uVar4 | uVar4 >> 2;
              uVar4 = uVar4 | uVar4 >> 4;
              uVar4 = uVar4 | uVar4 >> 8;
              uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              *(uint *)(lVar26 + 0x100) = uVar9;
              puVar25 = operator_new((ulong)uVar9 << 4);
              *(undefined4 *)(lVar26 + 0xf8) = 0;
              *(undefined8 **)(lVar26 + 0xf0) = puVar25;
              *(undefined4 *)(lVar26 + 0xfc) = 0;
              uVar9 = *(uint *)(lVar26 + 0x100);
              if (puVar49 == (ulong *)0x0) {
                puVar45 = puVar25 + (ulong)uVar9 * 2;
                if (puVar25 != puVar45) {
                  do {
                    if (puVar25 != (undefined8 *)0x0) {
                      *puVar25 = 0xfffffffffffffff8;
                    }
                    puVar25 = puVar25 + 2;
                  } while (puVar45 != puVar25);
                  goto LAB_00a2b4c8;
                }
                iVar23 = 1;
              }
              else {
                puVar45 = puVar25 + (ulong)uVar9 * 2;
                while( true ) {
                  puVar37 = puVar49;
                  uVar43 = uRam0000000000000000;
                  if (puVar25 == puVar45) break;
                  if (puVar25 != (undefined8 *)0x0) {
                    *puVar25 = 0xfffffffffffffff8;
                  }
                  puVar25 = puVar25 + 2;
                }
                for (; puVar37 != puVar49 + (ulong)uVar48 * 2; puVar37 = puVar37 + 2) {
                  uRam0000000000000000 = *puVar37;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar33 = *(long *)(lVar26 + 0xf0);
                    if (*(int *)(lVar26 + 0x100) == 0) {
                    /* WARNING: Does not return */
                      pcVar24 = (code *)SoftwareBreakpoint(1000,0xa2b404);
                      (*pcVar24)();
                    }
                    uVar9 = *(int *)(lVar26 + 0x100) - 1;
                    uVar42 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar9);
                    puVar18 = (ulong *)(lVar33 + uVar42 * 0x10);
                    uVar32 = *(ulong *)(lVar33 + uVar42 * 0x10);
                    if ((uRam0000000000000000 != uVar32) && (uVar32 != 0xfffffffffffffff8)) {
                      iVar23 = 1;
                      puVar40 = (ulong *)0x0;
                      do {
                        if ((puVar40 == (ulong *)0x0) && (uVar32 == 0xfffffffffffffff0)) {
                          puVar40 = puVar18;
                        }
                        uVar4 = (int)uVar42 + iVar23;
                        iVar23 = iVar23 + 1;
                        uVar42 = (ulong)(uVar4 & uVar9);
                        puVar18 = (ulong *)(lVar33 + uVar42 * 0x10);
                        uVar32 = *(ulong *)(lVar33 + uVar42 * 0x10);
                        if (uRam0000000000000000 == uVar32) goto LAB_00a2b3b4;
                      } while (uVar32 != 0xfffffffffffffff8);
                      if (puVar40 != (ulong *)0x0) {
                        puVar18 = puVar40;
                      }
                    }
LAB_00a2b3b4:
                    *puVar18 = uRam0000000000000000;
                    uRam0000000000000000 = uVar43;
                    puVar18[1] = puVar37[1];
                    *(int *)(lVar26 + 0xf8) = *(int *)(lVar26 + 0xf8) + 1;
                    uVar43 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar43;
                  uVar43 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar43;
                operator_delete(puVar49);
LAB_00a2b4c8:
                puVar25 = *(undefined8 **)(lVar26 + 0xf0);
                uVar9 = *(uint *)(lVar26 + 0x100);
                iVar23 = *(int *)(lVar26 + 0xf8) + 1;
              }
              if (uVar9 == 0) goto LAB_00a2b460;
              uVar42 = (ulong)(uVar9 - 1 & uVar8);
              puVar40 = puVar25 + uVar42 * 2;
              puVar49 = (ulong *)puVar25[uVar42 * 2];
              if ((puVar49 != puVar47) && (puVar49 != (ulong *)&DAT_fffffffffffffff8)) {
                iVar38 = 1;
                puVar37 = (ulong *)0x0;
                do {
                  if ((puVar37 == (ulong *)0x0) && (puVar49 == (ulong *)&DAT_fffffffffffffff0)) {
                    puVar37 = puVar40;
                  }
                  uVar48 = (int)uVar42 + iVar38;
                  iVar38 = iVar38 + 1;
                  uVar42 = (ulong)(uVar48 & uVar9 - 1);
                  puVar40 = puVar25 + uVar42 * 2;
                  puVar49 = (ulong *)puVar25[uVar42 * 2];
                  if (puVar49 == puVar47) goto LAB_00a2b154;
                } while (puVar49 != (ulong *)&DAT_fffffffffffffff8);
                if (puVar37 == (ulong *)0x0) {
                  puVar37 = puVar40;
                }
                puVar40 = puVar37;
              }
            }
            goto LAB_00a2b154;
          }
        }
LAB_00a2a458:
        puVar47 = (ulong *)puVar47[1];
      } while (puVar47 != puVar34);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  lVar33 = param_2 + 0x18;
  for (lVar17 = *(long *)(param_2 + 0x20);
      (lVar17 != lVar33 &&
      ((**(short **)(lVar17 + 0x18) == 0 || (**(short **)(lVar17 + 0x18) == 0x2d))));
      lVar17 = *(long *)(lVar17 + 8)) {
    iVar38 = *(int *)(lVar17 + 0x30);
    iVar23 = 1;
    if (iVar38 != 1) {
      do {
        while (lVar50 = *(long *)(lVar17 + 0x28) + (ulong)(iVar23 + 1) * 0x20,
              param_1 != *(ulong ***)(lVar50 + 0x10)) {
          iVar23 = iVar23 + 2;
          if (iVar38 == iVar23) goto LAB_00a2a4fc;
        }
        iVar23 = iVar23 + 2;
        *(ulong **)(lVar50 + 0x10) = puVar12;
      } while (iVar38 != iVar23);
    }
LAB_00a2a4fc:
  }
  puVar25 = (undefined8 *)FUN_00a256f0(param_2);
  puVar45 = *(undefined8 **)(param_2 + 0xa0);
  for (; puVar45 != puVar25; puVar25 = puVar25 + 1) {
    puVar19 = (undefined8 *)puVar12[0x14];
    if (puVar19 == (undefined8 *)puVar12[0x15]) {
      FUN_0066fe54(puVar12 + 0x13,puVar25);
    }
    else {
      uVar42 = 0;
      if (puVar19 != (undefined8 *)0x0) {
        *puVar19 = *puVar25;
        uVar42 = puVar12[0x14];
      }
      puVar12[0x14] = uVar42 + 8;
    }
  }
  uVar43 = 0;
  pcVar24 = *(code **)(*(long *)puVar11[2] + 0x70);
  if (pcVar24 != (code *)&LAB_005bb30c) {
    uVar43 = (*pcVar24)();
  }
  if (local_1c8 != 0) {
LAB_00a2a594:
    if (local_f8 != 0) {
      uVar42 = (ulong)local_f8;
      local_f8 = local_f8 - 1;
      ppuVar16 = (ulong **)param_1[4];
      iVar23 = *(int *)(local_100 + uVar42 * 4 + -4);
      ppuVar14 = param_1 + 3;
      do {
        if (ppuVar16 == ppuVar14) goto LAB_00a2a594;
        ppuVar14 = (ulong **)((ulong)*ppuVar14 & 0xfffffffffffffff8);
        cVar7 = FUN_00a5faec(ppuVar14,iVar23,uVar43,0);
      } while (cVar7 == '\0');
      if (iVar23 < 0) {
        lVar17 = FUN_00a18ce8(local_1c8,iVar23);
        puVar25 = *(undefined8 **)(lVar17 + 0x20);
        local_90 = ppuVar14;
        if (puVar25 == *(undefined8 **)(lVar17 + 0x28)) {
          FUN_009d018c(lVar17 + 0x18,&local_90);
        }
        else {
          lVar50 = 0;
          if (puVar25 != (undefined8 *)0x0) {
            *puVar25 = ppuVar14;
            lVar50 = *(long *)(lVar17 + 0x20);
          }
          *(long *)(lVar17 + 0x20) = lVar50 + 8;
        }
      }
      goto LAB_00a2a594;
    }
    FUN_00a19964(local_1c8,puVar12,param_1,param_2);
  }
  if (lVar13 != 0) {
    puVar47 = param_1[7];
    puVar34 = (ulong *)puVar12[1];
    puVar11 = puVar47 + 0x28;
    ppuVar14 = *(ulong ***)(*(long *)(lVar26 + 0x108) + (ulong)*(uint *)(param_1 + 6) * 0x10 + 8);
    uVar42 = (ulong)ppuVar14 >> 1 & 3;
    if (uVar42 == 0) {
      local_1c0 = *(ulong *)((ulong)ppuVar14 & 0xfffffffffffffff8) | 6;
    }
    else {
      uVar9 = (int)uVar42 - 1;
      local_1c0 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar9 << 1 |
                  (ulong)ppuVar14 & 0xfffffffffffffff8;
    }
    lVar17 = *(long *)(param_2 + 0x20);
    uVar43 = *(undefined8 *)(*(long *)(lVar26 + 0x108) + (ulong)(uint)puVar12[6] * 0x10 + 8);
    local_90 = local_80;
    local_88 = 0x800000000;
    local_58[0] = 0;
    local_50 = (_Rb_tree_node *)0x0;
    local_38 = 0;
    local_48 = local_58;
    local_40 = local_58;
    if ((lVar33 != lVar17) &&
       ((**(short **)(lVar17 + 0x18) == 0 || (**(short **)(lVar17 + 0x18) == 0x2d)))) {
      local_180 = (uint)(local_1c0 >> 1) & 3;
      do {
        uVar9 = *(uint *)(lVar17 + 0x30);
        uVar42 = 1;
        if (uVar9 != 1) {
          do {
            if (puVar12 ==
                *(ulong **)(*(long *)(lVar17 + 0x28) + (ulong)((int)uVar42 + 1) * 0x20 + 0x10)) {
              lVar26 = *(long *)(lVar17 + 0x28) + uVar42 * 0x20;
              local_12c = *(uint *)(lVar26 + 4);
              if (local_38 == 0) {
                ppuVar16 = (ulong **)((long)local_90 + (local_88 & 0xffffffff) * 4);
                if (local_90 == ppuVar16) {
LAB_00a2ab34:
                  if (7 < (uint)local_88) {
                    uVar48 = (uint)local_88;
                    do {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>
                                (a_Stack_60,(uint *)((long)local_90 + (ulong)uVar48 * 4 + -4));
                      uVar48 = (uint)local_88 - 1;
                      local_88 = CONCAT44(local_88._4_4_,uVar48);
                    } while (uVar48 != 0);
                    goto LAB_00a2ab70;
                  }
                  if (local_88._4_4_ <= (uint)local_88) {
                    FUN_00ffe354(&local_90,local_80,0,4);
                    ppuVar16 = (ulong **)((long)local_90 + (local_88 & 0xffffffff) * 4);
                  }
                  *(uint *)ppuVar16 = local_12c;
                  local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
                }
                else if (local_12c != *(uint *)local_90) {
                  ppuVar21 = local_90;
                  do {
                    ppuVar21 = (ulong **)((long)ppuVar21 + 4);
                    if (ppuVar16 == ppuVar21) goto LAB_00a2ab34;
                  } while (local_12c != *(uint *)ppuVar21);
                }
              }
              else {
LAB_00a2ab70:
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_60,&local_12c);
              }
              uVar48 = local_12c;
              if ((*(byte *)(lVar26 + 3) >> 4 & 1) == 0) {
                uVar4 = *(uint *)(lVar13 + 0x120);
                uVar32 = (ulong)uVar4;
                uVar8 = local_12c & 0x7fffffff;
                if ((uVar4 <= uVar8) ||
                   (plVar10 = *(long **)(*(long *)(lVar13 + 0x118) + (ulong)uVar8 * 8),
                   plVar10 == (long *)0x0)) {
                  uVar1 = uVar8 + 1;
                  if (uVar4 < uVar1) {
                    uVar44 = (ulong)uVar1;
                    if (uVar44 < uVar32) {
                      *(uint *)(lVar13 + 0x120) = uVar1;
                      lVar26 = *(long *)(lVar13 + 0x118);
                    }
                    else {
                      if (uVar44 <= uVar32) goto LAB_00a2ace4;
                      if (*(uint *)(lVar13 + 0x124) < uVar44) {
                        FUN_00ffe354(lVar13 + 0x118,lVar13 + 0x128,uVar44,8);
                        uVar32 = (ulong)*(uint *)(lVar13 + 0x120);
                      }
                      lVar26 = *(long *)(lVar13 + 0x118);
                      uVar22 = *(undefined8 *)(lVar13 + 0x128);
                      puVar45 = (undefined8 *)(lVar26 + uVar32 * 8);
                      puVar25 = (undefined8 *)(lVar26 + uVar44 * 8);
                      if (puVar45 != puVar25) {
                        uVar27 = (ulong)puVar45 >> 3 & 1;
                        uVar36 = (ulong)((long)puVar25 - (long)(puVar45 + 1)) >> 3;
                        uVar44 = uVar36 + 1;
                        uVar28 = uVar44;
                        if (uVar27 < uVar44) {
                          uVar28 = uVar27;
                        }
                        if (uVar44 < 7) {
                          uVar28 = uVar44;
LAB_00a2ad7c:
                          *puVar45 = uVar22;
                          puVar25 = puVar45 + 1;
                          if (uVar28 != 1) {
                            puVar45[1] = uVar22;
                            puVar25 = puVar45 + 2;
                            if (uVar28 != 2) {
                              puVar45[2] = uVar22;
                              puVar25 = puVar45 + 3;
                              if (uVar28 != 3) {
                                puVar45[3] = uVar22;
                                puVar25 = puVar45 + 4;
                                if (uVar28 != 4) {
                                  puVar45[4] = uVar22;
                                  puVar25 = puVar45 + 5;
                                  if (uVar28 == 6) {
                                    puVar45[5] = uVar22;
                                    puVar25 = puVar45 + 6;
                                  }
                                }
                              }
                            }
                          }
                          puVar45 = puVar25;
                          if (uVar28 != uVar44) goto LAB_00a2addc;
                        }
                        else {
                          if (uVar28 != 0) goto LAB_00a2ad7c;
LAB_00a2addc:
                          uVar27 = ((uVar44 - uVar28) - 2 >> 1) + 1;
                          if (uVar36 != uVar28) {
                            uVar36 = 0;
                            puVar25 = (undefined8 *)(lVar26 + (uVar28 + uVar32) * 8);
                            do {
                              puVar25[1] = uVar22;
                              *puVar25 = uVar22;
                              uVar36 = uVar36 + 1;
                              puVar25 = puVar25 + 2;
                            } while (uVar36 < uVar27);
                            puVar45 = puVar45 + uVar27 * 2;
                            if (uVar27 * 2 == uVar44 - uVar28) goto LAB_00a2ae28;
                          }
                          *puVar45 = uVar22;
                        }
LAB_00a2ae28:
                        lVar26 = *(long *)(lVar13 + 0x118);
                      }
                      *(uint *)(lVar13 + 0x120) = uVar1;
                    }
                  }
                  else {
LAB_00a2ace4:
                    lVar26 = *(long *)(lVar13 + 0x118);
                  }
                  uVar22 = FUN_00a016b8(uVar48);
                  *(undefined8 *)(lVar26 + (ulong)uVar8 * 8) = uVar22;
                  plVar10 = *(long **)(*(long *)(lVar13 + 0x118) + (ulong)uVar8 * 8);
                  FUN_00a01eb0(lVar13,plVar10);
                }
                puVar47 = (ulong *)FUN_009f8ac0(plVar10,local_1c0);
                if ((puVar47 == (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18)) ||
                   ((local_180 | *(uint *)((local_1c0 & 0xfffffffffffffff8) + 0x18)) <
                    (*(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar47 >> 1) & 3))
                   ) {
                  local_140 = 0;
                }
                else {
                  local_140 = puVar47[2];
                }
                local_150 = ppuVar14;
                uStack_148 = uVar43;
                local_118 = ppuVar14;
                local_110 = uVar43;
                local_108 = local_140;
                FUN_009fe35c(plVar10,&local_150);
              }
            }
            uVar48 = (int)uVar42 + 2;
            uVar42 = (ulong)uVar48;
          } while (uVar9 != uVar48);
        }
        lVar17 = *(long *)(lVar17 + 8);
      } while ((lVar33 != lVar17) &&
              ((**(short **)(lVar17 + 0x18) == 0 || (**(short **)(lVar17 + 0x18) == 0x2d))));
      puVar47 = param_1[7];
    }
    uVar9 = *(uint *)(puVar47[5] + 0x20);
    if (uVar9 != 0) {
      local_1d8 = (uint)(local_1c0 >> 1) & 3;
      uVar48 = 0;
      do {
        uVar8 = uVar48 | 0x80000000;
        if (local_38 == 0) {
          ppuVar21 = (ulong **)((long)local_90 + (local_88 & 0xffffffff) * 4);
          for (ppuVar16 = local_90; ppuVar16 != ppuVar21; ppuVar16 = (ulong **)((long)ppuVar16 + 4))
          {
            if (uVar8 == *(uint *)ppuVar16) {
              bVar6 = ppuVar16 != ppuVar21;
              goto LAB_00a2a804;
            }
          }
LAB_00a2a808:
          if (((((uVar48 & 0x7fffffff) < *(uint *)(lVar13 + 0x120)) &&
               (plVar10 = *(long **)(*(long *)(lVar13 + 0x118) + (ulong)(uVar48 & 0x7fffffff) * 8),
               plVar10 != (long *)0x0)) &&
              (puVar47 = (ulong *)FUN_009f8ac0(plVar10,local_1c0),
              puVar47 != (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18))) &&
             ((*(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar47 >> 1) & 3) <=
              (local_1d8 | *(uint *)((local_1c0 & 0xfffffffffffffff8) + 0x18)))) {
            uVar42 = *(ulong *)(*(long *)(*(long *)(lVar13 + 0x98) + 0x108) +
                               (ulong)*(uint *)(param_2 + 0x30) * 0x10);
            puVar47 = (ulong *)FUN_009f8ac0(plVar10,uVar42);
            if ((puVar47 == (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18)) ||
               ((*(uint *)((uVar42 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar42 >> 1) & 3) <
                (*(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar47 >> 1) & 3))) {
              if (puVar34 != puVar11) {
                FUN_009f93d0(plVar10,ppuVar14,uVar43,0);
              }
            }
            else if (puVar34 == puVar11) {
              puVar47 = (ulong *)FUN_009f8ac0(plVar10,local_1c0);
              if ((puVar47 == (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18)) ||
                 ((local_1d8 | *(uint *)((local_1c0 & 0xfffffffffffffff8) + 0x18)) <
                  (*(uint *)((*puVar47 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar47 >> 1) & 3)))
              {
                local_140 = 0;
              }
              else {
                local_140 = puVar47[2];
              }
              local_150 = ppuVar14;
              uStack_148 = uVar43;
              local_118 = ppuVar14;
              local_110 = uVar43;
              local_108 = local_140;
              FUN_009fe35c(plVar10,&local_150);
            }
          }
        }
        else {
          if (local_50 == (_Rb_tree_node *)0x0) goto LAB_00a2a808;
          p_Var5 = local_50;
          p_Var35 = (_Rb_tree_node *)local_58;
          do {
            while (p_Var20 = p_Var5, *(uint *)(p_Var20 + 0x20) < uVar8) {
              p_Var5 = *(_Rb_tree_node **)(p_Var20 + 0x18);
              if (*(_Rb_tree_node **)(p_Var20 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a2a7ec;
            }
            p_Var5 = *(_Rb_tree_node **)(p_Var20 + 0x10);
            p_Var35 = p_Var20;
          } while (*(_Rb_tree_node **)(p_Var20 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a2a7ec:
          if (p_Var35 == (_Rb_tree_node *)local_58) goto LAB_00a2a808;
          bVar6 = *(uint *)(p_Var35 + 0x20) <= uVar8;
LAB_00a2a804:
          if (!bVar6) goto LAB_00a2a808;
        }
        uVar48 = uVar48 + 1;
      } while (uVar48 != uVar9);
    }
    uVar43 = FUN_00a243c4(param_1);
    FUN_00a08208(lVar13,param_1,uVar43,param_1 + 3,local_e0,local_d8);
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_60,local_50);
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                              (*(long **)(param_3 + 8),&DAT_013eac10,1);
  if ((plVar10 != (long *)0x0) &&
     (lVar26 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013eac10), lVar26 != 0)) {
    plVar10 = *(long **)(lVar26 + 0x380);
    if (plVar10 == *(long **)(lVar26 + 0x388)) {
      uVar9 = *(uint *)(lVar26 + 0x394);
      plVar46 = plVar10 + uVar9;
      if (plVar10 == plVar46) {
LAB_00a2b7fc:
        if (*(uint *)(lVar26 + 0x390) <= uVar9) goto LAB_00a2a920;
        *(uint *)(lVar26 + 0x394) = uVar9 + 1;
        *plVar46 = (long)puVar12;
        lVar13 = *(long *)(lVar26 + 0x380);
        plVar52 = (long *)(lVar13 + (ulong)(*(int *)(lVar26 + 0x394) - 1) * 8);
        goto LAB_00a2a930;
      }
      plVar52 = (long *)0x0;
      puVar11 = (ulong *)*plVar10;
      while (puVar12 != puVar11) {
        if (puVar11 == (ulong *)0xfffffffffffffffe) {
          plVar52 = plVar10;
        }
        plVar10 = plVar10 + 1;
        if (plVar46 == plVar10) {
          if (plVar52 == (long *)0x0) goto LAB_00a2b7fc;
          *plVar52 = (long)puVar12;
          *(int *)(lVar26 + 0x398) = *(int *)(lVar26 + 0x398) + -1;
          lVar13 = *(long *)(lVar26 + 0x380);
          lVar33 = *(long *)(lVar26 + 0x388);
          if (lVar33 != lVar13) goto LAB_00a2a93c;
          goto LAB_00a2b02c;
        }
        puVar11 = (ulong *)*plVar10;
      }
    }
    else {
LAB_00a2a920:
      plVar52 = (long *)FUN_00ffdf30(lVar26 + 0x380,puVar12);
      lVar13 = *(long *)(lVar26 + 0x380);
LAB_00a2a930:
      lVar33 = *(long *)(lVar26 + 0x388);
      if (lVar33 == lVar13) {
LAB_00a2b02c:
        plVar46 = (long *)(lVar13 + (ulong)*(uint *)(lVar26 + 0x394) * 8);
        plVar10 = plVar52;
      }
      else {
LAB_00a2a93c:
        plVar46 = (long *)(lVar33 + (ulong)*(uint *)(lVar26 + 0x390) * 8);
        plVar10 = plVar52;
      }
    }
    local_90 = param_1;
    local_88 = param_2;
    local_80[0] = puVar12;
    if (plVar46 == plVar10) {
LAB_00a2a95c:
      uVar9 = *(uint *)(lVar26 + 0x78);
      if (*(uint *)(lVar26 + 0x7c) <= uVar9) {
LAB_00a2ac74:
        FUN_00ffe354(lVar26 + 0x70,lVar26 + 0x80,0,0x18);
        uVar9 = *(uint *)(lVar26 + 0x78);
      }
    }
    else {
      do {
        if (1 < *plVar10 + 2U) goto LAB_00a2a95c;
        plVar10 = plVar10 + 1;
      } while (plVar10 != plVar46);
      uVar9 = *(uint *)(lVar26 + 0x78);
      if (*(uint *)(lVar26 + 0x7c) <= uVar9) goto LAB_00a2ac74;
    }
    puVar25 = (undefined8 *)(*(long *)(lVar26 + 0x70) + (ulong)uVar9 * 0x18);
    *puVar25 = local_90;
    puVar25[1] = local_88;
    puVar25[2] = local_80[0];
    *(int *)(lVar26 + 0x78) = *(int *)(lVar26 + 0x78) + 1;
  }
  plVar10 = (long *)(**(code **)(**(long **)(param_3 + 8) + 0x10))
                              (*(long **)(param_3 + 8),&DAT_013eb090,1);
  if ((plVar10 != (long *)0x0) &&
     (lVar26 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013eb090), lVar26 != 0)) {
    lVar13 = *(long *)(lVar26 + 0x70);
    if (*(int *)(lVar26 + 0x80) != 0) {
      uVar9 = *(int *)(lVar26 + 0x80) - 1;
      uVar42 = (ulong)(uVar9 & ((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9));
      lVar33 = uVar42 * 0x10;
      if (param_1 == *(ulong ***)(lVar13 + lVar33)) {
LAB_00a2aa20:
        plVar10 = *(long **)(lVar13 + lVar33 + 8);
        if (plVar10 != (long *)0x0) {
          uVar42 = (ulong)(uVar9 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
          lVar33 = uVar42 * 0x10;
          if (param_2 == *(ulong *)(lVar13 + lVar33)) {
LAB_00a2aa4c:
            plVar46 = *(long **)(lVar13 + lVar33 + 8);
            if (plVar46 != (long *)0x0) {
              plVar52 = plVar46;
              if (plVar10 != plVar46) {
                do {
                  plVar52 = (long *)*plVar52;
                  if (plVar10 == plVar52) goto LAB_00a2aa78;
                } while (plVar52 != (long *)0x0);
                if (plVar46 == plVar10) {
LAB_00a2b4b0:
                  FUN_00a6edcc(plVar46,puVar12,lVar26 + 0x70);
                  goto LAB_00a2aa80;
                }
                do {
                  plVar10 = (long *)*plVar10;
                  if (plVar46 == plVar10) goto LAB_00a2b4b0;
                } while (plVar10 != (long *)0x0);
                plVar10 = (long *)*plVar46;
                if (plVar10 == (long *)0x0) goto LAB_00a2aa80;
              }
LAB_00a2aa78:
              FUN_00a6edcc(plVar10,puVar12,lVar26 + 0x70);
            }
          }
          else if (*(ulong *)(lVar13 + lVar33) != 0xfffffffffffffff8) {
            iVar23 = 1;
            do {
              uVar42 = (ulong)((int)uVar42 + iVar23 & uVar9);
              iVar23 = iVar23 + 1;
              lVar33 = uVar42 * 0x10;
              if (param_2 == *(ulong *)(lVar13 + lVar33)) goto LAB_00a2aa4c;
            } while (*(ulong *)(lVar13 + lVar33) != 0xfffffffffffffff8);
          }
        }
      }
      else if (*(ulong ***)(lVar13 + lVar33) != (ulong **)&DAT_fffffffffffffff8) {
        iVar23 = 1;
        do {
          uVar48 = (int)uVar42 + iVar23;
          iVar23 = iVar23 + 1;
          uVar42 = (ulong)(uVar48 & uVar9);
          lVar33 = uVar42 * 0x10;
          if (param_1 == *(ulong ***)(lVar13 + lVar33)) goto LAB_00a2aa20;
        } while (*(ulong ***)(lVar13 + lVar33) != (ulong **)&DAT_fffffffffffffff8);
      }
    }
  }
LAB_00a2aa80:
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  if (local_e0 != local_d0) {
    free(local_e0);
  }
  if (local_100 != auStack_f0) {
    free(local_100);
  }
  if (local_128 == 0) {
    return puVar12;
  }
  FUN_00ef1b74(&local_128);
  return puVar12;
}

