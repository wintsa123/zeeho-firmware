// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0054a340
// address: 0x54a340
// body: available
// range: 0x54a340-0x54cb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0054a340(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  uint *puVar16;
  undefined2 *puVar17;
  byte *pbVar18;
  uint uVar19;
  undefined8 uVar20;
  long lVar21;
  uint *local_138;
  int *local_130;
  uint *local_128;
  int *local_120;
  int local_110;
  uint local_10c;
  int local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  int local_f0;
  uint local_ec;
  code *local_e8;
  undefined8 uStack_e0;
  code *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined4 uStack_c0;
  uint local_bc;
  undefined8 local_b8;
  code *local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  undefined8 local_98;
  long local_90;
  undefined4 uStack_88;
  int local_84;
  undefined8 local_80;
  code *local_78;
  undefined8 uStack_70;
  code *local_68;
  undefined8 local_60;
  long local_58;
  undefined4 uStack_50;
  uint local_4c;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  long local_20;
  undefined4 uStack_18;
  uint local_14;
  undefined8 local_10;
  undefined1 local_1;
  
  uVar6 = *(uint *)((long)param_1 + 0x2c);
  uVar7 = *(uint *)(param_1 + 6);
  if (uVar6 == uVar7) {
LAB_0054a3c0:
    (*(code *)param_1[2])(param_1,3,"Unexpected block type (was expecting MBS2)");
    return 3;
  }
  if (uVar6 - uVar7 < 4) {
    (*(code *)param_1[2])(param_1,3,"Stream truncated");
    return 3;
  }
  if (uVar6 <= uVar7 + 3) {
    return 3;
  }
  iVar2 = *(int *)(param_1[4] + (ulong)uVar7);
  *(uint *)(param_1 + 6) = uVar7 + 4;
  if (uVar6 <= uVar7 + 7) {
    return 3;
  }
  uVar6 = *(uint *)(param_1[4] + (ulong)(uVar7 + 4));
  *(uint *)(param_1 + 6) = uVar7 + 8;
  if (iVar2 != 0x3253424d) goto LAB_0054a3c0;
  if (uVar6 < 0x20) {
    (*(code *)param_1[2])(param_1,3,"Reported size for block MBS2 is smaller than expected");
    return 3;
  }
  piVar9 = (int *)(*(code *)*param_1)(param_1[3],0x60);
  *param_2 = piVar9;
  if (piVar9 == (int *)0x0) {
    (*(code *)param_1[2])(param_1,2,"Could not allocate memory for root block MBS2");
    return 2;
  }
  uVar20 = param_1[6];
  local_c8 = param_1[4];
  uVar7 = *(uint *)(param_1 + 6);
  uVar6 = uVar6 + uVar7;
  local_e8 = (code *)*param_1;
  uStack_e0 = param_1[1];
  uStack_c0 = (undefined4)param_1[5];
  _uStack_c0 = CONCAT44(uVar6,uStack_c0);
  *(uint *)(param_1 + 6) = uVar6;
  local_d8 = (code *)param_1[2];
  local_d0 = param_1[3];
  local_10c = 0;
  if (uVar6 <= uVar7 + 3) {
    return 3;
  }
  uVar8 = uVar7 + 4;
  *piVar9 = *(int *)(local_c8 + (ulong)uVar7);
  local_b8._4_4_ = (undefined4)((ulong)uVar20 >> 0x20);
  local_b8 = CONCAT44(local_b8._4_4_,uVar8);
  if (*piVar9 != 0x20) {
    snprintf((char *)&local_40,0x40,"Binary version (%d) differs from expected (32)",*piVar9);
    local_1 = 0;
    (*local_d8)(&local_e8,3,&local_40);
    return 3;
  }
  if (uVar6 == uVar8) {
    local_110 = 0;
    local_10c = 0;
LAB_0054a590:
    (*local_d8)(&local_e8,3,"Unexpected block type (was expecting VEHW)");
    return 3;
  }
  if (uVar6 - uVar8 < 4) {
    (*local_d8)(&local_e8,3,"Stream truncated");
    return 3;
  }
  if (uVar6 <= uVar7 + 7) {
    return 3;
  }
  local_110 = *(int *)(local_c8 + (ulong)uVar8);
  if (uVar6 <= uVar7 + 0xb) {
    return 3;
  }
  local_10c = *(uint *)(local_c8 + (ulong)(uVar7 + 8));
  uVar6 = uVar7 + 0xc;
  local_b8 = CONCAT44(local_b8._4_4_,uVar6);
  if (local_110 != 0x57484556) goto LAB_0054a590;
  if (local_10c < 0xc) {
    (*local_d8)(&local_e8,3,"Reported size for block VEHW is smaller than expected");
    return 3;
  }
  local_14 = local_10c + uVar6;
  local_b8 = CONCAT44(local_b8._4_4_,local_14);
  uStack_18 = uStack_c0;
  if (local_14 <= uVar7 + 0xf) {
    return 3;
  }
  uVar6 = *(uint *)(local_c8 + (ulong)uVar6);
  local_10 = CONCAT44(local_b8._4_4_,uVar7 + 0x10);
  piVar9[1] = uVar6;
  local_40 = local_e8;
  uStack_38 = uStack_e0;
  local_30 = local_d8;
  local_28 = local_d0;
  local_20 = local_c8;
  if (0x1b < uVar6) {
    (*local_d8)(&local_40,3,"Value read for \'core\' larger than VEHW_core_MAX_VALUE_ALLOWED");
    return 3;
  }
  if (local_14 <= uVar7 + 0x13) {
    return 3;
  }
  piVar9[2] = *(int *)(local_c8 + (ulong)(uVar7 + 0x10));
  local_10 = CONCAT44(local_b8._4_4_,uVar7 + 0x14);
  if (local_14 <= uVar7 + 0x17) {
    return 3;
  }
  piVar9[3] = *(int *)(local_c8 + (ulong)(uVar7 + 0x14));
  uVar10 = FUN_005432a0(&local_e8,&local_110,&local_10c);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  if (local_110 == 0x454c4243) {
    if (local_10c < 0x68) {
      (*local_d8)(&local_e8,3,"Reported size for block CBLE is smaller than expected");
      return 3;
    }
    lVar11 = (*local_e8)(local_d0,0xb0);
    *(long *)(piVar9 + 4) = lVar11;
    if (lVar11 == 0) {
      (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CBLE");
      return 2;
    }
    local_20 = local_c8;
    local_14 = local_10c + (int)local_b8;
    local_40 = local_e8;
    uStack_38 = uStack_e0;
    local_78 = (code *)((ulong)local_78 & 0xffffffff00000000);
    local_30 = local_d8;
    local_28 = local_d0;
    local_10 = local_b8;
    local_b8 = CONCAT44(local_b8._4_4_,local_14);
    uStack_18 = (undefined4)_uStack_c0;
    uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78);
    if (uVar6 == 0) {
      if ((uint)local_b0 == 0x4d595353) {
        if ((uint)local_78 < 4) {
LAB_0054b614:
          uVar6 = 3;
          (*local_30)(&local_40,3,"Reported size for block SSYM is smaller than expected");
        }
        else {
          uVar6 = FUN_0020f180(&local_40,lVar11);
          if ((uVar6 == 0) && (uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78), uVar6 == 0)) {
            if ((uint)local_b0 == 0x46554255) {
              if ((uint)local_78 < 4) {
                uVar6 = 3;
                (*local_30)(&local_40,3,"Reported size for block UBUF is smaller than expected");
              }
              else {
                uVar6 = FUN_0020d974(&local_40,lVar11 + 0x10);
                if ((uVar6 == 0) &&
                   (uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78), uVar6 == 0)) {
                  if ((uint)local_b0 != 0x4d595353) goto LAB_0054a8c4;
                  if ((uint)local_78 < 4) goto LAB_0054b614;
                  uVar6 = FUN_0020f180(&local_40,lVar11 + 0x20);
                  if ((uVar6 == 0) &&
                     (uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78), uVar6 == 0)) {
                    if ((uint)local_b0 == 0x4e494245) {
                      if ((uint)local_78 < 0x3c) {
                        uVar6 = 3;
                        (*local_30)(&local_40,3,
                                    "Reported size for block EBIN is smaller than expected");
                      }
                      else {
                        uVar6 = FUN_0020dba4(&local_40,lVar11 + 0x30);
                      }
                    }
                    else {
                      uVar6 = 3;
                      (*local_30)(&local_40,3,"Unexpected block type (was expecting EBIN)");
                    }
                  }
                }
              }
            }
            else {
              uVar6 = 3;
              (*local_30)(&local_40,3,"Unexpected block type (was expecting UBUF)");
            }
          }
        }
      }
      else {
LAB_0054a8c4:
        uVar6 = 3;
        (*local_30)(&local_40,3,"Unexpected block type (was expecting SSYM)");
      }
    }
    piVar9[8] = 0;
    piVar9[9] = 0;
    piVar9[6] = 0;
    piVar9[7] = 0;
    piVar9[0xc] = 0;
    piVar9[0xd] = 0;
    piVar9[10] = 0;
    piVar9[0xb] = 0;
    piVar9[0x10] = 0;
    piVar9[0x11] = 0;
    piVar9[0xe] = 0;
    piVar9[0xf] = 0;
    goto LAB_0054a8f0;
  }
  if (local_110 == 0x4d4f4343) {
    if (local_10c < 0x88) {
      (*local_d8)(&local_e8,3,"Reported size for block CCOM is smaller than expected");
      return 3;
    }
    lVar11 = (*local_e8)(local_d0,0xc0);
    *(long *)(piVar9 + 6) = lVar11;
    if (lVar11 == 0) {
      (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CCOM");
      return 2;
    }
    local_90 = local_c8;
    iVar2 = local_10c + (int)local_b8;
    local_b0 = local_e8;
    uStack_a8 = uStack_e0;
    local_104 = 0;
    local_a0 = local_d8;
    local_98 = local_d0;
    local_80 = local_b8;
    local_b8 = CONCAT44(local_b8._4_4_,iVar2);
    uStack_88 = (undefined4)_uStack_c0;
    _uStack_88 = CONCAT44(iVar2,uStack_88);
    uVar6 = FUN_005432a0(&local_b0,&local_108,&local_104);
    if (uVar6 == 0) {
      if (local_108 == 0x4e4d4d43) {
        if (local_104 < 100) {
          uVar6 = 3;
          (*local_a0)(&local_b0,3,"Reported size for block CMMN is smaller than expected");
        }
        else {
          uVar6 = FUN_0020fa04(&local_b0,lVar11);
          if ((uVar6 == 0) && (uVar6 = FUN_005432a0(&local_b0,&local_108,&local_104), uVar6 == 0)) {
            if (local_108 == 0x4e52454b) {
              if (local_104 < 0x14) {
                uVar6 = 3;
                (*local_a0)(&local_b0,3,"Reported size for block KERN is smaller than expected");
              }
              else {
                local_58 = local_90;
                iVar2 = local_104 + (uint)local_80;
                local_fc = 0;
                local_78 = local_b0;
                uStack_70 = uStack_a8;
                local_68 = local_a0;
                local_60 = local_98;
                local_48 = local_80;
                local_80 = CONCAT44(local_80._4_4_,iVar2);
                uStack_50 = (undefined4)_uStack_88;
                _uStack_50 = CONCAT44(iVar2,uStack_50);
                uVar7 = FUN_005432a0(&local_78,&local_100,&local_fc);
                if (uVar7 == 0) {
                  if (local_100 == 0x49525453) {
                    uVar7 = FUN_00543b60(&local_78,lVar11 + 0x90,local_fc);
                    if (uVar7 != 0) goto LAB_0054ba08;
                    if ((uint)local_48 + 3 < local_4c) {
                      uVar7 = *(uint *)(local_58 + (local_48 & 0xffffffff));
                      *(uint *)(lVar11 + 0xa0) = uVar7;
                      local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 4);
                      if (uVar7 == 0) {
                        *(undefined8 *)(lVar11 + 0xa8) = 0;
                      }
                      else {
                        uVar8 = 0;
                        lVar21 = (*local_78)(local_60,(ulong)uVar7 * 0x28);
                        *(long *)(lVar11 + 0xa8) = lVar21;
                        if (lVar21 == 0) {
                          uVar6 = 2;
                          (*local_68)(&local_78,2,"Could not allocate memory for block KPAR");
                          goto LAB_0054a9fc;
                        }
                        for (; uVar8 < *(uint *)(lVar11 + 0xa0); uVar8 = uVar8 + 1) {
                          local_f4 = 0;
                          lVar21 = *(long *)(lVar11 + 0xa8) + (ulong)uVar8 * 0x28;
                          uVar7 = FUN_005432a0(&local_78,&local_f8,&local_f4);
                          if (uVar7 != 0) goto LAB_0054ba08;
                          if (local_f8 != 0x5241504b) {
                            (*local_68)(&local_78,3,"Unexpected block type (was expecting KPAR)");
                            uVar7 = 3;
                            goto LAB_0054ba08;
                          }
                          if (local_f4 < 0x14) {
                            (*local_68)(&local_78,3,
                                        "Reported size for block KPAR is smaller than expected");
                            uVar7 = 3;
                            goto LAB_0054ba08;
                          }
                          local_14 = local_f4 + (uint)local_48;
                          local_10 = local_48;
                          local_20 = local_58;
                          local_40 = local_78;
                          uStack_38 = uStack_70;
                          local_30 = local_68;
                          local_28 = local_60;
                          local_ec = 0;
                          local_48 = CONCAT44(local_48._4_4_,local_14);
                          uStack_18 = (undefined4)_uStack_50;
                          uVar7 = FUN_005432a0(&local_40,&local_f0,&local_ec);
                          if (uVar7 != 0) goto LAB_0054ba08;
                          if (local_f0 != 0x49525453) {
LAB_0054c024:
                            (*local_30)(&local_40,3,"Unexpected block type (was expecting STRI)");
                            uVar7 = 3;
                            goto LAB_0054ba08;
                          }
                          uVar7 = FUN_00543b60(&local_40,lVar21,local_ec);
                          if (uVar7 != 0) goto LAB_0054ba08;
                          uVar7 = FUN_005432a0(&local_40,&local_f0,&local_ec);
                          if (uVar7 != 0) goto LAB_0054ba08;
                          if (local_f0 != 0x49525453) goto LAB_0054c024;
                          uVar7 = FUN_00543b60(&local_40,lVar21 + 0x10,local_ec);
                          if (uVar7 != 0) goto LAB_0054ba08;
                          if (local_14 <= (uint)local_10 + 3) {
                            uVar7 = 3;
                            goto LAB_0054ba08;
                          }
                          uVar7 = *(uint *)(local_20 + (local_10 & 0xffffffff));
                          local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + 4);
                          *(uint *)(lVar21 + 0x20) = uVar7;
                          if (1 < uVar7) {
                            (*local_30)(&local_40,3,
                                        "Value read for \'flags\' larger than KPAR_flags_MAX_VALUE_ALLOWED"
                                       );
                            uVar7 = 3;
                            goto LAB_0054ba08;
                          }
                        }
                      }
                      iVar2 = (uint)local_48;
                      if ((uint)local_48 + 3 < local_4c) {
                        uVar7 = (uint)local_48 + 5;
                        uVar8 = (uint)local_48 + 4;
                        *(undefined4 *)(lVar11 + 0xb0) =
                             *(undefined4 *)(local_58 + (local_48 & 0xffffffff));
                        local_48 = CONCAT44(local_48._4_4_,uVar8);
                        if (uVar7 < local_4c) {
                          *(undefined2 *)(lVar11 + 0xb4) = *(undefined2 *)(local_58 + (ulong)uVar8);
                          local_48 = CONCAT44(local_48._4_4_,iVar2 + 6U);
                          if (iVar2 + 7U < local_4c) {
                            local_48 = CONCAT44(local_48._4_4_,iVar2 + 8);
                            if (*(short *)(local_58 + (ulong)(iVar2 + 6U)) == 0) {
                              uVar7 = FUN_005432a0(&local_78,&local_100,&local_fc);
                              if (uVar7 != 0) goto LAB_0054ba08;
                              if (local_100 == 0x5347574b) {
                                puVar14 = (undefined4 *)(*local_78)(local_60,0xc);
                                uVar10 = local_48;
                                *(undefined4 **)(lVar11 + 0xb8) = puVar14;
                                if (puVar14 == (undefined4 *)0x0) {
                                  uVar6 = 2;
                                  (*local_68)(&local_78,2,"Could not allocate memory for block KWGS"
                                             );
                                }
                                else {
                                  if (0xb < local_fc) {
                                    iVar2 = (uint)local_48;
                                    uVar8 = (uint)local_48 + local_fc;
                                    uVar7 = (uint)local_48 + 3;
                                    local_48 = CONCAT44(local_48._4_4_,uVar8);
                                    if (uVar7 < uVar8) {
                                      *puVar14 = *(undefined4 *)(local_58 + (uVar10 & 0xffffffff));
                                      if (iVar2 + 7U < uVar8) {
                                        puVar14[1] = *(undefined4 *)(local_58 + (ulong)(iVar2 + 4));
                                        if (iVar2 + 0xbU < uVar8) {
                                          puVar14[2] = *(undefined4 *)
                                                        (local_58 + (ulong)(iVar2 + 8));
                                          goto LAB_0054a9fc;
                                        }
                                      }
                                    }
                                    goto LAB_0054c4dc;
                                  }
                                  uVar6 = 3;
                                  (*local_68)(&local_78,3,
                                              "Reported size for block KWGS is smaller than expected"
                                             );
                                }
                              }
                              else {
                                *(undefined8 *)(lVar11 + 0xb8) = 0;
                              }
                            }
                            else {
                              uVar6 = 3;
                              (*local_68)(&local_78,3,
                                          "Padding is not set to zero in field \'reserved\'");
                            }
                            goto LAB_0054a9fc;
                          }
                        }
                      }
                    }
LAB_0054c4dc:
                    uVar6 = 3;
                  }
                  else {
                    uVar6 = 3;
                    (*local_68)(&local_78,3,"Unexpected block type (was expecting STRI)");
                  }
                }
                else {
LAB_0054ba08:
                  uVar6 = uVar7;
                }
              }
            }
            else {
              uVar6 = 3;
              (*local_a0)(&local_b0,3,"Unexpected block type (was expecting KERN)");
            }
          }
        }
      }
      else {
        uVar6 = 3;
        (*local_a0)(&local_b0,3,"Unexpected block type (was expecting CMMN)");
      }
    }
LAB_0054a9fc:
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[8] = 0;
    piVar9[9] = 0;
    piVar9[10] = 0;
    piVar9[0xb] = 0;
    piVar9[0xc] = 0;
    piVar9[0xd] = 0;
    piVar9[0xe] = 0;
    piVar9[0xf] = 0;
    piVar9[0x10] = 0;
    piVar9[0x11] = 0;
    goto LAB_0054a8f0;
  }
  if (local_110 != 0x41524643) {
    if (local_110 != 0x52455643) {
      if (local_110 == 0x43535443) {
        if (local_10c < 0x80) {
          (*local_d8)(&local_e8,3,"Reported size for block CTSC is smaller than expected");
          return 3;
        }
        lVar11 = (*local_e8)(local_d0,0xa8);
        *(long *)(piVar9 + 0xc) = lVar11;
        if (lVar11 == 0) {
          (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CTSC");
          return 2;
        }
        local_20 = local_c8;
        local_14 = local_10c + (int)local_b8;
        local_40 = local_e8;
        uStack_38 = uStack_e0;
        local_78 = (code *)((ulong)local_78 & 0xffffffff00000000);
        local_30 = local_d8;
        local_28 = local_d0;
        local_10 = local_b8;
        local_b8 = CONCAT44(local_b8._4_4_,local_14);
        uStack_18 = (undefined4)_uStack_c0;
        uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78);
        if (uVar6 == 0) {
          if ((uint)local_b0 == 0x4e4d4d43) {
            if ((uint)local_78 < 100) {
              uVar6 = 3;
              (*local_30)(&local_40,3,"Reported size for block CMMN is smaller than expected");
            }
            else {
              uVar6 = FUN_0020fa04(&local_40,lVar11);
              if (uVar6 == 0) {
                if ((uint)local_10 + 3 < local_14) {
                  *(undefined4 *)(lVar11 + 0x90) =
                       *(undefined4 *)(local_20 + (local_10 & 0xffffffff));
                  local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + 4);
                  uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78);
                  if (uVar6 == 0) {
                    if ((uint)local_b0 == 0x5345544d) {
                      if ((uint)local_78 < 8) {
                        uVar6 = 3;
                        (*local_30)(&local_40,3,
                                    "Reported size for block MTES is smaller than expected");
                      }
                      else {
                        uVar6 = FUN_0020d4d8(&local_40,lVar11 + 0x94);
                      }
                    }
                    else {
                      uVar6 = 3;
                      (*local_30)(&local_40,3,"Unexpected block type (was expecting MTES)");
                    }
                  }
                }
                else {
                  uVar6 = 3;
                }
              }
            }
          }
          else {
            uVar6 = 3;
            (*local_30)(&local_40,3,"Unexpected block type (was expecting CMMN)");
          }
        }
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar9[6] = 0;
        piVar9[7] = 0;
        piVar9[8] = 0;
        piVar9[9] = 0;
        piVar9[10] = 0;
        piVar9[0xb] = 0;
        piVar9[0xe] = 0;
        piVar9[0xf] = 0;
        piVar9[0x10] = 0;
        piVar9[0x11] = 0;
        goto LAB_0054a8f0;
      }
      if (local_110 == 0x45535443) {
        if (local_10c < 0x7c) {
          (*local_d8)(&local_e8,3,"Reported size for block CTSE is smaller than expected");
          return 3;
        }
        lVar11 = (*local_e8)(local_d0,0xa8);
        *(long *)(piVar9 + 0xe) = lVar11;
        if (lVar11 == 0) {
          (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CTSE");
          return 2;
        }
        local_20 = local_c8;
        local_14 = local_10c + (int)local_b8;
        local_40 = local_e8;
        uStack_38 = uStack_e0;
        local_78 = (code *)((ulong)local_78 & 0xffffffff00000000);
        local_30 = local_d8;
        local_28 = local_d0;
        local_10 = local_b8;
        local_b8 = CONCAT44(local_b8._4_4_,local_14);
        uStack_18 = (undefined4)_uStack_c0;
        uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78);
        if (uVar6 == 0) {
          if ((uint)local_b0 == 0x4e4d4d43) {
            if ((uint)local_78 < 100) {
              uVar6 = 3;
              (*local_30)(&local_40,3,"Reported size for block CMMN is smaller than expected");
            }
            else {
              uVar6 = FUN_0020fa04(&local_40,lVar11);
              if ((uVar6 == 0) && (uVar6 = FUN_005432a0(&local_40,&local_b0,&local_78), uVar6 == 0))
              {
                if ((uint)local_b0 == 0x5345544d) {
                  if ((uint)local_78 < 8) {
                    uVar6 = 3;
                    (*local_30)(&local_40,3,"Reported size for block MTES is smaller than expected")
                    ;
                  }
                  else {
                    uVar6 = FUN_0020d4d8(&local_40,lVar11 + 0x90);
                  }
                }
                else {
                  uVar6 = 3;
                  (*local_30)(&local_40,3,"Unexpected block type (was expecting MTES)");
                }
              }
            }
          }
          else {
            uVar6 = 3;
            (*local_30)(&local_40,3,"Unexpected block type (was expecting CMMN)");
          }
        }
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar9[6] = 0;
        piVar9[7] = 0;
        piVar9[8] = 0;
        piVar9[9] = 0;
        piVar9[10] = 0;
        piVar9[0xb] = 0;
        piVar9[0xc] = 0;
        piVar9[0xd] = 0;
        piVar9[0x10] = 0;
        piVar9[0x11] = 0;
        goto LAB_0054a8f0;
      }
      if (local_110 != 0x4f454743) {
        (*local_d8)(&local_e8,3,"Expected chunk not found");
        return 3;
      }
      if (local_10c < 0x7c) {
        (*local_d8)(&local_e8,3,"Reported size for block CGEO is smaller than expected");
        return 3;
      }
      lVar11 = (*local_e8)(local_d0,0xa8);
      *(long *)(piVar9 + 0x10) = lVar11;
      if (lVar11 == 0) {
        (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CGEO");
        return 2;
      }
      local_58 = local_c8;
      iVar2 = local_10c + (int)local_b8;
      local_78 = local_e8;
      uStack_70 = uStack_e0;
      local_68 = local_d8;
      local_60 = local_d0;
      local_ec = 0;
      local_48 = local_b8;
      local_b8 = CONCAT44(local_b8._4_4_,iVar2);
      uStack_50 = (undefined4)_uStack_c0;
      _uStack_50 = CONCAT44(iVar2,uStack_50);
      uVar6 = FUN_005432a0(&local_78,&local_f0,&local_ec);
      if (uVar6 == 0) {
        if (local_f0 == 0x4e4d4d43) {
          if (local_ec < 100) {
            (*local_68)(&local_78,3,"Reported size for block CMMN is smaller than expected");
            uVar6 = 3;
          }
          else {
            uVar6 = FUN_0020fa04(&local_78,lVar11);
            if (uVar6 == 0) {
              uVar6 = FUN_005432a0(&local_78,&local_f0,&local_ec);
              uVar10 = local_48;
              if (uVar6 == 0) {
                if (local_f0 == 0x4f45474d) {
                  if (local_ec < 8) {
                    (*local_68)(&local_78,3,"Reported size for block MGEO is smaller than expected")
                    ;
                    uVar6 = 3;
                  }
                  else {
                    local_10 = local_48;
                    local_20 = local_58;
                    iVar2 = (uint)local_48;
                    local_40 = local_78;
                    uStack_38 = uStack_70;
                    local_14 = (uint)local_48 + local_ec;
                    uVar6 = (uint)local_48 + 1;
                    local_48 = CONCAT44(local_48._4_4_,local_14);
                    local_30 = local_68;
                    local_28 = local_60;
                    uStack_18 = (undefined4)_uStack_50;
                    if (uVar6 < local_14) {
                      *(undefined2 *)(lVar11 + 0x90) =
                           *(undefined2 *)(local_58 + (uVar10 & 0xffffffff));
                      local_10 = CONCAT44(local_48._4_4_,iVar2 + 2U);
                      if (iVar2 + 3U < local_14) {
                        uVar6 = iVar2 + 4;
                        *(undefined2 *)(lVar11 + 0x92) =
                             *(undefined2 *)(local_58 + (ulong)(iVar2 + 2U));
                        local_10 = CONCAT44(local_48._4_4_,uVar6);
                        if (uVar6 < local_14) {
                          uVar7 = iVar2 + 5;
                          local_10 = CONCAT44(local_48._4_4_,uVar7);
                          *(bool *)(lVar11 + 0x94) = *(char *)(local_58 + (ulong)uVar6) != '\0';
                          if (uVar7 < local_14) {
                            uVar6 = iVar2 + 6;
                            local_10 = CONCAT44(local_48._4_4_,uVar6);
                            bVar3 = *(byte *)(local_58 + (ulong)uVar7);
                            *(uint *)(lVar11 + 0x98) = (uint)bVar3;
                            if (bVar3 < 7) {
                              if (uVar6 < local_14) {
                                uVar7 = iVar2 + 7;
                                local_10 = CONCAT44(local_48._4_4_,uVar7);
                                bVar3 = *(byte *)(local_58 + (ulong)uVar6);
                                *(uint *)(lVar11 + 0x9c) = (uint)bVar3;
                                if (bVar3 < 4) {
                                  if (uVar7 < local_14) {
                                    local_10 = CONCAT44(local_48._4_4_,iVar2 + 8);
                                    if (*(char *)(local_58 + (ulong)uVar7) == '\0') {
                                      uVar7 = FUN_005432a0(&local_78,&local_f0,&local_ec);
                                      uVar6 = uVar7;
                                      if (uVar7 == 0) {
                                        if (local_f0 == 0x43565347) {
                                          puVar13 = (ushort *)(*local_78)(local_60,0x18);
                                          uVar10 = local_48;
                                          *(ushort **)(lVar11 + 0xa0) = puVar13;
                                          if (puVar13 == (ushort *)0x0) {
                                            uVar6 = 2;
                                            (*local_68)(&local_78,2,
                                                        "Could not allocate memory for block GSVC");
                                          }
                                          else {
                                            if (0xb < local_ec) {
                                              local_10 = local_48;
                                              local_20 = local_58;
                                              iVar2 = (uint)local_48;
                                              local_14 = (uint)local_48 + local_ec;
                                              uVar6 = (uint)local_48 + 1;
                                              local_40 = local_78;
                                              uStack_38 = uStack_70;
                                              local_48 = CONCAT44(local_48._4_4_,local_14);
                                              local_30 = local_68;
                                              local_28 = local_60;
                                              uStack_18 = (undefined4)_uStack_50;
                                              if (uVar6 < local_14) {
                                                *puVar13 = *(ushort *)
                                                            (local_58 + (uVar10 & 0xffffffff));
                                                local_10 = CONCAT44(local_48._4_4_,iVar2 + 2U);
                                                if (iVar2 + 3U < local_14) {
                                                  local_10 = CONCAT44(local_48._4_4_,iVar2 + 4);
                                                  if (*(short *)(local_58 + (ulong)(iVar2 + 2U)) ==
                                                      0) {
                                                    uVar6 = FUN_0020d8b4(&local_40,
                                                                         (ulong)*puVar13 << 2,
                                                                         (ulong)*puVar13 << 2,
                                                                         &local_b0);
                                                    if (uVar6 == 0) {
                                                      *(code **)(puVar13 + 4) = local_b0;
                                                      if ((uint)local_10 + 3 < local_14) {
                                                        uVar6 = (uint)local_10 + 7;
                                                        uVar8 = (uint)local_10 + 4;
                                                        *(undefined4 *)(puVar13 + 8) =
                                                             *(undefined4 *)
                                                              (local_20 + (local_10 & 0xffffffff));
                                                        local_10 = CONCAT44(local_10._4_4_,uVar8);
                                                        if (uVar6 < local_14) {
                                                          *(undefined4 *)(puVar13 + 10) =
                                                               *(undefined4 *)
                                                                (local_20 + (ulong)uVar8);
                                                          uVar6 = uVar7;
                                                          goto LAB_0054ad74;
                                                        }
                                                      }
                                                      goto LAB_0054b430;
                                                    }
                                                  }
                                                  else {
                                                    uVar6 = 3;
                                                    (*local_68)(&local_40,3,
                                                                                                                                
                                                  "Padding is not set to zero in field \'reserved\'"
                                                  );
                                                  }
                                                  goto LAB_0054ad74;
                                                }
                                              }
                                              goto LAB_0054b430;
                                            }
                                            (*local_68)(&local_78,3,
                                                                                                                
                                                  "Reported size for block GSVC is smaller than expected"
                                                  );
                                            uVar6 = 3;
                                          }
                                        }
                                        else {
                                          *(undefined8 *)(lVar11 + 0xa0) = 0;
                                        }
                                      }
                                      goto LAB_0054ad74;
                                    }
                                    (*local_68)(&local_40,3,
                                                "Padding is not set to zero in field \'reserved\'");
                                  }
                                }
                                else {
                                  (*local_68)(&local_40,3,
                                              "Value read for \'output_primitive_mode\' larger than MGEO_output_primitive_mode_MAX_VALUE_ALLOWED"
                                             );
                                }
                              }
                            }
                            else {
                              (*local_68)(&local_40,3,
                                          "Value read for \'input_primitive_mode\' larger than MGEO_input_primitive_mode_MAX_VALUE_ALLOWED"
                                         );
                            }
                          }
                        }
                      }
                    }
LAB_0054b430:
                    uVar6 = 3;
                  }
                }
                else {
                  (*local_68)(&local_78,3,"Unexpected block type (was expecting MGEO)");
                  uVar6 = 3;
                }
              }
            }
          }
        }
        else {
          (*local_68)(&local_78,3,"Unexpected block type (was expecting CMMN)");
          uVar6 = 3;
        }
      }
LAB_0054ad74:
      piVar9[6] = 0;
      piVar9[7] = 0;
      piVar9[4] = 0;
      piVar9[5] = 0;
      piVar9[10] = 0;
      piVar9[0xb] = 0;
      piVar9[8] = 0;
      piVar9[9] = 0;
      piVar9[0xe] = 0;
      piVar9[0xf] = 0;
      piVar9[0xc] = 0;
      piVar9[0xd] = 0;
      goto LAB_0054a8f0;
    }
    if (local_10c < 0x6c) {
      (*local_d8)(&local_e8,3,"Reported size for block CVER is smaller than expected");
      return 3;
    }
    lVar11 = (*local_e8)(local_d0,0x98);
    *(long *)(piVar9 + 10) = lVar11;
    if (lVar11 == 0) {
      (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CVER");
      return 2;
    }
    local_58 = local_c8;
    iVar2 = local_10c + (int)local_b8;
    local_78 = local_e8;
    uStack_70 = uStack_e0;
    local_68 = local_d8;
    local_60 = local_d0;
    local_b0 = (code *)((ulong)local_b0 & 0xffffffff00000000);
    local_48 = local_b8;
    local_b8 = CONCAT44(local_b8._4_4_,iVar2);
    uStack_50 = (undefined4)_uStack_c0;
    _uStack_50 = CONCAT44(iVar2,uStack_50);
    uVar6 = FUN_005432a0(&local_78,&local_ec,&local_b0);
    if (uVar6 == 0) {
      if (local_ec == 0x4e4d4d43) {
        if ((uint)local_b0 < 100) {
          uVar6 = 3;
          (*local_68)(&local_78,3,"Reported size for block CMMN is smaller than expected");
        }
        else {
          uVar6 = FUN_0020fa04(&local_78,lVar11);
          if ((uVar6 == 0) && (uVar6 = FUN_005432a0(&local_78,&local_ec,&local_b0), uVar6 == 0)) {
            if (local_ec == 0x57564d56) {
              puVar12 = (undefined1 *)(*local_78)(local_60,1);
              uVar10 = local_48;
              *(undefined1 **)(lVar11 + 0x90) = puVar12;
              if (puVar12 == (undefined1 *)0x0) {
                uVar6 = 2;
                (*local_68)(&local_78,2,"Could not allocate memory for block VMVW");
              }
              else if ((uint)local_b0 < 4) {
                uVar6 = 3;
                (*local_68)(&local_78,3,"Reported size for block VMVW is smaller than expected");
              }
              else {
                local_10 = local_48;
                local_20 = local_58;
                uVar7 = (uint)local_48;
                local_14 = (uint)local_48 + (uint)local_b0;
                local_48 = CONCAT44(local_48._4_4_,local_14);
                local_40 = local_78;
                uStack_38 = uStack_70;
                local_30 = local_68;
                local_28 = local_60;
                uStack_18 = (undefined4)_uStack_50;
                if (uVar7 < local_14) {
                  uVar8 = uVar7 + 1;
                  local_10 = CONCAT44(local_48._4_4_,uVar8);
                  *puVar12 = *(undefined1 *)(local_58 + (uVar10 & 0xffffffff));
                  if (uVar8 < local_14) {
                    local_10 = CONCAT44(local_48._4_4_,uVar7 + 2);
                    if (*(char *)(local_58 + (ulong)uVar8) == '\0') {
                      if (local_14 <= uVar7 + 3) goto LAB_0054b0bc;
                      local_10 = CONCAT44(local_48._4_4_,uVar7 + 4);
                      if (*(short *)(local_58 + (ulong)(uVar7 + 2)) == 0) goto LAB_0054ab84;
                    }
                    (*local_68)(&local_40,3,"Padding is not set to zero in field \'reserved\'");
                  }
                }
LAB_0054b0bc:
                uVar6 = 3;
              }
            }
            else {
              *(undefined8 *)(lVar11 + 0x90) = 0;
            }
          }
        }
      }
      else {
        uVar6 = 3;
        (*local_68)(&local_78,3,"Unexpected block type (was expecting CMMN)");
      }
    }
LAB_0054ab84:
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[6] = 0;
    piVar9[7] = 0;
    piVar9[8] = 0;
    piVar9[9] = 0;
    piVar9[0xc] = 0;
    piVar9[0xd] = 0;
    piVar9[0xe] = 0;
    piVar9[0xf] = 0;
    piVar9[0x10] = 0;
    piVar9[0x11] = 0;
    goto LAB_0054a8f0;
  }
  if (local_10c < 0x6c) {
    (*local_d8)(&local_e8,3,"Reported size for block CFRA is smaller than expected");
    return 3;
  }
  lVar11 = (*local_e8)(local_d0,0xb8);
  *(long *)(piVar9 + 8) = lVar11;
  if (lVar11 == 0) {
    (*local_d8)(&local_e8,2,"Could not allocate memory for optional_block CFRA");
    return 2;
  }
  local_90 = local_c8;
  iVar2 = local_10c + (int)local_b8;
  local_fc = 0;
  local_b0 = local_e8;
  uStack_a8 = uStack_e0;
  local_a0 = local_d8;
  local_98 = local_d0;
  local_80 = local_b8;
  local_b8 = CONCAT44(local_b8._4_4_,iVar2);
  uStack_88 = (undefined4)_uStack_c0;
  _uStack_88 = CONCAT44(iVar2,uStack_88);
  uVar6 = FUN_005432a0(&local_b0,&local_100,&local_fc);
  if (uVar6 == 0) {
    if (local_100 == 0x4e4d4d43) {
      if (local_fc < 100) {
        uVar6 = 3;
        (*local_a0)(&local_b0,3,"Reported size for block CMMN is smaller than expected");
      }
      else {
        uVar6 = FUN_0020fa04(&local_b0,lVar11);
        if ((uVar6 == 0) && (uVar6 = FUN_005432a0(&local_b0,&local_100,&local_fc), uVar6 == 0)) {
          if (local_100 == 0x56544f46) {
            pbVar18 = (byte *)(*local_b0)(local_98,0x10);
            uVar10 = local_80;
            *(byte **)(lVar11 + 0x90) = pbVar18;
            if (pbVar18 == (byte *)0x0) {
              uVar6 = 2;
              (*local_a0)(&local_b0,2,"Could not allocate memory for block FOTV");
            }
            else if (local_fc < 4) {
              uVar6 = 3;
              (*local_a0)(&local_b0,3,"Reported size for block FOTV is smaller than expected");
            }
            else {
              uVar8 = (uint)local_80;
              uVar7 = (uint)local_80 + local_fc;
              local_58 = local_90;
              local_48 = local_80;
              uStack_50 = (undefined4)_uStack_88;
              _uStack_50 = CONCAT44(uVar7,uStack_50);
              local_78 = local_b0;
              uStack_70 = uStack_a8;
              bVar5 = (uint)local_80 < uVar7;
              local_80 = CONCAT44(local_80._4_4_,uVar7);
              local_68 = local_a0;
              local_60 = local_98;
              if (bVar5) {
                uVar1 = uVar8 + 1;
                local_48 = CONCAT44(local_80._4_4_,uVar1);
                *pbVar18 = *(byte *)(local_90 + (uVar10 & 0xffffffff));
                if (uVar1 < uVar7) {
                  local_48 = CONCAT44(local_80._4_4_,uVar8 + 2);
                  if (*(char *)(local_90 + (ulong)uVar1) == '\0') {
                    if (uVar7 <= uVar8 + 3) goto LAB_0054c304;
                    local_48 = CONCAT44(local_80._4_4_,uVar8 + 4);
                    if (*(short *)(local_90 + (ulong)(uVar8 + 2)) == 0) {
                      if (*pbVar18 == 0) {
                        pbVar18[8] = 0;
                        pbVar18[9] = 0;
                        pbVar18[10] = 0;
                        pbVar18[0xb] = 0;
                        pbVar18[0xc] = 0;
                        pbVar18[0xd] = 0;
                        pbVar18[0xe] = 0;
                        pbVar18[0xf] = 0;
                      }
                      else {
                        uVar7 = 0;
                        lVar21 = (*local_b0)(local_98,(uint)*pbVar18 * 0x70);
                        *(long *)(pbVar18 + 8) = lVar21;
                        if (lVar21 == 0) {
                          uVar6 = 2;
                          (*local_68)(&local_78,2,"Could not allocate memory for block OUTV");
                          goto LAB_0054bb40;
                        }
                        while( true ) {
                          local_120 = &local_f8;
                          local_128 = &local_f4;
                          local_130 = &local_f0;
                          local_138 = &local_ec;
                          if (*pbVar18 <= uVar7) break;
                          local_f4 = 0;
                          lVar21 = *(long *)(pbVar18 + 8) + (ulong)uVar7 * 0x70;
                          uVar8 = FUN_005432a0(&local_78,local_120,local_128);
                          if (uVar8 != 0) goto LAB_0054c340;
                          if (local_f8 != 0x5654554f) {
                            (*local_68)(&local_78,3,"Unexpected block type (was expecting OUTV)");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          if (local_f4 < 0x1c) {
                            (*local_68)(&local_78,3,
                                        "Reported size for block OUTV is smaller than expected");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          local_14 = local_f4 + (uint)local_48;
                          local_10 = local_48;
                          local_20 = local_58;
                          local_40 = local_78;
                          uStack_38 = uStack_70;
                          local_30 = local_68;
                          local_28 = local_60;
                          local_ec = 0;
                          local_48 = CONCAT44(local_48._4_4_,local_14);
                          uStack_18 = (undefined4)_uStack_50;
                          uVar8 = FUN_005432a0(&local_40,local_130,local_138);
                          if (uVar8 != 0) goto LAB_0054c340;
                          if (local_f0 != 0x49525453) goto LAB_0054c3a0;
                          uVar8 = FUN_00543b60(&local_40,lVar21,local_ec);
                          if ((uVar8 != 0) ||
                             (uVar8 = FUN_005432a0(&local_40,local_130,local_138), uVar8 != 0))
                          goto LAB_0054c340;
                          if (local_f0 != 0x45505954) {
                            (*local_30)(&local_40,3,"Unexpected block type (was expecting TYPE)");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          if (local_ec < 8) {
                            (*local_30)(&local_40,3,
                                        "Reported size for block TYPE is smaller than expected");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          uVar8 = FUN_00547da0(&local_40,lVar21 + 0x10);
                          if (uVar8 != 0) goto LAB_0054c340;
                          if (local_14 <= (uint)local_10 + 1) goto LAB_0054cae4;
                          uVar8 = (uint)local_10 + 3;
                          uVar1 = (uint)local_10 + 2;
                          *(undefined2 *)(lVar21 + 0x68) =
                               *(undefined2 *)(local_20 + (local_10 & 0xffffffff));
                          local_10 = CONCAT44(local_10._4_4_,uVar1);
                          if (local_14 <= uVar8) goto LAB_0054cae4;
                          *(undefined2 *)(lVar21 + 0x6a) = *(undefined2 *)(local_20 + (ulong)uVar1);
                          uVar7 = uVar7 + 1;
                        }
                      }
                      uVar8 = FUN_005432a0(&local_b0,&local_100,&local_fc);
                      if (uVar8 != 0) goto LAB_0054c1e8;
                      goto LAB_0054bc50;
                    }
                  }
                  uVar6 = 3;
                  (*local_a0)(&local_78,3,"Padding is not set to zero in field \'reserved\'");
                  goto LAB_0054bb40;
                }
              }
LAB_0054c304:
              uVar6 = 3;
            }
          }
          else {
            *(undefined8 *)(lVar11 + 0x90) = 0;
LAB_0054bc50:
            if (local_100 == 0x4c41434c) {
              puVar12 = (undefined1 *)(*local_b0)(local_98,1);
              uVar10 = local_80;
              *(undefined1 **)(lVar11 + 0x98) = puVar12;
              if (puVar12 == (undefined1 *)0x0) {
                uVar6 = 2;
                (*local_a0)(&local_b0,2,"Could not allocate memory for block LCAL");
              }
              else {
                if (3 < local_fc) {
                  uVar7 = (uint)local_80;
                  local_14 = (uint)local_80 + local_fc;
                  local_20 = local_90;
                  bVar5 = (uint)local_80 < local_14;
                  local_40 = local_b0;
                  uStack_38 = uStack_a8;
                  local_80 = CONCAT44(local_80._4_4_,local_14);
                  local_30 = local_a0;
                  local_28 = local_98;
                  local_10 = uVar10;
                  uStack_18 = (undefined4)_uStack_88;
                  if (bVar5) {
                    uVar8 = uVar7 + 1;
                    local_10 = CONCAT44(local_80._4_4_,uVar8);
                    *puVar12 = *(undefined1 *)(local_90 + (uVar10 & 0xffffffff));
                    if (uVar8 < local_14) {
                      local_10 = CONCAT44(local_80._4_4_,uVar7 + 2);
                      if (*(char *)(local_90 + (ulong)uVar8) == '\0') {
                        if (local_14 <= uVar7 + 3) goto LAB_0054c304;
                        local_10 = CONCAT44(local_80._4_4_,uVar7 + 4);
                        if (*(short *)(local_90 + (ulong)(uVar7 + 2)) == 0) {
                          uVar8 = FUN_005432a0(&local_b0,&local_100,&local_fc);
                          if (uVar8 != 0) goto LAB_0054c1e8;
                          goto LAB_0054bc68;
                        }
                      }
                      (*local_a0)(&local_40,3,"Padding is not set to zero in field \'reserved\'");
                    }
                  }
                  goto LAB_0054c304;
                }
                uVar6 = 3;
                (*local_a0)(&local_b0,3,"Reported size for block LCAL is smaller than expected");
              }
            }
            else {
              *(undefined8 *)(lVar11 + 0x98) = 0;
LAB_0054bc68:
              if (local_100 == 0x4d444c42) {
                puVar16 = (uint *)(*local_b0)(local_98,4);
                uVar10 = local_80;
                *(uint **)(lVar11 + 0xa0) = puVar16;
                if (puVar16 == (uint *)0x0) {
                  uVar6 = 2;
                  (*local_a0)(&local_b0,2,"Could not allocate memory for block BLDM");
                }
                else {
                  if (3 < local_fc) {
                    iVar2 = (uint)local_80;
                    local_14 = (uint)local_80 + local_fc;
                    local_20 = local_90;
                    uVar7 = (uint)local_80 + 3;
                    local_40 = local_b0;
                    uStack_38 = uStack_a8;
                    local_80 = CONCAT44(local_80._4_4_,local_14);
                    local_30 = local_a0;
                    local_28 = local_98;
                    local_10 = uVar10;
                    uStack_18 = (undefined4)_uStack_88;
                    if (uVar7 < local_14) {
                      uVar7 = *(uint *)(local_90 + (uVar10 & 0xffffffff));
                      local_10 = CONCAT44(local_80._4_4_,iVar2 + 4);
                      *puVar16 = uVar7;
                      if (uVar7 < 0x8000) {
                        uVar8 = FUN_005432a0(&local_b0,&local_100,&local_fc);
                        if (uVar8 != 0) goto LAB_0054c1e8;
                        goto LAB_0054bc80;
                      }
                      (*local_a0)(&local_40,3,
                                  "Value read for \'flags\' larger than BLDM_flags_MAX_VALUE_ALLOWED"
                                 );
                    }
                    goto LAB_0054c304;
                  }
                  uVar6 = 3;
                  (*local_a0)(&local_b0,3,"Reported size for block BLDM is smaller than expected");
                }
              }
              else {
                *(undefined8 *)(lVar11 + 0xa0) = 0;
LAB_0054bc80:
                if (local_100 == 0x464e4941) {
                  puVar16 = (uint *)(*local_b0)(local_98,0x10);
                  uVar10 = local_80;
                  *(uint **)(lVar11 + 0xa8) = puVar16;
                  if (puVar16 == (uint *)0x0) {
                    uVar6 = 2;
                    (*local_a0)(&local_b0,2,"Could not allocate memory for block AINF");
                  }
                  else {
                    if (3 < local_fc) {
                      iVar2 = (uint)local_80;
                      local_58 = local_90;
                      uVar8 = (uint)local_80 + local_fc;
                      uVar7 = (uint)local_80 + 3;
                      local_48 = local_80;
                      uStack_50 = (undefined4)_uStack_88;
                      _uStack_50 = CONCAT44(uVar8,uStack_50);
                      local_78 = local_b0;
                      uStack_70 = uStack_a8;
                      local_80 = CONCAT44(local_80._4_4_,uVar8);
                      local_68 = local_a0;
                      local_60 = local_98;
                      if (uVar8 <= uVar7) goto LAB_0054c304;
                      *puVar16 = *(uint *)(local_90 + (uVar10 & 0xffffffff));
                      local_48 = CONCAT44(local_80._4_4_,iVar2 + 4);
                      if (*puVar16 == 0) {
                        puVar16[2] = 0;
                        puVar16[3] = 0;
                      }
                      else {
                        uVar7 = 0;
                        lVar21 = (*local_b0)(local_98,(ulong)*puVar16 * 0x28);
                        *(long *)(puVar16 + 2) = lVar21;
                        if (lVar21 == 0) {
                          uVar6 = 2;
                          (*local_68)(&local_78,2,"Could not allocate memory for block ACHN");
                          goto LAB_0054bb40;
                        }
                        for (; uVar7 < *puVar16; uVar7 = uVar7 + 1) {
                          local_f4 = 0;
                          lVar21 = *(long *)(puVar16 + 2) + (ulong)uVar7 * 0x28;
                          uVar8 = FUN_005432a0(&local_78,&local_f8,&local_f4);
                          if (uVar8 != 0) goto LAB_0054c340;
                          if (local_f8 != 0x4e484341) {
                            (*local_68)(&local_78,3,"Unexpected block type (was expecting ACHN)");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          if (local_f4 < 0x14) {
                            (*local_68)(&local_78,3,
                                        "Reported size for block ACHN is smaller than expected");
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          local_14 = local_f4 + (uint)local_48;
                          local_10 = local_48;
                          local_20 = local_58;
                          local_40 = local_78;
                          uStack_38 = uStack_70;
                          local_30 = local_68;
                          local_28 = local_60;
                          local_ec = 0;
                          local_48 = CONCAT44(local_48._4_4_,local_14);
                          uStack_18 = (undefined4)_uStack_50;
                          uVar8 = FUN_005432a0(&local_40,&local_f0,&local_ec);
                          if (uVar8 != 0) goto LAB_0054c340;
                          if (local_f0 != 0x49525453) goto LAB_0054c3a0;
                          uVar8 = FUN_00543b60(&local_40,lVar21,local_ec);
                          if ((uVar8 != 0) ||
                             (uVar8 = FUN_005432a0(&local_40,&local_f0,&local_ec), uVar8 != 0))
                          goto LAB_0054c340;
                          if (local_f0 != 0x49525453) goto LAB_0054c3a0;
                          uVar8 = FUN_00543b60(&local_40,lVar21 + 0x10,local_ec);
                          uVar10 = local_10;
                          if (uVar8 != 0) goto LAB_0054c340;
                          uVar8 = (uint)local_10;
                          if (local_14 <= (uint)local_10) goto LAB_0054cae4;
                          uVar1 = (uint)local_10 + 1;
                          local_10 = CONCAT44(local_10._4_4_,uVar1);
                          uVar19 = (uint)*(byte *)(local_20 + (uVar10 & 0xffffffff));
                          *(uint *)(lVar21 + 0x20) = uVar19;
                          if (6 < uVar19) {
                            (*local_30)(&local_40,3,
                                        "Value read for \'kind\' larger than ACHN_kind_MAX_VALUE_ALLOWED"
                                       );
                            uVar8 = 3;
                            goto LAB_0054c1e8;
                          }
                          if (local_14 <= uVar1) goto LAB_0054cae4;
                          uVar19 = uVar8 + 2;
                          local_10 = CONCAT44(local_10._4_4_,uVar19);
                          *(undefined1 *)(lVar21 + 0x24) = *(undefined1 *)(local_20 + (ulong)uVar1);
                          if (local_14 <= uVar19) goto LAB_0054cae4;
                          uVar1 = uVar8 + 3;
                          local_10 = CONCAT44(local_10._4_4_,uVar1);
                          *(undefined1 *)(lVar21 + 0x25) = *(undefined1 *)(local_20 + (ulong)uVar19)
                          ;
                          if (local_14 <= uVar1) goto LAB_0054cae4;
                          local_10 = CONCAT44(local_10._4_4_,uVar8 + 4);
                          *(undefined1 *)(lVar21 + 0x26) = *(undefined1 *)(local_20 + (ulong)uVar1);
                        }
                      }
                      uVar8 = FUN_005432a0(&local_b0,&local_100,&local_fc);
                      if (uVar8 != 0) goto LAB_0054c1e8;
                      goto LAB_0054bc98;
                    }
                    uVar6 = 3;
                    (*local_a0)(&local_b0,3,"Reported size for block AINF is smaller than expected")
                    ;
                  }
                }
                else {
                  *(undefined8 *)(lVar11 + 0xa8) = 0;
LAB_0054bc98:
                  if (local_100 == 0x53415053) {
                    puVar17 = (undefined2 *)(*local_b0)(local_98,4);
                    uVar10 = local_80;
                    *(undefined2 **)(lVar11 + 0xb0) = puVar17;
                    if (puVar17 == (undefined2 *)0x0) {
                      uVar6 = 2;
                      (*local_a0)(&local_b0,2,"Could not allocate memory for block SPAS");
                    }
                    else {
                      if (3 < local_fc) {
                        iVar2 = (uint)local_80;
                        uVar8 = (uint)local_80 + local_fc;
                        uVar7 = (uint)local_80 + 1;
                        local_80 = CONCAT44(local_80._4_4_,uVar8);
                        if (uVar7 < uVar8) {
                          *puVar17 = *(undefined2 *)(local_90 + (uVar10 & 0xffffffff));
                          if (iVar2 + 3U < uVar8) {
                            puVar17[1] = *(undefined2 *)(local_90 + (ulong)(iVar2 + 2));
                            goto LAB_0054bb40;
                          }
                        }
                        goto LAB_0054c304;
                      }
                      uVar6 = 3;
                      (*local_a0)(&local_b0,3,
                                  "Reported size for block SPAS is smaller than expected");
                    }
                  }
                  else {
                    *(undefined8 *)(lVar11 + 0xb0) = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar6 = 3;
      (*local_a0)(&local_b0,3,"Unexpected block type (was expecting CMMN)");
    }
  }
  goto LAB_0054bb40;
LAB_0054c3a0:
  (*local_30)(&local_40,3,"Unexpected block type (was expecting STRI)");
  uVar8 = 3;
  goto LAB_0054c1e8;
LAB_0054c340:
  goto LAB_0054c1e8;
LAB_0054cae4:
  uVar8 = 3;
LAB_0054c1e8:
  uVar6 = uVar8;
LAB_0054bb40:
  piVar9[4] = 0;
  piVar9[5] = 0;
  piVar9[6] = 0;
  piVar9[7] = 0;
  piVar9[10] = 0;
  piVar9[0xb] = 0;
  piVar9[0xc] = 0;
  piVar9[0xd] = 0;
  piVar9[0xe] = 0;
  piVar9[0xf] = 0;
  piVar9[0x10] = 0;
  piVar9[0x11] = 0;
LAB_0054a8f0:
  if (uVar6 == 0) {
    uVar10 = FUN_005432a0(&local_e8,&local_110,&local_10c);
    if ((int)uVar10 == 0) {
      if (local_110 == 0x43525353) {
        puVar14 = (undefined4 *)(*local_e8)(local_d0,0x10);
        uVar10 = local_b8;
        *(undefined4 **)(piVar9 + 0x12) = puVar14;
        if (puVar14 == (undefined4 *)0x0) {
          (*local_d8)(&local_e8,2,"Could not allocate memory for block SSRC");
          return 2;
        }
        if (local_10c < 8) {
          (*local_d8)(&local_e8,3,"Reported size for block SSRC is smaller than expected");
          return 3;
        }
        local_20 = local_c8;
        iVar2 = (int)local_b8;
        local_14 = (int)local_b8 + local_10c;
        uVar6 = (int)local_b8 + 3;
        local_40 = local_e8;
        uStack_38 = uStack_e0;
        local_b8 = CONCAT44(local_b8._4_4_,local_14);
        local_30 = local_d8;
        local_28 = local_d0;
        uStack_18 = (undefined4)_uStack_c0;
        if (local_14 <= uVar6) {
          return 3;
        }
        *puVar14 = *(undefined4 *)(local_c8 + (uVar10 & 0xffffffff));
        if (local_14 <= iVar2 + 7U) {
          return 3;
        }
        puVar14[1] = *(undefined4 *)(local_c8 + (ulong)(iVar2 + 4));
        local_10 = CONCAT44(local_b8._4_4_,iVar2 + 8);
        if (puVar14[1] == 0) {
          *(undefined8 *)(puVar14 + 2) = 0;
        }
        else {
          uVar10 = 0;
          lVar11 = (*local_e8)(local_d0,(ulong)(uint)puVar14[1] << 4);
          *(long *)(puVar14 + 2) = lVar11;
          if (lVar11 == 0) {
            (*local_30)(&local_40,2,"Could not allocate memory for block BINS");
            return 2;
          }
          while( true ) {
            lVar11 = uVar10 * 0x10;
            if ((uint)puVar14[1] <= (uint)uVar10) break;
            lVar21 = *(long *)(puVar14 + 2);
            local_b0 = (code *)((ulong)local_b0 & 0xffffffff00000000);
            uVar15 = FUN_005432a0(&local_40,&local_ec,&local_b0);
            if ((int)uVar15 != 0) {
              return uVar15;
            }
            if (local_ec != 0x534e4942) {
              (*local_30)(&local_40,3,"Unexpected block type (was expecting BINS)");
              return 3;
            }
            uVar4 = (uint)local_b0;
            uVar10 = (ulong)((uint)uVar10 + 1);
            uVar15 = FUN_0020d8b4(&local_40,(ulong)local_b0 & 0xffffffff,
                                  (ulong)local_b0 & 0xffffffff,&local_78);
            if ((int)uVar15 != 0) {
              return uVar15;
            }
            *(code **)(lVar21 + lVar11 + 8) = local_78;
            *(undefined4 *)(lVar21 + lVar11) = uVar4;
          }
        }
        uVar10 = FUN_005432a0(&local_e8,&local_110,&local_10c);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
      }
      else {
        piVar9[0x12] = 0;
        piVar9[0x13] = 0;
      }
      if (local_110 == 0x49525453) {
        lVar11 = (*local_e8)(local_d0,0x10);
        *(long *)(piVar9 + 0x14) = lVar11;
        if (lVar11 == 0) {
          (*local_d8)(&local_e8,2,"Could not allocate memory for block STRI");
          return 2;
        }
        uVar10 = FUN_00543b60(&local_e8,lVar11,local_10c);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        uVar10 = FUN_005432a0(&local_e8,&local_110,&local_10c);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
      }
      else {
        piVar9[0x14] = 0;
        piVar9[0x15] = 0;
      }
      piVar9[0x16] = 0;
      piVar9[0x17] = 0;
      uVar10 = 0;
    }
  }
  else {
    uVar10 = (ulong)uVar6;
  }
  return uVar10;
}

