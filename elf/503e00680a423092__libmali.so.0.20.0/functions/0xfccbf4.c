// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fccbf4
// address: 0xfccbf4
// body: available
// range: 0xfccbf4-0xfcda3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fccbf4(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  size_t __n;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar10 = (long)param_2 - (long)param_1;
  uVar6 = param_3 - (long)param_1;
  uVar14 = uVar6 - uVar10;
  if (uVar10 == uVar14) {
    if (param_1 != param_2) {
      puVar4 = param_1 + 1;
      puVar3 = param_2 + (1 - (long)puVar4);
      if ((puVar3 < (undefined1 *)0x14) || (param_2 < param_1 + 0x10 && param_1 < param_2 + 0x10)) {
        uVar6 = 0;
        do {
          uVar2 = param_1[uVar6];
          param_1[uVar6] = param_2[uVar6];
          param_2[uVar6] = uVar2;
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar10);
      }
      else {
        puVar9 = (undefined1 *)(-(long)param_1 & 0xfU);
        if (puVar3 < (undefined1 *)(-(long)param_1 & 0xfU)) {
          puVar9 = puVar3;
        }
        if (puVar9 == (undefined1 *)0x0) {
          puVar8 = param_1;
          puVar7 = param_2;
        }
        else {
          uVar2 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar2;
          puVar8 = puVar4;
          puVar7 = param_2 + 1;
          if (puVar9 != (undefined1 *)0x1) {
            uVar2 = param_1[1];
            param_1[1] = param_2[1];
            param_2[1] = uVar2;
            puVar8 = param_1 + 2;
            puVar7 = param_2 + 2;
            if (puVar9 != (undefined1 *)0x2) {
              uVar2 = param_1[2];
              param_1[2] = param_2[2];
              param_2[2] = uVar2;
              puVar8 = param_1 + 3;
              puVar7 = param_2 + 3;
              if (puVar9 != (undefined1 *)0x3) {
                uVar2 = param_1[3];
                param_1[3] = param_2[3];
                param_2[3] = uVar2;
                puVar8 = param_1 + 4;
                puVar7 = param_2 + 4;
                if (puVar9 != (undefined1 *)0x4) {
                  uVar2 = param_1[4];
                  param_1[4] = param_2[4];
                  param_2[4] = uVar2;
                  puVar8 = param_1 + 5;
                  puVar7 = param_2 + 5;
                  if (puVar9 != (undefined1 *)0x5) {
                    uVar2 = param_1[5];
                    param_1[5] = param_2[5];
                    param_2[5] = uVar2;
                    puVar8 = param_1 + 6;
                    puVar7 = param_2 + 6;
                    if (puVar9 != (undefined1 *)0x6) {
                      uVar2 = param_1[6];
                      param_1[6] = param_2[6];
                      param_2[6] = uVar2;
                      puVar8 = param_1 + 7;
                      puVar7 = param_2 + 7;
                      if (puVar9 != (undefined1 *)0x7) {
                        uVar2 = param_1[7];
                        param_1[7] = param_2[7];
                        param_2[7] = uVar2;
                        puVar8 = param_1 + 8;
                        puVar7 = param_2 + 8;
                        if (puVar9 != (undefined1 *)0x8) {
                          uVar2 = param_1[8];
                          param_1[8] = param_2[8];
                          param_2[8] = uVar2;
                          puVar8 = param_1 + 9;
                          puVar7 = param_2 + 9;
                          if (puVar9 != (undefined1 *)0x9) {
                            uVar2 = param_1[9];
                            param_1[9] = param_2[9];
                            param_2[9] = uVar2;
                            puVar8 = param_1 + 10;
                            puVar7 = param_2 + 10;
                            if (puVar9 != (undefined1 *)0xa) {
                              uVar2 = param_1[10];
                              param_1[10] = param_2[10];
                              param_2[10] = uVar2;
                              puVar8 = param_1 + 0xb;
                              puVar7 = param_2 + 0xb;
                              if (puVar9 != (undefined1 *)0xb) {
                                uVar2 = param_1[0xb];
                                param_1[0xb] = param_2[0xb];
                                param_2[0xb] = uVar2;
                                puVar8 = param_1 + 0xc;
                                puVar7 = param_2 + 0xc;
                                if (puVar9 != (undefined1 *)0xc) {
                                  uVar2 = param_1[0xc];
                                  param_1[0xc] = param_2[0xc];
                                  param_2[0xc] = uVar2;
                                  puVar8 = param_1 + 0xd;
                                  puVar7 = param_2 + 0xd;
                                  if (puVar9 != (undefined1 *)0xd) {
                                    uVar2 = param_1[0xd];
                                    param_1[0xd] = param_2[0xd];
                                    param_2[0xd] = uVar2;
                                    puVar8 = param_1 + 0xe;
                                    puVar7 = param_2 + 0xe;
                                    if (puVar9 == (undefined1 *)0xf) {
                                      uVar2 = param_1[0xe];
                                      param_1[0xe] = param_2[0xe];
                                      param_2[0xe] = uVar2;
                                      puVar8 = param_1 + 0xf;
                                      puVar7 = param_2 + 0xf;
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
            }
          }
        }
        uVar6 = (((long)puVar3 - (long)puVar9) - 0x10U >> 4) + 1;
        lVar13 = uVar6 * 0x10;
        if ((undefined1 *)0xe < param_2 + (-(long)puVar9 - (long)puVar4)) {
          lVar15 = 0;
          uVar10 = 0;
          do {
            uVar19 = *(undefined8 *)(param_2 + (long)(puVar9 + lVar15));
            uVar10 = uVar10 + 1;
            uVar18 = *(undefined8 *)((long)(param_1 + (long)(puVar9 + lVar15)) + 8);
            uVar17 = *(undefined8 *)(param_1 + (long)(puVar9 + lVar15));
            *(undefined8 *)((long)(param_1 + (long)(puVar9 + lVar15)) + 8) =
                 *(undefined8 *)((long)(param_2 + (long)(puVar9 + lVar15)) + 8);
            *(undefined8 *)(param_1 + (long)(puVar9 + lVar15)) = uVar19;
            *(undefined8 *)((long)(param_2 + (long)(puVar9 + lVar15)) + 8) = uVar18;
            *(undefined8 *)(param_2 + (long)(puVar9 + lVar15)) = uVar17;
            lVar15 = lVar15 + 0x10;
          } while (uVar10 < uVar6);
          puVar8 = puVar8 + lVar13;
          puVar7 = puVar7 + lVar13;
          if ((long)puVar3 - (long)puVar9 == lVar13) {
            return;
          }
        }
        uVar2 = *puVar8;
        *puVar8 = *puVar7;
        *puVar7 = uVar2;
        if (param_2 != puVar8 + 1) {
          uVar2 = puVar8[1];
          puVar8[1] = puVar7[1];
          puVar7[1] = uVar2;
          if (param_2 != puVar8 + 2) {
            uVar2 = puVar8[2];
            puVar8[2] = puVar7[2];
            puVar7[2] = uVar2;
            if (param_2 != puVar8 + 3) {
              uVar2 = puVar8[3];
              puVar8[3] = puVar7[3];
              puVar7[3] = uVar2;
              if (param_2 != puVar8 + 4) {
                uVar2 = puVar8[4];
                puVar8[4] = puVar7[4];
                puVar7[4] = uVar2;
                if (param_2 != puVar8 + 5) {
                  uVar2 = puVar8[5];
                  puVar8[5] = puVar7[5];
                  puVar7[5] = uVar2;
                  if (param_2 != puVar8 + 6) {
                    uVar2 = puVar8[6];
                    puVar8[6] = puVar7[6];
                    puVar7[6] = uVar2;
                    if (param_2 != puVar8 + 7) {
                      uVar2 = puVar8[7];
                      puVar8[7] = puVar7[7];
                      puVar7[7] = uVar2;
                      if (param_2 != puVar8 + 8) {
                        uVar2 = puVar8[8];
                        puVar8[8] = puVar7[8];
                        puVar7[8] = uVar2;
                        if (param_2 != puVar8 + 9) {
                          uVar2 = puVar8[9];
                          puVar8[9] = puVar7[9];
                          puVar7[9] = uVar2;
                          if (param_2 != puVar8 + 10) {
                            uVar2 = puVar8[10];
                            puVar8[10] = puVar7[10];
                            puVar7[10] = uVar2;
                            if (param_2 != puVar8 + 0xb) {
                              uVar2 = puVar8[0xb];
                              puVar8[0xb] = puVar7[0xb];
                              puVar7[0xb] = uVar2;
                              if (param_2 != puVar8 + 0xc) {
                                uVar2 = puVar8[0xc];
                                puVar8[0xc] = puVar7[0xc];
                                puVar7[0xc] = uVar2;
                                if (param_2 != puVar8 + 0xd) {
                                  uVar2 = puVar8[0xd];
                                  puVar8[0xd] = puVar7[0xd];
                                  puVar7[0xd] = uVar2;
                                  if (param_2 != puVar8 + 0xe) {
                                    uVar2 = puVar8[0xe];
                                    puVar8[0xe] = puVar7[0xe];
                                    puVar7[0xe] = uVar2;
                                    return;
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
          }
        }
      }
    }
    return;
  }
  uVar11 = uVar10;
  if ((long)uVar14 <= (long)uVar10) goto LAB_00fcd080;
  do {
    if (uVar11 == 1) {
      uVar2 = *param_1;
      if (param_1 + (uVar6 - (long)(param_1 + 1)) == (undefined1 *)0x0) {
        param_1[uVar6 - 1] = uVar2;
      }
      else {
        memmove(param_1,param_1 + 1,(size_t)(param_1 + (uVar6 - (long)(param_1 + 1))));
        param_1[uVar6 - 1] = uVar2;
      }
      return;
    }
    puVar4 = param_1 + uVar11;
    if (0 < (long)uVar14) {
      if (((long)(uVar11 + 0x10) < 1 || param_1 + 0x10 <= puVar4) && (0x13 < uVar14)) {
        uVar10 = uVar14;
        if ((-(long)param_1 & 0xfU) < uVar14) {
          uVar10 = -(long)param_1 & 0xfU;
        }
        if (uVar10 == 0) {
          uVar5 = 0;
          puVar3 = param_1;
        }
        else {
          uVar2 = *param_1;
          puVar3 = param_1 + 1;
          *param_1 = *puVar4;
          puVar9 = puVar4 + 1;
          *puVar4 = uVar2;
          if (uVar10 != 1) {
            uVar2 = param_1[1];
            param_1[1] = puVar4[1];
            puVar9 = puVar4 + 2;
            puVar4[1] = uVar2;
            puVar3 = param_1 + 2;
            if (uVar10 != 2) {
              uVar2 = param_1[2];
              param_1[2] = puVar4[2];
              puVar9 = puVar4 + 3;
              puVar4[2] = uVar2;
              puVar3 = param_1 + 3;
              if (uVar10 != 3) {
                uVar2 = param_1[3];
                param_1[3] = puVar4[3];
                puVar4[3] = uVar2;
                if (uVar10 == 4) {
                  uVar5 = 4;
                  puVar4 = puVar4 + 4;
                  puVar3 = param_1 + 4;
                  goto LAB_00fcce50;
                }
                uVar2 = param_1[4];
                param_1[4] = puVar4[4];
                puVar9 = puVar4 + 5;
                puVar4[4] = uVar2;
                puVar3 = param_1 + 5;
                if (uVar10 != 5) {
                  uVar2 = param_1[5];
                  param_1[5] = puVar4[5];
                  puVar9 = puVar4 + 6;
                  puVar4[5] = uVar2;
                  puVar3 = param_1 + 6;
                  if (uVar10 != 6) {
                    uVar2 = param_1[6];
                    param_1[6] = puVar4[6];
                    puVar9 = puVar4 + 7;
                    puVar4[6] = uVar2;
                    puVar3 = param_1 + 7;
                    if (uVar10 != 7) {
                      uVar2 = param_1[7];
                      param_1[7] = puVar4[7];
                      puVar9 = puVar4 + 8;
                      puVar4[7] = uVar2;
                      puVar3 = param_1 + 8;
                      if (uVar10 != 8) {
                        uVar2 = param_1[8];
                        param_1[8] = puVar4[8];
                        puVar9 = puVar4 + 9;
                        puVar4[8] = uVar2;
                        puVar3 = param_1 + 9;
                        if (uVar10 != 9) {
                          uVar2 = param_1[9];
                          param_1[9] = puVar4[9];
                          puVar9 = puVar4 + 10;
                          puVar4[9] = uVar2;
                          puVar3 = param_1 + 10;
                          if (uVar10 != 10) {
                            uVar2 = param_1[10];
                            param_1[10] = puVar4[10];
                            puVar9 = puVar4 + 0xb;
                            puVar4[10] = uVar2;
                            puVar3 = param_1 + 0xb;
                            if (uVar10 != 0xb) {
                              uVar2 = param_1[0xb];
                              param_1[0xb] = puVar4[0xb];
                              puVar9 = puVar4 + 0xc;
                              puVar4[0xb] = uVar2;
                              puVar3 = param_1 + 0xc;
                              if (uVar10 != 0xc) {
                                uVar2 = param_1[0xc];
                                param_1[0xc] = puVar4[0xc];
                                puVar9 = puVar4 + 0xd;
                                puVar4[0xc] = uVar2;
                                puVar3 = param_1 + 0xd;
                                if (uVar10 != 0xd) {
                                  uVar2 = param_1[0xd];
                                  param_1[0xd] = puVar4[0xd];
                                  puVar4[0xd] = uVar2;
                                  if (uVar10 == 0xf) {
                                    uVar2 = param_1[0xe];
                                    param_1[0xe] = puVar4[0xe];
                                    puVar4[0xe] = uVar2;
                                    puVar4 = puVar4 + 0xf;
                                    puVar3 = param_1 + 0xf;
                                    uVar5 = 0xf;
                                  }
                                  else {
                                    puVar4 = puVar4 + 0xe;
                                    puVar3 = param_1 + 0xe;
                                    uVar5 = 0xe;
                                  }
                                  goto LAB_00fcce50;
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
          puVar4 = puVar9;
          uVar5 = uVar10;
        }
LAB_00fcce50:
        uVar1 = ((uVar14 - uVar10) - 0x10 >> 4) + 1;
        lVar13 = uVar1 * 0x10;
        if (0xe < (uVar14 - 1) - uVar10) {
          lVar15 = 0;
          uVar16 = 0;
          do {
            uVar19 = *(undefined8 *)(param_1 + lVar15 + uVar11 + uVar10);
            uVar16 = uVar16 + 1;
            uVar18 = *(undefined8 *)((long)(param_1 + lVar15 + uVar10) + 8);
            uVar17 = *(undefined8 *)(param_1 + lVar15 + uVar10);
            *(undefined8 *)((long)(param_1 + lVar15 + uVar10) + 8) =
                 *(undefined8 *)((long)(param_1 + lVar15 + uVar11 + uVar10) + 8);
            *(undefined8 *)(param_1 + lVar15 + uVar10) = uVar19;
            *(undefined8 *)((long)(param_1 + lVar15 + uVar11 + uVar10) + 8) = uVar18;
            *(undefined8 *)(param_1 + lVar15 + uVar11 + uVar10) = uVar17;
            lVar15 = lVar15 + 0x10;
          } while (uVar16 < uVar1);
          puVar3 = puVar3 + lVar13;
          puVar4 = puVar4 + lVar13;
          uVar5 = uVar5 + lVar13;
          if (uVar14 - uVar10 == lVar13) goto LAB_00fcd054;
        }
        uVar2 = *puVar3;
        *puVar3 = *puVar4;
        *puVar4 = uVar2;
        if ((long)(uVar5 + 1) < (long)uVar14) {
          uVar2 = puVar3[1];
          puVar3[1] = puVar4[1];
          puVar4[1] = uVar2;
          if ((long)(uVar5 + 2) < (long)uVar14) {
            uVar2 = puVar3[2];
            puVar3[2] = puVar4[2];
            puVar4[2] = uVar2;
            if ((long)(uVar5 + 3) < (long)uVar14) {
              uVar2 = puVar3[3];
              puVar3[3] = puVar4[3];
              puVar4[3] = uVar2;
              if ((long)(uVar5 + 4) < (long)uVar14) {
                uVar2 = puVar3[4];
                puVar3[4] = puVar4[4];
                puVar4[4] = uVar2;
                if ((long)(uVar5 + 5) < (long)uVar14) {
                  uVar2 = puVar3[5];
                  puVar3[5] = puVar4[5];
                  puVar4[5] = uVar2;
                  if ((long)(uVar5 + 6) < (long)uVar14) {
                    uVar2 = puVar3[6];
                    puVar3[6] = puVar4[6];
                    puVar4[6] = uVar2;
                    if ((long)(uVar5 + 7) < (long)uVar14) {
                      uVar2 = puVar3[7];
                      puVar3[7] = puVar4[7];
                      puVar4[7] = uVar2;
                      if ((long)(uVar5 + 8) < (long)uVar14) {
                        uVar2 = puVar3[8];
                        puVar3[8] = puVar4[8];
                        puVar4[8] = uVar2;
                        if ((long)(uVar5 + 9) < (long)uVar14) {
                          uVar2 = puVar3[9];
                          puVar3[9] = puVar4[9];
                          puVar4[9] = uVar2;
                          if ((long)(uVar5 + 10) < (long)uVar14) {
                            uVar2 = puVar3[10];
                            puVar3[10] = puVar4[10];
                            puVar4[10] = uVar2;
                            if ((long)(uVar5 + 0xb) < (long)uVar14) {
                              uVar2 = puVar3[0xb];
                              puVar3[0xb] = puVar4[0xb];
                              puVar4[0xb] = uVar2;
                              if ((long)(uVar5 + 0xc) < (long)uVar14) {
                                uVar2 = puVar3[0xc];
                                puVar3[0xc] = puVar4[0xc];
                                puVar4[0xc] = uVar2;
                                if ((long)(uVar5 + 0xd) < (long)uVar14) {
                                  uVar2 = puVar3[0xd];
                                  puVar3[0xd] = puVar4[0xd];
                                  puVar4[0xd] = uVar2;
                                  if ((long)(uVar5 + 0xe) < (long)uVar14) {
                                    uVar2 = puVar3[0xe];
                                    puVar3[0xe] = puVar4[0xe];
                                    puVar4[0xe] = uVar2;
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
          }
        }
      }
      else {
        uVar10 = 0;
        do {
          uVar2 = param_1[uVar10];
          param_1[uVar10] = puVar4[uVar10];
          puVar4[uVar10] = uVar2;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar14);
      }
LAB_00fcd054:
      param_1 = param_1 + uVar14;
    }
    lVar13 = 0;
    if (uVar11 != 0) {
      lVar13 = (long)uVar6 / (long)uVar11;
    }
    lVar13 = uVar6 - lVar13 * uVar11;
    if (lVar13 == 0) {
      return;
    }
    uVar10 = uVar11 - lVar13;
    uVar6 = uVar11;
    while (uVar14 = uVar6 - uVar10, uVar11 = uVar10, (long)uVar14 <= (long)uVar10) {
LAB_00fcd080:
      if (uVar14 == 1) {
        __n = uVar6 - 1;
        uVar2 = param_1[__n];
        if (__n == 0) {
          *param_1 = uVar2;
        }
        else {
          memmove(param_1 + 1,param_1,__n);
          *param_1 = uVar2;
        }
        return;
      }
      puVar4 = param_1 + uVar6;
      puVar3 = puVar4 + -uVar14;
      if ((long)uVar10 < 1) {
        param_1 = puVar3;
      }
      else {
        lVar15 = uVar6 - 0x10;
        lVar13 = lVar15 - uVar14;
        if ((lVar13 < (long)uVar6 && lVar15 < (long)(uVar6 - uVar14)) || (uVar10 < 0x14)) {
          param_1 = puVar3 + -uVar10;
          do {
            puVar3 = puVar3 + -1;
            uVar2 = *puVar3;
            puVar4 = puVar4 + -1;
            *puVar3 = *puVar4;
            *puVar4 = uVar2;
          } while (puVar3 != param_1);
        }
        else {
          uVar11 = uVar10;
          if (((ulong)(param_1 + lVar13) & 0xf) < uVar10) {
            uVar11 = (ulong)(param_1 + lVar13) & 0xf;
          }
          if (uVar11 == 0) {
            uVar5 = 0;
            puVar9 = puVar3;
          }
          else {
            uVar2 = puVar3[-1];
            puVar3[-1] = puVar4[-1];
            puVar9 = puVar3 + -1;
            puVar4[-1] = uVar2;
            puVar8 = puVar4 + -1;
            if (uVar11 != 1) {
              uVar2 = puVar3[-2];
              puVar3[-2] = puVar4[-2];
              puVar9 = puVar3 + -2;
              puVar4[-2] = uVar2;
              puVar8 = puVar4 + -2;
              if (uVar11 != 2) {
                uVar2 = puVar3[-3];
                puVar3[-3] = puVar4[-3];
                puVar9 = puVar3 + -3;
                puVar4[-3] = uVar2;
                puVar8 = puVar4 + -3;
                if (uVar11 != 3) {
                  uVar2 = puVar3[-4];
                  puVar3[-4] = puVar4[-4];
                  puVar4[-4] = uVar2;
                  if (uVar11 == 4) {
                    uVar5 = 4;
                    puVar4 = puVar4 + -4;
                    puVar9 = puVar3 + -4;
                    goto LAB_00fcd2b4;
                  }
                  uVar2 = puVar3[-5];
                  puVar3[-5] = puVar4[-5];
                  puVar9 = puVar3 + -5;
                  puVar4[-5] = uVar2;
                  puVar8 = puVar4 + -5;
                  if (uVar11 != 5) {
                    uVar2 = puVar3[-6];
                    puVar3[-6] = puVar4[-6];
                    puVar9 = puVar3 + -6;
                    puVar4[-6] = uVar2;
                    puVar8 = puVar4 + -6;
                    if (uVar11 != 6) {
                      uVar2 = puVar3[-7];
                      puVar3[-7] = puVar4[-7];
                      puVar9 = puVar3 + -7;
                      puVar4[-7] = uVar2;
                      puVar8 = puVar4 + -7;
                      if (uVar11 != 7) {
                        uVar2 = puVar3[-8];
                        puVar3[-8] = puVar4[-8];
                        puVar9 = puVar3 + -8;
                        puVar4[-8] = uVar2;
                        puVar8 = puVar4 + -8;
                        if (uVar11 != 8) {
                          uVar2 = puVar3[-9];
                          puVar3[-9] = puVar4[-9];
                          puVar9 = puVar3 + -9;
                          puVar4[-9] = uVar2;
                          puVar8 = puVar4 + -9;
                          if (uVar11 != 9) {
                            uVar2 = puVar3[-10];
                            puVar3[-10] = puVar4[-10];
                            puVar9 = puVar3 + -10;
                            puVar4[-10] = uVar2;
                            puVar8 = puVar4 + -10;
                            if (uVar11 != 10) {
                              uVar2 = puVar3[-0xb];
                              puVar3[-0xb] = puVar4[-0xb];
                              puVar9 = puVar3 + -0xb;
                              puVar4[-0xb] = uVar2;
                              puVar8 = puVar4 + -0xb;
                              if (uVar11 != 0xb) {
                                uVar2 = puVar3[-0xc];
                                puVar3[-0xc] = puVar4[-0xc];
                                puVar9 = puVar3 + -0xc;
                                puVar4[-0xc] = uVar2;
                                puVar8 = puVar4 + -0xc;
                                if (uVar11 != 0xc) {
                                  uVar2 = puVar3[-0xd];
                                  puVar3[-0xd] = puVar4[-0xd];
                                  puVar9 = puVar3 + -0xd;
                                  puVar4[-0xd] = uVar2;
                                  puVar8 = puVar4 + -0xd;
                                  if (uVar11 != 0xd) {
                                    uVar2 = puVar3[-0xe];
                                    puVar3[-0xe] = puVar4[-0xe];
                                    puVar4[-0xe] = uVar2;
                                    if (uVar11 == 0xf) {
                                      uVar2 = puVar3[-0xf];
                                      puVar3[-0xf] = puVar4[-0xf];
                                      puVar4[-0xf] = uVar2;
                                      uVar5 = 0xf;
                                      puVar4 = puVar4 + -0xf;
                                      puVar9 = puVar3 + -0xf;
                                    }
                                    else {
                                      uVar5 = 0xe;
                                      puVar4 = puVar4 + -0xe;
                                      puVar9 = puVar3 + -0xe;
                                    }
                                    goto LAB_00fcd2b4;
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
            uVar5 = uVar11;
            puVar4 = puVar8;
          }
LAB_00fcd2b4:
          uVar1 = ((uVar10 - uVar11) - 0x10 >> 4) + 1;
          if ((uVar10 - 1) - uVar11 < 0xf) {
LAB_00fcd328:
            uVar2 = puVar9[-1];
            puVar9[-1] = puVar4[-1];
            puVar4[-1] = uVar2;
            if ((long)(uVar5 + 1) < (long)uVar10) {
              uVar2 = puVar9[-2];
              puVar9[-2] = puVar4[-2];
              puVar4[-2] = uVar2;
              if ((long)(uVar5 + 2) < (long)uVar10) {
                uVar2 = puVar9[-3];
                puVar9[-3] = puVar4[-3];
                puVar4[-3] = uVar2;
                if ((long)(uVar5 + 3) < (long)uVar10) {
                  uVar2 = puVar9[-4];
                  puVar9[-4] = puVar4[-4];
                  puVar4[-4] = uVar2;
                  if ((long)(uVar5 + 4) < (long)uVar10) {
                    uVar2 = puVar9[-5];
                    puVar9[-5] = puVar4[-5];
                    puVar4[-5] = uVar2;
                    if ((long)(uVar5 + 5) < (long)uVar10) {
                      uVar2 = puVar9[-6];
                      puVar9[-6] = puVar4[-6];
                      puVar4[-6] = uVar2;
                      if ((long)(uVar5 + 6) < (long)uVar10) {
                        uVar2 = puVar9[-7];
                        puVar9[-7] = puVar4[-7];
                        puVar4[-7] = uVar2;
                        if ((long)(uVar5 + 7) < (long)uVar10) {
                          uVar2 = puVar9[-8];
                          puVar9[-8] = puVar4[-8];
                          puVar4[-8] = uVar2;
                          if ((long)(uVar5 + 8) < (long)uVar10) {
                            uVar2 = puVar9[-9];
                            puVar9[-9] = puVar4[-9];
                            puVar4[-9] = uVar2;
                            if ((long)(uVar5 + 9) < (long)uVar10) {
                              uVar2 = puVar9[-10];
                              puVar9[-10] = puVar4[-10];
                              puVar4[-10] = uVar2;
                              if ((long)(uVar5 + 10) < (long)uVar10) {
                                uVar2 = puVar9[-0xb];
                                puVar9[-0xb] = puVar4[-0xb];
                                puVar4[-0xb] = uVar2;
                                if ((long)(uVar5 + 0xb) < (long)uVar10) {
                                  uVar2 = puVar9[-0xc];
                                  puVar9[-0xc] = puVar4[-0xc];
                                  puVar4[-0xc] = uVar2;
                                  if ((long)(uVar5 + 0xc) < (long)uVar10) {
                                    uVar2 = puVar9[-0xd];
                                    puVar9[-0xd] = puVar4[-0xd];
                                    puVar4[-0xd] = uVar2;
                                    if ((long)(uVar5 + 0xd) < (long)uVar10) {
                                      uVar2 = puVar9[-0xe];
                                      puVar9[-0xe] = puVar4[-0xe];
                                      puVar4[-0xe] = uVar2;
                                      if ((long)(uVar5 + 0xe) < (long)uVar10) {
                                        uVar2 = puVar9[-0xf];
                                        puVar9[-0xf] = puVar4[-0xf];
                                        puVar4[-0xf] = uVar2;
                                        param_1 = puVar3 + -uVar10;
                                        goto LAB_00fcd4c4;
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
              }
            }
          }
          else {
            uVar16 = 0;
            lVar12 = 0;
            do {
              uVar19 = *(undefined8 *)(param_1 + lVar12 + (lVar15 - uVar11));
              uVar16 = uVar16 + 1;
              uVar18 = *(undefined8 *)((long)(param_1 + lVar12 + (lVar13 - uVar11)) + 8);
              uVar17 = *(undefined8 *)(param_1 + lVar12 + (lVar13 - uVar11));
              *(undefined8 *)((long)(param_1 + lVar12 + (lVar13 - uVar11)) + 8) =
                   *(undefined8 *)((long)(param_1 + lVar12 + (lVar15 - uVar11)) + 8);
              *(undefined8 *)(param_1 + lVar12 + (lVar13 - uVar11)) = uVar19;
              *(undefined8 *)((long)(param_1 + lVar12 + (lVar15 - uVar11)) + 8) = uVar18;
              *(undefined8 *)(param_1 + lVar12 + (lVar15 - uVar11)) = uVar17;
              lVar12 = lVar12 + -0x10;
            } while (uVar16 < uVar1);
            puVar9 = puVar9 + uVar1 * -0x10;
            puVar4 = puVar4 + uVar1 * -0x10;
            uVar5 = uVar5 + uVar1 * 0x10;
            if (uVar10 - uVar11 != uVar1 * 0x10) goto LAB_00fcd328;
          }
          param_1 = puVar3 + -uVar10;
        }
      }
LAB_00fcd4c4:
      lVar13 = 0;
      if (uVar14 != 0) {
        lVar13 = (long)uVar6 / (long)uVar14;
      }
      uVar10 = uVar6 - lVar13 * uVar14;
      uVar6 = uVar14;
      if (uVar10 == 0) {
        return;
      }
    }
  } while( true );
}

