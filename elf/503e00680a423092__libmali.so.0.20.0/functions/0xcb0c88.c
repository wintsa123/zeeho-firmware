// 功能：功能未能确认；可见将 0 写入 param_5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00cb0c88
// address: 0xcb0c88
// body: available
// range: 0xcb0c88-0xcb27d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb0c88(ulong param_1,ulong param_2,ulong *param_3,long param_4,long *param_5,
                 long *param_6,long param_7,char param_8,undefined1 *param_9)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  int iVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong uVar28;
  void *pvVar29;
  long *plVar30;
  long *plVar31;
  ulong *local_38;
  ulong local_8;
  
  if (param_5 != (long *)0x0) {
    if (*(ulong *)param_5[6] == param_1) {
      uVar9 = *(uint *)(param_5 + 5);
      *(undefined1 *)(param_5 + 8) = 0;
      puVar15 = (ulong *)param_5[3];
      if (uVar9 == 0) {
LAB_00cb1c88:
        uVar8 = uVar9 * 2 - 1;
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_5 + 5) = uVar8;
        puVar14 = operator_new((ulong)uVar8 << 4);
        *(undefined4 *)(param_5 + 4) = 0;
        param_5[3] = (long)puVar14;
        *(undefined4 *)((long)param_5 + 0x24) = 0;
        uVar8 = *(uint *)(param_5 + 5);
        if (puVar15 == (ulong *)0x0) {
          puVar2 = puVar14 + (ulong)uVar8 * 2;
          if (puVar14 != puVar2) {
            do {
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
              puVar14 = puVar14 + 2;
            } while (puVar2 != puVar14);
            goto LAB_00cb1f54;
          }
          iVar16 = 1;
        }
        else {
          puVar2 = puVar14 + (ulong)uVar8 * 2;
          for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = 0xfffffffffffffff8;
            }
          }
          for (; puVar23 != puVar15 + (ulong)uVar9 * 2; puVar23 = puVar23 + 2) {
            uVar11 = *puVar23;
            if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
              lVar17 = param_5[3];
              if ((int)param_5[5] == 0) goto LAB_00cb1d9c;
              uVar8 = (int)param_5[5] - 1;
              uVar26 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
              puVar12 = (ulong *)(lVar17 + uVar26 * 0x10);
              uVar20 = *(ulong *)(lVar17 + uVar26 * 0x10);
              if ((uVar11 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00cb1d34:
                puVar19 = puVar12;
              }
              else {
                iVar16 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar19 = puVar12;
                  }
                  uVar10 = (int)uVar26 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar26 = (ulong)(uVar10 & uVar8);
                  puVar12 = (ulong *)(lVar17 + uVar26 * 0x10);
                  uVar20 = *(ulong *)(lVar17 + uVar26 * 0x10);
                  if (uVar11 == uVar20) goto LAB_00cb1d34;
                } while (uVar20 != 0xfffffffffffffff8);
                if (puVar19 == (ulong *)0x0) goto LAB_00cb1d34;
              }
              *puVar19 = uVar11;
              uVar11 = puVar23[1];
              puVar23[1] = 0;
              puVar19[1] = uVar11;
              *(int *)(param_5 + 4) = (int)param_5[4] + 1;
              pvVar29 = (void *)puVar23[1];
              if (pvVar29 != (void *)0x0) {
                if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                  operator_delete(*(void **)((long)pvVar29 + 0x18));
                }
                operator_delete(pvVar29);
              }
            }
          }
          operator_delete(puVar15);
LAB_00cb1f54:
          puVar14 = (undefined8 *)param_5[3];
          uVar8 = *(uint *)(param_5 + 5);
          iVar16 = (int)param_5[4] + 1;
        }
        if (uVar8 == 0) {
LAB_00cb1e38:
          *(int *)(param_5 + 4) = iVar16;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb1e48);
          (*pcVar5)();
        }
        uVar11 = (ulong)(uVar8 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
        puVar15 = puVar14 + uVar11 * 2;
        uVar26 = puVar14[uVar11 * 2];
        if ((param_2 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
          iVar22 = 1;
          puVar12 = (ulong *)0x0;
          do {
            if ((puVar12 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
              puVar12 = puVar15;
            }
            uVar11 = (ulong)((int)uVar11 + iVar22 & uVar8 - 1);
            iVar22 = iVar22 + 1;
            puVar15 = puVar14 + uVar11 * 2;
            uVar26 = puVar14[uVar11 * 2];
            if (param_2 == uVar26) goto LAB_00cb1e04;
          } while (uVar26 != 0xfffffffffffffff8);
          if (puVar12 != (ulong *)0x0) goto LAB_00cb1e08;
        }
LAB_00cb1e04:
        puVar12 = puVar15;
LAB_00cb1e08:
        *(int *)(param_5 + 4) = iVar16;
        if (*puVar12 != 0xfffffffffffffff8) {
          *(int *)((long)param_5 + 0x24) = *(int *)((long)param_5 + 0x24) + -1;
        }
        *puVar12 = param_2;
        puVar12[1] = 0;
        puVar23 = puVar12;
      }
      else {
        uVar10 = uVar9 - 1;
        uVar8 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
        uVar26 = (ulong)(uVar10 & uVar8);
        puVar23 = puVar15 + uVar26 * 2;
        uVar11 = puVar15[uVar26 * 2];
        if (param_2 != uVar11) {
          if (uVar11 == 0xfffffffffffffff8) {
LAB_00cb22b0:
            puVar12 = puVar23;
          }
          else {
            iVar16 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar12 = puVar23;
              }
              uVar26 = (ulong)((int)uVar26 + iVar16 & uVar10);
              iVar16 = iVar16 + 1;
              puVar23 = puVar15 + uVar26 * 2;
              uVar11 = puVar15[uVar26 * 2];
              if (param_2 == uVar11) goto LAB_00cb15fc;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar12 == (ulong *)0x0) goto LAB_00cb22b0;
          }
          iVar16 = (int)param_5[4] + 1;
          if (uVar9 * 3 <= (uint)(iVar16 * 4)) goto LAB_00cb1c88;
          if ((uVar9 - *(int *)((long)param_5 + 0x24)) - iVar16 <= uVar9 >> 3) {
            uVar10 = uVar10 | uVar10 >> 1;
            uVar10 = uVar10 | uVar10 >> 2;
            uVar10 = uVar10 | uVar10 >> 4;
            uVar10 = uVar10 | uVar10 >> 8;
            uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
            if (uVar10 < 0x40) {
              uVar10 = 0x40;
            }
            *(uint *)(param_5 + 5) = uVar10;
            puVar14 = operator_new((ulong)uVar10 << 4);
            *(undefined4 *)(param_5 + 4) = 0;
            param_5[3] = (long)puVar14;
            *(undefined4 *)((long)param_5 + 0x24) = 0;
            uVar10 = *(uint *)(param_5 + 5);
            if (puVar15 == (ulong *)0x0) {
              puVar2 = puVar14 + (ulong)uVar10 * 2;
              if (puVar14 != puVar2) {
                do {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar2 != puVar14);
                goto LAB_00cb2420;
              }
              iVar16 = 1;
            }
            else {
              puVar2 = puVar14 + (ulong)uVar10 * 2;
              for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
              }
              for (; puVar23 != puVar15 + (ulong)uVar9 * 2; puVar23 = puVar23 + 2) {
                uVar11 = *puVar23;
                if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                  lVar17 = param_5[3];
                  if ((int)param_5[5] == 0) {
LAB_00cb1d9c:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb1da8);
                    uRam0000000000000000 = uVar11;
                    (*pcVar5)();
                  }
                  uVar10 = (int)param_5[5] - 1;
                  uVar26 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar10);
                  puVar12 = (ulong *)(lVar17 + uVar26 * 0x10);
                  uVar20 = *(ulong *)(lVar17 + uVar26 * 0x10);
                  if ((uVar11 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00cb238c:
                    puVar19 = puVar12;
                  }
                  else {
                    iVar16 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar19 = puVar12;
                      }
                      uVar7 = (int)uVar26 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar26 = (ulong)(uVar7 & uVar10);
                      puVar12 = (ulong *)(lVar17 + uVar26 * 0x10);
                      uVar20 = *(ulong *)(lVar17 + uVar26 * 0x10);
                      if (uVar11 == uVar20) goto LAB_00cb238c;
                    } while (uVar20 != 0xfffffffffffffff8);
                    if (puVar19 == (ulong *)0x0) goto LAB_00cb238c;
                  }
                  *puVar19 = uVar11;
                  uVar11 = puVar23[1];
                  puVar23[1] = 0;
                  puVar19[1] = uVar11;
                  *(int *)(param_5 + 4) = (int)param_5[4] + 1;
                  pvVar29 = (void *)puVar23[1];
                  if (pvVar29 != (void *)0x0) {
                    if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                      operator_delete(*(void **)((long)pvVar29 + 0x18));
                    }
                    operator_delete(pvVar29);
                  }
                }
              }
              operator_delete(puVar15);
LAB_00cb2420:
              puVar14 = (undefined8 *)param_5[3];
              uVar10 = *(uint *)(param_5 + 5);
              iVar16 = (int)param_5[4] + 1;
            }
            if (uVar10 == 0) goto LAB_00cb1e38;
            uVar26 = (ulong)(uVar10 - 1 & uVar8);
            puVar15 = puVar14 + uVar26 * 2;
            uVar11 = puVar14[uVar26 * 2];
            if ((param_2 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar12 = (ulong *)0x0;
              do {
                if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar12 = puVar15;
                }
                uVar26 = (ulong)((int)uVar26 + iVar22 & uVar10 - 1);
                iVar22 = iVar22 + 1;
                puVar15 = puVar14 + uVar26 * 2;
                uVar11 = puVar14[uVar26 * 2];
                if (param_2 == uVar11) goto LAB_00cb245c;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar12 != (ulong *)0x0) goto LAB_00cb1e08;
            }
LAB_00cb245c:
            puVar12 = puVar15;
          }
          goto LAB_00cb1e08;
        }
      }
LAB_00cb15fc:
      local_38 = operator_new(0x38);
      local_38[1] = 0;
      *local_38 = param_2;
      *(undefined4 *)(local_38 + 2) = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      *(undefined4 *)(local_38 + 6) = 0xffffffff;
      *(undefined4 *)((long)local_38 + 0x34) = 0xffffffff;
      pvVar29 = (void *)puVar23[1];
      puVar23[1] = (ulong)local_38;
      if (pvVar29 != (void *)0x0) {
        if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar29 + 0x18));
        }
        operator_delete(pvVar29);
        local_38 = (ulong *)puVar23[1];
      }
      if ((int)param_5[1] == 0) {
        uVar9 = 0;
        local_8 = param_2;
        if (*(int *)((long)param_5 + 0xc) == 0) {
          FUN_00ffe354(param_5,param_5 + 2,0,8);
          uVar9 = *(uint *)(param_5 + 1);
        }
        *(ulong *)(*param_5 + (ulong)uVar9 * 8) = local_8;
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
      }
      else {
        uVar9 = *(uint *)(param_5 + 5);
        uVar26 = (ulong)uVar9;
        puVar15 = (ulong *)param_5[3];
        uVar11 = *(ulong *)*param_5;
        uVar8 = (uint)uVar11;
        if (uVar9 == 0) {
LAB_00cb1a90:
          uVar9 = uVar9 * 2 - 1;
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_5 + 5) = uVar9;
          puVar14 = operator_new((ulong)uVar9 << 4);
          param_5[3] = (long)puVar14;
          if (puVar15 == (ulong *)0x0) {
            uVar9 = *(uint *)(param_5 + 5);
            *(undefined4 *)(param_5 + 4) = 0;
            *(undefined4 *)((long)param_5 + 0x24) = 0;
            puVar2 = puVar14 + (ulong)uVar9 * 2;
            if (puVar14 != puVar2) {
              do {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
                puVar14 = puVar14 + 2;
              } while (puVar2 != puVar14);
              goto LAB_00cb1eec;
            }
            iVar16 = 1;
          }
          else {
            *(undefined4 *)(param_5 + 4) = 0;
            *(undefined4 *)((long)param_5 + 0x24) = 0;
            puVar2 = puVar14 + (ulong)*(uint *)(param_5 + 5) * 2;
            for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            for (; puVar23 != puVar15 + uVar26 * 2; puVar23 = puVar23 + 2) {
              uVar20 = *puVar23;
              if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                lVar17 = param_5[3];
                if ((int)param_5[5] == 0) goto LAB_00cb1ba4;
                uVar9 = (int)param_5[5] - 1;
                uVar24 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
                puVar12 = (ulong *)(lVar17 + uVar24 * 0x10);
                uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                if ((uVar20 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00cb1b3c:
                  puVar19 = puVar12;
                }
                else {
                  iVar16 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar19 = puVar12;
                    }
                    uVar10 = (int)uVar24 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar24 = (ulong)(uVar10 & uVar9);
                    puVar12 = (ulong *)(lVar17 + uVar24 * 0x10);
                    uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                    if (uVar20 == uVar25) goto LAB_00cb1b3c;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar19 == (ulong *)0x0) goto LAB_00cb1b3c;
                }
                *puVar19 = uVar20;
                uVar20 = puVar23[1];
                puVar23[1] = 0;
                puVar19[1] = uVar20;
                *(int *)(param_5 + 4) = (int)param_5[4] + 1;
                pvVar29 = (void *)puVar23[1];
                if (pvVar29 != (void *)0x0) {
                  if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                    operator_delete(*(void **)((long)pvVar29 + 0x18));
                  }
                  operator_delete(pvVar29);
                }
              }
            }
            operator_delete(puVar15);
LAB_00cb1eec:
            puVar14 = (undefined8 *)param_5[3];
            uVar9 = *(uint *)(param_5 + 5);
            iVar16 = (int)param_5[4] + 1;
          }
          if (uVar9 == 0) {
LAB_00cb1c1c:
            *(int *)(param_5 + 4) = iVar16;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb1c2c);
            (*pcVar5)();
          }
          uVar10 = uVar8 >> 4 ^ uVar8 >> 9;
          uVar20 = (ulong)(uVar9 - 1 & uVar10);
          puVar15 = puVar14 + uVar20 * 2;
          uVar26 = puVar14[uVar20 * 2];
          if ((uVar11 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00cb1c14:
            puVar12 = puVar15;
          }
          else {
            iVar22 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar12 = puVar15;
              }
              uVar8 = (int)uVar20 + iVar22;
              iVar22 = iVar22 + 1;
              uVar20 = (ulong)(uVar8 & uVar9 - 1);
              puVar15 = puVar14 + uVar20 * 2;
              uVar26 = puVar14[uVar20 * 2];
              if (uVar11 == uVar26) goto LAB_00cb1c14;
            } while (uVar26 != 0xfffffffffffffff8);
LAB_00cb1c70:
            if (puVar12 == (ulong *)0x0) goto LAB_00cb1c14;
          }
LAB_00cb17d4:
          *(int *)(param_5 + 4) = iVar16;
          if (*puVar12 != 0xfffffffffffffff8) {
            *(int *)((long)param_5 + 0x24) = *(int *)((long)param_5 + 0x24) + -1;
          }
          *puVar12 = uVar11;
          puVar12[1] = 0;
          uVar7 = *(uint *)(param_5 + 5);
          uVar26 = (ulong)uVar7;
          puVar15 = (ulong *)param_5[3];
          if (uVar7 != 0) {
            uVar7 = uVar7 - 1;
            uVar24 = (ulong)(uVar10 & uVar7);
            puVar23 = puVar15 + uVar24 * 2;
            uVar20 = puVar15[uVar24 * 2];
            goto LAB_00cb169c;
          }
LAB_00cb1804:
          uVar9 = (int)uVar26 * 2 - 1;
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_5 + 5) = uVar9;
          puVar14 = operator_new((ulong)uVar9 << 4);
          param_5[3] = (long)puVar14;
          if (puVar15 == (ulong *)0x0) {
            uVar9 = *(uint *)(param_5 + 5);
            *(undefined4 *)(param_5 + 4) = 0;
            *(undefined4 *)((long)param_5 + 0x24) = 0;
            puVar2 = puVar14 + (ulong)uVar9 * 2;
            if (puVar14 != puVar2) {
              do {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
                puVar14 = puVar14 + 2;
              } while (puVar2 != puVar14);
              goto LAB_00cb196c;
            }
            iVar16 = 1;
          }
          else {
            *(undefined4 *)(param_5 + 4) = 0;
            *(undefined4 *)((long)param_5 + 0x24) = 0;
            puVar2 = puVar14 + (ulong)*(uint *)(param_5 + 5) * 2;
            for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = 0xfffffffffffffff8;
              }
            }
            for (; puVar23 != puVar15 + uVar26 * 2; puVar23 = puVar23 + 2) {
              uVar20 = *puVar23;
              if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                lVar17 = param_5[3];
                if ((int)param_5[5] == 0) goto LAB_00cb192c;
                uVar9 = (int)param_5[5] - 1;
                uVar24 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
                puVar19 = (ulong *)(lVar17 + uVar24 * 0x10);
                uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                if ((uVar20 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00cb18b8:
                  puVar27 = puVar19;
                }
                else {
                  iVar16 = 1;
                  puVar27 = (ulong *)0x0;
                  do {
                    if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar27 = puVar19;
                    }
                    uVar8 = (int)uVar24 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar24 = (ulong)(uVar8 & uVar9);
                    puVar19 = (ulong *)(lVar17 + uVar24 * 0x10);
                    uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                    if (uVar20 == uVar25) goto LAB_00cb18b8;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar27 == (ulong *)0x0) goto LAB_00cb18b8;
                }
                *puVar27 = uVar20;
                uVar20 = puVar23[1];
                puVar23[1] = 0;
                puVar27[1] = uVar20;
                *(int *)(param_5 + 4) = (int)param_5[4] + 1;
                pvVar29 = (void *)puVar23[1];
                if (pvVar29 != (void *)0x0) {
                  if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                    operator_delete(*(void **)((long)pvVar29 + 0x18));
                  }
                  operator_delete(pvVar29);
                }
              }
            }
            operator_delete(puVar15);
LAB_00cb196c:
            puVar14 = (undefined8 *)param_5[3];
            uVar9 = *(uint *)(param_5 + 5);
            iVar16 = (int)param_5[4] + 1;
          }
          if (uVar9 == 0) {
LAB_00cb19d8:
            *(int *)(param_5 + 4) = iVar16;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb19e8);
            (*pcVar5)();
          }
          uVar20 = (ulong)(uVar9 - 1 & uVar10);
          puVar15 = puVar14 + uVar20 * 2;
          uVar26 = puVar14[uVar20 * 2];
          if ((uVar11 == uVar26) || (uVar26 == 0xfffffffffffffff8)) {
LAB_00cb19a4:
            puVar19 = puVar15;
          }
          else {
            iVar22 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                puVar19 = puVar15;
              }
              uVar8 = (int)uVar20 + iVar22;
              iVar22 = iVar22 + 1;
              uVar20 = (ulong)(uVar8 & uVar9 - 1);
              puVar15 = puVar14 + uVar20 * 2;
              uVar26 = puVar14[uVar20 * 2];
              if (uVar11 == uVar26) goto LAB_00cb19a4;
            } while (uVar26 != 0xfffffffffffffff8);
LAB_00cb1a2c:
            if (puVar19 == (ulong *)0x0) goto LAB_00cb19a4;
          }
LAB_00cb19a8:
          *(int *)(param_5 + 4) = iVar16;
          if (*puVar19 != 0xfffffffffffffff8) {
            *(int *)((long)param_5 + 0x24) = *(int *)((long)param_5 + 0x24) + -1;
          }
          *puVar19 = uVar11;
          puVar19[1] = 0;
          uVar11 = 0;
        }
        else {
          uVar7 = uVar9 - 1;
          uVar10 = (uint)(uVar11 >> 4) & 0xfffffff ^ uVar8 >> 9;
          uVar24 = (ulong)(uVar10 & uVar7);
          puVar23 = puVar15 + uVar24 * 2;
          uVar20 = puVar15[uVar24 * 2];
          puVar12 = puVar23;
          if (uVar11 != uVar20) {
            if (uVar20 == 0xfffffffffffffff8) {
LAB_00cb17a0:
              puVar19 = puVar12;
            }
            else {
              iVar16 = 1;
              puVar19 = (ulong *)0x0;
              uVar25 = uVar24;
              uVar28 = uVar20;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                  puVar19 = puVar12;
                }
                uVar1 = (int)uVar25 + iVar16;
                iVar16 = iVar16 + 1;
                uVar25 = (ulong)(uVar1 & uVar7);
                puVar12 = puVar15 + uVar25 * 2;
                uVar28 = puVar15[uVar25 * 2];
                if (uVar11 == uVar28) goto LAB_00cb169c;
              } while (uVar28 != 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) goto LAB_00cb17a0;
            }
            iVar16 = (int)param_5[4] + 1;
            if (uVar9 * 3 <= (uint)(iVar16 * 4)) goto LAB_00cb1a90;
            puVar12 = puVar19;
            if (uVar9 >> 3 < (uVar9 - *(int *)((long)param_5 + 0x24)) - iVar16) goto LAB_00cb17d4;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar9 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_5 + 5) = uVar9;
            puVar14 = operator_new((ulong)uVar9 << 4);
            param_5[3] = (long)puVar14;
            if (puVar15 == (ulong *)0x0) {
              uVar9 = *(uint *)(param_5 + 5);
              *(undefined4 *)(param_5 + 4) = 0;
              *(undefined4 *)((long)param_5 + 0x24) = 0;
              puVar2 = puVar14 + (ulong)uVar9 * 2;
              if (puVar14 != puVar2) {
                do {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar2 != puVar14);
                goto LAB_00cb26a4;
              }
              iVar16 = 1;
            }
            else {
              *(undefined4 *)(param_5 + 4) = 0;
              *(undefined4 *)((long)param_5 + 0x24) = 0;
              puVar2 = puVar14 + (ulong)*(uint *)(param_5 + 5) * 2;
              for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
              }
              for (; puVar23 != puVar15 + uVar26 * 2; puVar23 = puVar23 + 2) {
                uVar20 = *puVar23;
                if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                  lVar17 = param_5[3];
                  if ((int)param_5[5] == 0) {
LAB_00cb1ba4:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb1bb0);
                    uRam0000000000000000 = uVar20;
                    (*pcVar5)();
                  }
                  uVar9 = (int)param_5[5] - 1;
                  uVar24 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
                  puVar12 = (ulong *)(lVar17 + uVar24 * 0x10);
                  uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                  if ((uVar20 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00cb25fc:
                    puVar19 = puVar12;
                  }
                  else {
                    iVar16 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                        puVar19 = puVar12;
                      }
                      uVar8 = (int)uVar24 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar24 = (ulong)(uVar8 & uVar9);
                      puVar12 = (ulong *)(lVar17 + uVar24 * 0x10);
                      uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                      if (uVar20 == uVar25) goto LAB_00cb25fc;
                    } while (uVar25 != 0xfffffffffffffff8);
                    if (puVar19 == (ulong *)0x0) goto LAB_00cb25fc;
                  }
                  *puVar19 = uVar20;
                  uVar20 = puVar23[1];
                  puVar23[1] = 0;
                  puVar19[1] = uVar20;
                  *(int *)(param_5 + 4) = (int)param_5[4] + 1;
                  pvVar29 = (void *)puVar23[1];
                  if (pvVar29 != (void *)0x0) {
                    if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                      operator_delete(*(void **)((long)pvVar29 + 0x18));
                    }
                    operator_delete(pvVar29);
                  }
                }
              }
              operator_delete(puVar15);
LAB_00cb26a4:
              puVar14 = (undefined8 *)param_5[3];
              uVar9 = *(uint *)(param_5 + 5);
              iVar16 = (int)param_5[4] + 1;
            }
            if (uVar9 == 0) goto LAB_00cb1c1c;
            uVar20 = (ulong)(uVar9 - 1 & uVar10);
            puVar15 = puVar14 + uVar20 * 2;
            uVar26 = puVar14[uVar20 * 2];
            if ((uVar11 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar12 = (ulong *)0x0;
              do {
                if ((puVar12 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                  puVar12 = puVar15;
                }
                uVar8 = (int)uVar20 + iVar22;
                iVar22 = iVar22 + 1;
                uVar20 = (ulong)(uVar8 & uVar9 - 1);
                puVar15 = puVar14 + uVar20 * 2;
                uVar26 = puVar14[uVar20 * 2];
                if (uVar11 == uVar26) goto LAB_00cb1c14;
              } while (uVar26 != 0xfffffffffffffff8);
              goto LAB_00cb1c70;
            }
            goto LAB_00cb1c14;
          }
LAB_00cb169c:
          if (uVar11 != uVar20) {
            iVar16 = 1;
            puVar19 = (ulong *)0x0;
            if (uVar20 == 0xfffffffffffffff8) {
LAB_00cb1fb4:
              puVar19 = puVar23;
            }
            else {
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar19 = puVar23;
                }
                uVar9 = (int)uVar24 + iVar16;
                iVar16 = iVar16 + 1;
                uVar24 = (ulong)(uVar9 & uVar7);
                puVar23 = puVar15 + uVar24 * 2;
                uVar20 = puVar15[uVar24 * 2];
                if (uVar11 == uVar20) goto LAB_00cb16a4;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) goto LAB_00cb1fb4;
            }
            uVar9 = (uint)uVar26;
            iVar16 = (int)param_5[4] + 1;
            if (uVar9 * 3 <= (uint)(iVar16 * 4)) goto LAB_00cb1804;
            if (uVar9 >> 3 < uVar9 - (iVar16 + *(int *)((long)param_5 + 0x24))) goto LAB_00cb19a8;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar9 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar9 < 0x40) {
              uVar9 = 0x40;
            }
            *(uint *)(param_5 + 5) = uVar9;
            puVar14 = operator_new((ulong)uVar9 << 4);
            param_5[3] = (long)puVar14;
            if (puVar15 == (ulong *)0x0) {
              uVar9 = *(uint *)(param_5 + 5);
              *(undefined4 *)(param_5 + 4) = 0;
              *(undefined4 *)((long)param_5 + 0x24) = 0;
              puVar2 = puVar14 + (ulong)uVar9 * 2;
              if (puVar14 != puVar2) {
                do {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar2 != puVar14);
                goto LAB_00cb2144;
              }
              iVar16 = 1;
            }
            else {
              *(undefined4 *)(param_5 + 4) = 0;
              *(undefined4 *)((long)param_5 + 0x24) = 0;
              puVar2 = puVar14 + (ulong)*(uint *)(param_5 + 5) * 2;
              for (; puVar23 = puVar15, puVar14 != puVar2; puVar14 = puVar14 + 2) {
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
              }
              for (; puVar23 != puVar15 + uVar26 * 2; puVar23 = puVar23 + 2) {
                uVar20 = *puVar23;
                if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                  lVar17 = param_5[3];
                  if ((int)param_5[5] == 0) {
LAB_00cb192c:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xcb1938);
                    uRam0000000000000000 = uVar20;
                    (*pcVar5)();
                  }
                  uVar9 = (int)param_5[5] - 1;
                  uVar24 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar9);
                  puVar19 = (ulong *)(lVar17 + uVar24 * 0x10);
                  uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                  if ((uVar20 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00cb2098:
                    puVar27 = puVar19;
                  }
                  else {
                    iVar16 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                        puVar27 = puVar19;
                      }
                      uVar8 = (int)uVar24 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar24 = (ulong)(uVar8 & uVar9);
                      puVar19 = (ulong *)(lVar17 + uVar24 * 0x10);
                      uVar25 = *(ulong *)(lVar17 + uVar24 * 0x10);
                      if (uVar20 == uVar25) goto LAB_00cb2098;
                    } while (uVar25 != 0xfffffffffffffff8);
                    if (puVar27 == (ulong *)0x0) goto LAB_00cb2098;
                  }
                  *puVar27 = uVar20;
                  uVar20 = puVar23[1];
                  puVar23[1] = 0;
                  puVar27[1] = uVar20;
                  *(int *)(param_5 + 4) = (int)param_5[4] + 1;
                  pvVar29 = (void *)puVar23[1];
                  if (pvVar29 != (void *)0x0) {
                    if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
                      operator_delete(*(void **)((long)pvVar29 + 0x18));
                    }
                    operator_delete(pvVar29);
                  }
                }
              }
              operator_delete(puVar15);
LAB_00cb2144:
              puVar14 = (undefined8 *)param_5[3];
              uVar9 = *(uint *)(param_5 + 5);
              iVar16 = (int)param_5[4] + 1;
            }
            if (uVar9 == 0) goto LAB_00cb19d8;
            uVar20 = (ulong)(uVar9 - 1 & uVar10);
            puVar15 = puVar14 + uVar20 * 2;
            uVar26 = puVar14[uVar20 * 2];
            if ((uVar11 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
              iVar22 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
                  puVar19 = puVar15;
                }
                uVar8 = (int)uVar20 + iVar22;
                iVar22 = iVar22 + 1;
                uVar20 = (ulong)(uVar8 & uVar9 - 1);
                puVar15 = puVar14 + uVar20 * 2;
                uVar26 = puVar14[uVar20 * 2];
                if (uVar11 == uVar26) goto LAB_00cb19a4;
              } while (uVar26 != 0xfffffffffffffff8);
              goto LAB_00cb1a2c;
            }
            goto LAB_00cb19a4;
          }
LAB_00cb16a4:
          uVar11 = puVar23[1];
          puVar19 = puVar23;
        }
        puVar19[1] = 0;
        puVar15 = (ulong *)local_38[4];
        local_8 = uVar11;
        if (puVar15 == (ulong *)local_38[5]) {
          FUN_00b0e194(local_38 + 3,&local_8);
        }
        else {
          uVar26 = 0;
          if (puVar15 != (ulong *)0x0) {
            *puVar15 = uVar11;
            uVar26 = local_38[4];
          }
          local_38[4] = uVar26 + 8;
        }
        pvVar29 = (void *)puVar12[1];
        puVar12[1] = uVar11;
        if (pvVar29 != (void *)0x0) {
          if (*(void **)((long)pvVar29 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar29 + 0x18));
          }
          operator_delete(pvVar29);
          uVar11 = puVar12[1];
        }
        *(ulong **)(uVar11 + 8) = local_38;
        if (*(int *)(puVar12[1] + 0x10) != *(int *)(*(long *)(puVar12[1] + 8) + 0x10) + 1) {
          FUN_00cabaa0();
        }
        *(ulong *)*param_5 = param_2;
      }
      param_5[6] = (long)local_38;
    }
    else {
      FUN_00cafdd0(param_5);
    }
  }
  if (param_7 != 0) {
    FUN_00dcfb68(param_7,param_1,param_2,param_3,param_4,1);
  }
  if (param_6 == (long *)0x0) {
    return;
  }
  lVar17 = *param_6;
  if ((int)param_6[2] == 0) {
LAB_00cb1410:
    lVar17 = 0;
    bVar6 = false;
    if (param_3 == param_3 + param_4) {
      return;
    }
  }
  else {
    uVar9 = (int)param_6[2] - 1;
    uVar11 = (ulong)(((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar9);
    lVar18 = uVar11 * 0x10;
    if (param_1 != *(ulong *)(lVar17 + lVar18)) {
      if (*(ulong *)(lVar17 + lVar18) != 0xfffffffffffffff8) {
        iVar16 = 1;
        do {
          uVar8 = (int)uVar11 + iVar16;
          iVar16 = iVar16 + 1;
          uVar11 = (ulong)(uVar8 & uVar9);
          lVar18 = uVar11 * 0x10;
          if (param_1 == *(ulong *)(lVar17 + lVar18)) goto LAB_00cb0d30;
        } while (*(ulong *)(lVar17 + lVar18) != 0xfffffffffffffff8);
      }
      goto LAB_00cb1410;
    }
LAB_00cb0d30:
    bVar4 = false;
    lVar17 = *(long *)(lVar17 + lVar18 + 8);
    bVar6 = lVar17 != 0;
    if (param_3 == param_3 + param_4) goto LAB_00cb0e20;
  }
  bVar4 = false;
  puVar15 = param_3;
  do {
    uVar9 = *(uint *)(param_5 + 5);
    uVar11 = *puVar15;
    lVar18 = param_5[3];
    if (uVar9 != 0) {
      uVar8 = (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9;
      uVar26 = (ulong)(uVar8 & uVar9 - 1);
      lVar3 = uVar26 * 0x10;
      if (uVar11 == *(ulong *)(lVar18 + lVar3)) {
LAB_00cb0d9c:
        if ((lVar18 + lVar3 != lVar18 + (ulong)uVar9 * 0x10) && (*(long *)(lVar18 + lVar3 + 8) != 0)
           ) {
          if (param_8 != '\0') {
            lVar18 = *param_6;
            if ((int)param_6[2] != 0) {
              uVar9 = (int)param_6[2] - 1;
              uVar26 = (ulong)(uVar8 & uVar9);
              lVar3 = uVar26 * 0x10;
              if (uVar11 == *(ulong *)(lVar18 + lVar3)) {
LAB_00cb0fb8:
                lVar18 = *(long *)(lVar18 + lVar3 + 8);
                if (lVar18 != 0) {
                  puVar23 = *(ulong **)(lVar18 + 0x38);
                  if (puVar23 == *(ulong **)(lVar18 + 0x40)) {
                    puVar19 = puVar23 + *(uint *)(lVar18 + 0x4c);
                    puVar12 = puVar23;
                    if (puVar23 == puVar19) {
                      puVar19 = puVar23;
                    }
                    else {
                      uVar26 = *puVar23;
                      while (param_1 != uVar26) {
                        puVar12 = puVar12 + 1;
                        if (puVar19 == puVar12) {
                          puVar12 = puVar19;
                          goto LAB_00cb13b0;
                        }
                        uVar26 = *puVar12;
                      }
                    }
LAB_00cb13b0:
                    if (puVar12 != puVar19) {
                      puVar21 = puVar23;
                      puVar27 = puVar12;
                      if (*puVar12 + 2 < 2) goto LAB_00cb14b4;
LAB_00cb13c8:
                      puVar27 = puVar12;
                      if (puVar23 == puVar21) goto LAB_00cb14dc;
LAB_00cb13d0:
                      puVar12 = puVar27;
                      puVar19 = puVar21 + *(uint *)(lVar18 + 0x48);
                    }
                  }
                  else {
                    puVar27 = (ulong *)FUN_00ffdd34(lVar18 + 0x38,param_1);
                    if (param_1 == *puVar27) {
                      puVar23 = *(ulong **)(lVar18 + 0x38);
                      puVar21 = *(ulong **)(lVar18 + 0x40);
                      if (puVar23 == puVar21) {
                        puVar12 = puVar27;
                        puVar19 = puVar23 + *(uint *)(lVar18 + 0x4c);
                        goto LAB_00cb13b0;
                      }
                      puVar12 = puVar21 + *(uint *)(lVar18 + 0x48);
                      puVar19 = puVar12;
                      if (puVar27 == puVar12) goto LAB_00cb1020;
                      if (1 < param_1 + 2) goto LAB_00cb13d0;
LAB_00cb14b4:
                      do {
                        puVar12 = puVar27 + 1;
                        if (puVar12 == puVar19) goto LAB_00cb13c8;
                        puVar27 = puVar12;
                      } while (*puVar12 + 2 < 2);
                      if (puVar23 != puVar21) goto LAB_00cb13d0;
LAB_00cb14dc:
                      puVar19 = puVar23 + *(uint *)(lVar18 + 0x4c);
                    }
                    else {
                      puVar23 = *(ulong **)(lVar18 + 0x38);
                      if (puVar23 == *(ulong **)(lVar18 + 0x40)) {
                        puVar12 = puVar23 + *(uint *)(lVar18 + 0x4c);
                        puVar19 = puVar23 + *(uint *)(lVar18 + 0x4c);
                        goto LAB_00cb13b0;
                      }
                      puVar12 = *(ulong **)(lVar18 + 0x40) + *(uint *)(lVar18 + 0x48);
                      puVar19 = puVar12;
                    }
                  }
LAB_00cb1020:
                  if (puVar19 == puVar12) {
                    *param_9 = 1;
                  }
                }
              }
              else if (*(ulong *)(lVar18 + lVar3) != 0xfffffffffffffff8) {
                iVar16 = 1;
                do {
                  uVar8 = (int)uVar26 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar26 = (ulong)(uVar8 & uVar9);
                  lVar3 = uVar26 * 0x10;
                  if (uVar11 == *(ulong *)(lVar18 + lVar3)) goto LAB_00cb0fb8;
                } while (*(ulong *)(lVar18 + lVar3) != 0xfffffffffffffff8);
              }
            }
          }
          if (lVar17 != 0) {
            puVar23 = *(ulong **)(lVar17 + 0x38);
            if (puVar23 == *(ulong **)(lVar17 + 0x40)) {
              puVar19 = puVar23 + *(uint *)(lVar17 + 0x4c);
              puVar12 = puVar23;
              if (puVar23 == puVar19) {
                puVar19 = puVar23;
              }
              else {
                uVar26 = *puVar23;
                while (uVar11 != uVar26) {
                  puVar12 = puVar12 + 1;
                  if (puVar19 == puVar12) {
                    puVar12 = puVar19;
                    goto LAB_00cb1178;
                  }
                  uVar26 = *puVar12;
                }
              }
LAB_00cb1178:
              puVar21 = puVar12;
              if (puVar12 != puVar19) {
                puVar27 = puVar23;
                puVar21 = puVar19;
                if (*puVar12 + 2 < 2) goto LAB_00cb11d8;
LAB_00cb1190:
                puVar21 = puVar12;
                if (puVar27 == puVar23) goto LAB_00cb1200;
LAB_00cb1198:
                puVar21 = puVar12;
                puVar19 = puVar23 + *(uint *)(lVar17 + 0x48);
              }
            }
            else {
              puVar12 = (ulong *)FUN_00ffdd34(lVar17 + 0x38,uVar11);
              puVar27 = *(ulong **)(lVar17 + 0x38);
              if (uVar11 == *puVar12) {
                puVar23 = *(ulong **)(lVar17 + 0x40);
                if (puVar27 == puVar23) {
                  puVar19 = puVar27 + *(uint *)(lVar17 + 0x4c);
                  puVar23 = puVar27;
                  goto LAB_00cb1178;
                }
                puVar21 = puVar23 + *(uint *)(lVar17 + 0x48);
                puVar19 = puVar21;
                if (puVar12 == puVar21) goto LAB_00cb0e08;
                if (1 < uVar11 + 2) goto LAB_00cb1198;
LAB_00cb11d8:
                do {
                  puVar12 = puVar12 + 1;
                  if (puVar12 == puVar21) goto LAB_00cb1190;
                } while (*puVar12 + 2 < 2);
                puVar21 = puVar12;
                if (puVar27 != puVar23) goto LAB_00cb1198;
LAB_00cb1200:
                puVar19 = puVar27 + *(uint *)(lVar17 + 0x4c);
              }
              else {
                if (puVar27 == *(ulong **)(lVar17 + 0x40)) {
                  puVar12 = puVar27 + *(uint *)(lVar17 + 0x4c);
                  puVar19 = puVar27 + *(uint *)(lVar17 + 0x4c);
                  puVar23 = puVar27;
                  goto LAB_00cb1178;
                }
                puVar21 = *(ulong **)(lVar17 + 0x40) + *(uint *)(lVar17 + 0x48);
                puVar19 = puVar21;
              }
            }
LAB_00cb0e08:
            if (puVar19 == puVar21) {
              bVar4 = true;
            }
            else {
              bVar6 = false;
            }
          }
        }
      }
      else if (*(ulong *)(lVar18 + lVar3) != 0xfffffffffffffff8) {
        iVar16 = 1;
        do {
          uVar10 = (int)uVar26 + iVar16;
          iVar16 = iVar16 + 1;
          uVar26 = (ulong)(uVar10 & uVar9 - 1);
          lVar3 = uVar26 * 0x10;
          if (uVar11 == *(ulong *)(lVar18 + lVar3)) goto LAB_00cb0d9c;
        } while (*(ulong *)(lVar18 + lVar3) != 0xfffffffffffffff8);
      }
    }
    puVar15 = puVar15 + 1;
  } while (param_3 + param_4 != puVar15);
LAB_00cb0e20:
  puVar15 = param_3 + param_4;
  if (lVar17 != 0) {
    if (bVar6) {
      if (param_3 != puVar15) {
        plVar30 = (long *)0x0;
LAB_00cb0e40:
        uVar11 = *param_3;
        lVar17 = *param_6;
        if ((int)param_6[2] != 0) {
          uVar9 = (int)param_6[2] - 1;
          uVar26 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar9);
          lVar18 = uVar26 * 0x10;
          if (uVar11 == *(ulong *)(lVar17 + lVar18)) {
LAB_00cb0e74:
            for (plVar31 = *(long **)(lVar17 + lVar18 + 8); plVar31 != (long *)0x0;
                plVar31 = (long *)*plVar31) {
              puVar23 = (ulong *)plVar31[7];
              if (puVar23 == (ulong *)plVar31[8]) {
                puVar19 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
                puVar12 = puVar23;
                if (puVar23 == puVar19) {
                  puVar19 = puVar23;
                }
                else {
                  uVar11 = *puVar23;
                  while (param_1 != uVar11) {
                    puVar12 = puVar12 + 1;
                    if (puVar19 == puVar12) {
                      puVar12 = puVar19;
                      goto LAB_00cb107c;
                    }
                    uVar11 = *puVar12;
                  }
                }
LAB_00cb107c:
                if (puVar12 == puVar19) goto LAB_00cb0ec4;
                puVar21 = puVar23;
                puVar27 = puVar12;
                if (*puVar12 + 2 < 2) goto LAB_00cb10e0;
LAB_00cb1094:
                puVar27 = puVar12;
                if (puVar21 == puVar23) goto LAB_00cb1108;
LAB_00cb109c:
                if (puVar23 + *(uint *)(plVar31 + 9) != puVar27) goto LAB_00cb0ecc;
              }
              else {
                puVar27 = (ulong *)FUN_00ffdd34(plVar31 + 7,param_1);
                puVar21 = (ulong *)plVar31[7];
                if (param_1 == *puVar27) {
                  puVar23 = (ulong *)plVar31[8];
                  if (puVar21 == puVar23) {
                    puVar12 = puVar27;
                    puVar19 = puVar21 + *(uint *)((long)plVar31 + 0x4c);
                    puVar23 = puVar21;
                    goto LAB_00cb107c;
                  }
                  puVar12 = puVar23 + *(uint *)(plVar31 + 9);
                  puVar19 = puVar12;
                  if (puVar27 == puVar12) goto LAB_00cb0ec4;
                  if (1 < param_1 + 2) goto LAB_00cb109c;
LAB_00cb10e0:
                  do {
                    puVar12 = puVar27 + 1;
                    if (puVar12 == puVar19) goto LAB_00cb1094;
                    puVar27 = puVar12;
                  } while (*puVar12 + 2 < 2);
                  if (puVar21 != puVar23) goto LAB_00cb109c;
LAB_00cb1108:
                  puVar19 = puVar21 + *(uint *)((long)plVar31 + 0x4c);
                }
                else {
                  if (puVar21 == (ulong *)plVar31[8]) {
                    puVar12 = puVar21 + *(uint *)((long)plVar31 + 0x4c);
                    puVar19 = puVar21 + *(uint *)((long)plVar31 + 0x4c);
                    puVar23 = puVar21;
                    goto LAB_00cb107c;
                  }
                  puVar12 = (ulong *)plVar31[8] + *(uint *)(plVar31 + 9);
                  puVar19 = puVar12;
                }
LAB_00cb0ec4:
                if (puVar19 != puVar12) {
LAB_00cb0ecc:
                  puVar23 = (ulong *)plVar31[7];
                  if (puVar23 == (ulong *)plVar31[8]) {
                    puVar19 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
                    puVar12 = puVar23;
                    if (puVar23 == puVar19) {
                      puVar19 = puVar23;
                      goto LAB_00cb1258;
                    }
                    uVar11 = *puVar23;
                    goto joined_r0x00cb1228;
                  }
                  puVar12 = (ulong *)FUN_00ffdd34(plVar31 + 7,param_1);
                  if (param_1 != *puVar12) {
                    puVar23 = (ulong *)plVar31[7];
                    if (puVar23 == (ulong *)plVar31[8]) {
                      puVar12 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
                      puVar19 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
                      goto LAB_00cb1258;
                    }
                    puVar27 = (ulong *)plVar31[8] + *(uint *)(plVar31 + 9);
                    puVar19 = puVar27;
                    goto LAB_00cb0f10;
                  }
                  puVar23 = (ulong *)plVar31[7];
                  puVar21 = (ulong *)plVar31[8];
                  if (puVar23 == puVar21) {
                    puVar19 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
                    goto LAB_00cb1258;
                  }
                  puVar27 = puVar21 + *(uint *)(plVar31 + 9);
                  puVar19 = puVar27;
                  if (puVar27 == puVar12) goto LAB_00cb0f10;
                  if (1 < param_1 + 2) goto LAB_00cb1278;
                  goto LAB_00cb12c4;
                }
              }
            }
          }
          else if (*(ulong *)(lVar17 + lVar18) != 0xfffffffffffffff8) {
            iVar16 = 1;
            do {
              uVar8 = (int)uVar26 + iVar16;
              iVar16 = iVar16 + 1;
              uVar26 = (ulong)(uVar8 & uVar9);
              lVar18 = uVar26 * 0x10;
              if (uVar11 == *(ulong *)(lVar17 + lVar18)) goto LAB_00cb0e74;
            } while (*(ulong *)(lVar17 + lVar18) != 0xfffffffffffffff8);
          }
        }
        goto LAB_00cb0f54;
      }
    }
    else {
      FUN_00db5094(lVar17,param_2,param_6);
      if (bVar4) {
        puVar15 = *(ulong **)(lVar17 + 0x20);
        if (param_2 != *puVar15) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
          } while (param_2 != puVar15[uVar9]);
          puVar15[uVar9] = *puVar15;
          **(ulong **)(lVar17 + 0x20) = param_2;
          return;
        }
      }
    }
  }
  return;
joined_r0x00cb1228:
  if (param_1 == uVar11) goto LAB_00cb1358;
  puVar12 = puVar12 + 1;
  if (puVar19 == puVar12) {
    puVar12 = puVar19;
    goto LAB_00cb1258;
  }
  uVar11 = *puVar12;
  goto joined_r0x00cb1228;
LAB_00cb1358:
LAB_00cb1258:
  puVar27 = puVar12;
  if (puVar19 != puVar12) {
    puVar21 = puVar23;
    puVar27 = puVar19;
    if (*puVar12 + 2 < 2) {
LAB_00cb12c4:
      do {
        puVar12 = puVar12 + 1;
        if (puVar12 == puVar27) goto LAB_00cb1270;
      } while (*puVar12 + 2 < 2);
      puVar27 = puVar12;
      if (puVar23 == puVar21) goto LAB_00cb12ec;
    }
    else {
LAB_00cb1270:
      puVar27 = puVar12;
      if (puVar23 == puVar21) {
LAB_00cb12ec:
        puVar19 = puVar23 + *(uint *)((long)plVar31 + 0x4c);
        goto LAB_00cb0f10;
      }
    }
LAB_00cb1278:
    puVar27 = puVar12;
    puVar19 = puVar21 + *(uint *)(plVar31 + 9);
  }
LAB_00cb0f10:
  if (puVar19 == puVar27) goto LAB_00cb0f54;
  if (plVar30 == (long *)0x0) {
    plVar30 = plVar31;
    goto LAB_00cb0f54;
  }
  plVar13 = (long *)*plVar30;
  if (plVar13 == (long *)0x0) {
    plVar13 = (long *)*plVar31;
    uVar9 = 1;
    if (plVar13 == (long *)0x0) goto LAB_00cb0f54;
LAB_00cb0f3c:
    uVar8 = 1;
    do {
      plVar13 = (long *)*plVar13;
      uVar8 = uVar8 + 1;
    } while (plVar13 != (long *)0x0);
  }
  else {
    uVar9 = 1;
    do {
      plVar13 = (long *)*plVar13;
      uVar9 = uVar9 + 1;
    } while (plVar13 != (long *)0x0);
    plVar13 = (long *)*plVar31;
    if (plVar13 != (long *)0x0) goto LAB_00cb0f3c;
    uVar8 = 1;
  }
  if (uVar9 < uVar8) {
    plVar30 = plVar31;
  }
LAB_00cb0f54:
  param_3 = param_3 + 1;
  if (puVar15 == param_3) {
    if (plVar30 == (long *)0x0) {
      return;
    }
    FUN_00db5094(plVar30,param_2,param_6);
    return;
  }
  goto LAB_00cb0e40;
}

