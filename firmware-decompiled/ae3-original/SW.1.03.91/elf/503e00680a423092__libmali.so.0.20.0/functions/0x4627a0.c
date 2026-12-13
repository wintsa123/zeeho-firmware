// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004627a0
// address: 0x4627a0
// body: available
// range: 0x4627a0-0x463363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004627a0(undefined8 param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  long lVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  int iVar20;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_004c8ea0(param_2,0);
  iVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  iVar20 = (int)param_2;
  if (iVar7 == 1) {
    lVar10 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    uVar5 = local_68;
    uVar4 = local_70;
    uVar3 = local_78;
    uVar2 = local_80;
    bVar6 = uVar8 != uVar9;
    if (uVar8 == 0) {
      if (bVar6) goto LAB_004630e4;
    }
    else {
      uVar9 = 0xffffffff;
      lVar14 = param_2;
      do {
        cVar19 = *(char *)(lVar14 + 0x98);
        iVar7 = (int)lVar14;
        lVar14 = lVar14 + 1;
        if (cVar19 != -1) {
          if (!bVar6) {
            bVar6 = (int)cVar19 != iVar7 - iVar20;
          }
          if (uVar9 == 0xffffffff) {
            uVar9 = (uint)cVar19;
          }
        }
      } while (lVar14 != param_2 + (ulong)(uVar8 - 1) + 1);
      if (bVar6) {
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        lVar10 = *(long *)(lVar10 + 0x98);
        uVar11 = -((ulong)(uVar9 >> 7) & 1) & 0xfffffffffffffe00 | ((ulong)uVar9 & 0xff) << 1;
        if (*(char *)(param_2 + 0x98) < 0) {
          uVar15 = *(undefined2 *)(lVar10 + uVar11);
        }
        else {
          uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x98) * 2);
        }
        local_80 = CONCAT62(local_80._2_6_,uVar15);
        if (1 < uVar8) {
          if (*(char *)(param_2 + 0x99) < 0) {
            uVar16 = *(undefined2 *)(lVar10 + uVar11);
          }
          else {
            uVar16 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x99) * 2);
          }
          local_80._4_4_ = SUB84(uVar2,4);
          local_80._0_4_ = CONCAT22(uVar16,uVar15);
          if (uVar8 != 2) {
            if (*(char *)(param_2 + 0x9a) < 0) {
              uVar15 = *(undefined2 *)(lVar10 + uVar11);
            }
            else {
              uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9a) * 2);
            }
            local_80._6_2_ = SUB82(uVar2,6);
            local_80._0_6_ = CONCAT24(uVar15,(undefined4)local_80);
            if (uVar8 != 3) {
              if (*(char *)(param_2 + 0x9b) < 0) {
                uVar15 = *(undefined2 *)(lVar10 + uVar11);
              }
              else {
                uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9b) * 2);
              }
              local_80 = CONCAT26(uVar15,(undefined6)local_80);
              if (uVar8 != 4) {
                if (*(char *)(param_2 + 0x9c) < 0) {
                  uVar15 = *(undefined2 *)(lVar10 + uVar11);
                }
                else {
                  uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9c) * 2);
                }
                local_78 = CONCAT62(local_78._2_6_,uVar15);
                if (uVar8 != 5) {
                  if (*(char *)(param_2 + 0x9d) < 0) {
                    uVar16 = *(undefined2 *)(lVar10 + uVar11);
                  }
                  else {
                    uVar16 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9d) * 2);
                  }
                  local_78._4_4_ = SUB84(uVar3,4);
                  local_78._0_4_ = CONCAT22(uVar16,uVar15);
                  if (uVar8 != 6) {
                    if (*(char *)(param_2 + 0x9e) < 0) {
                      uVar15 = *(undefined2 *)(lVar10 + uVar11);
                    }
                    else {
                      uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9e) * 2);
                    }
                    local_78._6_2_ = SUB82(uVar3,6);
                    local_78._0_6_ = CONCAT24(uVar15,(undefined4)local_78);
                    if (uVar8 != 7) {
                      if (*(char *)(param_2 + 0x9f) < 0) {
                        uVar15 = *(undefined2 *)(lVar10 + uVar11);
                      }
                      else {
                        uVar15 = *(undefined2 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9f) * 2);
                      }
                      local_78 = CONCAT26(uVar15,(undefined6)local_78);
                      if (uVar8 != 8) {
                        if (*(char *)(param_2 + 0xa0) < 0) {
                          uVar15 = *(undefined2 *)(lVar10 + uVar11);
                        }
                        else {
                          uVar15 = *(undefined2 *)
                                    (lVar10 + (long)(int)*(char *)(param_2 + 0xa0) * 2);
                        }
                        local_70 = CONCAT62(local_70._2_6_,uVar15);
                        if (uVar8 != 9) {
                          if (*(char *)(param_2 + 0xa1) < 0) {
                            uVar16 = *(undefined2 *)(lVar10 + uVar11);
                          }
                          else {
                            uVar16 = *(undefined2 *)
                                      (lVar10 + (long)(int)*(char *)(param_2 + 0xa1) * 2);
                          }
                          local_70._4_4_ = SUB84(uVar4,4);
                          local_70._0_4_ = CONCAT22(uVar16,uVar15);
                          if (uVar8 != 10) {
                            if (*(char *)(param_2 + 0xa2) < 0) {
                              uVar15 = *(undefined2 *)(lVar10 + uVar11);
                            }
                            else {
                              uVar15 = *(undefined2 *)
                                        (lVar10 + (long)(int)*(char *)(param_2 + 0xa2) * 2);
                            }
                            local_70._6_2_ = SUB82(uVar4,6);
                            local_70._0_6_ = CONCAT24(uVar15,(undefined4)local_70);
                            if (uVar8 != 0xb) {
                              if (*(char *)(param_2 + 0xa3) < 0) {
                                uVar15 = *(undefined2 *)(lVar10 + uVar11);
                              }
                              else {
                                uVar15 = *(undefined2 *)
                                          (lVar10 + (long)(int)*(char *)(param_2 + 0xa3) * 2);
                              }
                              local_70 = CONCAT26(uVar15,(undefined6)local_70);
                              if (uVar8 != 0xc) {
                                if (*(char *)(param_2 + 0xa4) < 0) {
                                  uVar15 = *(undefined2 *)(lVar10 + uVar11);
                                }
                                else {
                                  uVar15 = *(undefined2 *)
                                            (lVar10 + (long)(int)*(char *)(param_2 + 0xa4) * 2);
                                }
                                local_68 = CONCAT62(local_68._2_6_,uVar15);
                                if (uVar8 != 0xd) {
                                  if (*(char *)(param_2 + 0xa5) < 0) {
                                    uVar16 = *(undefined2 *)(lVar10 + uVar11);
                                  }
                                  else {
                                    uVar16 = *(undefined2 *)
                                              (lVar10 + (long)(int)*(char *)(param_2 + 0xa5) * 2);
                                  }
                                  local_68._4_4_ = SUB84(uVar5,4);
                                  local_68._0_4_ = CONCAT22(uVar16,uVar15);
                                  if (uVar8 != 0xe) {
                                    if (*(char *)(param_2 + 0xa6) < 0) {
                                      uVar15 = *(undefined2 *)(lVar10 + uVar11);
                                    }
                                    else {
                                      uVar15 = *(undefined2 *)
                                                (lVar10 + (long)(int)*(char *)(param_2 + 0xa6) * 2);
                                    }
                                    local_68._6_2_ = SUB82(uVar5,6);
                                    local_68._0_6_ = CONCAT24(uVar15,(undefined4)local_68);
                                    if (uVar8 != 0xf) {
                                      if (*(char *)(param_2 + 0xa7) < 0) {
                                        uVar15 = *(undefined2 *)(lVar10 + uVar11);
                                      }
                                      else {
                                        uVar15 = *(undefined2 *)
                                                  (lVar10 + (long)(int)*(char *)(param_2 + 0xa7) * 2
                                                  );
                                      }
                                      local_68 = CONCAT26(uVar15,(undefined6)local_68);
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
LAB_004630e4:
        lVar10 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar8,&local_80);
        return lVar10;
      }
    }
  }
  else if (iVar7 == 0) {
    lVar10 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    local_78 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    uVar3 = local_78;
    uVar2 = local_80;
    bVar6 = uVar8 != uVar9;
    if (uVar8 == 0) {
      if (bVar6) goto LAB_00462eb4;
    }
    else {
      cVar19 = -1;
      lVar14 = param_2;
      do {
        cVar1 = *(char *)(lVar14 + 0x98);
        iVar7 = (int)lVar14;
        lVar14 = lVar14 + 1;
        if (cVar1 != -1) {
          if (!bVar6) {
            bVar6 = (int)cVar1 != iVar7 - iVar20;
          }
          if (cVar19 == -1) {
            cVar19 = cVar1;
          }
        }
      } while (lVar14 != param_2 + (ulong)(uVar8 - 1) + 1);
      if (bVar6) {
        if (cVar19 < '\0') {
          cVar19 = '\0';
        }
        lVar10 = *(long *)(lVar10 + 0x98);
        if (*(char *)(param_2 + 0x98) < '\0') {
          uVar12 = *(undefined1 *)(lVar10 + cVar19);
        }
        else {
          uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x98));
        }
        local_80 = CONCAT71(local_80._1_7_,uVar12);
        if (1 < uVar8) {
          if (*(char *)(param_2 + 0x99) < '\0') {
            uVar13 = *(undefined1 *)(lVar10 + cVar19);
          }
          else {
            uVar13 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x99));
          }
          local_80._2_6_ = SUB86(uVar2,2);
          local_80._0_2_ = CONCAT11(uVar13,uVar12);
          if (uVar8 != 2) {
            if (*(char *)(param_2 + 0x9a) < '\0') {
              uVar12 = *(undefined1 *)(lVar10 + cVar19);
            }
            else {
              uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9a));
            }
            local_80._3_5_ = SUB85(uVar2,3);
            local_80._0_3_ = CONCAT12(uVar12,(undefined2)local_80);
            if (uVar8 != 3) {
              if (*(char *)(param_2 + 0x9b) < '\0') {
                uVar12 = *(undefined1 *)(lVar10 + cVar19);
              }
              else {
                uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9b));
              }
              local_80._4_4_ = SUB84(uVar2,4);
              local_80._0_4_ = CONCAT13(uVar12,(undefined3)local_80);
              if (uVar8 != 4) {
                if (*(char *)(param_2 + 0x9c) < '\0') {
                  uVar12 = *(undefined1 *)(lVar10 + cVar19);
                }
                else {
                  uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9c));
                }
                local_80._5_3_ = SUB83(uVar2,5);
                local_80._0_5_ = CONCAT14(uVar12,(undefined4)local_80);
                if (uVar8 != 5) {
                  if (*(char *)(param_2 + 0x9d) < '\0') {
                    uVar12 = *(undefined1 *)(lVar10 + cVar19);
                  }
                  else {
                    uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9d));
                  }
                  local_80._6_2_ = SUB82(uVar2,6);
                  local_80._0_6_ = CONCAT15(uVar12,(undefined5)local_80);
                  if (uVar8 != 6) {
                    if (*(char *)(param_2 + 0x9e) < '\0') {
                      uVar12 = *(undefined1 *)(lVar10 + cVar19);
                    }
                    else {
                      uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9e));
                    }
                    local_80._7_1_ = SUB81(uVar2,7);
                    local_80._0_7_ = CONCAT16(uVar12,(undefined6)local_80);
                    if (uVar8 != 7) {
                      if (*(char *)(param_2 + 0x9f) < '\0') {
                        uVar12 = *(undefined1 *)(lVar10 + cVar19);
                      }
                      else {
                        uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0x9f));
                      }
                      local_80 = CONCAT17(uVar12,(undefined7)local_80);
                      if (uVar8 != 8) {
                        if (*(char *)(param_2 + 0xa0) < '\0') {
                          uVar12 = *(undefined1 *)(lVar10 + cVar19);
                        }
                        else {
                          uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa0));
                        }
                        local_78 = CONCAT71(local_78._1_7_,uVar12);
                        if (uVar8 != 9) {
                          if (*(char *)(param_2 + 0xa1) < '\0') {
                            uVar13 = *(undefined1 *)(lVar10 + cVar19);
                          }
                          else {
                            uVar13 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa1));
                          }
                          local_78._2_6_ = SUB86(uVar3,2);
                          local_78._0_2_ = CONCAT11(uVar13,uVar12);
                          if (uVar8 != 10) {
                            if (*(char *)(param_2 + 0xa2) < '\0') {
                              uVar12 = *(undefined1 *)(lVar10 + cVar19);
                            }
                            else {
                              uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa2));
                            }
                            local_78._3_5_ = SUB85(uVar3,3);
                            local_78._0_3_ = CONCAT12(uVar12,(undefined2)local_78);
                            if (uVar8 != 0xb) {
                              if (*(char *)(param_2 + 0xa3) < '\0') {
                                uVar12 = *(undefined1 *)(lVar10 + cVar19);
                              }
                              else {
                                uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa3));
                              }
                              local_78._4_4_ = SUB84(uVar3,4);
                              local_78._0_4_ = CONCAT13(uVar12,(undefined3)local_78);
                              if (uVar8 != 0xc) {
                                if (*(char *)(param_2 + 0xa4) < '\0') {
                                  uVar12 = *(undefined1 *)(lVar10 + cVar19);
                                }
                                else {
                                  uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa4));
                                }
                                local_78._5_3_ = SUB83(uVar3,5);
                                local_78._0_5_ = CONCAT14(uVar12,(undefined4)local_78);
                                if (uVar8 != 0xd) {
                                  if (*(char *)(param_2 + 0xa5) < '\0') {
                                    uVar12 = *(undefined1 *)(lVar10 + cVar19);
                                  }
                                  else {
                                    uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa5));
                                  }
                                  local_78._6_2_ = SUB82(uVar3,6);
                                  local_78._0_6_ = CONCAT15(uVar12,(undefined5)local_78);
                                  if (uVar8 != 0xe) {
                                    if (*(char *)(param_2 + 0xa6) < '\0') {
                                      uVar12 = *(undefined1 *)(lVar10 + cVar19);
                                    }
                                    else {
                                      uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa6));
                                    }
                                    local_78._7_1_ = SUB81(uVar3,7);
                                    local_78._0_7_ = CONCAT16(uVar12,(undefined6)local_78);
                                    if (uVar8 != 0xf) {
                                      if (*(char *)(param_2 + 0xa7) < '\0') {
                                        uVar12 = *(undefined1 *)(lVar10 + cVar19);
                                      }
                                      else {
                                        uVar12 = *(undefined1 *)(lVar10 + *(char *)(param_2 + 0xa7))
                                        ;
                                      }
                                      local_78 = CONCAT17(uVar12,(undefined7)local_78);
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
LAB_00462eb4:
        lVar10 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar8,&local_80);
        return lVar10;
      }
    }
  }
  else if (iVar7 == 2) {
    lVar10 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    bVar6 = uVar8 != uVar9;
    if (uVar8 == 0) {
      if (bVar6) goto LAB_004629ec;
    }
    else {
      uVar9 = 0xffffffff;
      lVar14 = param_2;
      do {
        cVar19 = *(char *)(lVar14 + 0x98);
        iVar7 = (int)lVar14;
        lVar14 = lVar14 + 1;
        if (cVar19 != -1) {
          if (!bVar6) {
            bVar6 = (int)cVar19 != iVar7 - iVar20;
          }
          if (uVar9 == 0xffffffff) {
            uVar9 = (uint)cVar19;
          }
        }
      } while (lVar14 != param_2 + (ulong)(uVar8 - 1) + 1);
      if (bVar6) {
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        lVar10 = *(long *)(lVar10 + 0x98);
        uVar11 = -((ulong)(uVar9 >> 7) & 1) & 0xfffffffffffffc00 | ((ulong)uVar9 & 0xff) << 2;
        if (*(char *)(param_2 + 0x98) < 0) {
          uVar17 = *(undefined4 *)(lVar10 + uVar11);
        }
        else {
          uVar17 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x98) * 4);
        }
        local_80 = CONCAT44(local_80._4_4_,uVar17);
        if (1 < uVar8) {
          if (*(char *)(param_2 + 0x99) < 0) {
            uVar18 = *(undefined4 *)(lVar10 + uVar11);
          }
          else {
            uVar18 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x99) * 4);
          }
          local_80 = CONCAT44(uVar18,uVar17);
          if (uVar8 != 2) {
            if (*(char *)(param_2 + 0x9a) < 0) {
              uVar17 = *(undefined4 *)(lVar10 + uVar11);
            }
            else {
              uVar17 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9a) * 4);
            }
            local_78 = CONCAT44(local_78._4_4_,uVar17);
            if (uVar8 != 3) {
              if (*(char *)(param_2 + 0x9b) < 0) {
                uVar18 = *(undefined4 *)(lVar10 + uVar11);
              }
              else {
                uVar18 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9b) * 4);
              }
              local_78 = CONCAT44(uVar18,uVar17);
              if (uVar8 != 4) {
                if (*(char *)(param_2 + 0x9c) < 0) {
                  uVar17 = *(undefined4 *)(lVar10 + uVar11);
                }
                else {
                  uVar17 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9c) * 4);
                }
                local_70 = CONCAT44(local_70._4_4_,uVar17);
                if (uVar8 != 5) {
                  if (*(char *)(param_2 + 0x9d) < 0) {
                    uVar18 = *(undefined4 *)(lVar10 + uVar11);
                  }
                  else {
                    uVar18 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9d) * 4);
                  }
                  local_70 = CONCAT44(uVar18,uVar17);
                  if (uVar8 != 6) {
                    if (*(char *)(param_2 + 0x9e) < 0) {
                      uVar17 = *(undefined4 *)(lVar10 + uVar11);
                    }
                    else {
                      uVar17 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9e) * 4);
                    }
                    local_68 = CONCAT44(local_68._4_4_,uVar17);
                    if (uVar8 != 7) {
                      if (*(char *)(param_2 + 0x9f) < 0) {
                        uVar18 = *(undefined4 *)(lVar10 + uVar11);
                      }
                      else {
                        uVar18 = *(undefined4 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9f) * 4);
                      }
                      local_68 = CONCAT44(uVar18,uVar17);
                      if (uVar8 != 8) {
                        if (*(char *)(param_2 + 0xa0) < 0) {
                          uVar17 = *(undefined4 *)(lVar10 + uVar11);
                        }
                        else {
                          uVar17 = *(undefined4 *)
                                    (lVar10 + (long)(int)*(char *)(param_2 + 0xa0) * 4);
                        }
                        local_60 = CONCAT44(local_60._4_4_,uVar17);
                        if (uVar8 != 9) {
                          if (*(char *)(param_2 + 0xa1) < 0) {
                            uVar18 = *(undefined4 *)(lVar10 + uVar11);
                          }
                          else {
                            uVar18 = *(undefined4 *)
                                      (lVar10 + (long)(int)*(char *)(param_2 + 0xa1) * 4);
                          }
                          local_60 = CONCAT44(uVar18,uVar17);
                          if (uVar8 != 10) {
                            if (*(char *)(param_2 + 0xa2) < 0) {
                              uVar17 = *(undefined4 *)(lVar10 + uVar11);
                            }
                            else {
                              uVar17 = *(undefined4 *)
                                        (lVar10 + (long)(int)*(char *)(param_2 + 0xa2) * 4);
                            }
                            local_58 = CONCAT44(local_58._4_4_,uVar17);
                            if (uVar8 != 0xb) {
                              if (*(char *)(param_2 + 0xa3) < 0) {
                                uVar18 = *(undefined4 *)(lVar10 + uVar11);
                              }
                              else {
                                uVar18 = *(undefined4 *)
                                          (lVar10 + (long)(int)*(char *)(param_2 + 0xa3) * 4);
                              }
                              local_58 = CONCAT44(uVar18,uVar17);
                              if (uVar8 != 0xc) {
                                if (*(char *)(param_2 + 0xa4) < 0) {
                                  uVar17 = *(undefined4 *)(lVar10 + uVar11);
                                }
                                else {
                                  uVar17 = *(undefined4 *)
                                            (lVar10 + (long)(int)*(char *)(param_2 + 0xa4) * 4);
                                }
                                local_50 = CONCAT44(local_50._4_4_,uVar17);
                                if (uVar8 != 0xd) {
                                  if (*(char *)(param_2 + 0xa5) < 0) {
                                    uVar18 = *(undefined4 *)(lVar10 + uVar11);
                                  }
                                  else {
                                    uVar18 = *(undefined4 *)
                                              (lVar10 + (long)(int)*(char *)(param_2 + 0xa5) * 4);
                                  }
                                  local_50 = CONCAT44(uVar18,uVar17);
                                  if (uVar8 != 0xe) {
                                    if (*(char *)(param_2 + 0xa6) < 0) {
                                      uVar17 = *(undefined4 *)(lVar10 + uVar11);
                                    }
                                    else {
                                      uVar17 = *(undefined4 *)
                                                (lVar10 + (long)(int)*(char *)(param_2 + 0xa6) * 4);
                                    }
                                    local_48 = CONCAT44(local_48._4_4_,uVar17);
                                    if (uVar8 != 0xf) {
                                      if (*(char *)(param_2 + 0xa7) < 0) {
                                        uVar18 = *(undefined4 *)(lVar10 + uVar11);
                                      }
                                      else {
                                        uVar18 = *(undefined4 *)
                                                  (lVar10 + (long)(int)*(char *)(param_2 + 0xa7) * 4
                                                  );
                                      }
                                      local_48 = CONCAT44(uVar18,uVar17);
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
LAB_004629ec:
        lVar10 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar8,&local_80);
        return lVar10;
      }
    }
  }
  else {
    lVar10 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    bVar6 = uVar8 != uVar9;
    if (uVar8 == 0) {
      if (bVar6) goto LAB_00462c34;
    }
    else {
      uVar9 = 0xffffffff;
      lVar14 = param_2;
      do {
        cVar19 = *(char *)(lVar14 + 0x98);
        iVar7 = (int)lVar14;
        lVar14 = lVar14 + 1;
        if (cVar19 != -1) {
          if (!bVar6) {
            bVar6 = (int)cVar19 != iVar7 - iVar20;
          }
          if (uVar9 == 0xffffffff) {
            uVar9 = (uint)cVar19;
          }
        }
      } while (lVar14 != param_2 + (ulong)(uVar8 - 1) + 1);
      if (bVar6) {
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        lVar10 = *(long *)(lVar10 + 0x98);
        uVar11 = -((ulong)(uVar9 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)uVar9 & 0xff) << 3;
        if (*(char *)(param_2 + 0x98) < 0) {
          local_80 = *(undefined8 *)(lVar10 + uVar11);
        }
        else {
          local_80 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x98) * 8);
        }
        if (1 < uVar8) {
          if (*(char *)(param_2 + 0x99) < 0) {
            local_78 = *(undefined8 *)(lVar10 + uVar11);
          }
          else {
            local_78 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x99) * 8);
          }
          if (uVar8 != 2) {
            if (*(char *)(param_2 + 0x9a) < 0) {
              local_70 = *(undefined8 *)(lVar10 + uVar11);
            }
            else {
              local_70 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9a) * 8);
            }
            if (uVar8 != 3) {
              if (*(char *)(param_2 + 0x9b) < 0) {
                local_68 = *(undefined8 *)(lVar10 + uVar11);
              }
              else {
                local_68 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9b) * 8);
              }
              if (uVar8 != 4) {
                if (*(char *)(param_2 + 0x9c) < 0) {
                  local_60 = *(undefined8 *)(lVar10 + uVar11);
                }
                else {
                  local_60 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9c) * 8);
                }
                if (uVar8 != 5) {
                  if (*(char *)(param_2 + 0x9d) < 0) {
                    local_58 = *(undefined8 *)(lVar10 + uVar11);
                  }
                  else {
                    local_58 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9d) * 8);
                  }
                  if (uVar8 != 6) {
                    if (*(char *)(param_2 + 0x9e) < 0) {
                      local_50 = *(undefined8 *)(lVar10 + uVar11);
                    }
                    else {
                      local_50 = *(undefined8 *)(lVar10 + (long)(int)*(char *)(param_2 + 0x9e) * 8);
                    }
                    if (uVar8 != 7) {
                      if (*(char *)(param_2 + 0x9f) < 0) {
                        local_48 = *(undefined8 *)(lVar10 + uVar11);
                      }
                      else {
                        local_48 = *(undefined8 *)
                                    (lVar10 + (long)(int)*(char *)(param_2 + 0x9f) * 8);
                      }
                      if (uVar8 != 8) {
                        if (*(char *)(param_2 + 0xa0) < 0) {
                          local_40 = *(undefined8 *)(lVar10 + uVar11);
                        }
                        else {
                          local_40 = *(undefined8 *)
                                      (lVar10 + (long)(int)*(char *)(param_2 + 0xa0) * 8);
                        }
                        if (uVar8 != 9) {
                          if (*(char *)(param_2 + 0xa1) < 0) {
                            local_38 = *(undefined8 *)(lVar10 + uVar11);
                          }
                          else {
                            local_38 = *(undefined8 *)
                                        (lVar10 + (long)(int)*(char *)(param_2 + 0xa1) * 8);
                          }
                          if (uVar8 != 10) {
                            if (*(char *)(param_2 + 0xa2) < 0) {
                              local_30 = *(undefined8 *)(lVar10 + uVar11);
                            }
                            else {
                              local_30 = *(undefined8 *)
                                          (lVar10 + (long)(int)*(char *)(param_2 + 0xa2) * 8);
                            }
                            if (uVar8 != 0xb) {
                              if (*(char *)(param_2 + 0xa3) < 0) {
                                local_28 = *(undefined8 *)(lVar10 + uVar11);
                              }
                              else {
                                local_28 = *(undefined8 *)
                                            (lVar10 + (long)(int)*(char *)(param_2 + 0xa3) * 8);
                              }
                              if (uVar8 != 0xc) {
                                if (*(char *)(param_2 + 0xa4) < 0) {
                                  local_20 = *(undefined8 *)(lVar10 + uVar11);
                                }
                                else {
                                  local_20 = *(undefined8 *)
                                              (lVar10 + (long)(int)*(char *)(param_2 + 0xa4) * 8);
                                }
                                if (uVar8 != 0xd) {
                                  if (*(char *)(param_2 + 0xa5) < 0) {
                                    local_18 = *(undefined8 *)(lVar10 + uVar11);
                                  }
                                  else {
                                    local_18 = *(undefined8 *)
                                                (lVar10 + (long)(int)*(char *)(param_2 + 0xa5) * 8);
                                  }
                                  if (uVar8 != 0xe) {
                                    if (*(char *)(param_2 + 0xa6) < 0) {
                                      local_10 = *(undefined8 *)(lVar10 + uVar11);
                                    }
                                    else {
                                      local_10 = *(undefined8 *)
                                                  (lVar10 + (long)(int)*(char *)(param_2 + 0xa6) * 8
                                                  );
                                    }
                                    if (uVar8 != 0xf) {
                                      if (*(char *)(param_2 + 0xa7) < 0) {
                                        local_8 = *(undefined8 *)(lVar10 + uVar11);
                                      }
                                      else {
                                        local_8 = *(undefined8 *)
                                                   (lVar10 + (long)(int)*(char *)(param_2 + 0xa7) *
                                                             8);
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
LAB_00462c34:
        lVar10 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar8,&local_80);
        return lVar10;
      }
    }
  }
  return lVar10;
}

