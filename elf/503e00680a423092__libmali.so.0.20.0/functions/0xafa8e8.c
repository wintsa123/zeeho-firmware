// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00afa8e8
// address: 0xafa8e8
// body: available
// range: 0xafa8e8-0xafb96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afa8e8(long param_1,uint param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long *plVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  
  uVar5 = param_2 - 1;
  if (uVar5 == 0) {
LAB_00afb144:
    if (1 < param_2) {
      uVar18 = 1;
      lVar16 = 0;
      do {
        uVar10 = *(uint *)(param_3 + lVar16 * 4);
        uVar19 = *(uint *)(param_4 + lVar16 * 4);
        uVar1 = uVar18;
        if (uVar10 != uVar19) {
          for (; param_2 != uVar1; uVar1 = uVar1 + 1) {
            uVar9 = (ulong)uVar1;
            uVar2 = *(uint *)(param_3 + uVar9 * 4);
            uVar19 = uVar10 - uVar19;
            puVar7 = *(undefined8 **)(param_1 + uVar9 * 8);
            lVar8 = *(long *)(param_1 + lVar16 * 8);
            if ((int)uVar19 < 1) {
              uVar4 = uVar2;
              if (-uVar19 < uVar2) {
                uVar4 = -uVar19;
              }
              uVar19 = 9 - uVar10;
              if (uVar4 < 9 - uVar10) {
                uVar19 = uVar4;
              }
              if (uVar19 != 0) {
                lVar20 = (ulong)uVar10 * 0x10;
                *(undefined8 *)(lVar8 + lVar20) = *puVar7;
                *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[1];
                *(undefined4 *)(lVar8 + ((ulong)uVar10 + 0x24) * 4) = *(undefined4 *)(puVar7 + 0x12)
                ;
                if (uVar19 != 1) {
                  lVar20 = (ulong)(uVar10 + 1) * 0x10;
                  *(undefined8 *)(lVar8 + lVar20) = puVar7[2];
                  *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[3];
                  *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 1) + 0x24) * 4) =
                       *(undefined4 *)((long)puVar7 + 0x94);
                  if (uVar19 != 2) {
                    lVar20 = (ulong)(uVar10 + 2) * 0x10;
                    *(undefined8 *)(lVar8 + lVar20) = puVar7[4];
                    *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[5];
                    *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 2) + 0x24) * 4) =
                         *(undefined4 *)(puVar7 + 0x13);
                    if (uVar19 != 3) {
                      lVar20 = (ulong)(uVar10 + 3) * 0x10;
                      *(undefined8 *)(lVar8 + lVar20) = puVar7[6];
                      *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[7];
                      *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 3) + 0x24) * 4) =
                           *(undefined4 *)((long)puVar7 + 0x9c);
                      if (uVar19 != 4) {
                        lVar20 = (ulong)(uVar10 + 4) * 0x10;
                        *(undefined8 *)(lVar8 + lVar20) = puVar7[8];
                        *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[9];
                        *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 4) + 0x24) * 4) =
                             *(undefined4 *)(puVar7 + 0x14);
                        if (uVar19 != 5) {
                          lVar20 = (ulong)(uVar10 + 5) * 0x10;
                          *(undefined8 *)(lVar8 + lVar20) = puVar7[10];
                          *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xb];
                          *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 5) + 0x24) * 4) =
                               *(undefined4 *)((long)puVar7 + 0xa4);
                          if (uVar19 != 6) {
                            lVar20 = (ulong)(uVar10 + 6) * 0x10;
                            *(undefined8 *)(lVar8 + lVar20) = puVar7[0xc];
                            *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xd];
                            *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 6) + 0x24) * 4) =
                                 *(undefined4 *)(puVar7 + 0x15);
                            if (uVar19 != 7) {
                              lVar20 = (ulong)(uVar10 + 7) * 0x10;
                              *(undefined8 *)(lVar8 + lVar20) = puVar7[0xe];
                              *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xf];
                              *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 7) + 0x24) * 4) =
                                   *(undefined4 *)((long)puVar7 + 0xac);
                              if (uVar19 != 8) {
                                lVar20 = (ulong)(uVar10 + 8) * 0x10;
                                *(undefined8 *)(lVar8 + lVar20) = puVar7[0x10];
                                *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0x11];
                                *(undefined4 *)(lVar8 + ((ulong)(uVar10 + 8) + 0x24) * 4) =
                                     *(undefined4 *)(puVar7 + 0x16);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (uVar2 != uVar19) {
                uVar12 = (ulong)uVar19;
                uVar11 = (ulong)(uVar19 + 1);
                *puVar7 = puVar7[uVar12 * 2];
                puVar7[1] = puVar7[uVar12 * 2 + 1];
                *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4)
                ;
                if (uVar2 != uVar19 + 1) {
                  uVar12 = (ulong)(uVar19 + 2);
                  puVar7[2] = puVar7[uVar11 * 2];
                  puVar7[3] = puVar7[uVar11 * 2 + 1];
                  *(undefined4 *)((long)puVar7 + 0x94) =
                       *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                  if (uVar2 != uVar19 + 2) {
                    uVar11 = (ulong)(uVar19 + 3);
                    puVar7[4] = puVar7[uVar12 * 2];
                    puVar7[5] = puVar7[uVar12 * 2 + 1];
                    *(undefined4 *)(puVar7 + 0x13) =
                         *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                    if (uVar2 != uVar19 + 3) {
                      uVar12 = (ulong)(uVar19 + 4);
                      puVar7[6] = puVar7[uVar11 * 2];
                      puVar7[7] = puVar7[uVar11 * 2 + 1];
                      *(undefined4 *)((long)puVar7 + 0x9c) =
                           *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                      if (uVar2 != uVar19 + 4) {
                        uVar11 = (ulong)(uVar19 + 5);
                        puVar7[8] = puVar7[uVar12 * 2];
                        puVar7[9] = puVar7[uVar12 * 2 + 1];
                        *(undefined4 *)(puVar7 + 0x14) =
                             *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                        if (uVar2 != uVar19 + 5) {
                          uVar12 = (ulong)(uVar19 + 6);
                          puVar7[10] = puVar7[uVar11 * 2];
                          puVar7[0xb] = puVar7[uVar11 * 2 + 1];
                          *(undefined4 *)((long)puVar7 + 0xa4) =
                               *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                          if (uVar2 != uVar19 + 6) {
                            uVar11 = (ulong)(uVar19 + 7);
                            puVar7[0xc] = puVar7[uVar12 * 2];
                            puVar7[0xd] = puVar7[uVar12 * 2 + 1];
                            *(undefined4 *)(puVar7 + 0x15) =
                                 *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                            if (uVar2 != uVar19 + 7) {
                              uVar12 = (ulong)(uVar19 + 8);
                              puVar7[0xe] = puVar7[uVar11 * 2];
                              puVar7[0xf] = puVar7[uVar11 * 2 + 1];
                              *(undefined4 *)((long)puVar7 + 0xac) =
                                   *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                              if (uVar2 != uVar19 + 8) {
                                puVar7[0x10] = puVar7[uVar12 * 2];
                                puVar7[0x11] = puVar7[uVar12 * 2 + 1];
                                *(undefined4 *)(puVar7 + 0x16) =
                                     *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar19 = -uVar19;
            }
            else {
              uVar4 = uVar10;
              if (uVar19 < uVar10) {
                uVar4 = uVar19;
              }
              uVar3 = uVar2 - 1;
              uVar19 = 9 - uVar2;
              if (uVar4 < 9 - uVar2) {
                uVar19 = uVar4;
              }
              if (uVar2 != 0) {
                uVar11 = (ulong)uVar3;
                uVar12 = (ulong)(uVar19 + uVar3);
                uVar4 = uVar2 - 2;
                puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                     *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                if (uVar3 != 0) {
                  uVar11 = (ulong)uVar4;
                  uVar12 = (ulong)(uVar19 + uVar4);
                  uVar3 = uVar2 - 3;
                  puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                  puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                  *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                       *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                  if (uVar4 != 0) {
                    uVar11 = (ulong)uVar3;
                    uVar12 = (ulong)(uVar19 + uVar3);
                    uVar4 = uVar2 - 4;
                    puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                    puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                    *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                         *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                    if (uVar3 != 0) {
                      uVar11 = (ulong)uVar4;
                      uVar12 = (ulong)(uVar19 + uVar4);
                      uVar3 = uVar2 - 5;
                      puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                      puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                      *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                           *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                      if (uVar4 != 0) {
                        uVar11 = (ulong)uVar3;
                        uVar12 = (ulong)(uVar19 + uVar3);
                        uVar4 = uVar2 - 6;
                        puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                        puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                        *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                             *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                        if (uVar3 != 0) {
                          uVar11 = (ulong)uVar4;
                          uVar12 = (ulong)(uVar19 + uVar4);
                          uVar3 = uVar2 - 7;
                          puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                          puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                          *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                               *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                          if (uVar4 != 0) {
                            uVar11 = (ulong)uVar3;
                            uVar12 = (ulong)(uVar19 + uVar3);
                            uVar4 = uVar2 - 8;
                            puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                            puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                            *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                                 *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                            if (uVar3 != 0) {
                              uVar11 = (ulong)uVar4;
                              uVar12 = (ulong)(uVar19 + uVar4);
                              puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                              puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                              *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                                   *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                              if (uVar4 != 0) {
                                uVar11 = (ulong)(uVar2 - 9);
                                uVar12 = (ulong)(uVar19 + (uVar2 - 9));
                                puVar7[uVar12 * 2] = puVar7[uVar11 * 2];
                                puVar7[uVar12 * 2 + 1] = puVar7[uVar11 * 2 + 1];
                                *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4) =
                                     *(undefined4 *)((long)puVar7 + (uVar11 + 0x24) * 4);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar2 = uVar10 - uVar19;
              if (uVar2 != uVar10) {
                uVar4 = uVar2 + 1;
                lVar20 = (ulong)uVar2 * 0x10;
                *puVar7 = *(undefined8 *)(lVar8 + lVar20);
                puVar7[1] = *(undefined8 *)(lVar8 + lVar20 + 8);
                *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
                if (uVar4 != uVar10) {
                  lVar20 = (ulong)uVar4 * 0x10;
                  uVar3 = uVar2 + 2;
                  puVar7[2] = *(undefined8 *)(lVar8 + lVar20);
                  puVar7[3] = *(undefined8 *)(lVar8 + lVar20 + 8);
                  *(undefined4 *)((long)puVar7 + 0x94) =
                       *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                  if (uVar3 != uVar10) {
                    lVar20 = (ulong)uVar3 * 0x10;
                    uVar4 = uVar2 + 3;
                    puVar7[4] = *(undefined8 *)(lVar8 + lVar20);
                    puVar7[5] = *(undefined8 *)(lVar8 + lVar20 + 8);
                    *(undefined4 *)(puVar7 + 0x13) =
                         *(undefined4 *)(lVar8 + ((ulong)uVar3 + 0x24) * 4);
                    if (uVar4 != uVar10) {
                      lVar20 = (ulong)uVar4 * 0x10;
                      uVar3 = uVar2 + 4;
                      puVar7[6] = *(undefined8 *)(lVar8 + lVar20);
                      puVar7[7] = *(undefined8 *)(lVar8 + lVar20 + 8);
                      *(undefined4 *)((long)puVar7 + 0x9c) =
                           *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                      if (uVar3 != uVar10) {
                        lVar20 = (ulong)uVar3 * 0x10;
                        uVar4 = uVar2 + 5;
                        puVar7[8] = *(undefined8 *)(lVar8 + lVar20);
                        puVar7[9] = *(undefined8 *)(lVar8 + lVar20 + 8);
                        *(undefined4 *)(puVar7 + 0x14) =
                             *(undefined4 *)(lVar8 + ((ulong)uVar3 + 0x24) * 4);
                        if (uVar4 != uVar10) {
                          lVar20 = (ulong)uVar4 * 0x10;
                          uVar3 = uVar2 + 6;
                          puVar7[10] = *(undefined8 *)(lVar8 + lVar20);
                          puVar7[0xb] = *(undefined8 *)(lVar8 + lVar20 + 8);
                          *(undefined4 *)((long)puVar7 + 0xa4) =
                               *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                          if (uVar3 != uVar10) {
                            lVar20 = (ulong)uVar3 * 0x10;
                            uVar4 = uVar2 + 7;
                            puVar7[0xc] = *(undefined8 *)(lVar8 + lVar20);
                            puVar7[0xd] = *(undefined8 *)(lVar8 + lVar20 + 8);
                            *(undefined4 *)(puVar7 + 0x15) =
                                 *(undefined4 *)(lVar8 + ((ulong)uVar3 + 0x24) * 4);
                            if (uVar4 != uVar10) {
                              lVar20 = (ulong)uVar4 * 0x10;
                              uVar2 = uVar2 + 8;
                              puVar7[0xe] = *(undefined8 *)(lVar8 + lVar20);
                              puVar7[0xf] = *(undefined8 *)(lVar8 + lVar20 + 8);
                              *(undefined4 *)((long)puVar7 + 0xac) =
                                   *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                              if (uVar2 != uVar10) {
                                lVar20 = (ulong)uVar2 * 0x10;
                                puVar7[0x10] = *(undefined8 *)(lVar8 + lVar20);
                                puVar7[0x11] = *(undefined8 *)(lVar8 + lVar20 + 8);
                                *(undefined4 *)(puVar7 + 0x16) =
                                     *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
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
            *(uint *)(param_3 + uVar9 * 4) = *(int *)(param_3 + uVar9 * 4) + uVar19;
            uVar10 = *(int *)(param_3 + lVar16 * 4) - uVar19;
            *(uint *)(param_3 + lVar16 * 4) = uVar10;
            uVar19 = *(uint *)(param_4 + lVar16 * 4);
            if (uVar19 <= uVar10) break;
          }
        }
        bVar6 = uVar5 != uVar18;
        lVar16 = lVar16 + 1;
        uVar18 = uVar18 + 1;
      } while (bVar6);
    }
    return;
  }
  uVar18 = param_2 - 2;
  plVar17 = (long *)(param_1 + (long)(int)uVar5 * 8 + -8);
  puVar15 = (uint *)(param_3 + (long)(int)uVar5 * 4 + -4);
  lVar16 = (long)(int)uVar5;
  do {
    uVar10 = puVar15[1];
    uVar19 = *(uint *)(param_4 + lVar16 * 4);
    if (uVar10 == uVar19) {
LAB_00afb12c:
      if (uVar18 == 0) goto LAB_00afb144;
    }
    else if (uVar18 != 0xffffffff) {
      puVar13 = puVar15;
      plVar14 = plVar17;
      do {
        uVar1 = *puVar13;
        uVar19 = uVar19 - uVar10;
        puVar7 = (undefined8 *)plVar17[1];
        lVar8 = *plVar14;
        if ((int)uVar19 < 1) {
          uVar2 = uVar10;
          if (-uVar19 < uVar10) {
            uVar2 = -uVar19;
          }
          uVar19 = 9 - uVar1;
          if (uVar2 < 9 - uVar1) {
            uVar19 = uVar2;
          }
          if (uVar19 != 0) {
            lVar20 = (ulong)uVar1 * 0x10;
            *(undefined8 *)(lVar8 + lVar20) = *puVar7;
            *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[1];
            *(undefined4 *)(lVar8 + ((ulong)uVar1 + 0x24) * 4) = *(undefined4 *)(puVar7 + 0x12);
            if (uVar19 != 1) {
              lVar20 = (ulong)(uVar1 + 1) * 0x10;
              *(undefined8 *)(lVar8 + lVar20) = puVar7[2];
              *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[3];
              *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 1) + 0x24) * 4) =
                   *(undefined4 *)((long)puVar7 + 0x94);
              if (uVar19 != 2) {
                lVar20 = (ulong)(uVar1 + 2) * 0x10;
                *(undefined8 *)(lVar8 + lVar20) = puVar7[4];
                *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[5];
                *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 2) + 0x24) * 4) =
                     *(undefined4 *)(puVar7 + 0x13);
                if (uVar19 != 3) {
                  lVar20 = (ulong)(uVar1 + 3) * 0x10;
                  *(undefined8 *)(lVar8 + lVar20) = puVar7[6];
                  *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[7];
                  *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 3) + 0x24) * 4) =
                       *(undefined4 *)((long)puVar7 + 0x9c);
                  if (uVar19 != 4) {
                    lVar20 = (ulong)(uVar1 + 4) * 0x10;
                    *(undefined8 *)(lVar8 + lVar20) = puVar7[8];
                    *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[9];
                    *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 4) + 0x24) * 4) =
                         *(undefined4 *)(puVar7 + 0x14);
                    if (uVar19 != 5) {
                      lVar20 = (ulong)(uVar1 + 5) * 0x10;
                      *(undefined8 *)(lVar8 + lVar20) = puVar7[10];
                      *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xb];
                      *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 5) + 0x24) * 4) =
                           *(undefined4 *)((long)puVar7 + 0xa4);
                      if (uVar19 != 6) {
                        lVar20 = (ulong)(uVar1 + 6) * 0x10;
                        *(undefined8 *)(lVar8 + lVar20) = puVar7[0xc];
                        *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xd];
                        *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 6) + 0x24) * 4) =
                             *(undefined4 *)(puVar7 + 0x15);
                        if (uVar19 != 7) {
                          lVar20 = (ulong)(uVar1 + 7) * 0x10;
                          *(undefined8 *)(lVar8 + lVar20) = puVar7[0xe];
                          *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0xf];
                          *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 7) + 0x24) * 4) =
                               *(undefined4 *)((long)puVar7 + 0xac);
                          if (uVar19 != 8) {
                            lVar20 = (ulong)(uVar1 + 8) * 0x10;
                            *(undefined8 *)(lVar8 + lVar20) = puVar7[0x10];
                            *(undefined8 *)(lVar8 + lVar20 + 8) = puVar7[0x11];
                            *(undefined4 *)(lVar8 + ((ulong)(uVar1 + 8) + 0x24) * 4) =
                                 *(undefined4 *)(puVar7 + 0x16);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (uVar19 != uVar10) {
            uVar9 = (ulong)uVar19;
            uVar12 = (ulong)(uVar19 + 1);
            *puVar7 = puVar7[uVar9 * 2];
            puVar7[1] = puVar7[uVar9 * 2 + 1];
            *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4);
            if (uVar19 + 1 != uVar10) {
              uVar9 = (ulong)(uVar19 + 2);
              puVar7[2] = puVar7[uVar12 * 2];
              puVar7[3] = puVar7[uVar12 * 2 + 1];
              *(undefined4 *)((long)puVar7 + 0x94) =
                   *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
              if (uVar19 + 2 != uVar10) {
                uVar12 = (ulong)(uVar19 + 3);
                puVar7[4] = puVar7[uVar9 * 2];
                puVar7[5] = puVar7[uVar9 * 2 + 1];
                *(undefined4 *)(puVar7 + 0x13) = *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4);
                if (uVar19 + 3 != uVar10) {
                  uVar9 = (ulong)(uVar19 + 4);
                  puVar7[6] = puVar7[uVar12 * 2];
                  puVar7[7] = puVar7[uVar12 * 2 + 1];
                  *(undefined4 *)((long)puVar7 + 0x9c) =
                       *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                  if (uVar19 + 4 != uVar10) {
                    uVar12 = (ulong)(uVar19 + 5);
                    puVar7[8] = puVar7[uVar9 * 2];
                    puVar7[9] = puVar7[uVar9 * 2 + 1];
                    *(undefined4 *)(puVar7 + 0x14) =
                         *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4);
                    if (uVar19 + 5 != uVar10) {
                      uVar9 = (ulong)(uVar19 + 6);
                      puVar7[10] = puVar7[uVar12 * 2];
                      puVar7[0xb] = puVar7[uVar12 * 2 + 1];
                      *(undefined4 *)((long)puVar7 + 0xa4) =
                           *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                      if (uVar19 + 6 != uVar10) {
                        uVar12 = (ulong)(uVar19 + 7);
                        puVar7[0xc] = puVar7[uVar9 * 2];
                        puVar7[0xd] = puVar7[uVar9 * 2 + 1];
                        *(undefined4 *)(puVar7 + 0x15) =
                             *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4);
                        if (uVar19 + 7 != uVar10) {
                          uVar9 = (ulong)(uVar19 + 8);
                          puVar7[0xe] = puVar7[uVar12 * 2];
                          puVar7[0xf] = puVar7[uVar12 * 2 + 1];
                          *(undefined4 *)((long)puVar7 + 0xac) =
                               *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                          if (uVar19 + 8 != uVar10) {
                            puVar7[0x10] = puVar7[uVar9 * 2];
                            puVar7[0x11] = puVar7[uVar9 * 2 + 1];
                            *(undefined4 *)(puVar7 + 0x16) =
                                 *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar19 = -uVar19;
        }
        else {
          uVar2 = uVar1;
          if (uVar19 < uVar1) {
            uVar2 = uVar19;
          }
          uVar4 = uVar10 - 1;
          uVar19 = 9 - uVar10;
          if (uVar2 < 9 - uVar10) {
            uVar19 = uVar2;
          }
          if (uVar10 != 0) {
            uVar12 = (ulong)uVar4;
            uVar9 = (ulong)(uVar19 + uVar4);
            uVar2 = uVar10 - 2;
            puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
            puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
            *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                 *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
            if (uVar4 != 0) {
              uVar12 = (ulong)uVar2;
              uVar9 = (ulong)(uVar19 + uVar2);
              uVar4 = uVar10 - 3;
              puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
              puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
              *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                   *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
              if (uVar2 != 0) {
                uVar12 = (ulong)uVar4;
                uVar9 = (ulong)(uVar19 + uVar4);
                uVar2 = uVar10 - 4;
                puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                     *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                if (uVar4 != 0) {
                  uVar12 = (ulong)uVar2;
                  uVar9 = (ulong)(uVar19 + uVar2);
                  uVar4 = uVar10 - 5;
                  puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                  puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                  *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                       *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                  if (uVar2 != 0) {
                    uVar12 = (ulong)uVar4;
                    uVar9 = (ulong)(uVar19 + uVar4);
                    uVar2 = uVar10 - 6;
                    puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                    puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                    *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                         *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                    if (uVar4 != 0) {
                      uVar12 = (ulong)uVar2;
                      uVar9 = (ulong)(uVar19 + uVar2);
                      uVar4 = uVar10 - 7;
                      puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                      puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                      *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                           *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                      if (uVar2 != 0) {
                        uVar12 = (ulong)uVar4;
                        uVar9 = (ulong)(uVar19 + uVar4);
                        uVar2 = uVar10 - 8;
                        puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                        puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                        *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                             *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                        if (uVar4 != 0) {
                          uVar12 = (ulong)uVar2;
                          uVar9 = (ulong)(uVar19 + uVar2);
                          puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                          puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                          *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                               *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                          if (uVar2 != 0) {
                            uVar12 = (ulong)(uVar10 - 9);
                            uVar9 = (ulong)(uVar19 + (uVar10 - 9));
                            puVar7[uVar9 * 2] = puVar7[uVar12 * 2];
                            puVar7[uVar9 * 2 + 1] = puVar7[uVar12 * 2 + 1];
                            *(undefined4 *)((long)puVar7 + (uVar9 + 0x24) * 4) =
                                 *(undefined4 *)((long)puVar7 + (uVar12 + 0x24) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = uVar1 - uVar19;
          if (uVar1 != uVar10) {
            uVar2 = uVar10 + 1;
            lVar20 = (ulong)uVar10 * 0x10;
            *puVar7 = *(undefined8 *)(lVar8 + lVar20);
            puVar7[1] = *(undefined8 *)(lVar8 + lVar20 + 8);
            *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)(lVar8 + ((ulong)uVar10 + 0x24) * 4);
            if (uVar1 != uVar2) {
              lVar20 = (ulong)uVar2 * 0x10;
              uVar4 = uVar10 + 2;
              puVar7[2] = *(undefined8 *)(lVar8 + lVar20);
              puVar7[3] = *(undefined8 *)(lVar8 + lVar20 + 8);
              *(undefined4 *)((long)puVar7 + 0x94) =
                   *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
              if (uVar1 != uVar4) {
                lVar20 = (ulong)uVar4 * 0x10;
                uVar2 = uVar10 + 3;
                puVar7[4] = *(undefined8 *)(lVar8 + lVar20);
                puVar7[5] = *(undefined8 *)(lVar8 + lVar20 + 8);
                *(undefined4 *)(puVar7 + 0x13) = *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                if (uVar1 != uVar2) {
                  lVar20 = (ulong)uVar2 * 0x10;
                  uVar4 = uVar10 + 4;
                  puVar7[6] = *(undefined8 *)(lVar8 + lVar20);
                  puVar7[7] = *(undefined8 *)(lVar8 + lVar20 + 8);
                  *(undefined4 *)((long)puVar7 + 0x9c) =
                       *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
                  if (uVar1 != uVar4) {
                    lVar20 = (ulong)uVar4 * 0x10;
                    uVar2 = uVar10 + 5;
                    puVar7[8] = *(undefined8 *)(lVar8 + lVar20);
                    puVar7[9] = *(undefined8 *)(lVar8 + lVar20 + 8);
                    *(undefined4 *)(puVar7 + 0x14) =
                         *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                    if (uVar1 != uVar2) {
                      lVar20 = (ulong)uVar2 * 0x10;
                      uVar4 = uVar10 + 6;
                      puVar7[10] = *(undefined8 *)(lVar8 + lVar20);
                      puVar7[0xb] = *(undefined8 *)(lVar8 + lVar20 + 8);
                      *(undefined4 *)((long)puVar7 + 0xa4) =
                           *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
                      if (uVar1 != uVar4) {
                        lVar20 = (ulong)uVar4 * 0x10;
                        uVar2 = uVar10 + 7;
                        puVar7[0xc] = *(undefined8 *)(lVar8 + lVar20);
                        puVar7[0xd] = *(undefined8 *)(lVar8 + lVar20 + 8);
                        *(undefined4 *)(puVar7 + 0x15) =
                             *(undefined4 *)(lVar8 + ((ulong)uVar4 + 0x24) * 4);
                        if (uVar1 != uVar2) {
                          uVar10 = uVar10 + 8;
                          lVar20 = (ulong)uVar2 * 0x10;
                          puVar7[0xe] = *(undefined8 *)(lVar8 + lVar20);
                          puVar7[0xf] = *(undefined8 *)(lVar8 + lVar20 + 8);
                          *(undefined4 *)((long)puVar7 + 0xac) =
                               *(undefined4 *)(lVar8 + ((ulong)uVar2 + 0x24) * 4);
                          if (uVar1 != uVar10) {
                            lVar20 = (ulong)uVar10 * 0x10;
                            puVar7[0x10] = *(undefined8 *)(lVar8 + lVar20);
                            puVar7[0x11] = *(undefined8 *)(lVar8 + lVar20 + 8);
                            *(undefined4 *)(puVar7 + 0x16) =
                                 *(undefined4 *)(lVar8 + ((ulong)uVar10 + 0x24) * 4);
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
        *puVar13 = *puVar13 - uVar19;
        uVar10 = uVar19 + puVar15[1];
        puVar15[1] = uVar10;
        uVar19 = *(uint *)(param_4 + lVar16 * 4);
        if (uVar19 <= uVar10) break;
        puVar13 = puVar13 + -1;
        plVar14 = plVar14 + -1;
      } while (puVar13 != (uint *)(param_3 + ((lVar16 + -1) - (ulong)uVar18) * 4 + -4));
      goto LAB_00afb12c;
    }
    uVar18 = uVar18 - 1;
    plVar17 = plVar17 + -1;
    puVar15 = puVar15 + -1;
    lVar16 = lVar16 + -1;
  } while( true );
}

