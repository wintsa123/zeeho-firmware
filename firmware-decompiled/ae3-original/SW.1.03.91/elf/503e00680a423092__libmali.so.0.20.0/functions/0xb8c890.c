// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b8c890
// address: 0xb8c890
// body: available
// range: 0xb8c890-0xb8dfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b8c890(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  uint uVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong *puVar25;
  int iVar26;
  undefined8 *puVar27;
  size_t sVar28;
  long *plVar29;
  int local_310;
  undefined1 *local_2d0;
  uint local_2c8;
  uint local_2c4;
  undefined1 auStack_2c0 [80];
  undefined1 *local_270;
  uint local_268;
  uint local_264;
  undefined1 local_260 [80];
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  plVar11 = (long *)(param_1 + 0x30);
  local_2d0 = auStack_2c0;
  local_210 = auStack_200;
  local_2c8 = 0;
  local_2c4 = 10;
  local_208 = 0;
  local_204 = 0x40;
  puVar7 = (ulong *)FUN_00b8c778(plVar11);
  *puVar7 = param_2;
  *(undefined4 *)(puVar7 + 1) = 0;
  puVar7[2] = 0;
  *(undefined4 *)(puVar7 + 3) = 0;
  puVar7[4] = 0;
  *(undefined4 *)(puVar7 + 5) = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  uVar21 = *(uint *)(param_1 + 0x28);
  puVar22 = *(ulong **)(param_1 + 0x18);
  uVar4 = (uint)param_2;
  if (uVar21 == 0) {
LAB_00b8db84:
    uVar6 = uVar21 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x28) = uVar6;
    puVar23 = operator_new((ulong)uVar6 << 4);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined8 **)(param_1 + 0x18) = puVar23;
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar6 = *(uint *)(param_1 + 0x28);
    if (puVar22 == (ulong *)0x0) {
      puVar27 = puVar23 + (ulong)uVar6 * 2;
      if (puVar23 != puVar27) {
        do {
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = 0xfffffffffffffff8;
          }
          puVar23 = puVar23 + 2;
        } while (puVar27 != puVar23);
        goto LAB_00b8de00;
      }
      iVar13 = 1;
    }
    else {
      puVar27 = puVar23 + (ulong)uVar6 * 2;
      for (; puVar25 = puVar22, puVar23 != puVar27; puVar23 = puVar23 + 2) {
        if (puVar23 != (undefined8 *)0x0) {
          *puVar23 = 0xfffffffffffffff8;
        }
      }
      for (; puVar25 != puVar22 + (ulong)uVar21 * 2; puVar25 = puVar25 + 2) {
        uVar14 = *puVar25;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          lVar10 = *(long *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_00b8dc74;
          uVar6 = *(int *)(param_1 + 0x28) - 1;
          uVar15 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
          puVar19 = (ulong *)(lVar10 + uVar15 * 0x10);
          uVar16 = *(ulong *)(lVar10 + uVar15 * 0x10);
          if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar19;
              }
              uVar5 = (int)uVar15 + iVar13;
              iVar13 = iVar13 + 1;
              uVar15 = (ulong)(uVar5 & uVar6);
              puVar19 = (ulong *)(lVar10 + uVar15 * 0x10);
              uVar16 = *(ulong *)(lVar10 + uVar15 * 0x10);
              if (uVar14 == uVar16) goto LAB_00b8dc30;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar19 = puVar17;
            }
          }
LAB_00b8dc30:
          *puVar19 = uVar14;
          puVar19[1] = puVar25[1];
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
      }
      operator_delete(puVar22);
LAB_00b8de00:
      puVar23 = *(undefined8 **)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x28);
      iVar13 = *(int *)(param_1 + 0x20) + 1;
    }
    if (uVar6 == 0) {
LAB_00b8d238:
      *(int *)(param_1 + 0x20) = iVar13;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8d248);
      (*pcVar3)();
    }
    uVar14 = (ulong)(uVar6 - 1 & (uVar4 >> 4 ^ uVar4 >> 9));
    puVar25 = puVar23 + uVar14 * 2;
    uVar15 = puVar23[uVar14 * 2];
    if ((uVar15 != param_2) && (uVar15 != 0xfffffffffffffff8)) {
      iVar26 = 1;
      puVar22 = (ulong *)0x0;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar22 = puVar25;
        }
        uVar21 = (int)uVar14 + iVar26;
        iVar26 = iVar26 + 1;
        uVar14 = (ulong)(uVar21 & uVar6 - 1);
        puVar25 = puVar23 + uVar14 * 2;
        uVar15 = puVar23[uVar14 * 2];
        if (uVar15 == param_2) goto LAB_00b8db58;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar22 != (ulong *)0x0) {
        puVar25 = puVar22;
      }
    }
  }
  else {
    uVar5 = uVar21 - 1;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar4 >> 9;
    uVar15 = (ulong)(uVar5 & uVar6);
    puVar25 = puVar22 + uVar15 * 2;
    uVar14 = puVar22[uVar15 * 2];
    if (uVar14 == param_2) goto LAB_00b8c950;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar19 = puVar25;
        }
        uVar1 = (int)uVar15 + iVar13;
        iVar13 = iVar13 + 1;
        uVar15 = (ulong)(uVar1 & uVar5);
        puVar25 = puVar22 + uVar15 * 2;
        uVar14 = puVar22[uVar15 * 2];
        if (uVar14 == param_2) goto LAB_00b8c950;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar19 != (ulong *)0x0) {
        puVar25 = puVar19;
      }
    }
    iVar13 = *(int *)(param_1 + 0x20) + 1;
    if (uVar21 * 3 <= (uint)(iVar13 * 4)) goto LAB_00b8db84;
    if ((uVar21 - *(int *)(param_1 + 0x24)) - iVar13 <= uVar21 >> 3) {
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar4 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 0x28) = uVar4;
      puVar23 = operator_new((ulong)uVar4 << 4);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined8 **)(param_1 + 0x18) = puVar23;
      *(undefined4 *)(param_1 + 0x24) = 0;
      uVar4 = *(uint *)(param_1 + 0x28);
      if (puVar22 == (ulong *)0x0) {
        puVar27 = puVar23 + (ulong)uVar4 * 2;
        if (puVar23 != puVar27) {
          do {
            if (puVar23 != (undefined8 *)0x0) {
              *puVar23 = 0xfffffffffffffff8;
            }
            puVar23 = puVar23 + 2;
          } while (puVar27 != puVar23);
          goto LAB_00b8dd78;
        }
        iVar13 = 1;
      }
      else {
        puVar27 = puVar23 + (ulong)uVar4 * 2;
        for (; puVar25 = puVar22, puVar23 != puVar27; puVar23 = puVar23 + 2) {
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = 0xfffffffffffffff8;
          }
        }
        for (; puVar25 != puVar22 + (ulong)uVar21 * 2; puVar25 = puVar25 + 2) {
          uVar14 = *puVar25;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            lVar10 = *(long *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x28) == 0) {
LAB_00b8dc74:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8dc80);
              uRam0000000000000000 = uVar14;
              (*pcVar3)();
            }
            uVar4 = *(int *)(param_1 + 0x28) - 1;
            uVar15 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar4);
            puVar19 = (ulong *)(lVar10 + uVar15 * 0x10);
            uVar16 = *(ulong *)(lVar10 + uVar15 * 0x10);
            if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar17 = puVar19;
                }
                uVar5 = (int)uVar15 + iVar13;
                iVar13 = iVar13 + 1;
                uVar15 = (ulong)(uVar5 & uVar4);
                puVar19 = (ulong *)(lVar10 + uVar15 * 0x10);
                uVar16 = *(ulong *)(lVar10 + uVar15 * 0x10);
                if (uVar14 == uVar16) goto LAB_00b8dd28;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar19 = puVar17;
              }
            }
LAB_00b8dd28:
            *puVar19 = uVar14;
            puVar19[1] = puVar25[1];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
        }
        operator_delete(puVar22);
LAB_00b8dd78:
        puVar23 = *(undefined8 **)(param_1 + 0x18);
        uVar4 = *(uint *)(param_1 + 0x28);
        iVar13 = *(int *)(param_1 + 0x20) + 1;
      }
      if (uVar4 == 0) goto LAB_00b8d238;
      uVar15 = (ulong)(uVar4 - 1 & uVar6);
      puVar25 = puVar23 + uVar15 * 2;
      uVar14 = puVar23[uVar15 * 2];
      if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
        iVar26 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar22 = puVar25;
          }
          uVar21 = (int)uVar15 + iVar26;
          iVar26 = iVar26 + 1;
          uVar15 = (ulong)(uVar21 & uVar4 - 1);
          puVar25 = puVar23 + uVar15 * 2;
          uVar14 = puVar23[uVar15 * 2];
          if (uVar14 == param_2) goto LAB_00b8db58;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar22 != (ulong *)0x0) {
          puVar25 = puVar22;
        }
      }
    }
  }
LAB_00b8db58:
  *(int *)(param_1 + 0x20) = iVar13;
  if (*puVar25 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar25 = param_2;
  puVar25[1] = 0;
LAB_00b8c950:
  puVar25[1] = (ulong)puVar7;
  if (local_204 <= local_208) {
    FUN_00ffe354(&local_210,auStack_200,0,8);
  }
  *(ulong **)(local_210 + (ulong)local_208 * 8) = puVar7;
  local_208 = local_208 + 1;
  local_268 = 0;
  local_264 = 10;
  local_270 = local_260;
  while (local_208 != 0) {
    uVar14 = (ulong)local_208;
    local_208 = local_208 - 1;
    plVar29 = *(long **)(local_210 + uVar14 * 8 + -8);
    local_268 = 0;
    puVar23 = *(undefined8 **)(*plVar29 + 0x40);
    puVar27 = *(undefined8 **)(*plVar29 + 0x48);
    if (puVar27 == puVar23) {
      *(undefined4 *)(plVar29 + 5) = 0;
      plVar29[6] = 0;
    }
    else {
      do {
        if (local_264 <= local_268) {
          FUN_00ffe354(&local_270,local_260,0,8);
        }
        puVar24 = puVar23 + 1;
        *(undefined8 *)(local_270 + (ulong)local_268 * 8) = *puVar23;
        local_268 = local_268 + 1;
        puVar23 = puVar24;
      } while (puVar27 != puVar24);
      *(uint *)(plVar29 + 5) = local_268;
      if (local_268 == 0) {
        plVar29[6] = 0;
      }
      else {
        lVar12 = *plVar11;
        lVar10 = (ulong)local_268 * 8;
        lVar8 = (lVar12 + 7U & 0xfffffffffffffff8) - lVar12;
        *(long *)(param_1 + 0x80) = lVar10 + *(long *)(param_1 + 0x80);
        if ((ulong)(*(long *)(param_1 + 0x38) - lVar12) < (ulong)(lVar10 + lVar8)) {
          uVar14 = lVar10 + 7;
          if (uVar14 < 0x1001) {
            uVar21 = *(uint *)(param_1 + 0x48);
            sVar28 = 0x40000000000;
            if (uVar21 >> 7 < 0x1e) {
              sVar28 = 0x1000L << ((ulong)(uVar21 >> 7) & 0x3f);
            }
            pvVar9 = malloc(sVar28);
            if (pvVar9 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar21 = *(uint *)(param_1 + 0x48);
            }
            if (*(uint *)(param_1 + 0x4c) <= uVar21) {
              FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
              uVar21 = *(uint *)(param_1 + 0x48);
            }
            uVar14 = (long)pvVar9 + 7U & 0xfffffffffffffff8;
            *(void **)(*(long *)(param_1 + 0x40) + (ulong)uVar21 * 8) = pvVar9;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            *(size_t *)(param_1 + 0x38) = (long)pvVar9 + sVar28;
            *plVar11 = uVar14 + lVar10;
          }
          else {
            pvVar9 = malloc(uVar14);
            if (pvVar9 == (void *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            uVar21 = *(uint *)(param_1 + 0x78);
            if (*(uint *)(param_1 + 0x7c) <= uVar21) {
              FUN_005bea4c(param_1 + 0x70,0);
              uVar21 = *(uint *)(param_1 + 0x78);
            }
            lVar10 = *(long *)(param_1 + 0x70) + (ulong)uVar21 * 0x10;
            if (lVar10 != 0) {
              *(void **)(*(long *)(param_1 + 0x70) + (ulong)uVar21 * 0x10) = pvVar9;
              *(ulong *)(lVar10 + 8) = uVar14;
              uVar21 = *(uint *)(param_1 + 0x78);
            }
            uVar14 = (long)pvVar9 + 7U & 0xfffffffffffffff8;
            *(uint *)(param_1 + 0x78) = uVar21 + 1;
          }
        }
        else {
          uVar14 = lVar12 + lVar8;
          *plVar11 = uVar14 + lVar10;
        }
        plVar29[6] = uVar14;
        uVar21 = 0;
        if ((int)plVar29[5] != 0) {
          do {
            uVar4 = *(uint *)(param_1 + 0x28);
            puVar7 = *(ulong **)(param_1 + 0x18);
            uVar14 = *(ulong *)(local_270 + (ulong)uVar21 * 8);
            uVar6 = (uint)uVar14;
            if (uVar4 == 0) {
LAB_00b8cde8:
              uVar5 = uVar4 * 2 - 1;
              uVar5 = uVar5 | uVar5 >> 1;
              uVar5 = uVar5 | uVar5 >> 2;
              uVar5 = uVar5 | uVar5 >> 4;
              uVar5 = uVar5 | uVar5 >> 8;
              uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
              if (uVar5 < 0x40) {
                uVar5 = 0x40;
              }
              *(uint *)(param_1 + 0x28) = uVar5;
              puVar23 = operator_new((ulong)uVar5 << 4);
              *(undefined8 **)(param_1 + 0x18) = puVar23;
              if (puVar7 == (ulong *)0x0) {
                uVar4 = *(uint *)(param_1 + 0x28);
                *(undefined4 *)(param_1 + 0x20) = 0;
                *(undefined4 *)(param_1 + 0x24) = 0;
                puVar27 = puVar23 + (ulong)uVar4 * 2;
                if (puVar23 != puVar27) {
                  do {
                    if (puVar23 != (undefined8 *)0x0) {
                      *puVar23 = 0xfffffffffffffff8;
                    }
                    puVar23 = puVar23 + 2;
                  } while (puVar27 != puVar23);
                  goto LAB_00b8d1b0;
                }
                iVar13 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x20) = 0;
                *(undefined4 *)(param_1 + 0x24) = 0;
                puVar27 = puVar23 + (ulong)*(uint *)(param_1 + 0x28) * 2;
                for (; puVar22 = puVar7, puVar23 != puVar27; puVar23 = puVar23 + 2) {
                  if (puVar23 != (undefined8 *)0x0) {
                    *puVar23 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar22 != puVar7 + (ulong)uVar4 * 2; puVar22 = puVar22 + 2) {
                  uVar15 = *puVar22;
                  if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                    lVar10 = *(long *)(param_1 + 0x18);
                    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00b8ccb8;
                    uVar5 = *(int *)(param_1 + 0x28) - 1;
                    uVar16 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar5);
                    puVar25 = (ulong *)(lVar10 + uVar16 * 0x10);
                    uVar18 = *(ulong *)(lVar10 + uVar16 * 0x10);
                    if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                      iVar13 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar19 = puVar25;
                        }
                        uVar1 = (int)uVar16 + iVar13;
                        iVar13 = iVar13 + 1;
                        uVar16 = (ulong)(uVar1 & uVar5);
                        puVar25 = (ulong *)(lVar10 + uVar16 * 0x10);
                        uVar18 = *(ulong *)(lVar10 + uVar16 * 0x10);
                        if (uVar15 == uVar18) goto LAB_00b8ce90;
                      } while (uVar18 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        puVar25 = puVar19;
                      }
                    }
LAB_00b8ce90:
                    *puVar25 = uVar15;
                    puVar25[1] = puVar22[1];
                    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                  }
                }
                operator_delete(puVar7);
LAB_00b8d1b0:
                puVar23 = *(undefined8 **)(param_1 + 0x18);
                uVar4 = *(uint *)(param_1 + 0x28);
                iVar13 = *(int *)(param_1 + 0x20) + 1;
              }
              if (uVar4 == 0) goto LAB_00b8d238;
              uVar5 = uVar6 >> 4 ^ uVar6 >> 9;
              uVar16 = (ulong)(uVar4 - 1 & uVar5);
              puVar22 = puVar23 + uVar16 * 2;
              uVar15 = puVar23[uVar16 * 2];
              if ((uVar14 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar26 = 1;
                puVar7 = (ulong *)0x0;
                do {
                  if ((puVar7 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar7 = puVar22;
                  }
                  uVar6 = (int)uVar16 + iVar26;
                  iVar26 = iVar26 + 1;
                  uVar16 = (ulong)(uVar6 & uVar4 - 1);
                  puVar22 = puVar23 + uVar16 * 2;
                  uVar15 = puVar23[uVar16 * 2];
                  if (uVar14 == uVar15) goto LAB_00b8cf10;
                } while (uVar15 != 0xfffffffffffffff8);
LAB_00b8d22c:
                if (puVar7 != (ulong *)0x0) {
                  puVar22 = puVar7;
                }
              }
LAB_00b8cf10:
              *(int *)(param_1 + 0x20) = iVar13;
              if (*puVar22 != 0xfffffffffffffff8) {
                *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
              }
              *puVar22 = uVar14;
              puVar22[1] = 0;
              puVar25 = puVar22;
LAB_00b8cf38:
              iVar26 = 0;
              iVar13 = (int)(*(long **)(param_1 + 8))[2];
              lVar10 = **(long **)(param_1 + 8);
              if (iVar13 != 0) {
                uVar4 = iVar13 - 1;
                uVar15 = (ulong)(uVar5 & uVar4);
                lVar8 = uVar15 * 0x10;
                if (uVar14 == *(ulong *)(lVar10 + lVar8)) {
LAB_00b8cf68:
                  iVar26 = *(int *)(lVar10 + lVar8 + 8);
                }
                else if (*(ulong *)(lVar10 + lVar8) != 0xfffffffffffffff8) {
                  iVar13 = 1;
                  do {
                    uVar6 = (int)uVar15 + iVar13;
                    iVar13 = iVar13 + 1;
                    uVar15 = (ulong)(uVar6 & uVar4);
                    lVar8 = uVar15 * 0x10;
                    if (uVar14 == *(ulong *)(lVar10 + lVar8)) goto LAB_00b8cf68;
                  } while (*(ulong *)(lVar10 + lVar8) != 0xfffffffffffffff8);
                  iVar26 = 0;
                }
              }
              lVar8 = *plVar11;
              lVar10 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
              *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + 0x40;
              if ((ulong)(*(long *)(param_1 + 0x38) - lVar8) < lVar10 + 0x40U) {
                uVar4 = *(uint *)(param_1 + 0x48);
                sVar28 = 0x40000000000;
                if (uVar4 >> 7 < 0x1e) {
                  sVar28 = 0x1000L << ((ulong)(uVar4 >> 7) & 0x3f);
                }
                pvVar9 = malloc(sVar28);
                if (pvVar9 == (void *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar4 = *(uint *)(param_1 + 0x48);
                }
                if (*(uint *)(param_1 + 0x4c) <= uVar4) {
                  FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,8);
                  uVar4 = *(uint *)(param_1 + 0x48);
                }
                puVar7 = (ulong *)((long)pvVar9 + 0xfU & 0xfffffffffffffff0);
                *(void **)(*(long *)(param_1 + 0x40) + (ulong)uVar4 * 8) = pvVar9;
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
                *(size_t *)(param_1 + 0x38) = (long)pvVar9 + sVar28;
                *plVar11 = (long)(puVar7 + 8);
              }
              else {
                puVar7 = (ulong *)(lVar8 + lVar10);
                *plVar11 = (long)(puVar7 + 8);
              }
              *(int *)(puVar7 + 1) = iVar26;
              *puVar7 = uVar14;
              puVar22 = puVar7;
              if (iVar26 == 0) {
                puVar22 = (ulong *)0x0;
              }
              *(undefined4 *)(puVar7 + 3) = 0;
              puVar7[4] = 0;
              *(undefined4 *)(puVar7 + 5) = 0;
              puVar7[6] = 0;
              puVar7[7] = 0;
              puVar7[2] = (ulong)puVar22;
              puVar25[1] = (ulong)puVar7;
              *(ulong **)(plVar29[6] + (ulong)uVar21 * 8) = puVar7;
              if ((int)puVar7[1] == 0) {
                if (local_204 <= local_208) {
                  FUN_00ffe354(&local_210,auStack_200,0,8);
                }
                *(ulong **)(local_210 + (ulong)local_208 * 8) = puVar7;
                local_208 = local_208 + 1;
              }
              else {
                if (local_2c4 <= local_2c8) {
                  FUN_00ffe354(&local_2d0,auStack_2c0,0,8);
                }
                *(ulong **)(local_2d0 + (ulong)local_2c8 * 8) = puVar7;
                local_2c8 = local_2c8 + 1;
              }
            }
            else {
              uVar1 = uVar4 - 1;
              uVar5 = (uint)(uVar14 >> 4) & 0xfffffff ^ uVar6 >> 9;
              uVar16 = (ulong)(uVar5 & uVar1);
              puVar22 = puVar7 + uVar16 * 2;
              uVar15 = puVar7[uVar16 * 2];
              puVar25 = puVar22;
              if (uVar14 != uVar15) {
                if (uVar15 != 0xfffffffffffffff8) {
                  iVar13 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                      puVar22 = puVar25;
                    }
                    uVar2 = (int)uVar16 + iVar13;
                    iVar13 = iVar13 + 1;
                    uVar16 = (ulong)(uVar2 & uVar1);
                    puVar25 = puVar7 + uVar16 * 2;
                    uVar15 = puVar7[uVar16 * 2];
                    if (uVar14 == uVar15) goto LAB_00b8cdb0;
                  } while (uVar15 != 0xfffffffffffffff8);
                  if (puVar22 == (ulong *)0x0) {
                    puVar22 = puVar25;
                  }
                }
                iVar13 = *(int *)(param_1 + 0x20) + 1;
                if (uVar4 * 3 <= (uint)(iVar13 * 4)) goto LAB_00b8cde8;
                if (uVar4 >> 3 < (uVar4 - *(int *)(param_1 + 0x24)) - iVar13) goto LAB_00b8cf10;
                uVar1 = uVar1 | uVar1 >> 1;
                uVar1 = uVar1 | uVar1 >> 2;
                uVar1 = uVar1 | uVar1 >> 4;
                uVar1 = uVar1 | uVar1 >> 8;
                uVar6 = (uVar1 | uVar1 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                *(uint *)(param_1 + 0x28) = uVar6;
                puVar23 = operator_new((ulong)uVar6 << 4);
                *(undefined8 **)(param_1 + 0x18) = puVar23;
                if (puVar7 == (ulong *)0x0) {
                  uVar4 = *(uint *)(param_1 + 0x28);
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  *(undefined4 *)(param_1 + 0x24) = 0;
                  puVar27 = puVar23 + (ulong)uVar4 * 2;
                  if (puVar23 != puVar27) {
                    do {
                      if (puVar23 != (undefined8 *)0x0) {
                        *puVar23 = 0xfffffffffffffff8;
                      }
                      puVar23 = puVar23 + 2;
                    } while (puVar27 != puVar23);
                    goto LAB_00b8d264;
                  }
                  iVar13 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  *(undefined4 *)(param_1 + 0x24) = 0;
                  puVar27 = puVar23 + (ulong)*(uint *)(param_1 + 0x28) * 2;
                  for (; puVar22 = puVar7, puVar23 != puVar27; puVar23 = puVar23 + 2) {
                    if (puVar23 != (undefined8 *)0x0) {
                      *puVar23 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar22 != puVar7 + (ulong)uVar4 * 2; puVar22 = puVar22 + 2) {
                    uVar15 = *puVar22;
                    if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                      lVar10 = *(long *)(param_1 + 0x18);
                      if (*(int *)(param_1 + 0x28) == 0) {
LAB_00b8ccb8:
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8ccc4);
                        uRam0000000000000000 = uVar15;
                        (*pcVar3)();
                      }
                      uVar6 = *(int *)(param_1 + 0x28) - 1;
                      uVar16 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar6
                                      );
                      puVar25 = (ulong *)(lVar10 + uVar16 * 0x10);
                      uVar18 = *(ulong *)(lVar10 + uVar16 * 0x10);
                      if ((uVar15 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                        iVar13 = 1;
                        puVar19 = (ulong *)0x0;
                        do {
                          if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                            puVar19 = puVar25;
                          }
                          uVar1 = (int)uVar16 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar16 = (ulong)(uVar1 & uVar6);
                          puVar25 = (ulong *)(lVar10 + uVar16 * 0x10);
                          uVar18 = *(ulong *)(lVar10 + uVar16 * 0x10);
                          if (uVar15 == uVar18) goto LAB_00b8d134;
                        } while (uVar18 != 0xfffffffffffffff8);
                        if (puVar19 != (ulong *)0x0) {
                          puVar25 = puVar19;
                        }
                      }
LAB_00b8d134:
                      *puVar25 = uVar15;
                      puVar25[1] = puVar22[1];
                      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    }
                  }
                  operator_delete(puVar7);
LAB_00b8d264:
                  puVar23 = *(undefined8 **)(param_1 + 0x18);
                  uVar4 = *(uint *)(param_1 + 0x28);
                  iVar13 = *(int *)(param_1 + 0x20) + 1;
                }
                if (uVar4 != 0) {
                  uVar16 = (ulong)(uVar4 - 1 & uVar5);
                  puVar22 = puVar23 + uVar16 * 2;
                  uVar15 = puVar23[uVar16 * 2];
                  if ((uVar14 == uVar15) || (uVar15 == 0xfffffffffffffff8)) goto LAB_00b8cf10;
                  iVar26 = 1;
                  puVar7 = (ulong *)0x0;
                  do {
                    if ((puVar7 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                      puVar7 = puVar22;
                    }
                    uVar6 = (int)uVar16 + iVar26;
                    iVar26 = iVar26 + 1;
                    uVar16 = (ulong)(uVar6 & uVar4 - 1);
                    puVar22 = puVar23 + uVar16 * 2;
                    uVar15 = puVar23[uVar16 * 2];
                    if (uVar14 == uVar15) goto LAB_00b8cf10;
                  } while (uVar15 != 0xfffffffffffffff8);
                  goto LAB_00b8d22c;
                }
                goto LAB_00b8d238;
              }
LAB_00b8cdb0:
              if (puVar25[1] == 0) goto LAB_00b8cf38;
              *(ulong *)(plVar29[6] + (ulong)uVar21 * 8) = puVar25[1];
            }
            uVar21 = uVar21 + 1;
          } while (*(uint *)(plVar29 + 5) != uVar21);
        }
      }
    }
  }
  puVar23 = (undefined8 *)FUN_00b8c778(plVar11);
  *puVar23 = 0;
  *(undefined4 *)(puVar23 + 1) = 0;
  puVar23[2] = 0;
  *(undefined4 *)(puVar23 + 3) = 0;
  puVar23[4] = 0;
  *(undefined4 *)(puVar23 + 5) = 0;
  puVar23[6] = 0;
  puVar23[7] = 0;
  uVar14 = (ulong)local_208;
  if (local_2c8 != 0) {
    do {
      while( true ) {
        uVar15 = (ulong)local_2c8;
        local_2c8 = local_2c8 - 1;
        lVar10 = *(long *)(local_2d0 + uVar15 * 8 + -8);
        *(undefined8 **)(lVar10 + 0x20) = puVar23;
        *(undefined4 *)(lVar10 + 0x18) = 0xffffffff;
        if ((uint)uVar14 < local_204) break;
        FUN_00ffe354(&local_210,auStack_200,0,8);
        *(long *)(local_210 + (ulong)local_208 * 8) = lVar10;
        uVar14 = (ulong)local_208 + 1;
        local_208 = (uint)uVar14;
        if (local_2c8 == 0) goto LAB_00b8cb18;
      }
      *(long *)(local_210 + (uVar14 & 0xffffffff) * 8) = lVar10;
      uVar14 = (ulong)local_208 + 1;
      local_208 = (uint)uVar14;
    } while (local_2c8 != 0);
  }
LAB_00b8cb18:
  local_310 = 1;
LAB_00b8cb2c:
  do {
    uVar21 = (uint)uVar14;
    while( true ) {
      if (uVar21 == 0) {
        *(int *)(puVar23 + 3) = local_310;
        if (local_270 != local_260) {
          free(local_270);
        }
        if (local_210 != auStack_200) {
          free(local_210);
        }
        if (local_2d0 != auStack_2c0) {
          free(local_2d0);
        }
        return puVar23;
      }
      uVar15 = uVar14 & 0xffffffff;
      plVar11 = *(long **)(local_210 + uVar15 * 8 + -8);
      if ((int)plVar11[3] == -2) break;
      *(undefined4 *)(plVar11 + 3) = 0xfffffffe;
      puVar7 = *(ulong **)(*plVar11 + 0x58);
      puVar22 = *(ulong **)(*plVar11 + 0x60);
      if (puVar7 == puVar22) goto LAB_00b8cb2c;
      do {
        while( true ) {
          uVar21 = *(uint *)(param_1 + 0x28);
          puVar25 = *(ulong **)(param_1 + 0x18);
          if (uVar21 != 0) break;
LAB_00b8cbd0:
          uVar4 = uVar21 * 2 - 1;
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar4 < 0x40) {
            uVar4 = 0x40;
          }
          *(uint *)(param_1 + 0x28) = uVar4;
          puVar27 = operator_new((ulong)uVar4 << 4);
          *(undefined8 **)(param_1 + 0x18) = puVar27;
          if (puVar25 == (ulong *)0x0) {
            uVar21 = *(uint *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            puVar24 = puVar27 + (ulong)uVar21 * 2;
            if (puVar27 != puVar24) {
              do {
                if (puVar27 != (undefined8 *)0x0) {
                  *puVar27 = 0xfffffffffffffff8;
                }
                puVar27 = puVar27 + 2;
              } while (puVar24 != puVar27);
              goto LAB_00b8d57c;
            }
            iVar13 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            puVar24 = puVar27 + (ulong)*(uint *)(param_1 + 0x28) * 2;
            for (; puVar19 = puVar25, puVar27 != puVar24; puVar27 = puVar27 + 2) {
              if (puVar27 != (undefined8 *)0x0) {
                *puVar27 = 0xfffffffffffffff8;
              }
            }
            for (; puVar19 != puVar25 + (ulong)uVar21 * 2; puVar19 = puVar19 + 2) {
              uVar15 = *puVar19;
              if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                lVar10 = *(long *)(param_1 + 0x18);
                if (*(int *)(param_1 + 0x28) == 0) goto LAB_00b8ccb8;
                uVar4 = *(int *)(param_1 + 0x28) - 1;
                uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar4);
                puVar17 = (ulong *)(lVar10 + uVar14 * 0x10);
                uVar16 = *(ulong *)(lVar10 + uVar14 * 0x10);
                if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                  iVar13 = 1;
                  puVar20 = (ulong *)0x0;
                  do {
                    if ((puVar20 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                      puVar20 = puVar17;
                    }
                    uVar6 = (int)uVar14 + iVar13;
                    iVar13 = iVar13 + 1;
                    uVar14 = (ulong)(uVar6 & uVar4);
                    puVar17 = (ulong *)(lVar10 + uVar14 * 0x10);
                    uVar16 = *(ulong *)(lVar10 + uVar14 * 0x10);
                    if (uVar15 == uVar16) goto LAB_00b8cc74;
                  } while (uVar16 != 0xfffffffffffffff8);
                  if (puVar20 != (ulong *)0x0) {
                    puVar17 = puVar20;
                  }
                }
LAB_00b8cc74:
                *puVar17 = uVar15;
                puVar17[1] = puVar19[1];
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
              }
            }
            operator_delete(puVar25);
LAB_00b8d57c:
            puVar27 = *(undefined8 **)(param_1 + 0x18);
            uVar21 = *(uint *)(param_1 + 0x28);
            iVar13 = *(int *)(param_1 + 0x20) + 1;
          }
          if (uVar21 == 0) {
LAB_00b8d608:
            *(int *)(param_1 + 0x20) = iVar13;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8d618);
            (*pcVar3)();
          }
          uVar15 = *puVar7;
          uVar14 = (ulong)(uVar21 - 1 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
          puVar19 = puVar27 + uVar14 * 2;
          uVar16 = puVar27[uVar14 * 2];
          if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar26 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar25 = puVar19;
              }
              uVar4 = (int)uVar14 + iVar26;
              iVar26 = iVar26 + 1;
              uVar14 = (ulong)(uVar4 & uVar21 - 1);
              puVar19 = puVar27 + uVar14 * 2;
              uVar16 = puVar27[uVar14 * 2];
              if (uVar15 == uVar16) goto LAB_00b8d43c;
            } while (uVar16 != 0xfffffffffffffff8);
LAB_00b8d5fc:
            if (puVar25 != (ulong *)0x0) {
              puVar19 = puVar25;
            }
          }
LAB_00b8d43c:
          *(int *)(param_1 + 0x20) = iVar13;
          if (*puVar19 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          }
          *puVar19 = *puVar7;
          puVar19[1] = 0;
LAB_00b8cbb8:
          puVar7 = puVar7 + 1;
          if (puVar22 == puVar7) goto LAB_00b8d38c;
        }
        uVar15 = *puVar7;
        uVar4 = uVar21 - 1;
        uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar4);
        puVar19 = puVar25 + uVar14 * 2;
        uVar16 = puVar25[uVar14 * 2];
        puVar17 = puVar19;
        if (uVar15 != uVar16) {
          if (uVar16 != 0xfffffffffffffff8) {
            iVar13 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar19 = puVar17;
              }
              uVar6 = (int)uVar14 + iVar13;
              iVar13 = iVar13 + 1;
              uVar14 = (ulong)(uVar6 & uVar4);
              puVar17 = puVar25 + uVar14 * 2;
              uVar16 = puVar25[uVar14 * 2];
              if (uVar15 == uVar16) goto LAB_00b8cba4;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar19 == (ulong *)0x0) {
              puVar19 = puVar17;
            }
          }
          iVar13 = *(int *)(param_1 + 0x20) + 1;
          if (uVar21 * 3 <= (uint)(iVar13 * 4)) goto LAB_00b8cbd0;
          if ((uVar21 - *(int *)(param_1 + 0x24)) - iVar13 <= uVar21 >> 3) {
            uVar4 = uVar4 | uVar4 >> 1;
            uVar4 = uVar4 | uVar4 >> 2;
            uVar4 = uVar4 | uVar4 >> 4;
            uVar4 = uVar4 | uVar4 >> 8;
            uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
            if (uVar4 < 0x40) {
              uVar4 = 0x40;
            }
            *(uint *)(param_1 + 0x28) = uVar4;
            puVar27 = operator_new((ulong)uVar4 << 4);
            *(undefined8 **)(param_1 + 0x18) = puVar27;
            if (puVar25 == (ulong *)0x0) {
              uVar21 = *(uint *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar24 = puVar27 + (ulong)uVar21 * 2;
              if (puVar27 != puVar24) {
                do {
                  if (puVar27 != (undefined8 *)0x0) {
                    *puVar27 = 0xfffffffffffffff8;
                  }
                  puVar27 = puVar27 + 2;
                } while (puVar24 != puVar27);
                goto LAB_00b8d63c;
              }
              iVar13 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0;
              puVar24 = puVar27 + (ulong)*(uint *)(param_1 + 0x28) * 2;
              for (; puVar19 = puVar25, puVar27 != puVar24; puVar27 = puVar27 + 2) {
                if (puVar27 != (undefined8 *)0x0) {
                  *puVar27 = 0xfffffffffffffff8;
                }
              }
              for (; puVar19 != puVar25 + (ulong)uVar21 * 2; puVar19 = puVar19 + 2) {
                uVar15 = *puVar19;
                if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                  lVar10 = *(long *)(param_1 + 0x18);
                  if (*(int *)(param_1 + 0x28) == 0) goto LAB_00b8ccb8;
                  uVar4 = *(int *)(param_1 + 0x28) - 1;
                  uVar14 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar4);
                  puVar17 = (ulong *)(lVar10 + uVar14 * 0x10);
                  uVar16 = *(ulong *)(lVar10 + uVar14 * 0x10);
                  if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                    iVar13 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                        puVar20 = puVar17;
                      }
                      uVar6 = (int)uVar14 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar14 = (ulong)(uVar6 & uVar4);
                      puVar17 = (ulong *)(lVar10 + uVar14 * 0x10);
                      uVar16 = *(ulong *)(lVar10 + uVar14 * 0x10);
                      if (uVar15 == uVar16) goto LAB_00b8d52c;
                    } while (uVar16 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar17 = puVar20;
                    }
                  }
LAB_00b8d52c:
                  *puVar17 = uVar15;
                  puVar17[1] = puVar19[1];
                  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                }
              }
              operator_delete(puVar25);
LAB_00b8d63c:
              puVar27 = *(undefined8 **)(param_1 + 0x18);
              uVar21 = *(uint *)(param_1 + 0x28);
              iVar13 = *(int *)(param_1 + 0x20) + 1;
            }
            if (uVar21 == 0) goto LAB_00b8d608;
            uVar15 = *puVar7;
            uVar14 = (ulong)(uVar21 - 1 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar19 = puVar27 + uVar14 * 2;
            uVar16 = puVar27[uVar14 * 2];
            if ((uVar15 == uVar16) || (uVar16 == 0xfffffffffffffff8)) goto LAB_00b8d43c;
            iVar26 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar25 = puVar19;
              }
              uVar4 = (int)uVar14 + iVar26;
              iVar26 = iVar26 + 1;
              uVar14 = (ulong)(uVar4 & uVar21 - 1);
              puVar19 = puVar27 + uVar14 * 2;
              uVar16 = puVar27[uVar14 * 2];
              if (uVar15 == uVar16) goto LAB_00b8d43c;
            } while (uVar16 != 0xfffffffffffffff8);
            goto LAB_00b8d5fc;
          }
          goto LAB_00b8d43c;
        }
LAB_00b8cba4:
        uVar14 = puVar17[1];
        if ((uVar14 == 0) || (*(int *)(uVar14 + 0x18) != 0)) goto LAB_00b8cbb8;
        *(undefined4 *)(uVar14 + 0x18) = 0xffffffff;
        if (local_204 <= local_208) {
          FUN_00ffe354(&local_210,auStack_200,0,8);
        }
        puVar7 = puVar7 + 1;
        *(ulong *)(local_210 + (ulong)local_208 * 8) = uVar14;
        local_208 = local_208 + 1;
      } while (puVar22 != puVar7);
LAB_00b8d38c:
      uVar14 = (ulong)local_208;
      uVar21 = local_208;
    }
    *(int *)(plVar11 + 3) = local_310;
    local_310 = local_310 + 1;
    if ((int)plVar11[1] == 0) {
      uVar21 = *(uint *)(param_3 + 1);
      if (*(uint *)((long)param_3 + 0xc) <= uVar21) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar21 = *(uint *)(param_3 + 1);
      }
      *(long **)(*param_3 + (ulong)uVar21 * 8) = plVar11;
      uVar15 = (ulong)local_208;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    }
    uVar14 = uVar15 - 1;
    local_208 = (uint)uVar14;
  } while( true );
}

