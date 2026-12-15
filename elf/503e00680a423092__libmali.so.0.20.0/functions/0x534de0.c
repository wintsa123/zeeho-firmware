// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00534de0
// address: 0x534de0
// body: available
// range: 0x534de0-0x5353c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00534de0(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = param_1;
  uStack_18 = param_2;
  iVar6 = FUN_0050b460(param_3);
  if (1 < iVar6) {
    return 1;
  }
  uVar9 = FUN_0050b5a0();
  uVar7 = (uint)(uVar9 >> 1) & 0x7fffffff;
  if ((uVar9 >> 1 & 0x7fffffff) == 0) {
    local_10 = local_20;
    local_8 = uStack_18;
    iVar8 = FUN_0050b4a0(param_3);
    FUN_00534a00(&local_10,iVar6,iVar8);
    if (iVar8 < 1) {
      return 1;
    }
    if (iVar6 == 0) goto LAB_00535150;
  }
  else {
    uVar12 = 0xffffffff;
    lVar13 = 0;
    uVar16 = 0xffffffff;
    do {
      uVar14 = (uint)*(char *)((long)&local_20 + lVar13);
      cVar1 = *(char *)((long)&local_20 + (long)(int)(uVar7 + (int)lVar13));
      uVar10 = (uint)cVar1;
      uVar15 = (uint)*(char *)((long)&local_20 + lVar13);
      uVar11 = (uint)cVar1;
      if ((int)uVar10 < 0) {
        if (-1 < (int)uVar14) goto LAB_00534e88;
      }
      else {
        if (-1 < (int)uVar14) {
          if ((uVar14 != (uVar10 ^ uVar7)) && (uVar15 != uVar11)) {
            return 0;
          }
LAB_00534e88:
          if ((uVar16 != 0xffffffff) && (((uVar15 ^ uVar16) & uVar7) != 0)) {
            return 0;
          }
          uVar16 = uVar15;
        }
        if (-1 < (int)uVar10) {
          if ((uVar12 != 0xffffffff) && (((uVar11 ^ uVar12) & uVar7) != 0)) {
            return 0;
          }
          uVar12 = uVar11;
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != (ulong)(uVar7 - 1) + 1);
    if (iVar6 == 0) {
      iVar6 = uVar7 + 1;
      lVar13 = 0;
      uVar16 = uVar7 | 1;
      do {
        bVar5 = *(byte *)((long)&local_20 + lVar13);
        bVar2 = *(byte *)((long)&local_20 + lVar13 + 1);
        bVar3 = *(byte *)((long)&local_20 + (long)iVar6);
        bVar4 = *(byte *)((long)&local_20 + (long)(int)(uVar7 + (int)lVar13));
        if ((-1 < (char)bVar5) && ((bVar5 & 1) != 0)) {
          return 0;
        }
        if ((-1 < (char)bVar2) && ((bVar2 & 1) == 0)) {
          return 0;
        }
        if ((-1 < (char)bVar4) && ((bVar4 & 1) != 0)) {
          return 0;
        }
        uVar11 = (uint)(char)bVar2;
        uVar12 = (uint)(char)bVar5;
        uVar10 = (uint)(char)bVar4;
        if ((char)bVar3 < '\0') {
          uVar14 = -((int)(~uVar11 & ~uVar12) >> 0x1f);
          if (uVar14 == 0) {
            uVar15 = ~uVar10 >> 0x1f;
            uVar14 = ~uVar11 >> 0x1f;
          }
          else {
            if (uVar11 != uVar12 + 1) {
              return 0;
            }
            uVar15 = ~uVar10 >> 0x1f;
          }
        }
        else {
          if ((bVar3 & 1) == 0) {
            return 0;
          }
          uVar14 = -((int)~uVar11 >> 0x1f);
          if (((uVar14 != 0) && (-1 < (int)uVar12)) && (uVar11 != uVar12 + 1)) {
            return 0;
          }
          uVar15 = -((int)~uVar10 >> 0x1f);
          if (uVar15 == 0) {
            uVar17 = 1;
          }
          else {
            if ((int)(char)bVar3 != uVar10 + 1) {
              return 0;
            }
            uVar17 = uVar15;
          }
          if (((-1 < (int)uVar12) && (uVar17 != 0)) &&
             ((uVar12 | uVar16) != ((int)(char)bVar3 | uVar16))) {
            return 0;
          }
        }
        if (((uVar14 != 0) && (uVar15 != 0)) && ((uVar11 | uVar16) != (uVar10 | uVar16))) {
          return 0;
        }
        lVar13 = lVar13 + 2;
        iVar6 = iVar6 + 2;
      } while ((int)lVar13 < (int)uVar7);
      local_10 = local_20;
      local_8 = uStack_18;
      iVar8 = FUN_0050b4a0(param_3);
      FUN_00534a00(&local_10,0,iVar8);
      if (iVar8 < 1) {
        return 1;
      }
LAB_00535150:
      uVar7 = 0;
      if (param_4 <= (char)local_10) {
        uVar7 = (int)(char)local_10 + 1;
      }
      if (iVar8 != 1) {
        uVar16 = (int)local_10._1_1_ + 1;
        if (uVar16 < uVar7) {
          uVar16 = uVar7;
        }
        if (local_10._1_1_ < param_4) {
          uVar16 = uVar7;
        }
        uVar7 = uVar16;
        if (iVar8 != 2) {
          uVar7 = (int)local_10._2_1_ + 1;
          if (uVar7 < uVar16) {
            uVar7 = uVar16;
          }
          if (local_10._2_1_ < param_4) {
            uVar7 = uVar16;
          }
          if (iVar8 != 3) {
            uVar16 = (int)local_10._3_1_ + 1;
            if (uVar16 < uVar7) {
              uVar16 = uVar7;
            }
            if (local_10._3_1_ < param_4) {
              uVar16 = uVar7;
            }
            uVar7 = uVar16;
            if (iVar8 != 4) {
              uVar7 = (int)local_10._4_1_ + 1;
              uVar12 = uVar16;
              if (uVar16 < uVar7) {
                uVar12 = uVar7;
              }
              if (param_4 <= local_10._4_1_) {
                uVar16 = uVar12;
              }
              uVar7 = uVar16;
              if (iVar8 != 5) {
                uVar7 = (int)local_10._5_1_ + 1;
                uVar12 = uVar16;
                if (uVar16 < uVar7) {
                  uVar12 = uVar7;
                }
                if (param_4 == local_10._5_1_ || param_4 < local_10._5_1_) {
                  uVar16 = uVar12;
                }
                uVar7 = uVar16;
                if (iVar8 != 6) {
                  uVar7 = (int)local_10._6_1_ + 1;
                  uVar12 = uVar16;
                  if (uVar16 < uVar7) {
                    uVar12 = uVar7;
                  }
                  if (param_4 == local_10._6_1_ || param_4 < local_10._6_1_) {
                    uVar16 = uVar12;
                  }
                  uVar7 = uVar16;
                  if (iVar8 != 7) {
                    uVar7 = (int)local_10._7_1_ + 1;
                    uVar12 = uVar16;
                    if (uVar16 < uVar7) {
                      uVar12 = uVar7;
                    }
                    if (param_4 == local_10._7_1_ || param_4 < local_10._7_1_) {
                      uVar16 = uVar12;
                    }
                    uVar7 = uVar16;
                    if (iVar8 != 8) {
                      uVar7 = (int)(char)local_8 + 1;
                      uVar12 = uVar16;
                      if (uVar16 < uVar7) {
                        uVar12 = uVar7;
                      }
                      if (param_4 == (char)local_8 || param_4 < (char)local_8) {
                        uVar16 = uVar12;
                      }
                      uVar7 = uVar16;
                      if (iVar8 != 9) {
                        uVar7 = (int)local_8._1_1_ + 1;
                        uVar12 = uVar16;
                        if (uVar16 < uVar7) {
                          uVar12 = uVar7;
                        }
                        if (param_4 == local_8._1_1_ || param_4 < local_8._1_1_) {
                          uVar16 = uVar12;
                        }
                        uVar7 = uVar16;
                        if (iVar8 != 10) {
                          uVar7 = (int)local_8._2_1_ + 1;
                          uVar12 = uVar16;
                          if (uVar16 < uVar7) {
                            uVar12 = uVar7;
                          }
                          if (param_4 == local_8._2_1_ || param_4 < local_8._2_1_) {
                            uVar16 = uVar12;
                          }
                          uVar7 = uVar16;
                          if (iVar8 != 0xb) {
                            uVar7 = (int)local_8._3_1_ + 1;
                            uVar12 = uVar16;
                            if (uVar16 < uVar7) {
                              uVar12 = uVar7;
                            }
                            if (param_4 == local_8._3_1_ || param_4 < local_8._3_1_) {
                              uVar16 = uVar12;
                            }
                            uVar7 = uVar16;
                            if (iVar8 != 0xc) {
                              uVar7 = (int)local_8._4_1_ + 1;
                              uVar12 = uVar16;
                              if (uVar16 < uVar7) {
                                uVar12 = uVar7;
                              }
                              if (param_4 == local_8._4_1_ || param_4 < local_8._4_1_) {
                                uVar16 = uVar12;
                              }
                              uVar7 = uVar16;
                              if (iVar8 != 0xd) {
                                uVar7 = (int)local_8._5_1_ + 1;
                                uVar12 = uVar16;
                                if (uVar16 < uVar7) {
                                  uVar12 = uVar7;
                                }
                                if (param_4 == local_8._5_1_ || param_4 < local_8._5_1_) {
                                  uVar16 = uVar12;
                                }
                                uVar7 = uVar16;
                                if (iVar8 != 0xe) {
                                  uVar7 = (int)local_8._6_1_ + 1;
                                  uVar12 = uVar16;
                                  if (uVar16 < uVar7) {
                                    uVar12 = uVar7;
                                  }
                                  if (param_4 == local_8._6_1_ || param_4 < local_8._6_1_) {
                                    uVar16 = uVar12;
                                  }
                                  uVar7 = uVar16;
                                  if (iVar8 != 0xf) {
                                    uVar7 = (int)local_8._7_1_ + 1;
                                    if (uVar7 < uVar16) {
                                      uVar7 = uVar16;
                                    }
                                    if (local_8._7_1_ < param_4) {
                                      uVar7 = uVar16;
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
      if (uVar7 == 0) {
        return 1;
      }
      return 0;
    }
    local_10 = local_20;
    local_8 = uStack_18;
    iVar8 = FUN_0050b4a0(param_3);
    FUN_00534a00(&local_10,iVar6,iVar8);
    if (iVar8 < 1) {
      return 1;
    }
  }
  if (((char)local_10 < param_4) &&
     ((iVar8 == 1 ||
      ((local_10._1_1_ < param_4 &&
       ((iVar8 == 2 ||
        ((local_10._2_1_ < param_4 &&
         ((iVar8 == 3 ||
          ((local_10._3_1_ < param_4 &&
           ((iVar8 == 4 ||
            ((local_10._4_1_ < param_4 &&
             ((iVar8 == 5 ||
              ((local_10._5_1_ < param_4 &&
               ((iVar8 == 6 ||
                ((local_10._6_1_ < param_4 &&
                 ((iVar8 == 7 ||
                  ((local_10._7_1_ < param_4 &&
                   ((iVar8 == 8 ||
                    (((char)local_8 < param_4 &&
                     ((iVar8 == 9 ||
                      ((local_8._1_1_ < param_4 &&
                       ((iVar8 == 10 ||
                        ((local_8._2_1_ < param_4 &&
                         ((iVar8 == 0xb ||
                          ((local_8._3_1_ < param_4 &&
                           ((iVar8 == 0xc ||
                            ((local_8._4_1_ < param_4 &&
                             ((iVar8 == 0xd ||
                              ((local_8._5_1_ < param_4 &&
                               ((iVar8 == 0xe ||
                                ((local_8._6_1_ < param_4 &&
                                 ((iVar8 == 0xf || (local_8._7_1_ < param_4)))))))))))))))))))))))))
                      ))))))))))))))))))))))))))))))))))) {
    return 1;
  }
  return 0;
}

