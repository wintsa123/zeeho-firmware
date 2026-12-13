// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d732d4
// address: 0xd732d4
// body: available
// range: 0xd732d4-0xd73fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d732d4(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  long *plVar24;
  ulong *puVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  long *plVar30;
  undefined8 *puVar31;
  uint uVar32;
  ulong *puVar33;
  int iVar34;
  undefined1 local_7c;
  long *local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_38;
  long local_28;
  ulong local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  local_70 = *(long **)(param_1 + 0x10);
  plVar5 = *(long **)(param_1 + 0x18);
  if (local_70 == plVar5) {
    puVar25 = (ulong *)0x0;
    local_7c = 0;
  }
  else {
    uVar26 = 0;
    iVar34 = 0;
    iVar29 = 0;
    local_7c = 0;
    local_60 = 0;
    puVar10 = (ulong *)0x0;
    do {
      plVar24 = (long *)*local_70;
      lVar27 = *plVar24;
      puVar25 = puVar10;
      if ((lVar27 != 0) && (cVar4 = FUN_00ec8d54(lVar27), cVar4 == '\0')) {
        puVar33 = (ulong *)plVar24[1];
        puVar25 = (ulong *)plVar24[2];
        local_38 = 0;
        local_5c = 0;
        if (puVar33 == puVar25) {
          local_5c = 0;
        }
        else {
          local_38 = 0;
          do {
            while (uVar6 = puVar33[2], uVar6 == 0) {
LAB_00d733a0:
              plVar30 = (long *)puVar33[3];
              if (*plVar30 == 0) {
                local_5c = local_5c + 1;
              }
              else {
                local_38 = local_38 + 1;
              }
              *(int *)(plVar30 + 4) = (int)plVar30[4] + -1;
              lVar16 = plVar24[2];
              uVar7 = puVar33[2];
              uVar6 = *(ulong *)(lVar16 + -0x10);
              if (uVar7 != uVar6) {
                if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  FUN_00f0f6e0(puVar33);
                  uVar6 = *(ulong *)(lVar16 + -0x10);
                }
                puVar33[2] = uVar6;
                if ((uVar6 != 0 && uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(puVar33,*(ulong *)(lVar16 + -0x20) & 0xfffffffffffffff8);
                }
              }
              puVar33[3] = *(ulong *)(lVar16 + -8);
              lVar16 = plVar24[2];
              plVar24[2] = lVar16 + -0x20;
              lVar16 = *(long *)(lVar16 + -0x10);
              if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                FUN_00f0f6e0();
              }
              if ((puVar33 + 4 == puVar25) || (puVar25 = (ulong *)plVar24[2], puVar33 == puVar25))
              goto LAB_00d73580;
            }
            uVar32 = (uint)uVar26;
            if (uVar32 != 0) {
              uVar7 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar32 - 1);
              if (uVar6 == puVar10[uVar7 * 2]) goto LAB_00d733a0;
              if (puVar10[uVar7 * 2] != 0xfffffffffffffff8) {
                iVar15 = 1;
                do {
                  uVar14 = (int)uVar7 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar7 = (ulong)(uVar14 & uVar32 - 1);
                  if (uVar6 == puVar10[uVar7 * 2]) goto LAB_00d733a0;
                } while (puVar10[uVar7 * 2] != 0xfffffffffffffff8);
              }
            }
            bVar13 = *(byte *)(uVar6 + 0x10);
            if (bVar13 < 0x18) goto LAB_00d733a0;
            if (bVar13 == 0x4f) {
              if ((uVar6 & 0xfffffffffffffff8) == 0) goto LAB_00d733a0;
              lVar16 = *(long *)((uVar6 & 0xfffffffffffffff8) - 0x18);
              if (*(char *)(lVar16 + 0x10) == '\0') goto LAB_00d7391c;
              uVar7 = uVar6;
LAB_00d7395c:
              uVar6 = uVar7;
LAB_00d734cc:
              if (((uVar7 & 0xfffffffffffffff8) == 0) ||
                 ((lVar16 = *(long *)((uVar7 & 0xfffffffffffffff8) - 0x18),
                  *(char *)(lVar16 + 0x10) == '\0' && ((*(byte *)(lVar16 + 0x21) >> 5 & 1) != 0))))
              goto LAB_00d73570;
              local_18 = 0;
              local_20 = 6;
              local_10 = uVar6;
              if ((uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(&local_20,*puVar33 & 0xfffffffffffffff8);
              }
              uVar6 = local_10;
              uVar7 = puVar33[3];
              uVar14 = (uint)(local_10 >> 4) & 0xfffffff;
              local_8 = uVar7;
              if (uVar32 == 0) {
                uVar14 = uVar14 ^ (uint)local_10 >> 9;
LAB_00d7399c:
                uVar32 = uVar32 * 2 - 1;
                uVar32 = uVar32 | uVar32 >> 1;
                uVar32 = uVar32 | uVar32 >> 2;
                uVar32 = uVar32 | uVar32 >> 4;
                uVar32 = uVar32 | uVar32 >> 8;
                uVar32 = (uVar32 | uVar32 >> 0x10) + 1;
                if (uVar32 < 0x40) {
                  uVar32 = 0x40;
                }
                uVar17 = (ulong)uVar32;
                puVar11 = operator_new(uVar17 * 0x10);
                puVar19 = puVar11;
                if (puVar10 == (ulong *)0x0) {
                  for (; puVar19 != puVar11 + uVar17 * 2; puVar19 = puVar19 + 2) {
                    if (puVar19 != (ulong *)0x0) {
                      *puVar19 = 0xfffffffffffffff8;
                    }
                  }
                  iVar29 = 1;
                }
                else {
                  for (; puVar19 != puVar11 + uVar17 * 2; puVar19 = puVar19 + 2) {
                    if (puVar19 != (ulong *)0x0) {
                      *puVar19 = 0xfffffffffffffff8;
                    }
                  }
                  if (puVar10 + uVar26 * 2 == puVar10) {
                    iVar29 = 1;
                  }
                  else {
                    iVar29 = 0;
                    puVar19 = puVar10;
                    do {
                      uVar20 = *puVar19;
                      if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                        uVar12 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) &
                                        uVar32 - 1);
                        puVar18 = puVar11 + uVar12 * 2;
                        uVar21 = puVar11[uVar12 * 2];
                        if ((uVar20 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                          iVar34 = 1;
                          puVar22 = (ulong *)0x0;
                          do {
                            if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                              puVar22 = puVar18;
                            }
                            uVar2 = (int)uVar12 + iVar34;
                            iVar34 = iVar34 + 1;
                            uVar12 = (ulong)(uVar2 & uVar32 - 1);
                            puVar18 = puVar11 + uVar12 * 2;
                            uVar21 = puVar11[uVar12 * 2];
                            if (uVar20 == uVar21) goto LAB_00d73a60;
                          } while (uVar21 != 0xfffffffffffffff8);
                          if (puVar22 != (ulong *)0x0) {
                            puVar18 = puVar22;
                          }
                        }
LAB_00d73a60:
                        *puVar18 = uVar20;
                        iVar29 = iVar29 + 1;
                        puVar18[1] = puVar19[1];
                      }
                      puVar19 = puVar19 + 2;
                    } while (puVar10 + uVar26 * 2 != puVar19);
                    iVar29 = iVar29 + 1;
                  }
                  operator_delete(puVar10);
                }
                uVar12 = (ulong)(uVar32 - 1 & uVar14);
                puVar18 = puVar11 + uVar12 * 2;
                uVar20 = puVar11[uVar12 * 2];
                uVar26 = uVar17;
                if (uVar20 == uVar6) {
LAB_00d73ab8:
                  iVar34 = 0;
                  uVar17 = uVar6;
LAB_00d73bac:
                  if (uVar17 != 0xfffffffffffffff8) {
                    iVar34 = iVar34 + -1;
                  }
                }
                else {
                  if (uVar20 != 0xfffffffffffffff8) {
                    iVar34 = 1;
                    puVar10 = (ulong *)0x0;
                    do {
                      if ((puVar10 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar10 = puVar18;
                      }
                      uVar14 = (int)uVar12 + iVar34;
                      iVar34 = iVar34 + 1;
                      uVar12 = (ulong)(uVar14 & uVar32 - 1);
                      puVar18 = puVar11 + uVar12 * 2;
                      uVar20 = puVar11[uVar12 * 2];
                      if (uVar20 == uVar6) goto LAB_00d73ab8;
                    } while (uVar20 != 0xfffffffffffffff8);
LAB_00d73f00:
                    if (puVar10 != (ulong *)0x0) {
                      iVar34 = 0;
                      uVar17 = *puVar10;
                      puVar18 = puVar10;
                      goto LAB_00d73bac;
                    }
                  }
LAB_00d73e0c:
                  iVar34 = 0;
                }
                *puVar18 = uVar6;
                puVar18[1] = uVar7;
                puVar10 = puVar11;
              }
              else {
                uVar2 = uVar32 - 1;
                uVar14 = uVar14 ^ (uint)local_10 >> 9;
                uVar20 = (ulong)(uVar14 & uVar2);
                puVar19 = puVar10 + uVar20 * 2;
                uVar17 = puVar10[uVar20 * 2];
                if (uVar17 != local_10) {
                  if (uVar17 == 0xfffffffffffffff8) {
LAB_00d73b80:
                    puVar18 = puVar19;
                  }
                  else {
                    iVar15 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar18 = puVar19;
                      }
                      uVar1 = (int)uVar20 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar20 = (ulong)(uVar1 & uVar2);
                      puVar19 = puVar10 + uVar20 * 2;
                      uVar17 = puVar10[uVar20 * 2];
                      if (uVar17 == local_10) goto LAB_00d73544;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar18 == (ulong *)0x0) goto LAB_00d73b80;
                  }
                  iVar29 = iVar29 + 1;
                  if (uVar32 * 3 <= (uint)(iVar29 * 4)) goto LAB_00d7399c;
                  if (uVar32 >> 3 < (uVar32 - iVar34) - iVar29) {
                    uVar17 = *puVar18;
                    puVar11 = puVar10;
                    goto LAB_00d73bac;
                  }
                  uVar2 = uVar2 | uVar2 >> 1;
                  uVar2 = uVar2 | uVar2 >> 2;
                  uVar2 = uVar2 | uVar2 >> 4;
                  uVar2 = uVar2 | uVar2 >> 8;
                  uVar32 = (uVar2 | uVar2 >> 0x10) + 1;
                  if (uVar32 < 0x40) {
                    uVar32 = 0x40;
                  }
                  uVar17 = (ulong)uVar32;
                  puVar11 = operator_new(uVar17 * 0x10);
                  puVar19 = puVar11;
                  if (puVar10 == (ulong *)0x0) {
                    for (; puVar19 != puVar11 + uVar17 * 2; puVar19 = puVar19 + 2) {
                      if (puVar19 != (ulong *)0x0) {
                        *puVar19 = 0xfffffffffffffff8;
                      }
                    }
                    iVar29 = 1;
                  }
                  else {
                    for (; puVar19 != puVar11 + uVar17 * 2; puVar19 = puVar19 + 2) {
                      if (puVar19 != (ulong *)0x0) {
                        *puVar19 = 0xfffffffffffffff8;
                      }
                    }
                    if (puVar10 + uVar26 * 2 == puVar10) {
                      iVar29 = 1;
                    }
                    else {
                      iVar29 = 0;
                      puVar19 = puVar10;
                      do {
                        uVar20 = *puVar19;
                        if ((uVar20 != 0xfffffffffffffff8) && (uVar20 != 0xfffffffffffffff0)) {
                          uVar12 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) &
                                          uVar32 - 1);
                          puVar18 = puVar11 + uVar12 * 2;
                          uVar21 = puVar11[uVar12 * 2];
                          puVar22 = puVar18;
                          if ((uVar20 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                            iVar34 = 1;
                            puVar23 = (ulong *)0x0;
                            do {
                              if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                                puVar23 = puVar18;
                              }
                              uVar2 = (int)uVar12 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar12 = (ulong)(uVar2 & uVar32 - 1);
                              puVar18 = puVar11 + uVar12 * 2;
                              uVar21 = puVar11[uVar12 * 2];
                              puVar22 = puVar18;
                              if (uVar20 == uVar21) goto LAB_00d73dac;
                            } while (uVar21 != 0xfffffffffffffff8);
                            puVar22 = puVar23;
                            if (puVar23 == (ulong *)0x0) {
                              puVar22 = puVar18;
                            }
                          }
LAB_00d73dac:
                          *puVar22 = uVar20;
                          iVar29 = iVar29 + 1;
                          puVar22[1] = puVar19[1];
                        }
                        puVar19 = puVar19 + 2;
                      } while (puVar10 + uVar26 * 2 != puVar19);
                      iVar29 = iVar29 + 1;
                    }
                    operator_delete(puVar10);
                  }
                  uVar12 = (ulong)(uVar32 - 1 & uVar14);
                  puVar18 = puVar11 + uVar12 * 2;
                  uVar20 = puVar11[uVar12 * 2];
                  uVar26 = uVar17;
                  if (uVar20 != uVar6) {
                    if (uVar20 != 0xfffffffffffffff8) {
                      iVar34 = 1;
                      puVar10 = (ulong *)0x0;
                      do {
                        if ((puVar10 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                          puVar10 = puVar18;
                        }
                        uVar14 = (int)uVar12 + iVar34;
                        iVar34 = iVar34 + 1;
                        uVar12 = (ulong)(uVar14 & uVar32 - 1);
                        puVar18 = puVar11 + uVar12 * 2;
                        uVar20 = puVar11[uVar12 * 2];
                        if (uVar20 == uVar6) goto LAB_00d73ab8;
                      } while (uVar20 != 0xfffffffffffffff8);
                      goto LAB_00d73f00;
                    }
                    goto LAB_00d73e0c;
                  }
                  goto LAB_00d73ab8;
                }
              }
LAB_00d73544:
              if ((local_10 != 0 && local_10 != 0xfffffffffffffff8) &&
                 (local_10 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(&local_20);
              }
            }
            else {
              if ((bVar13 != 0x1d) || ((uVar6 & 0xfffffffffffffff8) == 0)) goto LAB_00d733a0;
              lVar16 = *(long *)((uVar6 & 0xfffffffffffffff8) - 0x18);
              if (*(char *)(lVar16 + 0x10) != '\0') {
LAB_00d734c8:
                uVar7 = uVar6 & 0xfffffffffffffffb;
                goto LAB_00d734cc;
              }
LAB_00d7391c:
              if ((*(byte *)(lVar16 + 0x21) >> 5 & 1) == 0) {
LAB_00d73928:
                uVar7 = uVar6;
                if (bVar13 == 0x4f) goto LAB_00d7395c;
                if (bVar13 == 0x1d) goto LAB_00d734c8;
              }
              else {
                if (bVar13 == 0x4f) {
                  uVar6 = uVar6 & 0xfffffffffffffff8;
                }
                else {
                  uVar6 = uVar6 & 0xfffffffffffffff8;
                  if (bVar13 != 0x1d) {
                    uVar6 = 0;
                  }
                }
                if (*(char *)(*(long *)(uVar6 - 0x18) + 0x10) != '\0') {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd73b20);
                  (*pcVar3)();
                }
                cVar4 = FUN_00ec613c(*(undefined4 *)(*(long *)(uVar6 - 0x18) + 0x24));
                if (cVar4 != '\0') goto LAB_00d733a0;
                uVar6 = puVar33[2];
                bVar13 = *(byte *)(uVar6 + 0x10);
                if (0x17 < bVar13) goto LAB_00d73928;
              }
            }
LAB_00d73570:
            puVar33 = puVar33 + 4;
          } while (puVar33 != puVar25);
        }
LAB_00d73580:
        lVar16 = *(long *)(lVar27 + 0x50);
        uVar32 = (uint)uVar26;
        if (lVar16 != lVar27 + 0x48) {
          local_68 = 0;
          local_64 = 0;
          do {
            if (lVar16 == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xd738c4);
              (*pcVar3)();
            }
            for (lVar28 = *(long *)(lVar16 + 0x18); lVar28 != lVar16 + 0x10;
                lVar28 = *(long *)(lVar28 + 8)) {
              if (lVar28 == 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xd73778);
                (*pcVar3)();
              }
              bVar13 = *(byte *)(lVar28 + -8);
              if (0x17 < bVar13) {
                if (bVar13 == 0x4f) {
                  uVar6 = lVar28 - 0x18U | 4;
                }
                else {
                  if (bVar13 != 0x1d) goto LAB_00d73618;
                  uVar6 = lVar28 - 0x18U & 0xfffffffffffffffb;
                }
                uVar7 = uVar6 & 0xfffffffffffffff8;
                if (uVar7 != 0) {
                  cVar4 = *(char *)(*(long *)(uVar7 - 0x18) + 0x10);
                  if (cVar4 == '\0') {
                    if ((*(byte *)(*(long *)(uVar7 - 0x18) + 0x21) >> 5 & 1) == 0) {
                      if (uVar32 != 0) goto LAB_00d7379c;
LAB_00d738d0:
                      local_68 = local_68 + 1;
                      local_28 = FUN_00d72228(param_2);
                      puVar31 = (undefined8 *)plVar24[2];
                      if (puVar31 == (undefined8 *)plVar24[3]) goto LAB_00d73904;
                      goto LAB_00d73858;
                    }
                  }
                  else {
                    if (uVar32 != 0) {
LAB_00d7379c:
                      uVar17 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) &
                                      uVar32 - 1);
                      if (uVar7 == puVar10[uVar17 * 2]) {
LAB_00d737c0:
                        puVar25 = puVar10 + uVar17 * 2;
                        if (puVar10 + uVar26 * 2 != puVar25) {
                          *puVar25 = 0xfffffffffffffff0;
                          iVar29 = iVar29 + -1;
                          plVar30 = (long *)puVar25[1];
                          iVar34 = iVar34 + 1;
                          lVar8 = *plVar30;
                          if (*(char *)(*(long *)(uVar7 - 0x18) + 0x10) == '\0') {
                            if (lVar8 != *(long *)(uVar7 - 0x18)) {
                              uVar9 = FUN_00d72228(param_2);
                              if (*plVar30 == 0) {
                                local_7c = 1;
                              }
                              goto LAB_00d73814;
                            }
                          }
                          else if (lVar8 != 0) {
                            uVar9 = *(undefined8 *)(param_2 + 0x40);
LAB_00d73814:
                            FUN_00d7120c(plVar24,uVar6,uVar6,uVar9);
                          }
                          goto LAB_00d73618;
                        }
                      }
                      else if (puVar10[uVar17 * 2] != 0xfffffffffffffff8) {
                        iVar15 = 1;
                        do {
                          uVar14 = (int)uVar17 + iVar15;
                          iVar15 = iVar15 + 1;
                          uVar17 = (ulong)(uVar14 & uVar32 - 1);
                          if (uVar7 == puVar10[uVar17 * 2]) goto LAB_00d737c0;
                        } while (puVar10[uVar17 * 2] != 0xfffffffffffffff8);
                      }
                      if (cVar4 == '\0') goto LAB_00d738d0;
                    }
                    local_64 = local_64 + 1;
                    puVar31 = (undefined8 *)plVar24[2];
                    local_28 = *(long *)(param_2 + 0x40);
                    if (puVar31 == (undefined8 *)plVar24[3]) {
LAB_00d73904:
                      local_20 = uVar7;
                      FUN_00d71350(plVar24 + 1,&local_20,&local_28);
                    }
                    else {
LAB_00d73858:
                      lVar8 = 0;
                      local_20 = uVar7;
                      if (puVar31 != (undefined8 *)0x0) {
                        puVar31[1] = 0;
                        *puVar31 = 6;
                        puVar31[2] = uVar7;
                        if ((uVar6 & 0xfffffffffffffff0) != 0xfffffffffffffff0) {
                          FUN_00f0ea28(puVar31);
                        }
                        puVar31[3] = local_28;
                        lVar8 = plVar24[2];
                      }
                      plVar24[2] = lVar8 + 0x20;
                    }
                    *(int *)(local_28 + 0x20) = *(int *)(local_28 + 0x20) + 1;
                  }
                }
              }
LAB_00d73618:
            }
            lVar16 = *(long *)(lVar16 + 8);
          } while (lVar27 + 0x48 != lVar16);
          if ((local_38 < local_68) && (local_64 < local_5c)) {
            local_7c = 1;
          }
        }
        puVar25 = puVar10;
        if ((local_60 & 0xf) == 0xf) {
          if (iVar29 == 0) {
            if (iVar34 != 0) {
              if ((uVar32 == 0) || (uVar32 < 0x41)) goto LAB_00d73b48;
              uVar26 = 0;
              iVar34 = 0;
              puVar25 = (ulong *)0x0;
              operator_delete(puVar10);
            }
          }
          else {
            if (((uint)(iVar29 * 4) < uVar32) && (0x40 < uVar32)) {
              if ((iVar29 + -1 == 0) ||
                 (uVar14 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar29 + -1) & 0x1f),
                 (int)uVar14 < 0x41)) {
                uVar14 = 0x40;
              }
              else if (uVar32 == uVar14) {
                if (puVar10 + uVar26 * 2 != puVar10) {
                  do {
                    if (puVar25 != (ulong *)0x0) {
                      *puVar25 = 0xfffffffffffffff8;
                    }
                    puVar25 = puVar25 + 2;
                  } while (puVar10 + uVar26 * 2 != puVar25);
                }
                goto LAB_00d73764;
              }
              operator_delete(puVar10);
              uVar32 = (uVar14 << 2) / 3 + 1;
              uVar32 = uVar32 | uVar32 >> 1;
              uVar32 = uVar32 | uVar32 >> 2;
              uVar32 = uVar32 | uVar32 >> 4;
              uVar32 = uVar32 | uVar32 >> 8;
              uVar6 = (ulong)(uVar32 | uVar32 >> 0x10) + 1;
              uVar26 = uVar6 & 0xffffffff;
              puVar10 = operator_new(uVar6 * 0x10);
              for (puVar25 = puVar10; puVar25 != puVar10 + uVar6 * 2; puVar25 = puVar25 + 2) {
                if (puVar25 != (ulong *)0x0) {
                  *puVar25 = 0xfffffffffffffff8;
                }
              }
            }
            else {
LAB_00d73b48:
              if (puVar10 + uVar26 * 2 != puVar10) {
                puVar33 = puVar10;
                do {
                  puVar19 = puVar33 + 2;
                  *puVar33 = 0xfffffffffffffff8;
                  puVar33 = puVar19;
                } while (puVar10 + uVar26 * 2 != puVar19);
                iVar34 = 0;
                iVar29 = 0;
                goto LAB_00d7368c;
              }
            }
LAB_00d73764:
            iVar34 = 0;
            iVar29 = 0;
            puVar25 = puVar10;
          }
        }
      }
LAB_00d7368c:
      local_60 = local_60 + 1;
      local_70 = local_70 + 1;
      puVar10 = puVar25;
    } while (plVar5 != local_70);
  }
  operator_delete(puVar25);
  return local_7c;
}

