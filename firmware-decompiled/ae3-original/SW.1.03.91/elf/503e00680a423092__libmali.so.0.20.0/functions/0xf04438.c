// 功能：功能未能确认；函数体调用了 FUN_00f04438。
// rea decompile_all
// name: FUN_00f04438
// address: 0xf04438
// body: available
// range: 0xf04438-0xf04b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f04438(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  long local_58;
  long local_40;
  long local_30;
  
  cVar12 = *(char *)(param_1 + 8);
  if (cVar12 == '\x0e') {
    if ((int)*(undefined8 *)(param_1 + 0x20) == 0) {
      return 1;
    }
    while( true ) {
      param_1 = *(long *)(param_1 + 0x18);
      cVar12 = *(char *)(param_1 + 8);
      if (cVar12 != '\x0e') break;
      if ((int)*(undefined8 *)(param_1 + 0x20) == 0) {
        return 1;
      }
    }
  }
  if (cVar12 == '\r') {
    uVar2 = *(uint *)(param_1 + 0xc);
    if (uVar2 == 0) {
      return 1;
    }
    plVar13 = *(long **)(param_1 + 0x10);
    local_30 = 0;
    lVar18 = *plVar13;
    cVar12 = *(char *)(lVar18 + 8);
    if (cVar12 == '\x0e') goto LAB_00f04744;
LAB_00f044fc:
    if (cVar12 == '\r') {
      uVar3 = *(uint *)(lVar18 + 0xc);
      if (uVar3 != 0) {
        lVar18 = *(long *)(lVar18 + 0x10);
        local_40 = 0;
        do {
          while( true ) {
            lVar19 = *(long *)(lVar18 + local_40 * 8);
            if (*(char *)(lVar19 + 8) == '\x0e') break;
            if (*(char *)(lVar19 + 8) != '\r') {
              return 0;
            }
            uVar4 = *(uint *)(lVar19 + 0xc);
            if (uVar4 != 0) {
              lVar19 = *(long *)(lVar19 + 0x10);
              local_58 = 0;
              do {
                while( true ) {
                  lVar20 = *(long *)(lVar19 + local_58 * 8);
                  if (*(char *)(lVar20 + 8) == '\x0e') break;
                  if (*(char *)(lVar20 + 8) != '\r') {
                    return 0;
                  }
                  uVar5 = *(uint *)(lVar20 + 0xc);
                  if (uVar5 != 0) {
                    lVar14 = *(long *)(lVar20 + 0x10);
                    lVar20 = 0;
                    do {
                      lVar21 = *(long *)(lVar14 + lVar20 * 8);
                      if (*(char *)(lVar21 + 8) == '\x0e') {
                        if ((int)*(undefined8 *)(lVar21 + 0x20) != 0) {
                          lVar21 = *(long *)(lVar21 + 0x18);
                          if (*(char *)(lVar21 + 8) == '\x0e') {
                            if (((int)*(undefined8 *)(lVar21 + 0x20) != 0) &&
                               (cVar12 = FUN_00f04438(*(undefined8 *)(lVar21 + 0x18)),
                               cVar12 == '\0')) {
                              return 0;
                            }
                          }
                          else {
                            if (*(char *)(lVar21 + 8) != '\r') {
                              return 0;
                            }
                            uVar6 = *(uint *)(lVar21 + 0xc);
                            if (uVar6 != 0) {
                              lVar15 = *(long *)(lVar21 + 0x10);
                              lVar21 = 0;
                              do {
                                lVar22 = lVar21 * 8;
                                lVar21 = lVar21 + 1;
                                cVar12 = FUN_00f04438(*(undefined8 *)(lVar15 + lVar22));
                                if (cVar12 == '\0') {
                                  return 0;
                                }
                              } while ((uint)lVar21 < uVar6);
                            }
                          }
                        }
                      }
                      else {
                        if (*(char *)(lVar21 + 8) != '\r') {
                          return 0;
                        }
                        uVar6 = *(uint *)(lVar21 + 0xc);
                        if (uVar6 != 0) {
                          lVar15 = *(long *)(lVar21 + 0x10);
                          lVar21 = 0;
                          do {
                            while( true ) {
                              lVar22 = *(long *)(lVar15 + lVar21 * 8);
                              if (*(char *)(lVar22 + 8) == '\x0e') break;
                              if (*(char *)(lVar22 + 8) != '\r') {
                                return 0;
                              }
                              uVar7 = *(uint *)(lVar22 + 0xc);
                              if (uVar7 != 0) {
                                lVar16 = *(long *)(lVar22 + 0x10);
                                lVar22 = 0;
                                do {
                                  while( true ) {
                                    lVar23 = *(long *)(lVar16 + lVar22 * 8);
                                    if (*(char *)(lVar23 + 8) == '\x0e') break;
                                    if (*(char *)(lVar23 + 8) != '\r') {
                                      return 0;
                                    }
                                    uVar8 = *(uint *)(lVar23 + 0xc);
                                    if (uVar8 != 0) {
                                      lVar17 = *(long *)(lVar23 + 0x10);
                                      lVar23 = 0;
                                      do {
                                        lVar24 = *(long *)(lVar17 + lVar23 * 8);
                                        if (*(char *)(lVar24 + 8) == '\x0e') {
                                          if ((int)*(undefined8 *)(lVar24 + 0x20) != 0) {
                                            lVar24 = *(long *)(lVar24 + 0x18);
                                            if (*(char *)(lVar24 + 8) == '\x0e') {
                                              if (((int)*(undefined8 *)(lVar24 + 0x20) != 0) &&
                                                 (cVar12 = FUN_00f04438(*(undefined8 *)
                                                                         (lVar24 + 0x18)),
                                                 cVar12 == '\0')) {
                                                return 0;
                                              }
                                            }
                                            else {
                                              if (*(char *)(lVar24 + 8) != '\r') {
                                                return 0;
                                              }
                                              uVar9 = *(uint *)(lVar24 + 0xc);
                                              if (uVar9 != 0) {
                                                lVar28 = *(long *)(lVar24 + 0x10);
                                                lVar24 = 0;
                                                do {
                                                  lVar25 = lVar24 * 8;
                                                  lVar24 = lVar24 + 1;
                                                  cVar12 = FUN_00f04438(*(undefined8 *)
                                                                         (lVar28 + lVar25));
                                                  if (cVar12 == '\0') {
                                                    return 0;
                                                  }
                                                } while ((uint)lVar24 < uVar9);
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          if (*(char *)(lVar24 + 8) != '\r') {
                                            return 0;
                                          }
                                          uVar9 = *(uint *)(lVar24 + 0xc);
                                          if (uVar9 != 0) {
                                            lVar28 = *(long *)(lVar24 + 0x10);
                                            lVar24 = 0;
                                            do {
                                              while( true ) {
                                                lVar25 = *(long *)(lVar28 + lVar24 * 8);
                                                if (*(char *)(lVar25 + 8) == '\x0e') break;
                                                if (*(char *)(lVar25 + 8) != '\r') {
                                                  return 0;
                                                }
                                                uVar10 = *(uint *)(lVar25 + 0xc);
                                                if (uVar10 != 0) {
                                                  lVar26 = *(long *)(lVar25 + 0x10);
                                                  lVar25 = 0;
                                                  do {
                                                    lVar1 = lVar25 * 8;
                                                    lVar25 = lVar25 + 1;
                                                    cVar12 = FUN_00f04438(*(undefined8 *)
                                                                           (lVar26 + lVar1));
                                                    if (cVar12 == '\0') {
                                                      return 0;
                                                    }
                                                  } while ((uint)lVar25 < uVar10);
                                                }
LAB_00f04698:
                                                lVar24 = lVar24 + 1;
                                                if (uVar9 <= (uint)lVar24) goto joined_r0x00f047f8;
                                              }
                                              if ((int)*(undefined8 *)(lVar25 + 0x20) == 0)
                                              goto LAB_00f04698;
                                              cVar12 = FUN_00f04438(*(undefined8 *)(lVar25 + 0x18));
                                              if (cVar12 == '\0') {
                                                return 0;
                                              }
                                              lVar24 = lVar24 + 1;
                                            } while ((uint)lVar24 < uVar9);
                                          }
                                        }
joined_r0x00f047f8:
                                        iVar11 = (int)lVar23;
                                        lVar23 = lVar23 + 1;
                                      } while (iVar11 + 1U < uVar8);
                                    }
LAB_00f046b4:
                                    lVar22 = lVar22 + 1;
                                    if (uVar7 <= (uint)lVar22) goto LAB_00f046c4;
                                  }
                                  if ((int)*(undefined8 *)(lVar23 + 0x20) == 0) goto LAB_00f046b4;
                                  lVar23 = *(long *)(lVar23 + 0x18);
                                  if (*(char *)(lVar23 + 8) != '\x0e') {
                                    if (*(char *)(lVar23 + 8) != '\r') {
                                      return 0;
                                    }
                                    uVar8 = *(uint *)(lVar23 + 0xc);
                                    if (uVar8 != 0) {
                                      plVar27 = *(long **)(lVar23 + 0x10);
                                      lVar23 = 0;
                                      lVar17 = *plVar27;
                                      cVar12 = *(char *)(lVar17 + 8);
                                      if (cVar12 == '\x0e') goto LAB_00f04890;
LAB_00f04840:
                                      if (cVar12 != '\r') {
                                        return 0;
                                      }
                                      uVar9 = *(uint *)(lVar17 + 0xc);
                                      if (uVar9 != 0) {
                                        lVar24 = *(long *)(lVar17 + 0x10);
                                        lVar17 = 0;
                                        do {
                                          lVar28 = lVar17 * 8;
                                          lVar17 = lVar17 + 1;
                                          cVar12 = FUN_00f04438(*(undefined8 *)(lVar24 + lVar28));
                                          if (cVar12 == '\0') {
                                            return 0;
                                          }
                                        } while ((uint)lVar17 < uVar9);
                                      }
                                      while (lVar23 = lVar23 + 1, (uint)lVar23 < uVar8) {
                                        while( true ) {
                                          lVar17 = plVar27[lVar23];
                                          cVar12 = *(char *)(lVar17 + 8);
                                          if (cVar12 != '\x0e') goto LAB_00f04840;
LAB_00f04890:
                                          if ((int)*(undefined8 *)(lVar17 + 0x20) == 0) break;
                                          cVar12 = FUN_00f04438(*(undefined8 *)(lVar17 + 0x18));
                                          if (cVar12 == '\0') {
                                            return 0;
                                          }
                                          lVar23 = lVar23 + 1;
                                          if (uVar8 <= (uint)lVar23) goto LAB_00f046b4;
                                        }
                                      }
                                    }
                                    goto LAB_00f046b4;
                                  }
                                  if ((int)*(undefined8 *)(lVar23 + 0x20) == 0) goto LAB_00f046b4;
                                  cVar12 = FUN_00f04438(*(undefined8 *)(lVar23 + 0x18));
                                  if (cVar12 == '\0') {
                                    return 0;
                                  }
                                  lVar22 = lVar22 + 1;
                                } while ((uint)lVar22 < uVar7);
                              }
LAB_00f046c4:
                              lVar21 = lVar21 + 1;
                              if (uVar6 <= (uint)lVar21) goto joined_r0x00f04a5c;
                            }
                            if ((int)*(undefined8 *)(lVar22 + 0x20) == 0) goto LAB_00f046c4;
                            lVar22 = *(long *)(lVar22 + 0x18);
                            if (*(char *)(lVar22 + 8) != '\x0e') {
                              if (*(char *)(lVar22 + 8) != '\r') {
                                return 0;
                              }
                              uVar7 = *(uint *)(lVar22 + 0xc);
                              if (uVar7 != 0) {
                                plVar27 = *(long **)(lVar22 + 0x10);
                                lVar22 = 0;
                                lVar16 = *plVar27;
                                cVar12 = *(char *)(lVar16 + 8);
                                if (cVar12 == '\x0e') goto LAB_00f04984;
LAB_00f048fc:
                                if (cVar12 != '\r') {
                                  return 0;
                                }
                                uVar8 = *(uint *)(lVar16 + 0xc);
                                if (uVar8 != 0) {
                                  lVar23 = *(long *)(lVar16 + 0x10);
                                  lVar16 = 0;
                                  do {
                                    while( true ) {
                                      lVar17 = *(long *)(lVar23 + lVar16 * 8);
                                      if (*(char *)(lVar17 + 8) == '\x0e') break;
                                      if (*(char *)(lVar17 + 8) != '\r') {
                                        return 0;
                                      }
                                      uVar9 = *(uint *)(lVar17 + 0xc);
                                      if (uVar9 != 0) {
                                        lVar24 = *(long *)(lVar17 + 0x10);
                                        lVar17 = 0;
                                        do {
                                          lVar28 = lVar17 * 8;
                                          lVar17 = lVar17 + 1;
                                          cVar12 = FUN_00f04438(*(undefined8 *)(lVar24 + lVar28));
                                          if (cVar12 == '\0') {
                                            return 0;
                                          }
                                        } while ((uint)lVar17 < uVar9);
                                      }
LAB_00f04958:
                                      lVar16 = lVar16 + 1;
                                      if (uVar8 <= (uint)lVar16) goto LAB_00f04964;
                                    }
                                    if ((int)*(undefined8 *)(lVar17 + 0x20) == 0) goto LAB_00f04958;
                                    cVar12 = FUN_00f04438(*(undefined8 *)(lVar17 + 0x18));
                                    if (cVar12 == '\0') {
                                      return 0;
                                    }
                                    lVar16 = lVar16 + 1;
                                  } while ((uint)lVar16 < uVar8);
                                }
LAB_00f04964:
                                while (lVar22 = lVar22 + 1, (uint)lVar22 < uVar7) {
                                  while( true ) {
                                    lVar16 = plVar27[lVar22];
                                    cVar12 = *(char *)(lVar16 + 8);
                                    if (cVar12 != '\x0e') goto LAB_00f048fc;
LAB_00f04984:
                                    if ((int)*(undefined8 *)(lVar16 + 0x20) == 0) break;
                                    cVar12 = FUN_00f04438(*(undefined8 *)(lVar16 + 0x18));
                                    if (cVar12 == '\0') {
                                      return 0;
                                    }
                                    lVar22 = lVar22 + 1;
                                    if (uVar7 <= (uint)lVar22) goto LAB_00f046c4;
                                  }
                                }
                              }
                              goto LAB_00f046c4;
                            }
                            if ((int)*(undefined8 *)(lVar22 + 0x20) == 0) goto LAB_00f046c4;
                            cVar12 = FUN_00f04438(*(undefined8 *)(lVar22 + 0x18));
                            if (cVar12 == '\0') {
                              return 0;
                            }
                            lVar21 = lVar21 + 1;
                          } while ((uint)lVar21 < uVar6);
                        }
                      }
joined_r0x00f04a5c:
                      iVar11 = (int)lVar20;
                      lVar20 = lVar20 + 1;
                    } while (iVar11 + 1U < uVar5);
                  }
LAB_00f046e4:
                  local_58 = local_58 + 1;
                  if (uVar4 <= (uint)local_58) goto LAB_00f046fc;
                }
                if ((int)*(undefined8 *)(lVar20 + 0x20) == 0) goto LAB_00f046e4;
                cVar12 = FUN_00f04438(*(undefined8 *)(lVar20 + 0x18));
                if (cVar12 == '\0') {
                  return 0;
                }
                local_58 = local_58 + 1;
              } while ((uint)local_58 < uVar4);
            }
LAB_00f046fc:
            local_40 = local_40 + 1;
            if (uVar3 <= (uint)local_40) goto LAB_00f04714;
          }
          if ((int)*(undefined8 *)(lVar19 + 0x20) == 0) goto LAB_00f046fc;
          cVar12 = FUN_00f04438(*(undefined8 *)(lVar19 + 0x18));
          if (cVar12 == '\0') {
            return 0;
          }
          local_40 = local_40 + 1;
        } while ((uint)local_40 < uVar3);
      }
LAB_00f04714:
      do {
        local_30 = local_30 + 1;
        if (uVar2 <= (uint)local_30) {
          return 1;
        }
        while( true ) {
          lVar18 = plVar13[local_30];
          cVar12 = *(char *)(lVar18 + 8);
          if (cVar12 != '\x0e') goto LAB_00f044fc;
LAB_00f04744:
          if ((int)*(undefined8 *)(lVar18 + 0x20) == 0) break;
          cVar12 = FUN_00f04438(*(undefined8 *)(lVar18 + 0x18));
          if (cVar12 == '\0') {
            return 0;
          }
          local_30 = local_30 + 1;
          if (uVar2 <= (uint)local_30) {
            return 1;
          }
        }
      } while( true );
    }
  }
  return 0;
}

