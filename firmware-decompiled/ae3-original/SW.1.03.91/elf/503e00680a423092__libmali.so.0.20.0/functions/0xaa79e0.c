// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00aa79e0
// address: 0xaa79e0
// body: available
// range: 0xaa79e0-0xaa92a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00aa79e0(long param_1,long param_2)

{
  undefined4 *puVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulong *puVar23;
  ulong uVar24;
  undefined4 *puVar25;
  long lVar26;
  ulong uVar27;
  undefined8 *puVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  int *piVar32;
  int *piVar33;
  int iVar34;
  uint uVar35;
  long *plVar36;
  uint uVar37;
  long *plVar38;
  long *plVar39;
  long lVar40;
  undefined8 *puVar41;
  ulong uVar42;
  ulong uVar43;
  int *piVar44;
  long local_58;
  ulong local_50;
  long local_48;
  long *local_40;
  byte local_10;
  
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x28);
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013e9a08,1);
  if (plVar14 == (long *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9a08);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar15;
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013e9919,1);
  if (plVar14 == (long *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9919);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar15;
  puVar23 = *(ulong **)(**(long **)(param_1 + 0x70) + 0x160);
  *puVar23 = *puVar23 & 0xfffffffffffffffe;
  if ((DAT_013ec230 == '\0') &&
     ((*(long *)(param_1 + 0x78) != 0 || (*(long *)(param_1 + 0x80) != 0)))) {
    plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                                (*(long **)(param_1 + 8),&DAT_013eb090,1);
    if (plVar14 == (long *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013eb090);
    }
    local_50 = *(ulong *)(param_2 + 0x148);
    if (param_2 + 0x140U != local_50) {
      local_10 = 0;
      do {
        puVar41 = (undefined8 *)(local_50 + 0x18);
        if (puVar41 == (undefined8 *)(*(ulong *)(local_50 + 0x18) & 0xfffffffffffffff8)) {
          bVar8 = 0;
        }
        else {
          puVar28 = *(undefined8 **)(local_50 + 0x20);
          bVar8 = 0;
          if ((*(short *)puVar28[3] == 0 || *(short *)puVar28[3] == 0x2d) &&
             (bVar8 = 0, *(char *)(local_50 + 0xb4) == '\0')) {
            if (local_58 == 0) {
LAB_00aa8f3c:
              local_40 = (long *)0x0;
LAB_00aa8f40:
              bVar7 = false;
            }
            else {
              lVar26 = *(long *)(local_58 + 0x70);
              if (*(int *)(local_58 + 0x80) == 0) goto LAB_00aa8f3c;
              uVar22 = *(int *)(local_58 + 0x80) - 1;
              uVar16 = (ulong)(((uint)(local_50 >> 4) & 0xfffffff ^ (uint)local_50 >> 9) & uVar22);
              lVar40 = uVar16 * 0x10;
              if (local_50 == *(ulong *)(lVar26 + lVar40)) {
LAB_00aa7bd4:
                local_40 = *(long **)(lVar26 + lVar40 + 8);
                if (local_40 != (long *)0x0) {
                  bVar7 = local_50 == *(ulong *)local_40[4];
                  goto joined_r0x00aa8f4c;
                }
                goto LAB_00aa8f40;
              }
              local_40 = (long *)0x0;
              bVar7 = false;
              if (*(ulong *)(lVar26 + lVar40) != 0xfffffffffffffff8) {
                iVar12 = 1;
                do {
                  uVar16 = (ulong)((int)uVar16 + iVar12 & uVar22);
                  iVar12 = iVar12 + 1;
                  lVar40 = uVar16 * 0x10;
                  if (local_50 == *(ulong *)(lVar26 + lVar40)) goto LAB_00aa7bd4;
                } while (*(ulong *)(lVar26 + lVar40) != 0xfffffffffffffff8);
                goto LAB_00aa8f3c;
              }
            }
joined_r0x00aa8f4c:
            if (puVar41 == puVar28) {
              bVar8 = 0;
            }
            else {
              bVar8 = 0;
              do {
                uVar22 = *(uint *)(puVar28 + 6);
                if (uVar22 != 1) {
                  uVar16 = 1;
                  do {
                    uVar43 = *(ulong *)(puVar28[5] + (ulong)((int)uVar16 + 1) * 0x20 + 0x10);
                    uVar35 = *(uint *)(puVar28[5] + uVar16 * 0x20 + 4);
                    plVar14 = *(long **)(uVar43 + 0x58);
                    plVar39 = *(long **)(uVar43 + 0x60);
                    if (((int)((long)plVar39 - (long)plVar14 >> 3) != 1) &&
                       ((local_50 != uVar43 || (DAT_013ec178 != '\0')))) {
                      if (local_58 == 0) {
LAB_00aa8be8:
                        plVar36 = (long *)0x0;
                      }
                      else {
                        plVar36 = (long *)0x0;
                        lVar26 = *(long *)(local_58 + 0x70);
                        if (*(int *)(local_58 + 0x80) != 0) {
                          uVar13 = *(int *)(local_58 + 0x80) - 1;
                          uVar17 = (ulong)(((uint)(uVar43 >> 4) & 0xfffffff ^ (uint)uVar43 >> 9) &
                                          uVar13);
                          lVar40 = uVar17 * 0x10;
                          if (uVar43 == *(ulong *)(lVar26 + lVar40)) {
LAB_00aa7c9c:
                            plVar36 = *(long **)(lVar26 + lVar40 + 8);
                          }
                          else if (*(ulong *)(lVar26 + lVar40) != 0xfffffffffffffff8) {
                            iVar12 = 1;
                            do {
                              uVar37 = (int)uVar17 + iVar12;
                              iVar12 = iVar12 + 1;
                              uVar17 = (ulong)(uVar37 & uVar13);
                              lVar40 = uVar17 * 0x10;
                              if (uVar43 == *(ulong *)(lVar26 + lVar40)) goto LAB_00aa7c9c;
                            } while (*(ulong *)(lVar26 + lVar40) != 0xfffffffffffffff8);
                            goto LAB_00aa8be8;
                          }
                        }
                      }
                      if (((local_40 != plVar36) || (!bVar7)) || (DAT_013ec178 != '\0')) {
                        lVar26 = *(long *)(param_1 + 0x80);
                        if (lVar26 == 0) {
                          cVar9 = FUN_00a18684(*(undefined8 *)(param_1 + 0x78),uVar35,uVar43);
                          if (cVar9 == '\0') goto LAB_00aa8c18;
LAB_00aa7d80:
                          lVar26 = *(long *)(param_1 + 0x80);
                          lVar40 = *(long *)(param_1 + 0x78);
                          if (lVar26 == 0) {
                            uVar15 = FUN_00a18ce8(lVar40,uVar35);
                            cVar9 = FUN_00a16654(uVar15,local_50,uVar35,
                                                 *(undefined8 *)(lVar40 + 0xd8));
                            if (cVar9 == '\0') goto LAB_00aa7e1c;
                            goto LAB_00aa8c24;
                          }
                          uVar37 = *(uint *)(lVar26 + 0x120);
                          uVar13 = uVar35 & 0x7fffffff;
                          if ((uVar37 <= uVar13) ||
                             (plVar14 = *(long **)(*(long *)(lVar26 + 0x118) + (ulong)uVar13 * 8),
                             plVar14 == (long *)0x0)) {
                            uVar4 = uVar13 + 1;
                            if (uVar37 < uVar4) {
                              uVar42 = (ulong)uVar4;
                              uVar17 = (ulong)uVar37;
                              if (uVar42 < uVar17) {
                                *(uint *)(lVar26 + 0x120) = uVar4;
                                lVar40 = *(long *)(lVar26 + 0x118);
                              }
                              else {
                                if (uVar42 <= uVar17) goto LAB_00aa8dd8;
                                if (*(uint *)(lVar26 + 0x124) < uVar42) {
                                  FUN_00ffe354(lVar26 + 0x118,lVar26 + 0x128,uVar42,8);
                                  uVar17 = (ulong)*(uint *)(lVar26 + 0x120);
                                }
                                lVar40 = *(long *)(lVar26 + 0x118);
                                uVar15 = *(undefined8 *)(lVar26 + 0x128);
                                puVar19 = (undefined8 *)(lVar40 + uVar17 * 8);
                                puVar21 = (undefined8 *)(lVar40 + uVar42 * 8);
                                if (puVar19 != puVar21) {
                                  uVar24 = (ulong)puVar19 >> 3 & 1;
                                  uVar27 = (ulong)((long)puVar21 - (long)(puVar19 + 1)) >> 3;
                                  uVar42 = uVar27 + 1;
                                  uVar20 = uVar42;
                                  if (uVar24 < uVar42) {
                                    uVar20 = uVar24;
                                  }
                                  if (uVar42 < 7) {
                                    uVar20 = uVar42;
LAB_00aa8e70:
                                    *puVar19 = uVar15;
                                    puVar21 = puVar19 + 1;
                                    if (uVar20 != 1) {
                                      puVar19[1] = uVar15;
                                      puVar21 = puVar19 + 2;
                                      if (uVar20 != 2) {
                                        puVar19[2] = uVar15;
                                        puVar21 = puVar19 + 3;
                                        if (uVar20 != 3) {
                                          puVar19[3] = uVar15;
                                          puVar21 = puVar19 + 4;
                                          if (uVar20 != 4) {
                                            puVar19[4] = uVar15;
                                            puVar21 = puVar19 + 5;
                                            if (uVar20 == 6) {
                                              puVar19[5] = uVar15;
                                              puVar21 = puVar19 + 6;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    puVar19 = puVar21;
                                    if (uVar20 != uVar42) {
                                      uVar42 = uVar42 - uVar20;
                                      if (uVar20 != uVar27) goto LAB_00aa9220;
LAB_00aa8eec:
                                      *puVar19 = uVar15;
                                    }
                                  }
                                  else {
                                    if (uVar20 != 0) goto LAB_00aa8e70;
                                    if (uVar27 == 0) goto LAB_00aa8eec;
LAB_00aa9220:
                                    uVar27 = (uVar42 - 2 >> 1) + 1;
                                    uVar24 = 0;
                                    puVar21 = (undefined8 *)(lVar40 + (uVar20 + uVar17) * 8);
                                    do {
                                      puVar21[1] = uVar15;
                                      *puVar21 = uVar15;
                                      uVar24 = uVar24 + 1;
                                      puVar21 = puVar21 + 2;
                                    } while (uVar24 < uVar27);
                                    if (uVar42 != uVar27 * 2) {
                                      puVar19[uVar27 * 2] = uVar15;
                                    }
                                  }
                                  lVar40 = *(long *)(lVar26 + 0x118);
                                }
                                *(uint *)(lVar26 + 0x120) = uVar4;
                              }
                            }
                            else {
LAB_00aa8dd8:
                              lVar40 = *(long *)(lVar26 + 0x118);
                            }
                            uVar15 = FUN_00a016b8(uVar35);
                            *(undefined8 *)(lVar40 + (ulong)uVar13 * 8) = uVar15;
                            plVar14 = *(long **)(*(long *)(lVar26 + 0x118) + (ulong)uVar13 * 8);
                            FUN_00a01eb0(lVar26,plVar14);
                          }
                          uVar17 = *(ulong *)(*(long *)(*(long *)(lVar26 + 0x98) + 0x108) +
                                             (ulong)*(uint *)(local_50 + 0x30) * 0x10);
                          puVar23 = (ulong *)FUN_009f8ac0(plVar14,uVar17);
                          if ((puVar23 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)
                              ) && ((*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(*puVar23 >> 1) & 3) <=
                                    (*(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(uVar17 >> 1) & 3))) goto LAB_00aa8c24;
LAB_00aa7e1c:
                          lVar26 = FUN_00a298d8(uVar43,local_50,param_1);
                          if (lVar26 != 0) {
                            do {
                              cVar9 = '\x01';
                              bVar3 = (bool)ExclusiveMonitorPass(0x13bb0f8,0x10);
                              if (bVar3) {
                                cVar9 = ExclusiveMonitorsStatus();
                                DAT_013bb0f8 = DAT_013bb0f8 + 1;
                              }
                            } while (cVar9 != '\0');
                            bVar8 = 1;
                            if (DAT_013bb0fc == '\0') {
                              FUN_01002ae4(&PTR_s_phi_node_elimination_013bb0e0);
                            }
                          }
                        }
                        else {
                          uVar37 = *(uint *)(lVar26 + 0x120);
                          uVar17 = (ulong)uVar37;
                          uVar13 = uVar35 & 0x7fffffff;
                          if ((uVar37 <= uVar13) ||
                             (plVar38 = *(long **)(*(long *)(lVar26 + 0x118) + (ulong)uVar13 * 8),
                             plVar38 == (long *)0x0)) {
                            uVar4 = uVar13 + 1;
                            if (uVar37 < uVar4) {
                              uVar42 = (ulong)uVar4;
                              if (uVar42 < uVar17) {
                                *(uint *)(lVar26 + 0x120) = uVar4;
                                lVar40 = *(long *)(lVar26 + 0x118);
                              }
                              else {
                                if (uVar42 <= uVar17) goto LAB_00aa8c74;
                                if (*(uint *)(lVar26 + 0x124) < uVar42) {
                                  FUN_00ffe354(lVar26 + 0x118,lVar26 + 0x128,uVar42,8);
                                  uVar17 = (ulong)*(uint *)(lVar26 + 0x120);
                                }
                                lVar40 = *(long *)(lVar26 + 0x118);
                                uVar15 = *(undefined8 *)(lVar26 + 0x128);
                                puVar19 = (undefined8 *)(lVar40 + uVar17 * 8);
                                puVar21 = (undefined8 *)(lVar40 + uVar42 * 8);
                                if (puVar19 != puVar21) {
                                  puVar5 = puVar19 + 1;
                                  uVar24 = (ulong)puVar19 >> 3 & 1;
                                  uVar27 = (ulong)((long)puVar21 - (long)puVar5) >> 3;
                                  uVar42 = uVar27 + 1;
                                  uVar20 = uVar42;
                                  if (uVar24 < uVar42) {
                                    uVar20 = uVar24;
                                  }
                                  if (uVar42 < 7) {
                                    *puVar19 = uVar15;
                                    uVar20 = uVar42;
                                    if (uVar42 == 1) {
LAB_00aa8ffc:
                                      puVar19 = puVar5;
                                    }
                                    else {
LAB_00aa8d20:
                                      puVar19[1] = uVar15;
                                      puVar5 = puVar19 + 2;
                                      if (uVar20 == 2) goto LAB_00aa8ffc;
                                      puVar19[2] = uVar15;
                                      puVar5 = puVar19 + 3;
                                      if (uVar20 == 3) goto LAB_00aa8ffc;
                                      puVar19[3] = uVar15;
                                      puVar5 = puVar19 + 4;
                                      if (uVar20 == 4) goto LAB_00aa8ffc;
                                      puVar19[4] = uVar15;
                                      puVar5 = puVar19 + 5;
                                      if (uVar20 != 6) goto LAB_00aa8ffc;
                                      puVar19[5] = uVar15;
                                      puVar19 = puVar19 + 6;
                                    }
                                    if (uVar20 != uVar42) goto LAB_00aa8d70;
                                  }
                                  else {
                                    if (uVar20 != 0) {
                                      *puVar19 = uVar15;
                                      if (uVar20 != 1) goto LAB_00aa8d20;
                                      goto LAB_00aa8ffc;
                                    }
LAB_00aa8d70:
                                    uVar24 = ((uVar42 - uVar20) - 2 >> 1) + 1;
                                    if (uVar27 != uVar20) {
                                      uVar27 = 0;
                                      puVar21 = (undefined8 *)(lVar40 + (uVar20 + uVar17) * 8);
                                      do {
                                        puVar21[1] = uVar15;
                                        *puVar21 = uVar15;
                                        uVar27 = uVar27 + 1;
                                        puVar21 = puVar21 + 2;
                                      } while (uVar27 < uVar24);
                                      puVar19 = puVar19 + uVar24 * 2;
                                      if (uVar42 - uVar20 == uVar24 * 2) goto LAB_00aa8dbc;
                                    }
                                    *puVar19 = uVar15;
                                  }
LAB_00aa8dbc:
                                  lVar40 = *(long *)(lVar26 + 0x118);
                                }
                                *(uint *)(lVar26 + 0x120) = uVar4;
                              }
                            }
                            else {
LAB_00aa8c74:
                              lVar40 = *(long *)(lVar26 + 0x118);
                            }
                            uVar15 = FUN_00a016b8(uVar35);
                            *(undefined8 *)(lVar40 + (ulong)uVar13 * 8) = uVar15;
                            plVar38 = *(long **)(*(long *)(lVar26 + 0x118) + (ulong)uVar13 * 8);
                            FUN_00a01eb0(lVar26,plVar38);
                            plVar39 = *(long **)(uVar43 + 0x60);
                            plVar14 = *(long **)(uVar43 + 0x58);
                          }
                          if (plVar14 != plVar39) {
                            do {
                              uVar17 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) +
                                                                     0x98) + 0x108) +
                                                 (ulong)*(uint *)(*plVar14 + 0x30) * 0x10);
                              puVar23 = (ulong *)FUN_009f8ac0(plVar38,uVar17);
                              if ((puVar23 !=
                                   (ulong *)(*plVar38 + (ulong)*(uint *)(plVar38 + 1) * 0x18)) &&
                                 ((*(uint *)((*puVar23 & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(*puVar23 >> 1) & 3) <=
                                  (*(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(uVar17 >> 1) & 3))) goto LAB_00aa7d80;
                              plVar14 = plVar14 + 1;
                            } while (plVar39 != plVar14);
                          }
LAB_00aa8c18:
                          if (DAT_013ec0b0 != '\0') {
LAB_00aa8c24:
                            if ((plVar36 != local_40) &&
                               (plVar14 = local_40, plVar36 != (long *)0x0)) {
                              for (; plVar36 != plVar14; plVar14 = (long *)*plVar14) {
                                if (plVar14 == (long *)0x0) goto LAB_00aa7e1c;
                              }
                            }
                            if (DAT_013ec178 != '\0') goto LAB_00aa7e1c;
                          }
                        }
                      }
                    }
                    uVar35 = (int)uVar16 + 2;
                    uVar16 = (ulong)uVar35;
                  } while (uVar22 != uVar35);
                }
                if (((uint)*puVar28 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar28 + 0x36) >> 3 & 1) != 0) {
                    puVar28 = (undefined8 *)puVar28[1];
                  }
                }
                puVar28 = (undefined8 *)puVar28[1];
              } while ((puVar41 != puVar28) &&
                      ((*(short *)puVar28[3] == 0 || (*(short *)puVar28[3] == 0x2d))));
            }
          }
        }
        local_50 = *(ulong *)(local_50 + 8);
        local_10 = bVar8 | local_10;
      } while (param_2 + 0x140U != local_50);
      goto LAB_00aa7ed0;
    }
    local_10 = 0;
  }
  else {
    local_10 = 0;
LAB_00aa7ed0:
    local_48 = param_2 + 0x140;
    lVar26 = *(long *)(param_2 + 0x148);
    if (lVar26 != local_48) {
      do {
        while( true ) {
          puVar41 = *(undefined8 **)(lVar26 + 0x20);
          if (puVar41 == (undefined8 *)(lVar26 + 0x18)) break;
          do {
            if ((*(short *)puVar41[3] != 0) && (*(short *)puVar41[3] != 0x2d)) goto LAB_00aa7efc;
            uVar22 = *(uint *)(puVar41 + 6);
            uVar16 = 1;
            if (uVar22 != 1) {
LAB_00aa7f3c:
              uVar35 = *(uint *)(param_1 + 0x98);
              piVar44 = *(int **)(param_1 + 0x88);
              iVar12 = *(int *)(puVar41[5] + uVar16 * 0x20 + 4);
              iVar11 = *(int *)(*(long *)(puVar41[5] + (ulong)((int)uVar16 + 1) * 0x20 + 0x10) +
                               0x30);
              if (uVar35 == 0) {
LAB_00aa82dc:
                uVar13 = uVar35 * 2 - 1;
                uVar13 = uVar13 | uVar13 >> 1;
                uVar13 = uVar13 | uVar13 >> 2;
                uVar13 = uVar13 | uVar13 >> 4;
                uVar13 = uVar13 | uVar13 >> 8;
                uVar13 = (uVar13 | uVar13 >> 0x10) + 1;
                if (uVar13 < 0x40) {
                  uVar13 = 0x40;
                }
                *(uint *)(param_1 + 0x98) = uVar13;
                puVar25 = operator_new((ulong)uVar13 * 0xc);
                *(undefined4 **)(param_1 + 0x88) = puVar25;
                if (piVar44 == (int *)0x0) {
                  uVar35 = *(uint *)(param_1 + 0x98);
                  *(undefined4 *)(param_1 + 0x90) = 0;
                  *(undefined4 *)(param_1 + 0x94) = 0;
                  puVar1 = puVar25 + (ulong)uVar35 * 3;
                  if (puVar25 == puVar1) {
                    iVar29 = 1;
                  }
                  else {
                    do {
                      if (puVar25 != (undefined4 *)0x0) {
                        *puVar25 = 0xffffffff;
                        puVar25[1] = 0xffffffff;
                      }
                      puVar25 = puVar25 + 3;
                    } while (puVar1 != puVar25);
                    puVar25 = *(undefined4 **)(param_1 + 0x88);
                    uVar35 = *(uint *)(param_1 + 0x98);
                    iVar29 = *(int *)(param_1 + 0x90) + 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x90) = 0;
                  *(undefined4 *)(param_1 + 0x94) = 0;
                  puVar1 = puVar25 + (ulong)*(uint *)(param_1 + 0x98) * 3;
                  for (; puVar25 != puVar1; puVar25 = puVar25 + 3) {
                    if (puVar25 != (undefined4 *)0x0) {
                      *puVar25 = 0xffffffff;
                      puVar25[1] = 0xffffffff;
                    }
                  }
                  for (piVar31 = piVar44; piVar31 != piVar44 + (ulong)uVar35 * 3;
                      piVar31 = piVar31 + 3) {
                    iVar29 = *piVar31;
                    if (iVar29 == -1) {
                      if (piVar31[1] != -1) goto LAB_00aa8390;
                    }
                    else if ((iVar29 != -2) || (piVar31[1] != -2)) {
LAB_00aa8390:
                      lVar40 = *(long *)(param_1 + 0x88);
                      if (*(int *)(param_1 + 0x98) == 0) {
LAB_00aa8590:
                        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1000,0xaa859c);
                        (*pcVar6)();
                      }
                      uVar37 = *(int *)(param_1 + 0x98) - 1;
                      iVar10 = 1;
                      piVar32 = (int *)0x0;
                      lVar18 = CONCAT44(iVar29 * 0x25,piVar31[1] * 0x25);
                      uVar43 = (lVar18 - (lVar18 << 0x20)) - 1;
                      uVar43 = (uVar43 ^ uVar43 >> 0x16) * -0x1fff - 1;
                      uVar43 = (uVar43 ^ uVar43 >> 8) * 9;
                      uVar43 = (uVar43 ^ uVar43 >> 0xf) * -0x7ffffff - 1;
                      uVar13 = uVar37 & ((uint)uVar43 ^ (uint)(uVar43 >> 0x1f));
                      piVar30 = (int *)(lVar40 + (ulong)uVar13 * 0xc);
                      iVar34 = *(int *)(lVar40 + (ulong)uVar13 * 0xc);
                      piVar33 = piVar30;
                      if (iVar29 == iVar34) goto LAB_00aa8434;
                      do {
                        do {
                          if (iVar34 == -1) {
                            if (piVar33[1] == -1) {
                              piVar30 = piVar32;
                              if (piVar32 == (int *)0x0) {
                                piVar30 = piVar33;
                              }
                              goto LAB_00aa8440;
                            }
                          }
                          else if (((iVar34 == -2) && (piVar33[1] == -2)) && (piVar32 == (int *)0x0)
                                  ) {
                            piVar32 = piVar33;
                          }
                          uVar13 = iVar10 + uVar13;
                          iVar10 = iVar10 + 1;
                          uVar13 = uVar13 & uVar37;
                          piVar30 = (int *)(lVar40 + (ulong)uVar13 * 0xc);
                          iVar34 = *(int *)(lVar40 + (ulong)uVar13 * 0xc);
                          piVar33 = piVar30;
                        } while (iVar29 != iVar34);
LAB_00aa8434:
                        piVar33 = piVar30;
                      } while (piVar30[1] != piVar31[1]);
LAB_00aa8440:
                      *piVar30 = iVar29;
                      piVar30[1] = piVar31[1];
                      piVar30[2] = piVar31[2];
                      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
                    }
                  }
                  operator_delete(piVar44);
                  puVar25 = *(undefined4 **)(param_1 + 0x88);
                  uVar35 = *(uint *)(param_1 + 0x98);
                  iVar29 = *(int *)(param_1 + 0x90) + 1;
                }
                if (uVar35 != 0) {
                  iVar10 = 1;
                  piVar31 = (int *)0x0;
                  lVar40 = CONCAT44(iVar11 * 0x25,iVar12 * 0x25);
                  uVar43 = (lVar40 - (lVar40 << 0x20)) - 1;
                  uVar43 = (uVar43 ^ uVar43 >> 0x16) * -0x1fff - 1;
                  uVar43 = (uVar43 ^ uVar43 >> 8) * 9;
                  uVar43 = (uVar43 ^ uVar43 >> 0xf) * -0x7ffffff - 1;
                  uVar13 = uVar35 - 1 & ((uint)uVar43 ^ (uint)(uVar43 >> 0x1f));
                  piVar30 = puVar25 + (ulong)uVar13 * 3;
                  iVar34 = puVar25[(ulong)uVar13 * 3];
                  if (iVar11 == iVar34) goto LAB_00aa8538;
LAB_00aa8508:
                  if (iVar34 == -1) goto LAB_00aa854c;
                  do {
                    if (((iVar34 == -2) && (piVar30[1] == -2)) && (piVar31 == (int *)0x0)) {
                      piVar31 = piVar30;
                    }
                    while( true ) {
                      uVar13 = iVar10 + uVar13;
                      iVar10 = iVar10 + 1;
                      uVar13 = uVar13 & uVar35 - 1;
                      piVar30 = puVar25 + (ulong)uVar13 * 3;
                      iVar34 = puVar25[(ulong)uVar13 * 3];
                      if (iVar11 != iVar34) goto LAB_00aa8508;
LAB_00aa8538:
                      if (iVar12 == piVar30[1]) goto LAB_00aa8600;
                      if (iVar34 != -1) break;
LAB_00aa854c:
                      if (piVar30[1] == -1) {
                        *(int *)(param_1 + 0x90) = iVar29;
                        if (piVar31 == (int *)0x0) {
                          piVar31 = piVar30;
                        }
                        iVar29 = *piVar31;
                        goto joined_r0x00aa856c;
                      }
                    }
                  } while( true );
                }
LAB_00aa8580:
                *(int *)(param_1 + 0x90) = iVar29;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xaa8590);
                (*pcVar6)();
              }
              uVar4 = uVar35 - 1;
              iVar29 = 1;
              piVar30 = (int *)0x0;
              lVar40 = CONCAT44(iVar11 * 0x25,iVar12 * 0x25);
              uVar43 = (lVar40 - (lVar40 << 0x20)) - 1;
              uVar43 = (uVar43 ^ uVar43 >> 0x16) * -0x1fff - 1;
              uVar43 = (uVar43 ^ uVar43 >> 8) * 9;
              uVar43 = (uVar43 ^ uVar43 >> 0xf) * -0x7ffffff - 1;
              uVar37 = (uint)uVar43 ^ (uint)(uVar43 >> 0x1f);
              uVar13 = uVar4 & uVar37;
              piVar31 = piVar44 + (ulong)uVar13 * 3;
              iVar10 = piVar44[(ulong)uVar13 * 3];
              if (iVar11 == iVar10) goto LAB_00aa8000;
LAB_00aa7fd0:
              if (iVar10 != -1) {
                if (((iVar10 == -2) && (piVar31[1] == -2)) && (piVar30 == (int *)0x0)) {
                  piVar30 = piVar31;
                }
LAB_00aa7fe0:
                uVar13 = iVar29 + uVar13;
                iVar29 = iVar29 + 1;
                uVar13 = uVar13 & uVar4;
                piVar31 = piVar44 + (ulong)uVar13 * 3;
                iVar10 = piVar44[(ulong)uVar13 * 3];
                if (iVar11 != iVar10) goto LAB_00aa7fd0;
LAB_00aa8000:
                if (iVar12 == piVar31[1]) goto code_r0x00aa800c;
                goto LAB_00aa7fd0;
              }
              if (piVar31[1] != -1) goto LAB_00aa7fe0;
              iVar29 = *(int *)(param_1 + 0x90) + 1;
              if (piVar30 == (int *)0x0) {
                piVar30 = piVar31;
              }
              if (uVar35 * 3 <= (uint)(iVar29 * 4)) goto LAB_00aa82dc;
              if ((uVar35 - *(int *)(param_1 + 0x94)) - iVar29 <= uVar35 >> 3) {
                uVar4 = uVar4 | uVar4 >> 1;
                uVar4 = uVar4 | uVar4 >> 2;
                uVar4 = uVar4 | uVar4 >> 4;
                uVar4 = uVar4 | uVar4 >> 8;
                uVar13 = (uVar4 | uVar4 >> 0x10) + 1;
                if (uVar13 < 0x40) {
                  uVar13 = 0x40;
                }
                *(uint *)(param_1 + 0x98) = uVar13;
                puVar25 = operator_new((ulong)uVar13 * 0xc);
                *(undefined4 **)(param_1 + 0x88) = puVar25;
                if (piVar44 == (int *)0x0) {
                  uVar35 = *(uint *)(param_1 + 0x98);
                  *(undefined4 *)(param_1 + 0x90) = 0;
                  *(undefined4 *)(param_1 + 0x94) = 0;
                  puVar1 = puVar25 + (ulong)uVar35 * 3;
                  if (puVar25 == puVar1) {
                    iVar29 = 1;
                  }
                  else {
                    do {
                      if (puVar25 != (undefined4 *)0x0) {
                        *puVar25 = 0xffffffff;
                        puVar25[1] = 0xffffffff;
                      }
                      puVar25 = puVar25 + 3;
                    } while (puVar1 != puVar25);
                    puVar25 = *(undefined4 **)(param_1 + 0x88);
                    uVar35 = *(uint *)(param_1 + 0x98);
                    iVar29 = *(int *)(param_1 + 0x90) + 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x90) = 0;
                  *(undefined4 *)(param_1 + 0x94) = 0;
                  puVar1 = puVar25 + (ulong)*(uint *)(param_1 + 0x98) * 3;
                  for (; puVar25 != puVar1; puVar25 = puVar25 + 3) {
                    if (puVar25 != (undefined4 *)0x0) {
                      *puVar25 = 0xffffffff;
                      puVar25[1] = 0xffffffff;
                    }
                  }
                  for (piVar31 = piVar44; piVar31 != piVar44 + (ulong)uVar35 * 3;
                      piVar31 = piVar31 + 3) {
                    iVar29 = *piVar31;
                    if (iVar29 == -1) {
                      if (piVar31[1] != -1) goto LAB_00aa86e0;
                    }
                    else if ((iVar29 != -2) || (piVar31[1] != -2)) {
LAB_00aa86e0:
                      lVar40 = *(long *)(param_1 + 0x88);
                      if (*(int *)(param_1 + 0x98) == 0) goto LAB_00aa8590;
                      uVar4 = *(int *)(param_1 + 0x98) - 1;
                      iVar10 = 1;
                      piVar32 = (int *)0x0;
                      lVar18 = CONCAT44(iVar29 * 0x25,piVar31[1] * 0x25);
                      uVar43 = (lVar18 - (lVar18 << 0x20)) - 1;
                      uVar43 = (uVar43 ^ uVar43 >> 0x16) * -0x1fff - 1;
                      uVar43 = (uVar43 ^ uVar43 >> 8) * 9;
                      uVar43 = (uVar43 ^ uVar43 >> 0xf) * -0x7ffffff - 1;
                      uVar13 = uVar4 & ((uint)uVar43 ^ (uint)(uVar43 >> 0x1f));
                      piVar30 = (int *)(lVar40 + (ulong)uVar13 * 0xc);
                      iVar34 = *(int *)(lVar40 + (ulong)uVar13 * 0xc);
                      piVar33 = piVar30;
                      if (iVar29 == iVar34) goto LAB_00aa8784;
                      do {
                        do {
                          if (iVar34 == -1) {
                            if (piVar33[1] == -1) {
                              piVar30 = piVar32;
                              if (piVar32 == (int *)0x0) {
                                piVar30 = piVar33;
                              }
                              goto LAB_00aa8790;
                            }
                          }
                          else if (((iVar34 == -2) && (piVar33[1] == -2)) && (piVar32 == (int *)0x0)
                                  ) {
                            piVar32 = piVar33;
                          }
                          uVar13 = iVar10 + uVar13;
                          iVar10 = iVar10 + 1;
                          uVar13 = uVar13 & uVar4;
                          piVar30 = (int *)(lVar40 + (ulong)uVar13 * 0xc);
                          iVar34 = *(int *)(lVar40 + (ulong)uVar13 * 0xc);
                          piVar33 = piVar30;
                        } while (iVar29 != iVar34);
LAB_00aa8784:
                        piVar33 = piVar30;
                      } while (piVar30[1] != piVar31[1]);
LAB_00aa8790:
                      *piVar30 = iVar29;
                      piVar30[1] = piVar31[1];
                      piVar30[2] = piVar31[2];
                      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
                    }
                  }
                  operator_delete(piVar44);
                  puVar25 = *(undefined4 **)(param_1 + 0x88);
                  uVar35 = *(uint *)(param_1 + 0x98);
                  iVar29 = *(int *)(param_1 + 0x90) + 1;
                }
                if (uVar35 != 0) {
                  iVar10 = 1;
                  uVar37 = uVar35 - 1 & uVar37;
                  piVar44 = (int *)0x0;
                  piVar30 = puVar25 + (ulong)uVar37 * 3;
                  iVar34 = puVar25[(ulong)uVar37 * 3];
                  if (iVar11 == iVar34) goto LAB_00aa8844;
LAB_00aa8814:
                  piVar31 = piVar30;
                  if (iVar34 == -1) goto LAB_00aa8858;
                  do {
                    if (((iVar34 == -2) && (piVar30[1] == -2)) && (piVar44 == (int *)0x0)) {
                      piVar44 = piVar30;
                    }
                    while( true ) {
                      uVar37 = iVar10 + uVar37;
                      iVar10 = iVar10 + 1;
                      uVar37 = uVar37 & uVar35 - 1;
                      piVar30 = puVar25 + (ulong)uVar37 * 3;
                      iVar34 = puVar25[(ulong)uVar37 * 3];
                      if (iVar11 != iVar34) goto LAB_00aa8814;
LAB_00aa8844:
                      if (iVar12 == piVar30[1]) goto LAB_00aa8600;
                      piVar31 = piVar30;
                      if (iVar34 != -1) break;
LAB_00aa8858:
                      if (piVar31[1] == -1) {
                        piVar30 = piVar44;
                        if (piVar44 == (int *)0x0) {
                          piVar30 = piVar31;
                        }
                        goto LAB_00aa8600;
                      }
                    }
                  } while( true );
                }
                goto LAB_00aa8580;
              }
LAB_00aa8600:
              *(int *)(param_1 + 0x90) = iVar29;
              iVar29 = *piVar30;
              piVar31 = piVar30;
joined_r0x00aa856c:
              if ((iVar29 != -1) || (piVar31[1] != -1)) {
                *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
              }
              *piVar31 = iVar11;
              iVar11 = 1;
              piVar31[1] = iVar12;
              piVar31[2] = 0;
              goto LAB_00aa8014;
            }
LAB_00aa8024:
            if (((uint)*puVar41 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar41 + 0x36) >> 3 & 1) != 0) {
                puVar41 = (undefined8 *)puVar41[1];
              }
            }
            puVar41 = (undefined8 *)puVar41[1];
          } while ((undefined8 *)(lVar26 + 0x18) != puVar41);
          lVar26 = *(long *)(lVar26 + 8);
          if (lVar26 == local_48) goto LAB_00aa805c;
        }
LAB_00aa7efc:
        lVar26 = *(long *)(lVar26 + 8);
      } while (lVar26 != local_48);
LAB_00aa805c:
      for (lVar26 = *(long *)(param_2 + 0x148); lVar26 != local_48; lVar26 = *(long *)(lVar26 + 8))
      {
        if ((lVar26 + 0x18U != (*(ulong *)(lVar26 + 0x18) & 0xfffffffffffffff8)) &&
           ((sVar2 = **(short **)(*(long *)(lVar26 + 0x20) + 0x18), sVar2 == 0 || (sVar2 == 0x2d))))
        {
          puVar23 = (ulong *)FUN_00a241cc(lVar26);
          puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
          if ((puVar23 == (ulong *)0x0) || (((uint)*puVar23 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar23 + 0x36) >> 2 & 1) != 0) {
              puVar23 = (ulong *)(*puVar23 & 0xfffffffffffffff8);
            }
          }
          while ((sVar2 = **(short **)(*(long *)(lVar26 + 0x20) + 0x18), sVar2 == 0 ||
                 (sVar2 == 0x2d))) {
            FUN_00aa5298(param_1,lVar26,puVar23);
          }
          local_10 = 1;
        }
      }
    }
  }
  plVar14 = *(long **)(param_1 + 0xa8);
  if (plVar14 == *(long **)(param_1 + 0xa0)) {
    plVar36 = plVar14 + *(uint *)(param_1 + 0xb4);
    plVar39 = plVar36;
    plVar38 = plVar36;
    if (plVar14 != plVar36) {
      if (*plVar14 + 2U < 2) goto LAB_00aa89a8;
      plVar38 = plVar14 + *(uint *)(param_1 + 0xb4);
      plVar39 = plVar14;
    }
  }
  else {
    plVar36 = plVar14 + *(uint *)(param_1 + 0xb0);
    plVar39 = plVar36;
    plVar38 = plVar36;
    if (plVar14 != plVar36) {
      if (*plVar14 + 2U < 2) {
LAB_00aa89a8:
        plVar39 = plVar14;
        do {
          plVar39 = plVar39 + 1;
          if (plVar39 == plVar36) break;
        } while (*plVar39 + 2U < 2);
        if (plVar14 == *(long **)(param_1 + 0xa0)) {
          plVar38 = plVar14 + *(uint *)(param_1 + 0xb4);
          goto joined_r0x00aa80f8;
        }
      }
      else {
        plVar39 = plVar14;
      }
      plVar38 = plVar14 + *(uint *)(param_1 + 0xb0);
    }
  }
joined_r0x00aa80f8:
  if (plVar38 != plVar39) {
    lVar26 = *plVar39;
    uVar22 = *(uint *)(*(long *)(lVar26 + 0x28) + 4);
    if ((int)uVar22 < 0) {
      lVar40 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                         ((ulong)uVar22 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar40 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0xf8) + (ulong)uVar22 * 8);
    }
    if (lVar40 == 0) {
LAB_00aa8984:
      if (*(long *)(param_1 + 0x80) != 0) {
        FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x98),lVar26);
      }
      FUN_00a5a078(lVar26);
    }
    else if ((*(byte *)(lVar40 + 3) & 0x81) != 0) {
      for (lVar40 = *(long *)(lVar40 + 0x18); lVar40 != 0; lVar40 = *(long *)(lVar40 + 0x18)) {
        if ((*(byte *)(lVar40 + 3) & 0x81) == 0) goto LAB_00aa8148;
      }
      goto LAB_00aa8984;
    }
LAB_00aa8148:
    do {
      plVar39 = plVar39 + 1;
      if (plVar36 == plVar39) break;
    } while (*plVar39 + 2U < 2);
    goto joined_r0x00aa80f8;
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    plVar14 = (long *)(*(long *)(param_1 + 0xe0) + (ulong)*(uint *)(param_1 + 0xf0) * 0x10);
    plVar36 = plVar14;
  }
  else {
    plVar39 = *(long **)(param_1 + 0xe0);
    plVar14 = plVar39 + (ulong)*(uint *)(param_1 + 0xf0) * 2;
    plVar36 = plVar14;
    if ((plVar39 != plVar14) &&
       (plVar36 = plVar39, 0xfffffffffffffffc < *plVar39 - 1U && *plVar39 != -2)) {
      do {
        plVar39 = plVar39 + 2;
        plVar36 = plVar39;
        if (plVar14 == plVar39) break;
      } while (0xfffffffffffffffc < *plVar39 - 1U && *plVar39 != -2);
    }
  }
joined_r0x00aa818c:
  if (plVar14 != plVar36) {
    if (*(long *)(param_1 + 0x80) != 0) {
      FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x98),*plVar36);
    }
    FUN_00a4f360(param_2,*plVar36);
    do {
      plVar36 = plVar36 + 2;
      if (plVar14 == plVar36) break;
    } while (0xfffffffffffffffc < *plVar36 - 1U && *plVar36 != -2);
    goto joined_r0x00aa818c;
  }
  iVar12 = *(int *)(param_1 + 0xe8);
  if ((iVar12 != 0) || (*(int *)(param_1 + 0xec) != 0)) {
    uVar22 = *(uint *)(param_1 + 0xf0);
    if (((uint)(iVar12 * 4) < uVar22) && (0x40 < uVar22)) {
      puVar41 = *(undefined8 **)(param_1 + 0xe0);
      if (iVar12 == 0) {
        operator_delete(puVar41);
        *(undefined4 *)(param_1 + 0xf0) = 0;
        *(undefined8 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      else {
        if (iVar12 + -1 == 0) {
LAB_00aa913c:
          uVar35 = 0x40;
        }
        else {
          uVar35 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f);
          if ((int)uVar35 < 0x41) goto LAB_00aa913c;
          if (uVar35 == uVar22) {
            *(undefined4 *)(param_1 + 0xe8) = 0;
            puVar28 = puVar41 + (ulong)uVar35 * 2;
            *(undefined4 *)(param_1 + 0xec) = 0;
            for (; puVar41 != puVar28; puVar41 = puVar41 + 2) {
              if (puVar41 != (undefined8 *)0x0) {
                *puVar41 = 0;
              }
            }
            goto LAB_00aa81ec;
          }
        }
        operator_delete(puVar41);
        uVar22 = (uVar35 << 2) / 3 + 1;
        uVar22 = uVar22 | uVar22 >> 1;
        uVar22 = uVar22 | uVar22 >> 2;
        uVar22 = uVar22 | uVar22 >> 4;
        uVar22 = uVar22 | uVar22 >> 8;
        lVar26 = (ulong)(uVar22 | uVar22 >> 0x10) + 1;
        *(int *)(param_1 + 0xf0) = (int)lVar26;
        puVar41 = operator_new(lVar26 * 0x10);
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined8 **)(param_1 + 0xe0) = puVar41;
        *(undefined4 *)(param_1 + 0xec) = 0;
        puVar28 = puVar41 + (ulong)*(uint *)(param_1 + 0xf0) * 2;
        for (; puVar41 != puVar28; puVar41 = puVar41 + 2) {
          if (puVar41 != (undefined8 *)0x0) {
            *puVar41 = 0;
          }
        }
      }
    }
    else {
      puVar28 = *(undefined8 **)(param_1 + 0xe0);
      puVar41 = puVar28 + (ulong)uVar22 * 2;
      for (; puVar28 != puVar41; puVar28 = puVar28 + 2) {
        *puVar28 = 0;
      }
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
LAB_00aa81ec:
  if (*(void **)(param_1 + 0xa0) == *(void **)(param_1 + 0xa8)) {
LAB_00aa8a78:
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    iVar12 = *(int *)(param_1 + 0x90);
    if (iVar12 != 0) goto LAB_00aa822c;
LAB_00aa8a88:
    if (*(int *)(param_1 + 0x94) == 0) goto LAB_00aa82a8;
    uVar22 = *(uint *)(param_1 + 0x98);
    if ((uVar22 != 0) && (0x40 < uVar22)) {
      operator_delete(*(void **)(param_1 + 0x88));
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      goto LAB_00aa82a8;
    }
  }
  else {
    uVar22 = *(uint *)(param_1 + 0xb0);
    if ((uVar22 <= (uint)((*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb8)) * 4)) ||
       (uVar22 < 0x21)) {
      memset(*(void **)(param_1 + 0xa8),-1,(ulong)uVar22 << 3);
      goto LAB_00aa8a78;
    }
    FUN_00ffdc60(param_1 + 0xa0);
    iVar12 = *(int *)(param_1 + 0x90);
    if (iVar12 == 0) goto LAB_00aa8a88;
LAB_00aa822c:
    uVar22 = *(uint *)(param_1 + 0x98);
    if (((uint)(iVar12 * 4) < uVar22) && (0x40 < uVar22)) {
      if ((iVar12 + -1 == 0) ||
         (uVar35 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f), (int)uVar35 < 0x41)) {
        uVar35 = 0x40;
      }
      else if (uVar22 == uVar35) {
        puVar25 = *(undefined4 **)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        puVar1 = puVar25 + (ulong)uVar22 * 3;
        for (; puVar25 != puVar1; puVar25 = puVar25 + 3) {
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = 0xffffffff;
            puVar25[1] = 0xffffffff;
          }
        }
        goto LAB_00aa82a8;
      }
      operator_delete(*(void **)(param_1 + 0x88));
      uVar22 = (uVar35 << 2) / 3 + 1;
      uVar22 = uVar22 | uVar22 >> 1;
      uVar22 = uVar22 | uVar22 >> 2;
      uVar22 = uVar22 | uVar22 >> 4;
      uVar22 = uVar22 | uVar22 >> 8;
      lVar26 = (ulong)(uVar22 | uVar22 >> 0x10) + 1;
      *(int *)(param_1 + 0x98) = (int)lVar26;
      puVar25 = operator_new(lVar26 * 0xc);
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 **)(param_1 + 0x88) = puVar25;
      *(undefined4 *)(param_1 + 0x94) = 0;
      puVar1 = puVar25 + (ulong)*(uint *)(param_1 + 0x98) * 3;
      for (; puVar25 != puVar1; puVar25 = puVar25 + 3) {
        if (puVar25 != (undefined4 *)0x0) {
          *puVar25 = 0xffffffff;
          puVar25[1] = 0xffffffff;
        }
      }
      goto LAB_00aa82a8;
    }
  }
  piVar44 = *(int **)(param_1 + 0x88);
  piVar31 = piVar44 + (ulong)uVar22 * 3;
  for (; piVar44 != piVar31; piVar44 = piVar44 + 3) {
    while ((*piVar44 != -1 || (piVar44[1] != -1))) {
      *piVar44 = -1;
      piVar30 = piVar44 + 3;
      piVar44[1] = -1;
      piVar44 = piVar30;
      if (piVar31 == piVar30) goto LAB_00aa8ba8;
    }
  }
LAB_00aa8ba8:
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
LAB_00aa82a8:
  **(ulong **)(param_2 + 0x160) = **(ulong **)(param_2 + 0x160) | 2;
  return local_10;
code_r0x00aa800c:
  iVar11 = piVar31[2] + 1;
LAB_00aa8014:
  uVar35 = (int)uVar16 + 2;
  uVar16 = (ulong)uVar35;
  piVar31[2] = iVar11;
  if (uVar22 == uVar35) goto LAB_00aa8024;
  goto LAB_00aa7f3c;
}

