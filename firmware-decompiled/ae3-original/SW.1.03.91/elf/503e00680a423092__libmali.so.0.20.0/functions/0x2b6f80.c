// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0xbe0 处的操作。
// rea decompile_all
// name: FUN_002b6f80
// address: 0x2b6f80
// body: available
// range: 0x2b6f80-0x2b78d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b7148 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7554 to 0x2b6000 FUN_002b6000 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6f80(long param_1,int param_2,uint param_3,uint param_4,int param_5,long param_6,
                 char param_7)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  undefined4 uVar23;
  
  lVar20 = param_1 + 0x13000;
  uVar2 = *(uint *)(param_1 + 0x257c0);
  if (param_2 - 0x8246U < 6) {
    uVar19 = 1 << (ulong)(param_2 - 0x8246U & 0x1f);
  }
  else {
    uVar19 = 0xffff;
    if (param_2 != 0x1100) {
      uVar14 = 0xf7;
      uVar13 = 1;
      goto LAB_002b7134;
    }
  }
  if (param_3 == 0x824f) {
    bVar5 = false;
    bVar9 = false;
    uVar21 = 8;
LAB_002b7048:
    if (param_4 == 0x9146) {
      bVar3 = false;
      bVar8 = false;
      bVar7 = false;
      bVar6 = true;
      bVar4 = true;
      uVar23 = 1;
    }
    else if (param_4 < 0x9147) {
      if (param_4 == 0x1100) {
        bVar6 = false;
        bVar3 = true;
        bVar8 = true;
        bVar7 = true;
        bVar4 = true;
        uVar23 = 0xffff;
      }
      else {
        if (param_4 != 0x826b) {
LAB_002b74e0:
          uVar14 = 0xf9;
          goto LAB_002b748c;
        }
        bVar3 = true;
        bVar6 = true;
        bVar8 = false;
        bVar7 = false;
        bVar4 = false;
        uVar23 = 8;
      }
    }
    else if (param_4 == 0x9147) {
      bVar6 = true;
      bVar3 = false;
      bVar8 = false;
      bVar4 = false;
      bVar7 = true;
      uVar23 = 2;
    }
    else {
      if (param_4 != 0x9148) goto LAB_002b74e0;
      bVar8 = true;
      bVar6 = true;
      bVar3 = false;
      bVar7 = false;
      bVar4 = false;
      uVar23 = 4;
    }
    if (param_5 < 0) {
      uVar14 = 0x11;
      uVar13 = 2;
    }
    else {
      if ((((uVar19 & 1) == 0) || (!bVar9)) || (!bVar4)) {
        if ((param_5 < 1) || (bVar9 = false, param_6 == 0)) goto LAB_002b71ac;
      }
      else if ((param_5 < 1) || (bVar9 = true, param_6 == 0)) {
        if (param_7 == '\0') {
          lVar12 = lVar20 + (ulong)uVar2 * 0x470;
          *(undefined8 *)(lVar12 + 0xbe0) = 0;
          *(undefined8 *)(lVar12 + 0xbc0) = 0;
          *(undefined8 *)(lVar12 + 0xbc8) = 0;
          *(undefined8 *)(lVar12 + 0xbd0) = 0;
          *(undefined8 *)(lVar12 + 0xbd8) = 0;
        }
        else {
          lVar12 = lVar20 + (ulong)uVar2 * 0x470;
          *(undefined4 *)(lVar12 + 0xbe0) = 0xffffffff;
          *(undefined4 *)(lVar12 + 0xbe4) = 0x1ffffff;
          *(undefined8 *)(lVar12 + 0xbc0) = 0xffffffffffffffff;
          *(undefined8 *)(lVar12 + 0xbc8) = 0xffffffffffffffff;
          *(undefined8 *)(lVar12 + 0xbd0) = 0xffffffffffffffff;
          *(undefined8 *)(lVar12 + 0xbd8) = 0xffffffffffffffff;
        }
LAB_002b71ac:
        bVar9 = param_7 != '\0';
        uVar18 = 1;
        lVar17 = lVar20 + (ulong)uVar2 * 0x470;
        lVar12 = 0;
        do {
          if ((uVar19 & (&DAT_010906d0)[lVar12]) != 0) {
            lVar10 = 0;
            uVar11 = uVar18;
            do {
              if ((uVar21 & (&DAT_010906f0)[lVar10]) != 0) {
                if (bVar4) {
                  lVar1 = lVar17 + 0xbe8;
                  uVar22 = (ulong)(uVar11 - 1 >> 5);
                  uVar15 = 1 << (ulong)(uVar11 - 1 & 0x1f);
                  uVar16 = *(uint *)(lVar1 + uVar22 * 4);
                  if (bVar9) {
                    *(uint *)(lVar1 + uVar22 * 4) = uVar16 | uVar15;
                    if (bVar7) {
                      uVar22 = (ulong)(uVar11 >> 5);
                      uVar16 = 1 << (ulong)(uVar11 & 0x1f);
                      goto LAB_002b73fc;
                    }
                    if (bVar8) {
                      uVar15 = uVar11 + 1 >> 5;
                      uVar16 = 1 << (ulong)(uVar11 + 1 & 0x1f);
                      goto LAB_002b741c;
                    }
                  }
                  else {
                    *(uint *)(lVar1 + uVar22 * 4) = uVar16 & (uVar15 ^ 0xffffffff);
                    if (bVar7) {
                      uVar22 = (ulong)(uVar11 >> 5);
                      uVar16 = 1 << (ulong)(uVar11 & 0x1f);
                      goto LAB_002b7364;
                    }
                    if (bVar8) {
                      uVar15 = uVar11 + 1 >> 5;
                      uVar16 = 1 << (ulong)(uVar11 + 1 & 0x1f);
                      goto LAB_002b72f8;
                    }
                  }
LAB_002b720c:
                  if (bVar3) {
                    uVar15 = uVar11 + 2 >> 5;
                    uVar16 = 1 << (ulong)(uVar11 + 2 & 0x1f);
                    if (bVar9) goto LAB_002b73e0;
LAB_002b7318:
                    *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) =
                         *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) & (uVar16 ^ 0xffffffff);
                  }
                }
                else {
                  if (bVar7) {
                    uVar22 = (ulong)(uVar11 >> 5);
                    uVar16 = 1 << (ulong)(uVar11 & 0x1f);
                    if (bVar9) {
LAB_002b73fc:
                      *(uint *)(lVar17 + 0xbe8 + uVar22 * 4) =
                           *(uint *)(lVar17 + 0xbe8 + uVar22 * 4) | uVar16;
                      if (bVar8) {
                        uVar15 = uVar11 + 1 >> 5;
                        uVar16 = 1 << (ulong)(uVar11 + 1 & 0x1f);
                        goto LAB_002b741c;
                      }
                    }
                    else {
LAB_002b7364:
                      *(uint *)(lVar17 + 0xbe8 + uVar22 * 4) =
                           *(uint *)(lVar17 + 0xbe8 + uVar22 * 4) & (uVar16 ^ 0xffffffff);
                      if (bVar8) {
                        uVar15 = uVar11 + 1 >> 5;
                        uVar16 = 1 << (ulong)(uVar11 + 1 & 0x1f);
                        goto LAB_002b72f8;
                      }
                    }
                    goto LAB_002b720c;
                  }
                  if (!bVar8) goto LAB_002b720c;
                  uVar15 = uVar11 + 1 >> 5;
                  uVar16 = 1 << (ulong)(uVar11 + 1 & 0x1f);
                  if (!bVar9) {
LAB_002b72f8:
                    *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) =
                         *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) & (uVar16 ^ 0xffffffff);
                    if (!bVar3) goto LAB_002b7210;
                    uVar15 = uVar11 + 2 >> 5;
                    uVar16 = 1 << (ulong)(uVar11 + 2 & 0x1f);
                    goto LAB_002b7318;
                  }
LAB_002b741c:
                  *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) =
                       *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) | uVar16;
                  if (!bVar3) goto LAB_002b7210;
                  uVar15 = uVar11 + 2 >> 5;
                  uVar16 = 1 << (ulong)(uVar11 + 2 & 0x1f);
LAB_002b73e0:
                  *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) =
                       *(uint *)(lVar17 + 0xbe8 + (ulong)uVar15 * 4) | uVar16;
                }
              }
LAB_002b7210:
              lVar10 = lVar10 + 1;
              uVar11 = uVar11 + 4;
            } while (lVar10 != 9);
          }
          lVar12 = lVar12 + 1;
          uVar18 = uVar18 + 0x24;
          if (lVar12 == 6) {
            if ((uVar19 >> 4 & 1) != 0) {
              FUN_002b6000(lVar20 + (ulong)uVar2 * 0x470 + 0xc08,uVar21,uVar23,bVar9);
            }
            if ((uVar19 >> 3 & 1) == 0) {
              return;
            }
            FUN_002b6000(lVar20 + (ulong)uVar2 * 0x470 + 0xc18,uVar21,uVar23,bVar9);
            return;
          }
        } while( true );
      }
      if ((!bVar5 && uVar19 != 0xffff) && (!bVar6)) {
        uVar22 = (ulong)uVar2;
        if ((uVar19 >> 3 & 1) == 0) {
          if (param_7 == '\0') {
            if ((uVar19 & 0x10) == 0) {
              lVar12 = 0;
              lVar20 = lVar20 + uVar22 * 0x470 + 0xbc0;
              do {
                uVar2 = *(uint *)(param_6 + lVar12 * 4);
                lVar12 = lVar12 + 1;
                if (uVar2 < 0x139) {
                  if (bVar9) {
                    *(uint *)(lVar20 + (ulong)(uVar2 >> 5) * 4) =
                         *(uint *)(lVar20 + (ulong)(uVar2 >> 5) * 4) &
                         (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU);
                  }
                }
              } while ((int)lVar12 < param_5);
            }
            else {
              lVar20 = 0;
              do {
                uVar2 = *(uint *)(param_6 + lVar20 * 4);
                if (uVar2 < 0x139) {
                  lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
                  if (!bVar9) goto LAB_002b76a4;
                  *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                       *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) &
                       (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU);
                }
                else {
LAB_002b76a4:
                  FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x58,uVar21,uVar2,0);
                }
                lVar20 = lVar20 + 1;
              } while ((int)lVar20 < param_5);
            }
          }
          else if ((uVar19 & 0x10) == 0) {
            lVar12 = 0;
            lVar20 = lVar20 + uVar22 * 0x470 + 0xbc0;
            do {
              uVar2 = *(uint *)(param_6 + lVar12 * 4);
              lVar12 = lVar12 + 1;
              if (uVar2 < 0x139) {
                if (bVar9) {
                  *(uint *)(lVar20 + (ulong)(uVar2 >> 5) * 4) =
                       *(uint *)(lVar20 + (ulong)(uVar2 >> 5) * 4) | 1 << (ulong)(uVar2 & 0x1f);
                }
              }
            } while ((int)lVar12 < param_5);
          }
          else {
            lVar20 = 0;
            do {
              uVar2 = *(uint *)(param_6 + lVar20 * 4);
              if (uVar2 < 0x139) {
                lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
                if (!bVar9) goto LAB_002b776c;
                *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                     *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) | 1 << (ulong)(uVar2 & 0x1f);
              }
              else {
LAB_002b776c:
                FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x58,uVar21,uVar2,param_7)
                ;
              }
              lVar20 = lVar20 + 1;
            } while ((int)lVar20 < param_5);
          }
        }
        else if (param_7 == '\0') {
          if ((uVar19 & 0x10) == 0) {
            lVar20 = 0;
            do {
              uVar2 = *(uint *)(param_6 + lVar20 * 4);
              if (uVar2 < 0x139) {
                lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
                if (!bVar9) goto LAB_002b75dc;
                *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                     *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) &
                     (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU);
              }
              else {
LAB_002b75dc:
                FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x68,uVar21,uVar2,0);
              }
              lVar20 = lVar20 + 1;
            } while ((int)lVar20 < param_5);
          }
          else {
            lVar20 = 0;
            do {
              uVar2 = *(uint *)(param_6 + lVar20 * 4);
              if (uVar2 < 0x139) {
                lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
                if (!bVar9) goto LAB_002b7820;
                *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                     *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) &
                     (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU);
              }
              else {
LAB_002b7820:
                FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x58,uVar21,uVar2,0);
              }
              lVar20 = lVar20 + 1;
            } while ((int)lVar20 < param_5);
          }
        }
        else if ((uVar19 & 0x10) == 0) {
          lVar20 = 0;
          do {
            uVar2 = *(uint *)(param_6 + lVar20 * 4);
            if (uVar2 < 0x139) {
              lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
              if (!bVar9) goto LAB_002b76ec;
              *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                   *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) | 1 << (ulong)(uVar2 & 0x1f);
            }
            else {
LAB_002b76ec:
              FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x68,uVar21,uVar2,param_7);
            }
            lVar20 = lVar20 + 1;
          } while ((int)lVar20 < param_5);
        }
        else {
          lVar20 = 0;
          do {
            uVar2 = *(uint *)(param_6 + lVar20 * 4);
            if (uVar2 < 0x139) {
              lVar12 = param_1 + 0x13bb0 + uVar22 * 0x470 + 0x10;
              if (!bVar9) goto LAB_002b7864;
              *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) =
                   *(uint *)(lVar12 + (ulong)(uVar2 >> 5) * 4) | 1 << (ulong)(uVar2 & 0x1f);
            }
            else {
LAB_002b7864:
              FUN_002b5d40(param_1,param_1 + 0x13bb0 + uVar22 * 0x470 + 0x58,uVar21,uVar2,param_7);
            }
            lVar20 = lVar20 + 1;
          } while ((int)lVar20 < param_5);
        }
        return;
      }
      uVar14 = 0xfa;
      uVar13 = 3;
    }
  }
  else {
    if (0x824f < param_3) {
      if (param_3 == 0x8268) {
        bVar5 = false;
        bVar9 = false;
        uVar21 = 0x40;
      }
      else if (param_3 < 0x8269) {
        if (param_3 == 0x8250) {
          bVar5 = false;
          bVar9 = false;
          uVar21 = 0x10;
        }
        else {
          if (param_3 != 0x8251) goto LAB_002b7484;
          bVar5 = false;
          bVar9 = false;
          uVar21 = 0x20;
        }
      }
      else if (param_3 == 0x8269) {
        bVar5 = false;
        bVar9 = false;
        uVar21 = 0x80;
      }
      else {
        if (param_3 != 0x826a) goto LAB_002b7484;
        bVar5 = false;
        bVar9 = false;
        uVar21 = 0x100;
      }
      goto LAB_002b7048;
    }
    if (param_3 == 0x824c) {
      bVar5 = false;
      bVar9 = true;
      uVar21 = 1;
      goto LAB_002b7048;
    }
    if (0x824c < param_3) {
      if (param_3 == 0x824d) {
        bVar5 = false;
        bVar9 = false;
        uVar21 = 2;
      }
      else {
        if (param_3 != 0x824e) goto LAB_002b7484;
        bVar5 = false;
        bVar9 = false;
        uVar21 = 4;
      }
      goto LAB_002b7048;
    }
    if (param_3 == 0x1100) {
      uVar21 = 0xffff;
      bVar5 = true;
      bVar9 = true;
      goto LAB_002b7048;
    }
LAB_002b7484:
    uVar14 = 0xf8;
LAB_002b748c:
    uVar13 = 1;
  }
LAB_002b7134:
  FUN_002b8d80(param_1,uVar13,uVar14);
  return;
}

