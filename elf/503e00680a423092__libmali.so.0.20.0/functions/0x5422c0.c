// 功能：功能未能确认；检查条件 *param_3 < 0。
// rea decompile_all
// name: FUN_005422c0
// address: 0x5422c0
// body: available
// range: 0x5422c0-0x542b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005422c0(char *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  
  if (*param_3 < 0) {
    uVar2 = FUN_0053e920();
    if (param_2 < 0x19) {
      lVar11 = param_2 - 1;
      pcVar6 = param_1;
      if (param_2 == 0) goto LAB_0054293c;
    }
    else {
      lVar11 = 0x18;
      if (param_2 < (ulong)uVar2 + 0x19) {
        uVar2 = (int)param_2 - 0x19;
      }
      pcVar6 = param_1 + uVar2;
    }
    pcVar4 = "\n***FORMATTING ERROR***\n";
    uVar7 = lVar11 + 1;
    if (("\n***FORMATTING ERROR***\n" < pcVar6 + 0x10 && pcVar6 < "RROR***\n") || (uVar7 < 0x16)) {
      uVar5 = 0;
      do {
        pcVar6[uVar5] = "\n***FORMATTING ERROR***\n"[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar7 != uVar5);
    }
    else {
      uVar5 = uVar7;
      if (8 < uVar7) {
        uVar5 = 8;
      }
      if (uVar5 == 0) {
        lVar10 = lVar11;
        pcVar9 = pcVar6;
      }
      else {
        *pcVar6 = '\n';
        if (uVar5 == 1) {
          pcVar4 = "***FORMATTING ERROR***\n";
          lVar10 = lVar11 + -1;
          pcVar9 = pcVar6 + 1;
        }
        else {
          pcVar6[1] = '*';
          if (uVar5 == 2) {
            pcVar4 = "**FORMATTING ERROR***\n";
            lVar10 = lVar11 + -2;
            pcVar9 = pcVar6 + 2;
          }
          else {
            pcVar6[2] = '*';
            if (uVar5 == 3) {
              pcVar4 = "*FORMATTING ERROR***\n";
              lVar10 = lVar11 + -3;
              pcVar9 = pcVar6 + 3;
            }
            else {
              pcVar6[3] = '*';
              if (uVar5 == 4) {
                pcVar4 = "FORMATTING ERROR***\n";
                lVar10 = lVar11 + -4;
                pcVar9 = pcVar6 + 4;
              }
              else {
                pcVar6[4] = 'F';
                if (uVar5 == 5) {
                  pcVar4 = "ORMATTING ERROR***\n";
                  lVar10 = lVar11 + -5;
                  pcVar9 = pcVar6 + 5;
                }
                else {
                  pcVar6[5] = 'O';
                  if (uVar5 == 6) {
                    pcVar4 = "RMATTING ERROR***\n";
                    lVar10 = lVar11 + -6;
                    pcVar9 = pcVar6 + 6;
                  }
                  else {
                    pcVar6[6] = 'R';
                    if (uVar5 == 7) {
                      pcVar4 = "MATTING ERROR***\n";
                      lVar10 = lVar11 + -7;
                      pcVar9 = pcVar6 + 7;
                    }
                    else {
                      pcVar6[7] = 'M';
                      if (uVar5 == 8) {
                        pcVar4 = "ATTING ERROR***\n";
                        lVar10 = lVar11 + -8;
                        pcVar9 = pcVar6 + 8;
                      }
                      else {
                        pcVar6[8] = 'A';
                        if (uVar5 == 9) {
                          pcVar4 = "TTING ERROR***\n";
                          lVar10 = lVar11 + -9;
                          pcVar9 = pcVar6 + 9;
                        }
                        else {
                          pcVar6[9] = 'T';
                          if (uVar5 == 10) {
                            pcVar4 = "TING ERROR***\n";
                            lVar10 = lVar11 + -10;
                            pcVar9 = pcVar6 + 10;
                          }
                          else {
                            pcVar6[10] = 'T';
                            if (uVar5 == 0xb) {
                              pcVar4 = "ING ERROR***\n";
                              lVar10 = lVar11 + -0xb;
                              pcVar9 = pcVar6 + 0xb;
                            }
                            else {
                              pcVar6[0xb] = 'I';
                              if (uVar5 == 0xc) {
                                pcVar4 = "NG ERROR***\n";
                                lVar10 = lVar11 + -0xc;
                                pcVar9 = pcVar6 + 0xc;
                              }
                              else {
                                pcVar6[0xc] = 'N';
                                if (uVar5 == 0xd) {
                                  pcVar4 = "G ERROR***\n";
                                  lVar10 = lVar11 + -0xd;
                                  pcVar9 = pcVar6 + 0xd;
                                }
                                else {
                                  pcVar6[0xd] = 'G';
                                  if (uVar5 == 0xf) {
                                    pcVar6[0xe] = ' ';
                                    pcVar4 = "ERROR***\n";
                                    lVar10 = lVar11 + -0xf;
                                    pcVar9 = pcVar6 + 0xf;
                                  }
                                  else {
                                    pcVar4 = " ERROR***\n";
                                    lVar10 = lVar11 + -0xe;
                                    pcVar9 = pcVar6 + 0xe;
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
      uVar1 = ((uVar7 - uVar5) - 0x10 >> 4) + 1;
      lVar12 = uVar1 * 0x10;
      if (lVar11 - uVar5 < 0xf) {
        *pcVar9 = *pcVar4;
      }
      else {
        uVar3 = 0;
        lVar11 = 0;
        do {
          uVar13 = *(undefined8 *)("\n***FORMATTING ERROR***\n" + lVar11 + uVar5);
          uVar3 = uVar3 + 1;
          *(undefined8 *)(pcVar6 + lVar11 + uVar5 + 8) =
               *(undefined8 *)("\n***FORMATTING ERROR***\n" + lVar11 + uVar5 + 8);
          *(undefined8 *)(pcVar6 + lVar11 + uVar5) = uVar13;
          lVar11 = lVar11 + 0x10;
        } while (uVar3 < uVar1);
        lVar10 = lVar10 + uVar1 * -0x10;
        if ((uVar7 - uVar5 == lVar12) ||
           (pcVar9[lVar12] = pcVar4[lVar12], pcVar4 = pcVar4 + lVar12, pcVar9 = pcVar9 + lVar12,
           lVar10 == 0)) goto LAB_0054293c;
      }
      pcVar9[1] = pcVar4[1];
      if ((((lVar10 != 1) &&
           (((pcVar9[2] = pcVar4[2], lVar10 != 2 && (pcVar9[3] = pcVar4[3], lVar10 != 3)) &&
            (pcVar9[4] = pcVar4[4], lVar10 != 4)))) &&
          (((pcVar9[5] = pcVar4[5], lVar10 != 5 && (pcVar9[6] = pcVar4[6], lVar10 != 6)) &&
           (pcVar9[7] = pcVar4[7], lVar10 != 7)))) &&
         (((pcVar9[8] = pcVar4[8], lVar10 != 8 && (pcVar9[9] = pcVar4[9], lVar10 != 9)) &&
          ((pcVar9[10] = pcVar4[10], lVar10 != 10 &&
           (((pcVar9[0xb] = pcVar4[0xb], lVar10 != 0xb && (pcVar9[0xc] = pcVar4[0xc], lVar10 != 0xc)
             ) && (pcVar9[0xd] = pcVar4[0xd], lVar10 != 0xd)))))))) {
        pcVar9[0xe] = pcVar4[0xe];
      }
    }
LAB_0054293c:
    param_1[param_2 - 1] = '\0';
    *param_3 = param_2 - 1;
    return;
  }
  if (*param_3 < (long)param_2) {
    return;
  }
  if (param_2 < 0x1a) {
    uVar7 = param_2 - 1;
    if (param_2 == 0) {
      *param_3 = -1;
      return;
    }
  }
  else {
    uVar7 = 0x19;
    param_1 = param_1 + ((int)param_2 - 0x1a);
  }
  pcVar6 = "\n***MESSAGE TRUNCATED***\n";
  uVar5 = uVar7 + 1;
  if (("\n***MESSAGE TRUNCATED***\n" < param_1 + 0x10 && param_1 < "CATED***\n") || (uVar5 < 0x16))
  {
    uVar7 = 0;
    do {
      param_1[uVar7] = "\n***MESSAGE TRUNCATED***\n"[uVar7];
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar5);
    *param_3 = param_2 - 1;
    return;
  }
  uVar1 = uVar5;
  if (8 < uVar5) {
    uVar1 = 8;
  }
  if (uVar1 == 0) {
    pcVar4 = param_1;
    pcVar9 = param_1;
    if (uVar7 < 0xf) goto LAB_00542978;
LAB_005424c4:
    uVar8 = ((uVar5 - uVar1) - 0x10 >> 4) + 1;
    lVar10 = uVar8 * 0x10;
    lVar11 = 0;
    uVar3 = 0;
    do {
      uVar13 = *(undefined8 *)("\n***MESSAGE TRUNCATED***\n" + lVar11 + uVar1);
      uVar3 = uVar3 + 1;
      *(undefined8 *)(param_1 + lVar11 + uVar1 + 8) =
           *(undefined8 *)("\n***MESSAGE TRUNCATED***\n" + lVar11 + uVar1 + 8);
      *(undefined8 *)(param_1 + lVar11 + uVar1) = uVar13;
      lVar11 = lVar11 + 0x10;
    } while (uVar3 < uVar8);
    pcVar4 = pcVar9 + lVar10;
    uVar7 = uVar7 + uVar8 * -0x10;
    if ((uVar5 - uVar1 == lVar10) ||
       (pcVar9[lVar10] = pcVar6[lVar10], pcVar6 = pcVar6 + lVar10, uVar7 == 0)) goto LAB_005425f0;
  }
  else {
    *param_1 = '\n';
    pcVar4 = param_1 + 1;
    uVar3 = uVar7 - 1;
    if (uVar1 == 1) {
      pcVar6 = "***MESSAGE TRUNCATED***\n";
    }
    else {
      param_1[1] = '*';
      pcVar4 = param_1 + 2;
      uVar3 = uVar7 - 2;
      if (uVar1 == 2) {
        pcVar6 = "**MESSAGE TRUNCATED***\n";
      }
      else {
        param_1[2] = '*';
        pcVar4 = param_1 + 3;
        uVar3 = uVar7 - 3;
        if (uVar1 == 3) {
          pcVar6 = "*MESSAGE TRUNCATED***\n";
        }
        else {
          param_1[3] = '*';
          pcVar4 = param_1 + 4;
          uVar3 = uVar7 - 4;
          if (uVar1 == 4) {
            pcVar6 = "MESSAGE TRUNCATED***\n";
          }
          else {
            param_1[4] = 'M';
            pcVar4 = param_1 + 5;
            uVar3 = uVar7 - 5;
            if (uVar1 == 5) {
              pcVar6 = "ESSAGE TRUNCATED***\n";
            }
            else {
              param_1[5] = 'E';
              pcVar4 = param_1 + 6;
              uVar3 = uVar7 - 6;
              if (uVar1 == 6) {
                pcVar6 = "SSAGE TRUNCATED***\n";
              }
              else {
                param_1[6] = 'S';
                pcVar4 = param_1 + 7;
                uVar3 = uVar7 - 7;
                if (uVar1 == 7) {
                  pcVar6 = "SAGE TRUNCATED***\n";
                }
                else {
                  param_1[7] = 'S';
                  pcVar4 = param_1 + 8;
                  uVar3 = uVar7 - 8;
                  if (uVar1 == 8) {
                    pcVar6 = "AGE TRUNCATED***\n";
                  }
                  else {
                    param_1[8] = 'A';
                    pcVar4 = param_1 + 9;
                    uVar3 = uVar7 - 9;
                    if (uVar1 == 9) {
                      pcVar6 = "GE TRUNCATED***\n";
                    }
                    else {
                      param_1[9] = 'G';
                      pcVar4 = param_1 + 10;
                      uVar3 = uVar7 - 10;
                      if (uVar1 == 10) {
                        pcVar6 = "E TRUNCATED***\n";
                      }
                      else {
                        param_1[10] = 'E';
                        pcVar4 = param_1 + 0xb;
                        uVar3 = uVar7 - 0xb;
                        if (uVar1 == 0xb) {
                          pcVar6 = " TRUNCATED***\n";
                        }
                        else {
                          param_1[0xb] = ' ';
                          pcVar4 = param_1 + 0xc;
                          uVar3 = uVar7 - 0xc;
                          if (uVar1 == 0xc) {
                            pcVar6 = "TRUNCATED***\n";
                          }
                          else {
                            param_1[0xc] = 'T';
                            pcVar4 = param_1 + 0xd;
                            uVar3 = uVar7 - 0xd;
                            if (uVar1 == 0xd) {
                              pcVar6 = "RUNCATED***\n";
                            }
                            else {
                              param_1[0xd] = 'R';
                              pcVar4 = param_1 + 0xe;
                              uVar3 = uVar7 - 0xe;
                              if (uVar1 == 0xf) {
                                param_1[0xe] = 'U';
                                pcVar4 = param_1 + 0xf;
                                uVar3 = uVar7 - 0xf;
                                pcVar6 = "NCATED***\n";
                              }
                              else {
                                pcVar6 = "UNCATED***\n";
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
    uVar8 = uVar7 - uVar1;
    uVar7 = uVar3;
    pcVar9 = pcVar4;
    if (0xe < uVar8) goto LAB_005424c4;
LAB_00542978:
    *pcVar4 = *pcVar6;
  }
  pcVar4[1] = pcVar6[1];
  if ((((uVar7 != 1) &&
       ((((pcVar4[2] = pcVar6[2], uVar7 != 2 && (pcVar4[3] = pcVar6[3], uVar7 != 3)) &&
         (pcVar4[4] = pcVar6[4], uVar7 != 4)) &&
        ((pcVar4[5] = pcVar6[5], uVar7 != 5 && (pcVar4[6] = pcVar6[6], uVar7 != 6)))))) &&
      (pcVar4[7] = pcVar6[7], uVar7 != 7)) &&
     (((pcVar4[8] = pcVar6[8], uVar7 != 8 && (pcVar4[9] = pcVar6[9], uVar7 != 9)) &&
      ((pcVar4[10] = pcVar6[10], uVar7 != 10 &&
       (((pcVar4[0xb] = pcVar6[0xb], uVar7 != 0xb && (pcVar4[0xc] = pcVar6[0xc], uVar7 != 0xc)) &&
        (pcVar4[0xd] = pcVar6[0xd], uVar7 != 0xd)))))))) {
    pcVar4[0xe] = pcVar6[0xe];
  }
LAB_005425f0:
  *param_3 = param_2 - 1;
  return;
}

