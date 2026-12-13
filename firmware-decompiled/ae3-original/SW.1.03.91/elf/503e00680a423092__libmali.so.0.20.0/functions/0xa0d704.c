// 功能：功能未能确认；可见将 1 写入 lVar32 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00a0d704
// address: 0xa0d704
// body: available
// range: 0xa0d704-0xa0e20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a0d704(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined4 **ppuVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 **ppuVar8;
  long *plVar9;
  bool bVar10;
  undefined8 uVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long *plVar19;
  long lVar20;
  int iVar21;
  long *plVar22;
  uint uVar23;
  ulong *puVar24;
  size_t sVar25;
  undefined4 *puVar26;
  int iVar27;
  long *plVar28;
  long *plVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  undefined4 **ppuVar34;
  ulong uVar35;
  long *plVar36;
  undefined4 local_298;
  long local_288;
  undefined4 **local_240;
  ulong uStack_238;
  undefined4 *local_230;
  ulong local_218;
  undefined4 **local_210;
  undefined8 local_208;
  undefined4 *local_200;
  undefined8 local_1f8;
  
  do {
    plVar36 = *(long **)(param_1 + 0x80);
    plVar2 = plVar36 + (ulong)*(uint *)(param_1 + 0x88) * 4;
    if (plVar36 == plVar2) {
      return;
    }
    bVar10 = false;
    do {
      plVar13 = (long *)plVar36[1];
      if (plVar13 != (long *)0x0) {
        plVar33 = (long *)plVar13[1];
        lVar14 = *plVar13;
        if (plVar33 != (long *)0x0) {
          uVar30 = *(uint *)(*plVar33 + 0x30);
          if ((1L << (ulong)(uVar30 & 0x3f) &
              *(ulong *)(*(long *)(param_1 + 0x28) + (ulong)(uVar30 >> 6) * 8)) != 0) {
            lVar20 = *(long *)(param_1 + 0x58);
            lVar32 = lVar20 + (ulong)uVar30 * 0x10;
            puVar26 = *(undefined4 **)(lVar20 + (ulong)uVar30 * 0x10);
            local_288 = *(long *)(lVar32 + 8);
            bVar7 = puVar26 != (undefined4 *)0x0 && puVar26 != &DAT_013e99e0;
            if ((bVar7) && (local_288 == 0)) {
              lVar20 = *(long *)(param_1 + 0x18);
              uVar35 = *(ulong *)(puVar26 + 2) & 0xfffffffffffffff8;
              if ((uVar35 == 0) || (*(long *)(uVar35 + 0x10) == 0)) {
                uVar30 = *(uint *)(*(long *)(param_1 + 0x10) + 0x1a0);
                uVar23 = (uint)(*(ulong *)(puVar26 + 2) >> 1) & 3;
                puVar24 = *(ulong **)(*(long *)(param_1 + 0x10) + 0x198);
                puVar4 = puVar24 + (ulong)uVar30 * 2;
                for (lVar15 = (long)((ulong)uVar30 * 0x10) >> 4; 0 < lVar15;
                    lVar15 = (lVar15 - lVar31) + -1) {
                  while (lVar31 = lVar15 >> 1,
                        (uVar23 | *(uint *)(uVar35 + 0x18)) <=
                        (*(uint *)((puVar24[lVar31 * 2] & 0xfffffffffffffff8) + 0x18) |
                        (uint)(puVar24[lVar31 * 2] >> 1) & 3)) {
                    lVar15 = lVar31;
                    if (lVar31 == 0) goto LAB_00a0e180;
                  }
                  puVar24 = puVar24 + lVar31 * 2 + 2;
                }
LAB_00a0e180:
                if (puVar4 == puVar24) {
                  if (uVar30 != 0) {
                    puVar24 = puVar24 + -2;
                  }
                }
                else if ((*(uint *)(uVar35 + 0x18) | uVar23) <
                         (*(uint *)((*puVar24 & 0xfffffffffffffff8) + 0x18) |
                         (uint)(*puVar24 >> 1) & 3)) {
                  puVar24 = puVar24 + -2;
                }
                uVar35 = puVar24[1];
              }
              else {
                uVar35 = *(ulong *)(*(long *)(uVar35 + 0x10) + 0x20);
              }
              local_288 = 0;
              FUN_00a4d360(lVar20);
              lVar20 = *(long *)(lVar20 + 0x4a0);
              uVar30 = *(uint *)(lVar20 + 0x28);
              lVar20 = *(long *)(lVar20 + 0x18);
              if (uVar30 != 0) {
                uVar17 = (ulong)(((uint)(uVar35 >> 4) & 0xfffffff ^ (uint)uVar35 >> 9) & uVar30 - 1)
                ;
                lVar15 = uVar17 * 0x10;
                if (uVar35 == *(ulong *)(lVar20 + lVar15)) {
LAB_00a0e008:
                  if (lVar20 + lVar15 == lVar20 + (ulong)uVar30 * 0x10) {
LAB_00a0e208:
                    local_288 = 0;
                  }
                  else {
                    local_288 = *(long *)(lVar20 + lVar15 + 8);
                  }
                }
                else if (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8) {
                  iVar21 = 1;
                  do {
                    uVar23 = (int)uVar17 + iVar21;
                    iVar21 = iVar21 + 1;
                    uVar17 = (ulong)(uVar23 & uVar30 - 1);
                    lVar15 = uVar17 * 0x10;
                    if (uVar35 == *(ulong *)(lVar20 + lVar15)) goto LAB_00a0e008;
                  } while (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8);
                  goto LAB_00a0e208;
                }
              }
              *(long *)(lVar32 + 8) = local_288;
              lVar20 = *(long *)(param_1 + 0x58);
            }
            plVar22 = *(long **)(lVar14 + 0x40);
            plVar28 = *(long **)(lVar14 + 0x48);
            if (plVar22 != plVar28) {
              do {
                lVar15 = (ulong)*(uint *)(*plVar22 + 0x30) * 0x10;
                lVar32 = lVar20 + lVar15;
                puVar18 = *(undefined4 **)(lVar20 + lVar15);
                if ((puVar18 != (undefined4 *)0x0) && (puVar18 != puVar26)) {
                  if (puVar18 == &DAT_013e99e0) goto LAB_00a0dafc;
                  plVar29 = *(long **)(lVar32 + 8);
                  if (plVar29 == (long *)0x0) {
                    lVar20 = *(long *)(param_1 + 0x18);
                    uVar35 = *(ulong *)(puVar18 + 2) & 0xfffffffffffffff8;
                    if ((uVar35 == 0) || (*(long *)(uVar35 + 0x10) == 0)) {
                      uVar30 = *(uint *)(*(long *)(param_1 + 0x10) + 0x1a0);
                      uVar23 = (uint)(*(ulong *)(puVar18 + 2) >> 1) & 3;
                      puVar24 = *(ulong **)(*(long *)(param_1 + 0x10) + 0x198);
                      puVar4 = puVar24 + (ulong)uVar30 * 2;
                      for (lVar15 = (long)((ulong)uVar30 * 0x10) >> 4; 0 < lVar15;
                          lVar15 = (lVar15 - lVar31) + -1) {
                        while (lVar31 = lVar15 >> 1,
                              (uVar23 | *(uint *)(uVar35 + 0x18)) <=
                              (*(uint *)((puVar24[lVar31 * 2] & 0xfffffffffffffff8) + 0x18) |
                              (uint)(puVar24[lVar31 * 2] >> 1) & 3)) {
                          lVar15 = lVar31;
                          if (lVar31 == 0) goto LAB_00a0df2c;
                        }
                        puVar24 = puVar24 + lVar31 * 2 + 2;
                      }
LAB_00a0df2c:
                      if (puVar4 == puVar24) {
                        if (uVar30 != 0) {
                          puVar24 = puVar24 + -2;
                        }
                      }
                      else if ((*(uint *)(uVar35 + 0x18) | uVar23) <
                               (*(uint *)((*puVar24 & 0xfffffffffffffff8) + 0x18) |
                               (uint)(*puVar24 >> 1) & 3)) {
                        puVar24 = puVar24 + -2;
                      }
                      uVar35 = puVar24[1];
                    }
                    else {
                      uVar35 = *(ulong *)(*(long *)(uVar35 + 0x10) + 0x20);
                    }
                    uVar30 = 1;
                    FUN_00a4d360(lVar20);
                    lVar20 = *(long *)(lVar20 + 0x4a0);
                    uVar23 = *(uint *)(lVar20 + 0x28);
                    lVar20 = *(long *)(lVar20 + 0x18);
                    if (uVar23 != 0) {
                      uVar17 = (ulong)(((uint)(uVar35 >> 4) & 0xfffffff ^ (uint)uVar35 >> 9) &
                                      uVar23 - 1);
                      lVar15 = uVar17 * 0x10;
                      if (uVar35 == *(ulong *)(lVar20 + lVar15)) {
LAB_00a0db7c:
                        if (lVar20 + lVar15 == lVar20 + (ulong)uVar23 * 0x10) {
LAB_00a0e060:
                          uVar30 = 1;
                        }
                        else {
                          plVar29 = *(long **)(lVar20 + lVar15 + 8);
                          uVar30 = (uint)(plVar33 == plVar29 || plVar29 == (long *)0x0);
                        }
                      }
                      else if (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8) {
                        do {
                          uVar1 = (int)uVar17 + uVar30;
                          uVar30 = uVar30 + 1;
                          uVar17 = (ulong)(uVar1 & uVar23 - 1);
                          lVar15 = uVar17 * 0x10;
                          if (uVar35 == *(ulong *)(lVar20 + lVar15)) goto LAB_00a0db7c;
                        } while (*(ulong *)(lVar20 + lVar15) != 0xfffffffffffffff8);
                        goto LAB_00a0e060;
                      }
                    }
                    *(long **)(lVar32 + 8) = plVar29;
                  }
                  else {
                    uVar30 = (uint)(plVar33 == plVar29);
                  }
                  lVar32 = *(long *)(param_1 + 0x18);
                  FUN_00a4d360(lVar32);
                  lVar32 = *(long *)(lVar32 + 0x4a0);
                  if ((uVar30 != 0) || (plVar33 == (long *)plVar29[1])) {
LAB_00a0d940:
                    lVar14 = (ulong)*(uint *)(lVar14 + 0x30) * 0x10;
                    plVar33 = (long *)(*(long *)(param_1 + 0x58) + lVar14);
                    goto LAB_00a0d954;
                  }
                  if (((long *)plVar33[1] != plVar29) &&
                     (*(uint *)(plVar33 + 2) < *(uint *)(plVar29 + 2))) {
                    if (*(char *)(lVar32 + 0x40) == '\0') {
                      uVar30 = *(int *)(lVar32 + 0x44) + 1;
                      *(uint *)(lVar32 + 0x44) = uVar30;
                      if (uVar30 < 0x21) {
                        plVar19 = (long *)plVar29[1];
                        while ((plVar9 = plVar19, plVar9 != (long *)0x0 &&
                               (*(uint *)(plVar33 + 2) <= *(uint *)(plVar9 + 2)))) {
                          plVar29 = plVar9;
                          plVar19 = (long *)plVar9[1];
                        }
                        if (plVar33 == plVar29) {
                          lVar20 = *(long *)(param_1 + 0x58);
                          goto LAB_00a0dafc;
                        }
                      }
                      else {
                        local_208 = 0x2000000000;
                        puVar18 = *(undefined4 **)(lVar32 + 0x30);
                        local_210 = &local_200;
                        if (puVar18 != (undefined4 *)0x0) {
                          local_200 = puVar18;
                          local_1f8 = *(undefined8 *)(puVar18 + 6);
                          uVar35 = 1;
                          local_208 = 0x2000000001;
                          puVar18[0xc] = 0;
                          ppuVar34 = &local_200;
                          iVar12 = 2;
                          iVar21 = 1;
                          do {
                            iVar27 = iVar12;
                            uVar35 = uVar35 & 0xffffffff;
                            plVar19 = (long *)ppuVar34[uVar35 * 2 + -1];
                            uVar30 = (uint)local_208;
                            if (plVar19 == *(long **)(ppuVar34[uVar35 * 2 + -2] + 8)) {
                              ppuVar34[uVar35 * 2 + -2][0xd] = iVar21;
                              uVar35 = (local_208 & 0xffffffff) - 1;
                              local_208 = CONCAT44(local_208._4_4_,(int)uVar35);
                            }
                            else {
                              lVar20 = *plVar19;
                              ppuVar34[uVar35 * 2 + -1] = (undefined4 *)(plVar19 + 1);
                              puVar18 = *(undefined4 **)(lVar20 + 0x18);
                              if ((uint)local_208 < local_208._4_4_) {
                                uVar35 = local_208 & 0xffffffff;
                                lVar15 = uVar35 * 0x10;
                                ppuVar3 = local_210 + uVar35 * 2;
                                ppuVar34 = local_210;
                                puVar5 = local_200;
                                uVar11 = local_1f8;
                              }
                              else {
                                uVar35 = (ulong)local_208._4_4_ + 2;
                                uVar17 = uVar35 | uVar35 >> 1;
                                uVar17 = uVar17 | uVar17 >> 2;
                                uVar17 = uVar17 | uVar17 >> 4;
                                uVar17 = uVar17 | uVar17 >> 8;
                                local_218 = (uVar17 | uVar17 >> 0x10 | uVar35 >> 0x20) + 1;
                                if (local_218 < 0x100000000) {
                                  sVar25 = local_218 * 0x10;
                                  local_298 = (undefined4)local_218;
                                }
                                else {
                                  local_218 = 0xffffffff;
                                  local_298 = 0xffffffff;
                                  sVar25 = 0xffffffff0;
                                }
                                ppuVar34 = malloc(sVar25);
                                if (ppuVar34 == (undefined4 **)0x0) {
                                  FUN_00fec3b8("Allocation failed",1);
                                  uVar30 = (uint)local_208;
                                }
                                uVar35 = (ulong)uVar30;
                                lVar15 = uVar35 * 0x10;
                                ppuVar8 = ppuVar34;
                                for (ppuVar3 = local_210; ppuVar3 != local_210 + uVar35 * 2;
                                    ppuVar3 = ppuVar3 + 2) {
                                  if (ppuVar8 != (undefined4 **)0x0) {
                                    puVar5 = ppuVar3[1];
                                    *ppuVar8 = *ppuVar3;
                                    ppuVar8[1] = puVar5;
                                  }
                                  ppuVar8 = ppuVar8 + 2;
                                }
                                if (local_210 != &local_200) {
                                  free(local_210);
                                  uVar35 = local_208 & 0xffffffff;
                                  lVar15 = uVar35 << 4;
                                }
                                local_208 = CONCAT44(local_298,(uint)local_208);
                                ppuVar3 = (undefined4 **)((long)ppuVar34 + lVar15);
                                puVar5 = local_200;
                                uVar11 = local_1f8;
                              }
                              if (ppuVar3 != (undefined4 **)0x0) {
                                *(long *)((long)ppuVar34 + lVar15) = lVar20;
                                ppuVar3[1] = puVar18;
                                uVar35 = local_208 & 0xffffffff;
                              }
                              uVar35 = uVar35 + 1;
                              local_208._4_4_ = (uint)(local_208 >> 0x20);
                              local_208 = CONCAT44(local_208._4_4_,(int)uVar35);
                              *(int *)(lVar20 + 0x30) = iVar21;
                              local_210 = ppuVar34;
                              local_200 = puVar5;
                              local_1f8 = uVar11;
                            }
                            iVar12 = iVar27 + 1;
                            iVar21 = iVar27;
                          } while ((int)uVar35 != 0);
                          *(undefined1 *)(lVar32 + 0x40) = 1;
                          *(undefined4 *)(lVar32 + 0x44) = 0;
                          if (ppuVar34 != &local_200) {
                            free(ppuVar34);
                          }
                        }
                        if ((*(uint *)(plVar33 + 6) <= *(uint *)(plVar29 + 6)) &&
                           (*(uint *)((long)plVar29 + 0x34) <= *(uint *)((long)plVar33 + 0x34)))
                        goto LAB_00a0d940;
                      }
                    }
                    else if ((*(uint *)(plVar33 + 6) <= *(uint *)(plVar29 + 6)) &&
                            (*(uint *)((long)plVar29 + 0x34) <= *(uint *)((long)plVar33 + 0x34)))
                    goto LAB_00a0d940;
                  }
                  lVar20 = *(long *)(param_1 + 0x58);
                }
                plVar22 = plVar22 + 1;
              } while (plVar28 != plVar22);
            }
            uVar30 = *(uint *)(lVar14 + 0x30);
            if ((bVar7) && (plVar36[3] = (long)puVar26, (plVar36[2] & 0xfffffffffffffff8U) == 0)) {
              lVar14 = (ulong)uVar30 * 0x10;
              if (*(undefined4 **)(lVar20 + lVar14) != puVar26) {
                *(undefined4 **)(lVar20 + lVar14) = puVar26;
                bVar10 = true;
                *(long *)(lVar20 + lVar14 + 8) = local_288;
              }
            }
            goto LAB_00a0d8f8;
          }
        }
        lVar20 = *(long *)(param_1 + 0x58);
LAB_00a0dafc:
        lVar14 = (ulong)*(uint *)(lVar14 + 0x30) * 0x10;
        plVar33 = (long *)(lVar20 + lVar14);
LAB_00a0d954:
        plVar22 = *(long **)(param_1 + 0x20);
        lVar31 = *plVar36;
        lVar15 = *plVar22;
        lVar20 = *(long *)(*(long *)(param_1 + 0x10) + 0x108);
        lVar32 = (lVar15 + 0xfU & 0xfffffffffffffff0) - lVar15;
        ppuVar34 = *(undefined4 ***)(lVar20 + lVar14);
        uVar35 = *(ulong *)(lVar20 + lVar14 + 8);
        uVar6 = *(undefined4 *)(lVar31 + 0x48);
        plVar22[10] = plVar22[10] + 0x10;
        if ((ulong)(plVar22[1] - lVar15) < lVar32 + 0x10U) {
          uVar30 = *(uint *)(plVar22 + 3);
          sVar25 = 0x40000000000;
          if (uVar30 >> 7 < 0x1e) {
            sVar25 = 0x1000L << ((ulong)(uVar30 >> 7) & 0x3f);
          }
          pvVar16 = malloc(sVar25);
          if (pvVar16 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar30 = *(uint *)(plVar22 + 3);
            local_210 = pvVar16;
            if (*(uint *)((long)plVar22 + 0x1c) <= uVar30) goto LAB_00a0e0a8;
          }
          else {
            local_210 = pvVar16;
            if (*(uint *)((long)plVar22 + 0x1c) <= uVar30) {
LAB_00a0e0a8:
              local_210 = pvVar16;
              FUN_00ffe354(plVar22 + 2,plVar22 + 4,0,8);
              uVar30 = *(uint *)(plVar22 + 3);
            }
          }
          puVar26 = (undefined4 *)((long)pvVar16 + 0xfU & 0xfffffffffffffff0);
          *(undefined4 ***)(plVar22[2] + (ulong)uVar30 * 8) = local_210;
          plVar22[1] = (long)pvVar16 + sVar25;
          *plVar22 = (long)(puVar26 + 4);
          *(int *)(plVar22 + 3) = (int)plVar22[3] + 1;
          *puVar26 = uVar6;
          *(undefined4 ***)(puVar26 + 2) = ppuVar34;
          local_210 = (undefined4 **)puVar26;
          uVar30 = *(uint *)(lVar31 + 0x48);
          if (*(uint *)(lVar31 + 0x4c) <= uVar30) {
LAB_00a0dd48:
            local_210 = (undefined4 **)puVar26;
            FUN_00ffe354(lVar31 + 0x40,lVar31 + 0x50,0,8);
            uVar30 = *(uint *)(lVar31 + 0x48);
          }
        }
        else {
          puVar26 = (undefined4 *)(lVar15 + lVar32);
          *plVar22 = (long)(puVar26 + 4);
          *puVar26 = uVar6;
          *(undefined4 ***)(puVar26 + 2) = ppuVar34;
          local_210 = (undefined4 **)puVar26;
          uVar30 = *(uint *)(lVar31 + 0x48);
          if (*(uint *)(lVar31 + 0x4c) <= uVar30) goto LAB_00a0dd48;
        }
        *(undefined4 ***)(*(long *)(lVar31 + 0x40) + (ulong)uVar30 * 8) = local_210;
        *(int *)(lVar31 + 0x48) = *(int *)(lVar31 + 0x48) + 1;
        plVar36[3] = (long)puVar26;
        uStack_238 = plVar36[2];
        plVar36[1] = 0;
        local_210 = ppuVar34;
        local_240 = ppuVar34;
        local_230 = puVar26;
        if ((uStack_238 & 0xfffffffffffffff8) == 0) {
          local_208 = uVar35;
          local_200 = puVar26;
          uStack_238 = uVar35;
          FUN_009fe35c(lVar31,&local_240);
          *plVar33 = (long)puVar26;
          plVar33[1] = (long)plVar13;
        }
        else {
          local_208 = uStack_238;
          local_200 = puVar26;
          FUN_009fe35c(lVar31,&local_240);
        }
        bVar10 = true;
      }
LAB_00a0d8f8:
      plVar36 = plVar36 + 4;
    } while (plVar36 != plVar2);
    if (!bVar10) {
      return;
    }
  } while( true );
}

