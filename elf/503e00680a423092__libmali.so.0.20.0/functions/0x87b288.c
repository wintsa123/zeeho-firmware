// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0087b288
// address: 0x87b288
// body: available
// range: 0x87b288-0x87c147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0087b288(long param_1,uint param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  long *plVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  undefined8 uVar19;
  
  uVar4 = param_2 - 1;
  if (uVar4 == 0) {
LAB_0087ba00:
    if (1 < param_2) {
      uVar18 = 1;
      lVar16 = 0;
      do {
        uVar10 = *(uint *)(param_3 + lVar16 * 4);
        uVar9 = *(uint *)(param_4 + lVar16 * 4);
        uVar2 = uVar18;
        if (uVar10 != uVar9) {
          for (; param_2 != uVar2; uVar2 = uVar2 + 1) {
            uVar13 = (ulong)uVar2;
            uVar1 = *(uint *)(param_3 + uVar13 * 4);
            uVar9 = uVar10 - uVar9;
            puVar7 = *(undefined8 **)(param_1 + uVar13 * 8);
            lVar11 = *(long *)(param_1 + lVar16 * 8);
            if ((int)uVar9 < 1) {
              uVar8 = uVar1;
              if (-uVar9 < uVar1) {
                uVar8 = -uVar9;
              }
              if (0xb - uVar10 < uVar8) {
                uVar8 = 0xb - uVar10;
              }
              if (uVar8 != 0) {
                *(undefined8 *)(lVar11 + (ulong)uVar10 * 0x10) = *puVar7;
                *(undefined8 *)(lVar11 + (ulong)uVar10 * 0x10 + 8) = puVar7[1];
                if (uVar8 != 1) {
                  lVar5 = (ulong)(uVar10 + 1) * 0x10;
                  *(undefined8 *)(lVar11 + lVar5) = puVar7[2];
                  *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[3];
                  if (uVar8 != 2) {
                    lVar5 = (ulong)(uVar10 + 2) * 0x10;
                    *(undefined8 *)(lVar11 + lVar5) = puVar7[4];
                    *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[5];
                    if (uVar8 != 3) {
                      lVar5 = (ulong)(uVar10 + 3) * 0x10;
                      *(undefined8 *)(lVar11 + lVar5) = puVar7[6];
                      *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[7];
                      if (uVar8 != 4) {
                        lVar5 = (ulong)(uVar10 + 4) * 0x10;
                        *(undefined8 *)(lVar11 + lVar5) = puVar7[8];
                        *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[9];
                        if (uVar8 != 5) {
                          lVar5 = (ulong)(uVar10 + 5) * 0x10;
                          *(undefined8 *)(lVar11 + lVar5) = puVar7[10];
                          *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xb];
                          if (uVar8 != 6) {
                            lVar5 = (ulong)(uVar10 + 6) * 0x10;
                            *(undefined8 *)(lVar11 + lVar5) = puVar7[0xc];
                            *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xd];
                            if (uVar8 != 7) {
                              lVar5 = (ulong)(uVar10 + 7) * 0x10;
                              *(undefined8 *)(lVar11 + lVar5) = puVar7[0xe];
                              *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xf];
                              if (uVar8 != 8) {
                                lVar5 = (ulong)(uVar10 + 8) * 0x10;
                                *(undefined8 *)(lVar11 + lVar5) = puVar7[0x10];
                                *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x11];
                                if (uVar8 != 9) {
                                  lVar5 = (ulong)(uVar10 + 9) * 0x10;
                                  *(undefined8 *)(lVar11 + lVar5) = puVar7[0x12];
                                  *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x13];
                                  if (uVar8 != 10) {
                                    lVar5 = (ulong)(uVar10 + 10) * 0x10;
                                    *(undefined8 *)(lVar11 + lVar5) = puVar7[0x14];
                                    *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x15];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (uVar1 != uVar8) {
                uVar10 = uVar8 + 1;
                uVar19 = puVar7[(ulong)uVar8 * 2];
                puVar7[1] = (puVar7 + (ulong)uVar8 * 2)[1];
                *puVar7 = uVar19;
                if (uVar1 != uVar10) {
                  uVar9 = uVar8 + 2;
                  puVar7[2] = puVar7[(ulong)uVar10 * 2];
                  puVar7[3] = puVar7[(ulong)uVar10 * 2 + 1];
                  if (uVar1 != uVar9) {
                    uVar10 = uVar8 + 3;
                    puVar7[4] = puVar7[(ulong)uVar9 * 2];
                    puVar7[5] = puVar7[(ulong)uVar9 * 2 + 1];
                    if (uVar1 != uVar10) {
                      uVar9 = uVar8 + 4;
                      puVar7[6] = puVar7[(ulong)uVar10 * 2];
                      puVar7[7] = puVar7[(ulong)uVar10 * 2 + 1];
                      if (uVar1 != uVar9) {
                        uVar10 = uVar8 + 5;
                        puVar7[8] = puVar7[(ulong)uVar9 * 2];
                        puVar7[9] = puVar7[(ulong)uVar9 * 2 + 1];
                        if (uVar1 != uVar10) {
                          uVar9 = uVar8 + 6;
                          puVar7[10] = puVar7[(ulong)uVar10 * 2];
                          puVar7[0xb] = puVar7[(ulong)uVar10 * 2 + 1];
                          if (uVar1 != uVar9) {
                            uVar10 = uVar8 + 7;
                            puVar7[0xc] = puVar7[(ulong)uVar9 * 2];
                            puVar7[0xd] = puVar7[(ulong)uVar9 * 2 + 1];
                            if (uVar1 != uVar10) {
                              uVar9 = uVar8 + 8;
                              puVar7[0xe] = puVar7[(ulong)uVar10 * 2];
                              puVar7[0xf] = puVar7[(ulong)uVar10 * 2 + 1];
                              if (uVar1 != uVar9) {
                                uVar10 = uVar8 + 9;
                                puVar7[0x10] = puVar7[(ulong)uVar9 * 2];
                                puVar7[0x11] = puVar7[(ulong)uVar9 * 2 + 1];
                                if (uVar1 != uVar10) {
                                  uVar9 = uVar8 + 10;
                                  puVar7[0x12] = puVar7[(ulong)uVar10 * 2];
                                  puVar7[0x13] = puVar7[(ulong)uVar10 * 2 + 1];
                                  if (uVar1 != uVar9) {
                                    puVar7[0x14] = puVar7[(ulong)uVar9 * 2];
                                    puVar7[0x15] = puVar7[(ulong)uVar9 * 2 + 1];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar8 = -uVar8;
            }
            else {
              uVar3 = uVar10;
              if (uVar9 < uVar10) {
                uVar3 = uVar9;
              }
              uVar9 = uVar1 - 1;
              uVar8 = 0xb - uVar1;
              if (uVar3 < 0xb - uVar1) {
                uVar8 = uVar3;
              }
              if (uVar1 != 0) {
                uVar3 = uVar1 - 2;
                puVar7[(ulong)(uVar8 + uVar9) * 2] = puVar7[(ulong)uVar9 * 2];
                puVar7[(ulong)(uVar8 + uVar9) * 2 + 1] = puVar7[(ulong)uVar9 * 2 + 1];
                if (uVar9 != 0) {
                  uVar9 = uVar1 - 3;
                  puVar7[(ulong)(uVar8 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                  puVar7[(ulong)(uVar8 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                  if (uVar3 != 0) {
                    uVar3 = uVar1 - 4;
                    puVar7[(ulong)(uVar8 + uVar9) * 2] = puVar7[(ulong)uVar9 * 2];
                    puVar7[(ulong)(uVar8 + uVar9) * 2 + 1] = puVar7[(ulong)uVar9 * 2 + 1];
                    if (uVar9 != 0) {
                      uVar9 = uVar1 - 5;
                      puVar7[(ulong)(uVar8 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                      puVar7[(ulong)(uVar8 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                      if (uVar3 != 0) {
                        uVar3 = uVar1 - 6;
                        puVar7[(ulong)(uVar8 + uVar9) * 2] = puVar7[(ulong)uVar9 * 2];
                        puVar7[(ulong)(uVar8 + uVar9) * 2 + 1] = puVar7[(ulong)uVar9 * 2 + 1];
                        if (uVar9 != 0) {
                          uVar9 = uVar1 - 7;
                          puVar7[(ulong)(uVar8 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                          puVar7[(ulong)(uVar8 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                          if (uVar3 != 0) {
                            uVar3 = uVar1 - 8;
                            puVar7[(ulong)(uVar8 + uVar9) * 2] = puVar7[(ulong)uVar9 * 2];
                            puVar7[(ulong)(uVar8 + uVar9) * 2 + 1] = puVar7[(ulong)uVar9 * 2 + 1];
                            if (uVar9 != 0) {
                              uVar9 = uVar1 - 9;
                              puVar7[(ulong)(uVar8 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                              puVar7[(ulong)(uVar8 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                              if (uVar3 != 0) {
                                uVar3 = uVar1 - 10;
                                puVar7[(ulong)(uVar8 + uVar9) * 2] = puVar7[(ulong)uVar9 * 2];
                                puVar7[(ulong)(uVar8 + uVar9) * 2 + 1] =
                                     puVar7[(ulong)uVar9 * 2 + 1];
                                if (uVar9 != 0) {
                                  uVar1 = uVar1 - 0xb;
                                  puVar7[(ulong)(uVar8 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                                  puVar7[(ulong)(uVar8 + uVar3) * 2 + 1] =
                                       puVar7[(ulong)uVar3 * 2 + 1];
                                  if (uVar3 != 0) {
                                    puVar7[(ulong)(uVar8 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
                                    puVar7[(ulong)(uVar8 + uVar1) * 2 + 1] =
                                         puVar7[(ulong)uVar1 * 2 + 1];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar9 = uVar10 - uVar8;
              if (uVar9 != uVar10) {
                *puVar7 = *(undefined8 *)(lVar11 + (ulong)uVar9 * 0x10);
                puVar7[1] = *(undefined8 *)(lVar11 + (ulong)uVar9 * 0x10 + 8);
                if (uVar10 != uVar9 + 1) {
                  lVar5 = (ulong)(uVar9 + 1) * 0x10;
                  puVar7[2] = *(undefined8 *)(lVar11 + lVar5);
                  puVar7[3] = *(undefined8 *)(lVar11 + lVar5 + 8);
                  if (uVar10 != uVar9 + 2) {
                    lVar5 = (ulong)(uVar9 + 2) * 0x10;
                    puVar7[4] = *(undefined8 *)(lVar11 + lVar5);
                    puVar7[5] = *(undefined8 *)(lVar11 + lVar5 + 8);
                    if (uVar10 != uVar9 + 3) {
                      lVar5 = (ulong)(uVar9 + 3) * 0x10;
                      puVar7[6] = *(undefined8 *)(lVar11 + lVar5);
                      puVar7[7] = *(undefined8 *)(lVar11 + lVar5 + 8);
                      if (uVar10 != uVar9 + 4) {
                        lVar5 = (ulong)(uVar9 + 4) * 0x10;
                        puVar7[8] = *(undefined8 *)(lVar11 + lVar5);
                        puVar7[9] = *(undefined8 *)(lVar11 + lVar5 + 8);
                        if (uVar10 != uVar9 + 5) {
                          lVar5 = (ulong)(uVar9 + 5) * 0x10;
                          puVar7[10] = *(undefined8 *)(lVar11 + lVar5);
                          puVar7[0xb] = *(undefined8 *)(lVar11 + lVar5 + 8);
                          if (uVar10 != uVar9 + 6) {
                            lVar5 = (ulong)(uVar9 + 6) * 0x10;
                            puVar7[0xc] = *(undefined8 *)(lVar11 + lVar5);
                            puVar7[0xd] = *(undefined8 *)(lVar11 + lVar5 + 8);
                            if (uVar10 != uVar9 + 7) {
                              lVar5 = (ulong)(uVar9 + 7) * 0x10;
                              puVar7[0xe] = *(undefined8 *)(lVar11 + lVar5);
                              puVar7[0xf] = *(undefined8 *)(lVar11 + lVar5 + 8);
                              if (uVar10 != uVar9 + 8) {
                                lVar5 = (ulong)(uVar9 + 8) * 0x10;
                                puVar7[0x10] = *(undefined8 *)(lVar11 + lVar5);
                                puVar7[0x11] = *(undefined8 *)(lVar11 + lVar5 + 8);
                                if (uVar10 != uVar9 + 9) {
                                  lVar5 = (ulong)(uVar9 + 9) * 0x10;
                                  puVar7[0x12] = *(undefined8 *)(lVar11 + lVar5);
                                  puVar7[0x13] = *(undefined8 *)(lVar11 + lVar5 + 8);
                                  if (uVar10 != uVar9 + 10) {
                                    lVar5 = (ulong)(uVar9 + 10) * 0x10;
                                    puVar7[0x14] = *(undefined8 *)(lVar11 + lVar5);
                                    puVar7[0x15] = *(undefined8 *)(lVar11 + lVar5 + 8);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            *(uint *)(param_3 + uVar13 * 4) = *(int *)(param_3 + uVar13 * 4) + uVar8;
            uVar10 = *(int *)(param_3 + lVar16 * 4) - uVar8;
            *(uint *)(param_3 + lVar16 * 4) = uVar10;
            uVar9 = *(uint *)(param_4 + lVar16 * 4);
            if (uVar9 <= uVar10) break;
          }
        }
        bVar6 = uVar4 != uVar18;
        lVar16 = lVar16 + 1;
        uVar18 = uVar18 + 1;
      } while (bVar6);
    }
    return;
  }
  uVar18 = param_2 - 2;
  plVar17 = (long *)(param_1 + (long)(int)uVar4 * 8 + -8);
  puVar15 = (uint *)(param_3 + (long)(int)uVar4 * 4 + -4);
  lVar16 = (long)(int)uVar4;
  do {
    uVar10 = puVar15[1];
    uVar9 = *(uint *)(param_4 + lVar16 * 4);
    if (uVar10 == uVar9) {
LAB_0087b9e8:
      if (uVar18 == 0) goto LAB_0087ba00;
    }
    else if (uVar18 != 0xffffffff) {
      puVar12 = puVar15;
      plVar14 = plVar17;
      do {
        uVar2 = *puVar12;
        uVar9 = uVar9 - uVar10;
        puVar7 = (undefined8 *)plVar17[1];
        lVar11 = *plVar14;
        if ((int)uVar9 < 1) {
          uVar1 = uVar10;
          if (-uVar9 < uVar10) {
            uVar1 = -uVar9;
          }
          uVar9 = 0xb - uVar2;
          if (uVar1 < 0xb - uVar2) {
            uVar9 = uVar1;
          }
          if (uVar9 != 0) {
            *(undefined8 *)(lVar11 + (ulong)uVar2 * 0x10) = *puVar7;
            *(undefined8 *)(lVar11 + (ulong)uVar2 * 0x10 + 8) = puVar7[1];
            if (uVar9 != 1) {
              lVar5 = (ulong)(uVar2 + 1) * 0x10;
              *(undefined8 *)(lVar11 + lVar5) = puVar7[2];
              *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[3];
              if (uVar9 != 2) {
                lVar5 = (ulong)(uVar2 + 2) * 0x10;
                *(undefined8 *)(lVar11 + lVar5) = puVar7[4];
                *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[5];
                if (uVar9 != 3) {
                  lVar5 = (ulong)(uVar2 + 3) * 0x10;
                  *(undefined8 *)(lVar11 + lVar5) = puVar7[6];
                  *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[7];
                  if (uVar9 != 4) {
                    lVar5 = (ulong)(uVar2 + 4) * 0x10;
                    *(undefined8 *)(lVar11 + lVar5) = puVar7[8];
                    *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[9];
                    if (uVar9 != 5) {
                      lVar5 = (ulong)(uVar2 + 5) * 0x10;
                      *(undefined8 *)(lVar11 + lVar5) = puVar7[10];
                      *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xb];
                      if (uVar9 != 6) {
                        lVar5 = (ulong)(uVar2 + 6) * 0x10;
                        *(undefined8 *)(lVar11 + lVar5) = puVar7[0xc];
                        *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xd];
                        if (uVar9 != 7) {
                          lVar5 = (ulong)(uVar2 + 7) * 0x10;
                          *(undefined8 *)(lVar11 + lVar5) = puVar7[0xe];
                          *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0xf];
                          if (uVar9 != 8) {
                            lVar5 = (ulong)(uVar2 + 8) * 0x10;
                            *(undefined8 *)(lVar11 + lVar5) = puVar7[0x10];
                            *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x11];
                            if (uVar9 != 9) {
                              lVar5 = (ulong)(uVar2 + 9) * 0x10;
                              *(undefined8 *)(lVar11 + lVar5) = puVar7[0x12];
                              *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x13];
                              if (uVar9 != 10) {
                                lVar5 = (ulong)(uVar2 + 10) * 0x10;
                                *(undefined8 *)(lVar11 + lVar5) = puVar7[0x14];
                                *(undefined8 *)(lVar11 + lVar5 + 8) = puVar7[0x15];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (uVar9 != uVar10) {
            uVar2 = uVar9 + 1;
            uVar19 = puVar7[(ulong)uVar9 * 2];
            puVar7[1] = (puVar7 + (ulong)uVar9 * 2)[1];
            *puVar7 = uVar19;
            if (uVar10 != uVar2) {
              uVar1 = uVar9 + 2;
              puVar7[2] = puVar7[(ulong)uVar2 * 2];
              puVar7[3] = puVar7[(ulong)uVar2 * 2 + 1];
              if (uVar10 != uVar1) {
                uVar2 = uVar9 + 3;
                puVar7[4] = puVar7[(ulong)uVar1 * 2];
                puVar7[5] = puVar7[(ulong)uVar1 * 2 + 1];
                if (uVar10 != uVar2) {
                  uVar1 = uVar9 + 4;
                  puVar7[6] = puVar7[(ulong)uVar2 * 2];
                  puVar7[7] = puVar7[(ulong)uVar2 * 2 + 1];
                  if (uVar10 != uVar1) {
                    uVar2 = uVar9 + 5;
                    puVar7[8] = puVar7[(ulong)uVar1 * 2];
                    puVar7[9] = puVar7[(ulong)uVar1 * 2 + 1];
                    if (uVar10 != uVar2) {
                      uVar1 = uVar9 + 6;
                      puVar7[10] = puVar7[(ulong)uVar2 * 2];
                      puVar7[0xb] = puVar7[(ulong)uVar2 * 2 + 1];
                      if (uVar10 != uVar1) {
                        uVar2 = uVar9 + 7;
                        puVar7[0xc] = puVar7[(ulong)uVar1 * 2];
                        puVar7[0xd] = puVar7[(ulong)uVar1 * 2 + 1];
                        if (uVar10 != uVar2) {
                          uVar1 = uVar9 + 8;
                          puVar7[0xe] = puVar7[(ulong)uVar2 * 2];
                          puVar7[0xf] = puVar7[(ulong)uVar2 * 2 + 1];
                          if (uVar10 != uVar1) {
                            uVar2 = uVar9 + 9;
                            puVar7[0x10] = puVar7[(ulong)uVar1 * 2];
                            puVar7[0x11] = puVar7[(ulong)uVar1 * 2 + 1];
                            if (uVar10 != uVar2) {
                              uVar1 = uVar9 + 10;
                              puVar7[0x12] = puVar7[(ulong)uVar2 * 2];
                              puVar7[0x13] = puVar7[(ulong)uVar2 * 2 + 1];
                              if (uVar10 != uVar1) {
                                puVar7[0x14] = puVar7[(ulong)uVar1 * 2];
                                puVar7[0x15] = puVar7[(ulong)uVar1 * 2 + 1];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar9 = -uVar9;
        }
        else {
          uVar1 = uVar2;
          if (uVar9 < uVar2) {
            uVar1 = uVar9;
          }
          uVar3 = uVar10 - 1;
          uVar9 = 0xb - uVar10;
          if (uVar1 < 0xb - uVar10) {
            uVar9 = uVar1;
          }
          if (uVar10 != 0) {
            uVar1 = uVar10 - 2;
            puVar7[(ulong)(uVar9 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
            puVar7[(ulong)(uVar9 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
            if (uVar3 != 0) {
              uVar3 = uVar10 - 3;
              puVar7[(ulong)(uVar9 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
              puVar7[(ulong)(uVar9 + uVar1) * 2 + 1] = puVar7[(ulong)uVar1 * 2 + 1];
              if (uVar1 != 0) {
                uVar1 = uVar10 - 4;
                puVar7[(ulong)(uVar9 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                puVar7[(ulong)(uVar9 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                if (uVar3 != 0) {
                  uVar3 = uVar10 - 5;
                  puVar7[(ulong)(uVar9 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
                  puVar7[(ulong)(uVar9 + uVar1) * 2 + 1] = puVar7[(ulong)uVar1 * 2 + 1];
                  if (uVar1 != 0) {
                    uVar1 = uVar10 - 6;
                    puVar7[(ulong)(uVar9 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                    puVar7[(ulong)(uVar9 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                    if (uVar3 != 0) {
                      uVar3 = uVar10 - 7;
                      puVar7[(ulong)(uVar9 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
                      puVar7[(ulong)(uVar9 + uVar1) * 2 + 1] = puVar7[(ulong)uVar1 * 2 + 1];
                      if (uVar1 != 0) {
                        uVar1 = uVar10 - 8;
                        puVar7[(ulong)(uVar9 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                        puVar7[(ulong)(uVar9 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                        if (uVar3 != 0) {
                          uVar3 = uVar10 - 9;
                          puVar7[(ulong)(uVar9 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
                          puVar7[(ulong)(uVar9 + uVar1) * 2 + 1] = puVar7[(ulong)uVar1 * 2 + 1];
                          if (uVar1 != 0) {
                            uVar1 = uVar10 - 10;
                            puVar7[(ulong)(uVar9 + uVar3) * 2] = puVar7[(ulong)uVar3 * 2];
                            puVar7[(ulong)(uVar9 + uVar3) * 2 + 1] = puVar7[(ulong)uVar3 * 2 + 1];
                            if (uVar3 != 0) {
                              uVar10 = uVar10 - 0xb;
                              puVar7[(ulong)(uVar9 + uVar1) * 2] = puVar7[(ulong)uVar1 * 2];
                              puVar7[(ulong)(uVar9 + uVar1) * 2 + 1] = puVar7[(ulong)uVar1 * 2 + 1];
                              if (uVar1 != 0) {
                                puVar7[(ulong)(uVar9 + uVar10) * 2] = puVar7[(ulong)uVar10 * 2];
                                puVar7[(ulong)(uVar9 + uVar10) * 2 + 1] =
                                     puVar7[(ulong)uVar10 * 2 + 1];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = uVar2 - uVar9;
          if (uVar2 != uVar10) {
            *puVar7 = *(undefined8 *)(lVar11 + (ulong)uVar10 * 0x10);
            puVar7[1] = *(undefined8 *)(lVar11 + (ulong)uVar10 * 0x10 + 8);
            if (uVar2 != uVar10 + 1) {
              lVar5 = (ulong)(uVar10 + 1) * 0x10;
              puVar7[2] = *(undefined8 *)(lVar11 + lVar5);
              puVar7[3] = *(undefined8 *)(lVar11 + lVar5 + 8);
              if (uVar2 != uVar10 + 2) {
                lVar5 = (ulong)(uVar10 + 2) * 0x10;
                puVar7[4] = *(undefined8 *)(lVar11 + lVar5);
                puVar7[5] = *(undefined8 *)(lVar11 + lVar5 + 8);
                if (uVar2 != uVar10 + 3) {
                  lVar5 = (ulong)(uVar10 + 3) * 0x10;
                  puVar7[6] = *(undefined8 *)(lVar11 + lVar5);
                  puVar7[7] = *(undefined8 *)(lVar11 + lVar5 + 8);
                  if (uVar2 != uVar10 + 4) {
                    lVar5 = (ulong)(uVar10 + 4) * 0x10;
                    puVar7[8] = *(undefined8 *)(lVar11 + lVar5);
                    puVar7[9] = *(undefined8 *)(lVar11 + lVar5 + 8);
                    if (uVar2 != uVar10 + 5) {
                      lVar5 = (ulong)(uVar10 + 5) * 0x10;
                      puVar7[10] = *(undefined8 *)(lVar11 + lVar5);
                      puVar7[0xb] = *(undefined8 *)(lVar11 + lVar5 + 8);
                      if (uVar2 != uVar10 + 6) {
                        lVar5 = (ulong)(uVar10 + 6) * 0x10;
                        puVar7[0xc] = *(undefined8 *)(lVar11 + lVar5);
                        puVar7[0xd] = *(undefined8 *)(lVar11 + lVar5 + 8);
                        if (uVar2 != uVar10 + 7) {
                          lVar5 = (ulong)(uVar10 + 7) * 0x10;
                          puVar7[0xe] = *(undefined8 *)(lVar11 + lVar5);
                          puVar7[0xf] = *(undefined8 *)(lVar11 + lVar5 + 8);
                          if (uVar2 != uVar10 + 8) {
                            lVar5 = (ulong)(uVar10 + 8) * 0x10;
                            puVar7[0x10] = *(undefined8 *)(lVar11 + lVar5);
                            puVar7[0x11] = *(undefined8 *)(lVar11 + lVar5 + 8);
                            if (uVar2 != uVar10 + 9) {
                              lVar5 = (ulong)(uVar10 + 9) * 0x10;
                              puVar7[0x12] = *(undefined8 *)(lVar11 + lVar5);
                              puVar7[0x13] = *(undefined8 *)(lVar11 + lVar5 + 8);
                              if (uVar2 != uVar10 + 10) {
                                lVar5 = (ulong)(uVar10 + 10) * 0x10;
                                puVar7[0x14] = *(undefined8 *)(lVar11 + lVar5);
                                puVar7[0x15] = *(undefined8 *)(lVar11 + lVar5 + 8);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *puVar12 = *puVar12 - uVar9;
        uVar10 = uVar9 + puVar15[1];
        puVar15[1] = uVar10;
        uVar9 = *(uint *)(param_4 + lVar16 * 4);
        if (uVar9 <= uVar10) break;
        puVar12 = puVar12 + -1;
        plVar14 = plVar14 + -1;
      } while (puVar12 != (uint *)(param_3 + ((lVar16 + -1) - (ulong)uVar18) * 4 + -4));
      goto LAB_0087b9e8;
    }
    uVar18 = uVar18 - 1;
    plVar17 = plVar17 + -1;
    puVar15 = puVar15 + -1;
    lVar16 = lVar16 + -1;
  } while( true );
}

