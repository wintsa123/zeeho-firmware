// 功能：功能未能确认；可见对 LZCOUNT、NEON_ext 的调用。
// rea decompile_all
// name: FUN_0095a8b8
// address: 0x95a8b8
// body: available
// range: 0x95a8b8-0x95b3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095a8b8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong **ppuVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  long lVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  long *plVar24;
  long *plVar25;
  void *pvVar26;
  undefined8 uVar27;
  ulong *puVar28;
  undefined1 auVar29 [16];
  undefined8 **local_2e0;
  ulong *local_2b0;
  ulong *local_2a8;
  ulong *local_2a0;
  undefined8 *local_298;
  undefined8 *local_290;
  undefined8 *local_288;
  long *local_280;
  undefined4 local_278;
  undefined4 local_274;
  uint local_270;
  long local_268;
  ulong *local_260;
  uint local_258;
  uint local_254;
  ulong local_250 [8];
  ulong **local_210;
  uint local_208;
  undefined4 local_204;
  ulong *local_200 [64];
  
  iVar3 = *(int *)(param_1 + 4);
  uVar27 = param_1[7];
  if ((iVar3 != 0) || (*(int *)((long)param_1 + 0x24) != 0)) {
    uVar4 = *(uint *)(param_1 + 5);
    if (((uint)(iVar3 * 4) < uVar4) && (0x40 < uVar4)) {
      plVar24 = (long *)param_1[3];
      plVar25 = plVar24 + (ulong)uVar4 * 2;
      if (plVar24 == plVar25) {
        if (iVar3 == 0) {
LAB_0095af9c:
          operator_delete((void *)param_1[3]);
          *(undefined4 *)(param_1 + 5) = 0;
          param_1[3] = 0;
          *(undefined4 *)(param_1 + 4) = 0;
          *(undefined4 *)((long)param_1 + 0x24) = 0;
          goto LAB_0095a8f0;
        }
        if (iVar3 != 1) goto LAB_0095b354;
        uVar13 = 0x40;
      }
      else {
        do {
          if (((*plVar24 != -8) && (*plVar24 != -0x10)) &&
             (pvVar26 = (void *)plVar24[1], pvVar26 != (void *)0x0)) {
            if (*(void **)((long)pvVar26 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar26 + 0x18));
            }
            operator_delete(pvVar26);
          }
          plVar24 = plVar24 + 2;
        } while (plVar25 != plVar24);
        uVar4 = *(uint *)(param_1 + 5);
        if (iVar3 == 0) {
          if (uVar4 != 0) goto LAB_0095af9c;
          goto LAB_0095b238;
        }
        uVar13 = 0x40;
        if (iVar3 != 1) {
LAB_0095b354:
          uVar22 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
          if ((int)uVar22 < 0x41) {
            uVar22 = 0x40;
          }
          uVar13 = (ulong)uVar22;
        }
        if ((uint)uVar13 == uVar4) {
          puVar6 = (undefined8 *)param_1[3];
          *(undefined4 *)(param_1 + 4) = 0;
          puVar7 = puVar6 + uVar13 * 2;
          *(undefined4 *)((long)param_1 + 0x24) = 0;
          for (; puVar6 != puVar7; puVar6 = puVar6 + 2) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_0095a8f0;
        }
      }
      operator_delete((void *)param_1[3]);
      uVar4 = (uint)((int)uVar13 << 2) / 3 + 1;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      lVar5 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
      *(int *)(param_1 + 5) = (int)lVar5;
      puVar6 = operator_new(lVar5 * 0x10);
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[3] = puVar6;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      puVar7 = puVar6 + (ulong)*(uint *)(param_1 + 5) * 2;
      for (; puVar6 != puVar7; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar24 = (long *)param_1[3];
      plVar25 = plVar24 + (ulong)uVar4 * 2;
      for (; plVar24 != plVar25; plVar24 = plVar24 + 2) {
        if (*plVar24 != -8) {
          if ((*plVar24 != -0x10) && (pvVar26 = (void *)plVar24[1], pvVar26 != (void *)0x0)) {
            if (*(void **)((long)pvVar26 + 0x18) != (void *)0x0) {
              operator_delete(*(void **)((long)pvVar26 + 0x18));
            }
            operator_delete(pvVar26);
          }
          *plVar24 = -8;
        }
      }
LAB_0095b238:
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
    }
  }
LAB_0095a8f0:
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  param_1[7] = uVar27;
  local_298 = (undefined8 *)0x0;
  local_290 = (undefined8 *)0x0;
  local_288 = (undefined8 *)0x0;
  local_298 = operator_new(8);
  local_290 = local_298 + 1;
  *local_298 = 0;
  local_204 = 1;
  local_208 = 0;
  local_260 = *(ulong **)(param_1[7] + 0x148);
  local_270 = 0;
  local_280 = (long *)0x0;
  local_278 = 0;
  local_274 = 0;
  local_268 = 0;
  local_288 = local_290;
  local_210 = local_200;
  FUN_00830868(&local_210,&local_260);
  FUN_0095347c(param_1,&local_210);
  if (local_210 != local_200) {
    free(local_210);
  }
  local_210 = local_200;
  iVar3 = 1;
  local_2b0 = *(ulong **)*param_1;
  local_204 = 0x40;
  local_208 = 1;
  local_260 = local_2b0;
  local_200[0] = local_2b0;
  if (local_270 != 0) {
    uVar13 = (ulong)(((uint)((ulong)local_2b0 >> 4) & 0xfffffff ^ (uint)local_2b0 >> 9) &
                    local_270 - 1);
    if (local_2b0 == (ulong *)local_280[uVar13 * 9]) {
LAB_0095a9f8:
      lVar5 = FUN_009594fc(&local_280,&local_2b0);
      *(undefined4 *)(lVar5 + 0xc) = 0;
    }
    else if ((ulong *)local_280[uVar13 * 9] != (ulong *)&DAT_fffffffffffffff8) {
      do {
        uVar4 = (int)uVar13 + iVar3;
        iVar3 = iVar3 + 1;
        uVar13 = (ulong)(uVar4 & local_270 - 1);
        if (local_2b0 == (ulong *)local_280[uVar13 * 9]) goto LAB_0095a9f8;
      } while ((ulong *)local_280[uVar13 * 9] != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  local_2e0 = &local_298;
  iVar3 = 0;
  while (local_208 != 0) {
    uVar13 = (ulong)local_208;
    local_208 = local_208 - 1;
    local_2a8 = local_210[uVar13 - 1];
    lVar5 = FUN_009594fc(&local_280,&local_2a8);
    if (*(int *)(lVar5 + 8) == 0) {
      iVar3 = iVar3 + 1;
      *(int *)(lVar5 + 0x10) = iVar3;
      *(int *)(lVar5 + 8) = iVar3;
      *(ulong **)(lVar5 + 0x18) = local_2a8;
      if (local_290 == local_288) {
        FUN_00604f24(local_2e0,&local_2a8);
      }
      else {
        if (local_290 != (undefined8 *)0x0) {
          *local_290 = local_2a8;
        }
        local_290 = local_290 + 1;
      }
      lVar5 = local_268;
      puVar19 = local_2a8;
      puVar6 = (undefined8 *)local_2a8[0xc];
      lVar11 = (long)puVar6 - local_2a8[0xb];
      uVar13 = lVar11 >> 3;
      local_258 = 0;
      local_254 = 8;
      local_260 = local_250;
      if (uVar13 < 9) {
        uVar17 = 0;
        lVar21 = 0;
      }
      else {
        FUN_00ffe354(&local_260,local_250,uVar13,8);
        uVar17 = (ulong)local_258;
        lVar21 = uVar17 << 3;
      }
      puVar7 = (undefined8 *)((long)local_260 + lVar21);
      if (0 < (long)uVar13) {
        if ((puVar6 + -uVar13 < (undefined8 *)((long)local_260 + lVar21 + lVar11) && puVar7 < puVar6
            ) || (uVar13 < 0xe)) {
          puVar14 = puVar7;
          do {
            puVar6 = puVar6 + -1;
            puVar20 = puVar14 + 1;
            *puVar14 = *puVar6;
            puVar14 = puVar20;
          } while (puVar20 != (undefined8 *)((long)puVar7 + lVar11));
        }
        else {
          uVar17 = (ulong)puVar6 >> 3 & 1;
          if (uVar13 < uVar17) {
            uVar17 = uVar13;
          }
          puVar14 = puVar7;
          puVar20 = puVar6;
          if (uVar17 != 0) {
            puVar20 = puVar6 + -1;
            puVar14 = puVar7 + 1;
            *puVar7 = *puVar20;
          }
          uVar1 = ((uVar13 - uVar17) - 2 >> 1) + 1;
          uVar12 = 0;
          puVar7 = (undefined8 *)((long)local_260 + lVar21 + uVar17 * 8);
          pauVar23 = (undefined1 (*) [16])(puVar6 + (-2 - uVar17));
          do {
            uVar12 = uVar12 + 1;
            auVar29 = NEON_ext(*pauVar23,*pauVar23,8,1);
            puVar7[1] = auVar29._8_8_;
            *puVar7 = auVar29._0_8_;
            puVar7 = puVar7 + 2;
            pauVar23 = pauVar23 + -1;
          } while (uVar12 < uVar1);
          if (uVar1 * 2 != uVar13 - uVar17) {
            puVar14[uVar1 * 2] = puVar20[uVar1 * -2 + -1];
          }
        }
        uVar17 = (ulong)local_258;
      }
      uVar17 = uVar17 + uVar13;
      local_258 = (uint)uVar17;
      if (lVar5 == 0) {
LAB_0095b160:
        uVar13 = uVar17 & 0xffffffff;
      }
      else {
        uVar4 = *(uint *)(lVar5 + 0x60);
        uVar13 = uVar17 & 0xffffffff;
        lVar5 = *(long *)(lVar5 + 0x50);
        if (uVar4 != 0) {
          uVar22 = ((uint)((ulong)puVar19 >> 4) & 0xfffffff ^ (uint)puVar19 >> 9) & uVar4 - 1;
          lVar11 = (ulong)uVar22 * 0x38;
          if (*(ulong **)(lVar5 + lVar11) == puVar19) {
LAB_0095ad1c:
            lVar11 = lVar5 + lVar11;
            uVar13 = uVar17 & 0xffffffff;
            if (lVar11 != lVar5 + (ulong)uVar4 * 0x38) {
              puVar19 = *(ulong **)(lVar11 + 8);
              puVar28 = puVar19 + *(uint *)(lVar11 + 0x10);
              if (puVar19 != puVar28) {
                do {
                  local_2a0 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
                  if (((uint)*puVar19 >> 2 & 1) == 0) {
                    lVar5 = (long)((uVar13 & 0xffffffff) * 8) >> 5;
                    puVar15 = local_260 + (uVar13 & 0xffffffff);
                    puVar8 = local_260;
                    if (lVar5 == 0) {
LAB_0095ade8:
                      lVar5 = (long)puVar15 - (long)puVar8 >> 3;
                      if (lVar5 == 2) {
LAB_0095b09c:
                        if (local_2a0 != (ulong *)*puVar8) {
                          puVar8 = puVar8 + 1;
LAB_0095b0ac:
                          if (local_2a0 != (ulong *)*puVar8) goto LAB_0095ae10;
                        }
                        goto LAB_0095afe4;
                      }
                      if (lVar5 == 3) {
                        if (local_2a0 == (ulong *)*puVar8) goto LAB_0095afe4;
                        puVar8 = puVar8 + 1;
                        goto LAB_0095b09c;
                      }
                      if (lVar5 == 1) goto LAB_0095b0ac;
                    }
                    else {
                      if (local_2a0 != (ulong *)*local_260) {
                        if (local_2a0 == (ulong *)local_260[1]) {
                          puVar8 = local_260 + 1;
                        }
                        else if (local_2a0 == (ulong *)local_260[2]) {
                          puVar8 = local_260 + 2;
                        }
                        else {
                          puVar16 = local_260;
                          if (local_2a0 != (ulong *)local_260[3]) {
                            while( true ) {
                              lVar5 = lVar5 + -1;
                              puVar8 = puVar16 + 4;
                              if (lVar5 == 0) break;
                              if (local_2a0 == (ulong *)puVar16[4]) goto LAB_0095afe4;
                              if (local_2a0 == (ulong *)puVar16[5]) {
                                puVar8 = puVar16 + 5;
                                goto LAB_0095afe4;
                              }
                              if (local_2a0 == (ulong *)puVar16[6]) {
                                puVar8 = puVar16 + 6;
                                goto LAB_0095afe4;
                              }
                              if (local_2a0 == (ulong *)puVar16[7]) {
                                puVar8 = puVar16 + 7;
                                goto LAB_0095afe4;
                              }
                              puVar16 = puVar8;
                            }
                            goto LAB_0095ade8;
                          }
                          puVar8 = local_260 + 3;
                        }
                      }
LAB_0095afe4:
                      if (puVar15 != puVar8) {
                        puVar16 = puVar8 + 1;
                        if (puVar15 == puVar16) {
                          puVar15 = puVar8;
                        }
                        else {
                          do {
                            puVar18 = (ulong *)*puVar16;
                            puVar16 = puVar16 + 1;
                            puVar9 = puVar8;
                            if (local_2a0 != puVar18) {
                              puVar9 = puVar8 + 1;
                              *puVar8 = (ulong)puVar18;
                            }
                            puVar8 = puVar9;
                          } while (puVar15 != puVar16);
                          puVar15 = puVar9;
                        }
                      }
                    }
LAB_0095ae10:
                    uVar13 = (long)puVar15 - (long)local_260 >> 3;
                    local_258 = (uint)uVar13;
                  }
                  else {
                    if (local_254 <= (uint)uVar13) {
                      FUN_00ffe354(&local_260,local_250,0,8);
                      uVar13 = (ulong)local_258;
                    }
                    local_260[uVar13 & 0xffffffff] = (ulong)local_2a0;
                    uVar13 = (ulong)local_258 + 1;
                    local_258 = (uint)uVar13;
                  }
                  puVar19 = puVar19 + 1;
                } while (puVar28 != puVar19);
              }
            }
          }
          else if (*(ulong **)(lVar5 + lVar11) != (ulong *)0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar22 = uVar22 + iVar10;
              iVar10 = iVar10 + 1;
              uVar22 = uVar22 & uVar4 - 1;
              lVar11 = (ulong)uVar22 * 0x38;
              if (*(ulong **)(lVar5 + lVar11) == puVar19) goto LAB_0095ad1c;
            } while (*(ulong **)(lVar5 + lVar11) != (ulong *)0xfffffffffffffff8);
            goto LAB_0095b160;
          }
        }
      }
      puVar19 = local_260 + (uVar13 & 0xffffffff);
      if (local_260 != puVar19) {
        puVar28 = local_260;
LAB_0095ae80:
        do {
          local_2a0 = (ulong *)*puVar28;
          if (local_270 != 0) {
            uVar4 = ((uint)((ulong)local_2a0 >> 4) & 0xfffffff ^ (uint)local_2a0 >> 9) &
                    local_270 - 1;
            uVar13 = (ulong)uVar4;
            if (local_2a0 == (ulong *)local_280[uVar13 * 9]) {
LAB_0095aeb8:
              plVar24 = local_280 + uVar13 * 9;
              if ((plVar24 != local_280 + (ulong)local_270 * 9) && ((int)plVar24[1] != 0)) {
                if (local_2a0 != local_2a8) {
                  uVar4 = *(uint *)(plVar24 + 6);
                  if (*(uint *)((long)plVar24 + 0x34) <= uVar4) {
                    FUN_00ffe354(plVar24 + 5,plVar24 + 7,0,8);
                    uVar4 = *(uint *)(plVar24 + 6);
                  }
                  *(ulong **)(plVar24[5] + (ulong)uVar4 * 8) = local_2a8;
                  *(int *)(plVar24 + 6) = (int)plVar24[6] + 1;
                }
                puVar28 = puVar28 + 1;
                if (puVar19 == puVar28) break;
                goto LAB_0095ae80;
              }
            }
            else if ((ulong *)local_280[uVar13 * 9] != (ulong *)0xfffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar4 = uVar4 + iVar10;
                iVar10 = iVar10 + 1;
                uVar4 = uVar4 & local_270 - 1;
                uVar13 = (ulong)uVar4;
                if (local_2a0 == (ulong *)local_280[uVar13 * 9]) goto LAB_0095aeb8;
              } while ((ulong *)local_280[uVar13 * 9] != (ulong *)0xfffffffffffffff8);
            }
          }
          puVar28 = puVar28 + 1;
          lVar5 = FUN_009594fc(&local_280,&local_2a0);
          FUN_00830868(&local_210,&local_2a0);
          *(int *)(lVar5 + 0xc) = iVar3;
          FUN_00830868(lVar5 + 0x28,&local_2a8);
        } while (puVar19 != puVar28);
      }
      if (local_260 != local_250) {
        free(local_260);
      }
    }
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  FUN_0095a2a8(local_2e0,param_1,0);
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 0x80) = 1;
  }
  if (*(int *)(param_1 + 1) == 0) {
    if (local_270 != 0) {
      plVar25 = local_280 + (ulong)local_270 * 9;
      plVar24 = local_280;
      if (local_280 == plVar25) goto LAB_0095ab7c;
      do {
        if (((*plVar24 != -8) && (*plVar24 != -0x10)) && ((long *)plVar24[5] != plVar24 + 7)) {
          free((long *)plVar24[5]);
        }
        plVar24 = plVar24 + 9;
      } while (plVar25 != plVar24);
    }
  }
  else {
    local_210 = *(ulong ***)*param_1;
    lVar5 = FUN_00954430(param_1 + 3,&local_210);
    ppuVar2 = local_210;
    puVar6 = operator_new(0x38);
    *puVar6 = ppuVar2;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0xffffffff;
    *(undefined4 *)((long)puVar6 + 0x34) = 0xffffffff;
    lVar11 = *(long *)(lVar5 + 8);
    *(undefined8 **)(lVar5 + 8) = puVar6;
    if (lVar11 != 0) {
      FUN_0094db0c(lVar11);
      puVar6 = *(undefined8 **)(lVar5 + 8);
    }
    param_1[6] = puVar6;
    FUN_00959cec(local_2e0,param_1);
    if (local_270 != 0) {
      plVar25 = local_280 + (ulong)local_270 * 9;
      plVar24 = local_280;
      if (local_280 == plVar25) goto LAB_0095ab7c;
      do {
        if (((*plVar24 != -8) && (*plVar24 != -0x10)) && ((long *)plVar24[5] != plVar24 + 7)) {
          free((long *)plVar24[5]);
        }
        plVar24 = plVar24 + 9;
      } while (plVar25 != plVar24);
    }
  }
  plVar25 = local_280;
LAB_0095ab7c:
  operator_delete(plVar25);
  if (local_298 != (undefined8 *)0x0) {
    operator_delete(local_298);
  }
  return;
}

