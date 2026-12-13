// 功能：功能未能确认；检查 bVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005353e0
// address: 0x5353e0
// body: available
// range: 0x5353e0-0x5359db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005353e0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  lVar13 = FUN_004c8ea0(param_1,0);
  iVar9 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
  local_20 = uVar1;
  uStack_18 = uVar2;
  iVar10 = FUN_0050b460(uVar3);
  if (1 < iVar10) {
    return 1;
  }
  uVar14 = FUN_0050b5a0();
  uVar11 = (uint)(uVar14 >> 1) & 0x7fffffff;
  if ((uVar14 >> 1 & 0x7fffffff) == 0) {
    local_10 = local_20;
    local_8 = uStack_18;
    iVar12 = FUN_0050b4a0(uVar3);
    FUN_00534a00(&local_10,iVar10,iVar12);
    if (iVar12 < 1) {
      return 1;
    }
    if (iVar10 == 0) goto LAB_00535768;
  }
  else {
    uVar15 = 0xffffffff;
    lVar13 = 0;
    uVar20 = 0xffffffff;
    do {
      uVar16 = (uint)*(char *)((long)&local_20 + lVar13);
      cVar4 = *(char *)((long)&local_20 + (long)(int)(uVar11 + (int)lVar13));
      uVar18 = (uint)cVar4;
      uVar17 = (uint)*(char *)((long)&local_20 + lVar13);
      uVar19 = (uint)cVar4;
      if ((int)uVar18 < 0) {
        if (-1 < (int)uVar16) goto LAB_005354a0;
      }
      else {
        if (-1 < (int)uVar16) {
          if ((uVar16 != (uVar18 ^ uVar11)) && (uVar17 != uVar19)) {
            return 0;
          }
LAB_005354a0:
          if ((uVar20 != 0xffffffff) && (((uVar17 ^ uVar20) & uVar11) != 0)) {
            return 0;
          }
          uVar20 = uVar17;
        }
        if (-1 < (int)uVar18) {
          if ((uVar15 != 0xffffffff) && (((uVar19 ^ uVar15) & uVar11) != 0)) {
            return 0;
          }
          uVar15 = uVar19;
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != (ulong)(uVar11 - 1) + 1);
    if (iVar10 == 0) {
      iVar10 = uVar11 + 1;
      lVar13 = 0;
      uVar20 = uVar11 | 1;
      do {
        bVar8 = *(byte *)((long)&local_20 + lVar13);
        bVar5 = *(byte *)((long)&local_20 + lVar13 + 1);
        bVar6 = *(byte *)((long)&local_20 + (long)iVar10);
        bVar7 = *(byte *)((long)&local_20 + (long)(int)(uVar11 + (int)lVar13));
        if ((-1 < (char)bVar8) && ((bVar8 & 1) != 0)) {
          return 0;
        }
        if ((-1 < (char)bVar5) && ((bVar5 & 1) == 0)) {
          return 0;
        }
        if ((-1 < (char)bVar7) && ((bVar7 & 1) != 0)) {
          return 0;
        }
        uVar17 = (uint)(char)bVar5;
        uVar15 = (uint)(char)bVar8;
        uVar16 = (uint)(char)bVar7;
        if ((char)bVar6 < '\0') {
          uVar18 = -((int)(~uVar17 & ~uVar15) >> 0x1f);
          if (uVar18 == 0) {
            uVar19 = ~uVar16 >> 0x1f;
            uVar18 = ~uVar17 >> 0x1f;
          }
          else {
            if (uVar17 != uVar15 + 1) {
              return 0;
            }
            uVar19 = ~uVar16 >> 0x1f;
          }
        }
        else {
          if ((bVar6 & 1) == 0) {
            return 0;
          }
          uVar18 = -((int)~uVar17 >> 0x1f);
          if (((uVar18 != 0) && (-1 < (int)uVar15)) && (uVar17 != uVar15 + 1)) {
            return 0;
          }
          uVar19 = -((int)~uVar16 >> 0x1f);
          if (uVar19 == 0) {
            uVar21 = 1;
          }
          else {
            if ((int)(char)bVar6 != uVar16 + 1) {
              return 0;
            }
            uVar21 = uVar19;
          }
          if (((-1 < (int)uVar15) && (uVar21 != 0)) &&
             ((uVar15 | uVar20) != ((int)(char)bVar6 | uVar20))) {
            return 0;
          }
        }
        if (((uVar18 != 0) && (uVar19 != 0)) && ((uVar17 | uVar20) != (uVar16 | uVar20))) {
          return 0;
        }
        lVar13 = lVar13 + 2;
        iVar10 = iVar10 + 2;
      } while ((int)lVar13 < (int)uVar11);
      local_10 = local_20;
      local_8 = uStack_18;
      iVar12 = FUN_0050b4a0(uVar3);
      FUN_00534a00(&local_10,0,iVar12);
      if (iVar12 < 1) {
        return 1;
      }
LAB_00535768:
      uVar11 = 0;
      if (iVar9 <= (char)local_10) {
        uVar11 = (int)(char)local_10 + 1;
      }
      if (iVar12 != 1) {
        uVar20 = (int)local_10._1_1_ + 1;
        if (uVar20 < uVar11) {
          uVar20 = uVar11;
        }
        if (local_10._1_1_ < iVar9) {
          uVar20 = uVar11;
        }
        uVar11 = uVar20;
        if (iVar12 != 2) {
          uVar11 = (int)local_10._2_1_ + 1;
          if (uVar11 < uVar20) {
            uVar11 = uVar20;
          }
          if (local_10._2_1_ < iVar9) {
            uVar11 = uVar20;
          }
          if (iVar12 != 3) {
            uVar20 = (int)local_10._3_1_ + 1;
            if (uVar20 < uVar11) {
              uVar20 = uVar11;
            }
            if (local_10._3_1_ < iVar9) {
              uVar20 = uVar11;
            }
            uVar11 = uVar20;
            if (iVar12 != 4) {
              uVar11 = (int)local_10._4_1_ + 1;
              uVar15 = uVar20;
              if (uVar20 < uVar11) {
                uVar15 = uVar11;
              }
              if (iVar9 <= local_10._4_1_) {
                uVar20 = uVar15;
              }
              uVar11 = uVar20;
              if (iVar12 != 5) {
                uVar11 = (int)local_10._5_1_ + 1;
                uVar15 = uVar20;
                if (uVar20 < uVar11) {
                  uVar15 = uVar11;
                }
                if (iVar9 == local_10._5_1_ || iVar9 < local_10._5_1_) {
                  uVar20 = uVar15;
                }
                uVar11 = uVar20;
                if (iVar12 != 6) {
                  uVar11 = (int)local_10._6_1_ + 1;
                  uVar15 = uVar20;
                  if (uVar20 < uVar11) {
                    uVar15 = uVar11;
                  }
                  if (iVar9 == local_10._6_1_ || iVar9 < local_10._6_1_) {
                    uVar20 = uVar15;
                  }
                  uVar11 = uVar20;
                  if (iVar12 != 7) {
                    uVar11 = (int)local_10._7_1_ + 1;
                    uVar15 = uVar20;
                    if (uVar20 < uVar11) {
                      uVar15 = uVar11;
                    }
                    if (iVar9 == local_10._7_1_ || iVar9 < local_10._7_1_) {
                      uVar20 = uVar15;
                    }
                    uVar11 = uVar20;
                    if (iVar12 != 8) {
                      uVar11 = (int)(char)local_8 + 1;
                      uVar15 = uVar20;
                      if (uVar20 < uVar11) {
                        uVar15 = uVar11;
                      }
                      if (iVar9 == (char)local_8 || iVar9 < (char)local_8) {
                        uVar20 = uVar15;
                      }
                      uVar11 = uVar20;
                      if (iVar12 != 9) {
                        uVar11 = (int)local_8._1_1_ + 1;
                        uVar15 = uVar20;
                        if (uVar20 < uVar11) {
                          uVar15 = uVar11;
                        }
                        if (iVar9 == local_8._1_1_ || iVar9 < local_8._1_1_) {
                          uVar20 = uVar15;
                        }
                        uVar11 = uVar20;
                        if (iVar12 != 10) {
                          uVar11 = (int)local_8._2_1_ + 1;
                          uVar15 = uVar20;
                          if (uVar20 < uVar11) {
                            uVar15 = uVar11;
                          }
                          if (iVar9 == local_8._2_1_ || iVar9 < local_8._2_1_) {
                            uVar20 = uVar15;
                          }
                          uVar11 = uVar20;
                          if (iVar12 != 0xb) {
                            uVar11 = (int)local_8._3_1_ + 1;
                            uVar15 = uVar20;
                            if (uVar20 < uVar11) {
                              uVar15 = uVar11;
                            }
                            if (iVar9 == local_8._3_1_ || iVar9 < local_8._3_1_) {
                              uVar20 = uVar15;
                            }
                            uVar11 = uVar20;
                            if (iVar12 != 0xc) {
                              uVar11 = (int)local_8._4_1_ + 1;
                              uVar15 = uVar20;
                              if (uVar20 < uVar11) {
                                uVar15 = uVar11;
                              }
                              if (iVar9 == local_8._4_1_ || iVar9 < local_8._4_1_) {
                                uVar20 = uVar15;
                              }
                              uVar11 = uVar20;
                              if (iVar12 != 0xd) {
                                uVar11 = (int)local_8._5_1_ + 1;
                                uVar15 = uVar20;
                                if (uVar20 < uVar11) {
                                  uVar15 = uVar11;
                                }
                                if (iVar9 == local_8._5_1_ || iVar9 < local_8._5_1_) {
                                  uVar20 = uVar15;
                                }
                                uVar11 = uVar20;
                                if (iVar12 != 0xe) {
                                  uVar11 = (int)local_8._6_1_ + 1;
                                  uVar15 = uVar20;
                                  if (uVar20 < uVar11) {
                                    uVar15 = uVar11;
                                  }
                                  if (iVar9 == local_8._6_1_ || iVar9 < local_8._6_1_) {
                                    uVar20 = uVar15;
                                  }
                                  uVar11 = uVar20;
                                  if (iVar12 != 0xf) {
                                    uVar11 = (int)local_8._7_1_ + 1;
                                    if (uVar11 < uVar20) {
                                      uVar11 = uVar20;
                                    }
                                    if (local_8._7_1_ < iVar9) {
                                      uVar11 = uVar20;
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
      if (uVar11 == 0) {
        return 1;
      }
      return 0;
    }
    local_10 = local_20;
    local_8 = uStack_18;
    iVar12 = FUN_0050b4a0(uVar3);
    FUN_00534a00(&local_10,iVar10,iVar12);
    if (iVar12 < 1) {
      return 1;
    }
  }
  if (((char)local_10 < iVar9) &&
     ((iVar12 == 1 ||
      ((local_10._1_1_ < iVar9 &&
       ((iVar12 == 2 ||
        ((local_10._2_1_ < iVar9 &&
         ((iVar12 == 3 ||
          ((local_10._3_1_ < iVar9 &&
           ((iVar12 == 4 ||
            ((local_10._4_1_ < iVar9 &&
             ((iVar12 == 5 ||
              ((local_10._5_1_ < iVar9 &&
               ((iVar12 == 6 ||
                ((local_10._6_1_ < iVar9 &&
                 ((iVar12 == 7 ||
                  ((local_10._7_1_ < iVar9 &&
                   ((iVar12 == 8 ||
                    (((char)local_8 < iVar9 &&
                     ((iVar12 == 9 ||
                      ((local_8._1_1_ < iVar9 &&
                       ((iVar12 == 10 ||
                        ((local_8._2_1_ < iVar9 &&
                         ((iVar12 == 0xb ||
                          ((local_8._3_1_ < iVar9 &&
                           ((iVar12 == 0xc ||
                            ((local_8._4_1_ < iVar9 &&
                             ((iVar12 == 0xd ||
                              ((local_8._5_1_ < iVar9 &&
                               ((iVar12 == 0xe ||
                                ((local_8._6_1_ < iVar9 &&
                                 ((iVar12 == 0xf || (local_8._7_1_ < iVar9))))))))))))))))))))))))))
                     )))))))))))))))))))))))))))))))))) {
    return 1;
  }
  return 0;
}

