// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00479e80
// address: 0x479e80
// body: available
// range: 0x479e80-0x47b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00479e80(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  uint uVar33;
  undefined4 uVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  int *piVar39;
  long *plVar40;
  char *pcVar41;
  short *psVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined2 uVar71;
  undefined2 uVar72;
  undefined2 uVar73;
  undefined2 uVar74;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  lVar35 = FUN_004c8ea0(param_2,0);
  iVar30 = FUN_0050b460(*(undefined4 *)(lVar35 + 0x44));
  iVar31 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar30 == 1) {
    if (iVar31 == 1) {
      lVar38 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar28 = FUN_004cd3a0(ZEXT816(0),param_1);
      uVar29 = FUN_004cd3a0(ZEXT816(0x3ff0000000000000),param_1);
      uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar27 = uStack_68;
      lVar37 = local_70;
      uVar26 = uStack_78;
      lVar35 = local_80;
      if (uVar33 != 0) {
        psVar42 = *(short **)(lVar38 + 0x98);
        if ((uVar33 < 8) || (&local_80 < psVar42 + 8 && psVar42 < &local_70)) {
          uVar71 = uVar28;
          if (*psVar42 != 0) {
            uVar71 = uVar29;
          }
          local_80 = CONCAT62(local_80._2_6_,uVar71);
          if (1 < uVar33) {
            uVar72 = uVar28;
            if (psVar42[1] != 0) {
              uVar72 = uVar29;
            }
            local_80._4_4_ = SUB84(lVar35,4);
            local_80._0_4_ = CONCAT22(uVar72,uVar71);
            if (uVar33 != 2) {
              uVar71 = uVar28;
              if (psVar42[2] != 0) {
                uVar71 = uVar29;
              }
              local_80._6_2_ = SUB82(lVar35,6);
              local_80._0_6_ = CONCAT24(uVar71,(int)local_80);
              if (uVar33 != 3) {
                uVar71 = uVar28;
                if (psVar42[3] != 0) {
                  uVar71 = uVar29;
                }
                local_80 = CONCAT26(uVar71,(undefined6)local_80);
                if (uVar33 != 4) {
                  uVar71 = uVar28;
                  if (psVar42[4] != 0) {
                    uVar71 = uVar29;
                  }
                  uStack_78 = CONCAT62(uStack_78._2_6_,uVar71);
                  if (uVar33 != 5) {
                    uVar72 = uVar28;
                    if (psVar42[5] != 0) {
                      uVar72 = uVar29;
                    }
                    uStack_78._4_4_ = SUB84(uVar26,4);
                    uStack_78._0_4_ = CONCAT22(uVar72,uVar71);
                    if (uVar33 != 6) {
                      uVar71 = uVar28;
                      if (psVar42[6] != 0) {
                        uVar71 = uVar29;
                      }
                      uStack_78._6_2_ = SUB82(uVar26,6);
                      uStack_78._0_6_ = CONCAT24(uVar71,(undefined4)uStack_78);
                      if (uVar33 >= 8) {
                        uVar71 = uVar28;
                        if (psVar42[7] != 0) {
                          uVar71 = uVar29;
                        }
                        uStack_78 = CONCAT26(uVar71,(undefined6)uStack_78);
                        if (8 < uVar33) {
                          uVar71 = uVar28;
                          if (psVar42[8] != 0) {
                            uVar71 = uVar29;
                          }
                          local_70 = CONCAT62(local_70._2_6_,uVar71);
                          if (uVar33 != 9) {
                            uVar72 = uVar28;
                            if (psVar42[9] != 0) {
                              uVar72 = uVar29;
                            }
                            local_70._4_4_ = SUB84(lVar37,4);
                            local_70._0_4_ = CONCAT22(uVar72,uVar71);
                            if (uVar33 != 10) {
                              uVar71 = uVar28;
                              if (psVar42[10] != 0) {
                                uVar71 = uVar29;
                              }
                              local_70._6_2_ = SUB82(lVar37,6);
                              local_70._0_6_ = CONCAT24(uVar71,(int)local_70);
                              if (uVar33 != 0xb) {
                                uVar71 = uVar28;
                                if (psVar42[0xb] != 0) {
                                  uVar71 = uVar29;
                                }
                                local_70 = CONCAT26(uVar71,(undefined6)local_70);
                                if (uVar33 != 0xc) {
                                  uVar71 = uVar28;
                                  if (psVar42[0xc] != 0) {
                                    uVar71 = uVar29;
                                  }
                                  uStack_68 = CONCAT62(uStack_68._2_6_,uVar71);
                                  if (uVar33 != 0xd) {
                                    uVar72 = uVar28;
                                    if (psVar42[0xd] != 0) {
                                      uVar72 = uVar29;
                                    }
                                    uStack_68._4_4_ = SUB84(uVar27,4);
                                    uStack_68._0_4_ = CONCAT22(uVar72,uVar71);
                                    if (uVar33 != 0xe) {
                                      uVar71 = uVar28;
                                      if (psVar42[0xe] != 0) {
                                        uVar71 = uVar29;
                                      }
                                      uStack_68._6_2_ = SUB82(uVar27,6);
                                      uStack_68._0_6_ = CONCAT24(uVar71,(undefined4)uStack_68);
                                      if (uVar33 != 0xf) {
                                        if (psVar42[0xf] != 0) {
                                          uVar28 = uVar29;
                                        }
                                        uStack_68 = CONCAT26(uVar28,(undefined6)uStack_68);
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
        else {
          iVar30 = (uVar33 - 8 >> 3) + 1;
          uVar5 = iVar30 * 8;
          auVar47._0_2_ = -(ushort)(*psVar42 == 0);
          auVar47._2_2_ = -(ushort)(psVar42[1] == 0);
          auVar47._4_2_ = -(ushort)(psVar42[2] == 0);
          auVar47._6_2_ = -(ushort)(psVar42[3] == 0);
          auVar47._8_2_ = -(ushort)(psVar42[4] == 0);
          auVar47._10_2_ = -(ushort)(psVar42[5] == 0);
          auVar47._12_2_ = -(ushort)(psVar42[6] == 0);
          auVar47._14_2_ = -(ushort)(psVar42[7] == 0);
          auVar18._2_2_ = uVar28;
          auVar18._0_2_ = uVar28;
          auVar18._4_2_ = uVar28;
          auVar18._6_2_ = uVar28;
          auVar18._8_2_ = uVar28;
          auVar18._10_2_ = uVar28;
          auVar18._12_2_ = uVar28;
          auVar18._14_2_ = uVar28;
          auVar24._2_2_ = uVar29;
          auVar24._0_2_ = uVar29;
          auVar24._4_2_ = uVar29;
          auVar24._6_2_ = uVar29;
          auVar24._8_2_ = uVar29;
          auVar24._10_2_ = uVar29;
          auVar24._12_2_ = uVar29;
          auVar24._14_2_ = uVar29;
          auVar48._2_2_ = uVar29;
          auVar48._0_2_ = uVar29;
          auVar48._4_2_ = uVar29;
          auVar48._6_2_ = uVar29;
          auVar48._8_2_ = uVar29;
          auVar48._10_2_ = uVar29;
          auVar48._12_2_ = uVar29;
          auVar48._14_2_ = uVar29;
          auVar48 = auVar48 ^ (auVar24 ^ auVar18) & auVar47;
          uStack_78 = auVar48._8_8_;
          local_80 = auVar48._0_8_;
          if (iVar30 != 1) {
            auVar49._0_2_ = -(ushort)(psVar42[8] == 0);
            auVar49._2_2_ = -(ushort)(psVar42[9] == 0);
            auVar49._4_2_ = -(ushort)(psVar42[10] == 0);
            auVar49._6_2_ = -(ushort)(psVar42[0xb] == 0);
            auVar49._8_2_ = -(ushort)(psVar42[0xc] == 0);
            auVar49._10_2_ = -(ushort)(psVar42[0xd] == 0);
            auVar49._12_2_ = -(ushort)(psVar42[0xe] == 0);
            auVar49._14_2_ = -(ushort)(psVar42[0xf] == 0);
            auVar19._2_2_ = uVar28;
            auVar19._0_2_ = uVar28;
            auVar19._4_2_ = uVar28;
            auVar19._6_2_ = uVar28;
            auVar19._8_2_ = uVar28;
            auVar19._10_2_ = uVar28;
            auVar19._12_2_ = uVar28;
            auVar19._14_2_ = uVar28;
            auVar25._2_2_ = uVar29;
            auVar25._0_2_ = uVar29;
            auVar25._4_2_ = uVar29;
            auVar25._6_2_ = uVar29;
            auVar25._8_2_ = uVar29;
            auVar25._10_2_ = uVar29;
            auVar25._12_2_ = uVar29;
            auVar25._14_2_ = uVar29;
            auVar50._2_2_ = uVar29;
            auVar50._0_2_ = uVar29;
            auVar50._4_2_ = uVar29;
            auVar50._6_2_ = uVar29;
            auVar50._8_2_ = uVar29;
            auVar50._10_2_ = uVar29;
            auVar50._12_2_ = uVar29;
            auVar50._14_2_ = uVar29;
            auVar50 = auVar50 ^ (auVar25 ^ auVar19) & auVar49;
            uStack_68 = auVar50._8_8_;
            local_70 = auVar50._0_8_;
          }
          if (uVar33 != uVar5) {
            uVar1 = uVar5 + 1;
            uVar71 = uVar28;
            if (psVar42[uVar5] != 0) {
              uVar71 = uVar29;
            }
            *(undefined2 *)((long)&local_80 + (ulong)uVar5 * 2) = uVar71;
            if (uVar1 < uVar33) {
              uVar2 = uVar5 + 2;
              uVar71 = uVar28;
              if (psVar42[uVar1] != 0) {
                uVar71 = uVar29;
              }
              *(undefined2 *)((long)&local_80 + (ulong)uVar1 * 2) = uVar71;
              if (uVar2 < uVar33) {
                uVar1 = uVar5 + 3;
                uVar71 = uVar28;
                if (psVar42[uVar2] != 0) {
                  uVar71 = uVar29;
                }
                *(undefined2 *)((long)&local_80 + (ulong)uVar2 * 2) = uVar71;
                if (uVar1 < uVar33) {
                  uVar2 = uVar5 + 4;
                  uVar71 = uVar28;
                  if (psVar42[uVar1] != 0) {
                    uVar71 = uVar29;
                  }
                  *(undefined2 *)((long)&local_80 + (ulong)uVar1 * 2) = uVar71;
                  if (uVar2 < uVar33) {
                    uVar1 = uVar5 + 5;
                    uVar71 = uVar28;
                    if (psVar42[uVar2] != 0) {
                      uVar71 = uVar29;
                    }
                    *(undefined2 *)((long)&local_80 + (ulong)uVar2 * 2) = uVar71;
                    if (uVar1 < uVar33) {
                      uVar5 = uVar5 + 6;
                      uVar71 = uVar28;
                      if (psVar42[uVar1] != 0) {
                        uVar71 = uVar29;
                      }
                      *(undefined2 *)((long)&local_80 + (ulong)uVar1 * 2) = uVar71;
                      if (uVar5 < uVar33) {
                        if (psVar42[uVar5] != 0) {
                          uVar28 = uVar29;
                        }
                        *(undefined2 *)((long)&local_80 + (ulong)uVar5 * 2) = uVar28;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33);
      return;
    }
    if (iVar31 != 2) {
      lVar35 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      lStack_38 = 0;
      local_30 = 0;
      lStack_28 = 0;
      local_20 = 0;
      lStack_18 = 0;
      local_10 = 0;
      lStack_8 = 0;
      lVar37 = FUN_004cd3e0(ZEXT816(0),param_1);
      lVar38 = FUN_004cd3e0(ZEXT816(0x3ff0000000000000),param_1);
      uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar33 != 0) {
        psVar42 = *(short **)(lVar35 + 0x98);
        local_80 = lVar37;
        if (*psVar42 != 0) {
          local_80 = lVar38;
        }
        if (1 < uVar33) {
          uStack_78 = lVar37;
          if (psVar42[1] != 0) {
            uStack_78 = lVar38;
          }
          if (uVar33 != 2) {
            local_70 = lVar37;
            if (psVar42[2] != 0) {
              local_70 = lVar38;
            }
            if (uVar33 != 3) {
              uStack_68 = lVar37;
              if (psVar42[3] != 0) {
                uStack_68 = lVar38;
              }
              if (uVar33 != 4) {
                local_60 = lVar37;
                if (psVar42[4] != 0) {
                  local_60 = lVar38;
                }
                if (uVar33 != 5) {
                  uStack_58 = lVar37;
                  if (psVar42[5] != 0) {
                    uStack_58 = lVar38;
                  }
                  if (uVar33 != 6) {
                    local_50 = lVar37;
                    if (psVar42[6] != 0) {
                      local_50 = lVar38;
                    }
                    if (uVar33 != 7) {
                      uStack_48 = lVar37;
                      if (psVar42[7] != 0) {
                        uStack_48 = lVar38;
                      }
                      if (uVar33 != 8) {
                        local_40 = lVar37;
                        if (psVar42[8] != 0) {
                          local_40 = lVar38;
                        }
                        if (uVar33 != 9) {
                          lStack_38 = lVar37;
                          if (psVar42[9] != 0) {
                            lStack_38 = lVar38;
                          }
                          if (uVar33 != 10) {
                            local_30 = lVar37;
                            if (psVar42[10] != 0) {
                              local_30 = lVar38;
                            }
                            if (uVar33 != 0xb) {
                              lStack_28 = lVar37;
                              if (psVar42[0xb] != 0) {
                                lStack_28 = lVar38;
                              }
                              if (uVar33 != 0xc) {
                                local_20 = lVar37;
                                if (psVar42[0xc] != 0) {
                                  local_20 = lVar38;
                                }
                                if (uVar33 != 0xd) {
                                  lStack_18 = lVar37;
                                  if (psVar42[0xd] != 0) {
                                    lStack_18 = lVar38;
                                  }
                                  if (uVar33 != 0xe) {
                                    local_10 = lVar37;
                                    if (psVar42[0xe] != 0) {
                                      local_10 = lVar38;
                                    }
                                    if ((uVar33 != 0xf) && (lStack_8 = lVar37, psVar42[0xf] != 0)) {
                                      lStack_8 = lVar38;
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
LAB_0047af34:
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33,
                   &local_80);
      return;
    }
    lVar35 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    uVar32 = FUN_004cd3c0(ZEXT816(0),param_1);
    uVar34 = FUN_004cd3c0(ZEXT816(0x3ff0000000000000),param_1);
    uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar33 != 0) {
      psVar42 = *(short **)(lVar35 + 0x98);
      uVar4 = uVar32;
      if (*psVar42 != 0) {
        uVar4 = uVar34;
      }
      local_80 = CONCAT44(local_80._4_4_,uVar4);
      if (1 < uVar33) {
        uVar3 = uVar32;
        if (psVar42[1] != 0) {
          uVar3 = uVar34;
        }
        local_80 = CONCAT44(uVar3,uVar4);
        if (uVar33 != 2) {
          uVar4 = uVar32;
          if (psVar42[2] != 0) {
            uVar4 = uVar34;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
          if (uVar33 != 3) {
            uVar3 = uVar32;
            if (psVar42[3] != 0) {
              uVar3 = uVar34;
            }
            uStack_78 = CONCAT44(uVar3,uVar4);
            if (uVar33 != 4) {
              uVar4 = uVar32;
              if (psVar42[4] != 0) {
                uVar4 = uVar34;
              }
              local_70 = CONCAT44(local_70._4_4_,uVar4);
              if (uVar33 != 5) {
                uVar3 = uVar32;
                if (psVar42[5] != 0) {
                  uVar3 = uVar34;
                }
                local_70 = CONCAT44(uVar3,uVar4);
                if (uVar33 != 6) {
                  uVar4 = uVar32;
                  if (psVar42[6] != 0) {
                    uVar4 = uVar34;
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                  if (uVar33 != 7) {
                    uVar3 = uVar32;
                    if (psVar42[7] != 0) {
                      uVar3 = uVar34;
                    }
                    uStack_68 = CONCAT44(uVar3,uVar4);
                    if (uVar33 != 8) {
                      uVar4 = uVar32;
                      if (psVar42[8] != 0) {
                        uVar4 = uVar34;
                      }
                      local_60 = CONCAT44(local_60._4_4_,uVar4);
                      if (uVar33 != 9) {
                        uVar3 = uVar32;
                        if (psVar42[9] != 0) {
                          uVar3 = uVar34;
                        }
                        local_60 = CONCAT44(uVar3,uVar4);
                        if (uVar33 != 10) {
                          uVar4 = uVar32;
                          if (psVar42[10] != 0) {
                            uVar4 = uVar34;
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
                          if (uVar33 != 0xb) {
                            uVar3 = uVar32;
                            if (psVar42[0xb] != 0) {
                              uVar3 = uVar34;
                            }
                            uStack_58 = CONCAT44(uVar3,uVar4);
                            if (uVar33 != 0xc) {
                              uVar4 = uVar32;
                              if (psVar42[0xc] != 0) {
                                uVar4 = uVar34;
                              }
                              local_50 = CONCAT44(local_50._4_4_,uVar4);
                              if (uVar33 != 0xd) {
                                uVar3 = uVar32;
                                if (psVar42[0xd] != 0) {
                                  uVar3 = uVar34;
                                }
                                local_50 = CONCAT44(uVar3,uVar4);
                                if (uVar33 != 0xe) {
                                  uVar4 = uVar32;
                                  if (psVar42[0xe] != 0) {
                                    uVar4 = uVar34;
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                                  if (uVar33 != 0xf) {
                                    if (psVar42[0xf] != 0) {
                                      uVar32 = uVar34;
                                    }
                                    uStack_48 = CONCAT44(uVar32,uVar4);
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
LAB_0047a5dc:
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33,
                 &local_80);
    return;
  }
  if (iVar30 == 0) {
    if (iVar31 != 1) {
      if (iVar31 != 2) {
        lVar35 = FUN_004c8ea0(param_2,0);
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        lStack_38 = 0;
        local_30 = 0;
        lStack_28 = 0;
        local_20 = 0;
        lStack_18 = 0;
        local_10 = 0;
        lStack_8 = 0;
        lVar37 = FUN_004cd3e0(ZEXT816(0),param_1);
        lVar38 = FUN_004cd3e0(ZEXT816(0x3ff0000000000000),param_1);
        uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar33 != 0) {
          pcVar41 = *(char **)(lVar35 + 0x98);
          local_80 = lVar37;
          if (*pcVar41 != '\0') {
            local_80 = lVar38;
          }
          if (1 < uVar33) {
            uStack_78 = lVar37;
            if (pcVar41[1] != '\0') {
              uStack_78 = lVar38;
            }
            if (uVar33 != 2) {
              local_70 = lVar37;
              if (pcVar41[2] != '\0') {
                local_70 = lVar38;
              }
              if (uVar33 != 3) {
                uStack_68 = lVar37;
                if (pcVar41[3] != '\0') {
                  uStack_68 = lVar38;
                }
                if (uVar33 != 4) {
                  local_60 = lVar37;
                  if (pcVar41[4] != '\0') {
                    local_60 = lVar38;
                  }
                  if (uVar33 != 5) {
                    uStack_58 = lVar37;
                    if (pcVar41[5] != '\0') {
                      uStack_58 = lVar38;
                    }
                    if (uVar33 != 6) {
                      local_50 = lVar37;
                      if (pcVar41[6] != '\0') {
                        local_50 = lVar38;
                      }
                      if (uVar33 != 7) {
                        uStack_48 = lVar37;
                        if (pcVar41[7] != '\0') {
                          uStack_48 = lVar38;
                        }
                        if (uVar33 != 8) {
                          local_40 = lVar37;
                          if (pcVar41[8] != '\0') {
                            local_40 = lVar38;
                          }
                          if (uVar33 != 9) {
                            lStack_38 = lVar37;
                            if (pcVar41[9] != '\0') {
                              lStack_38 = lVar38;
                            }
                            if (uVar33 != 10) {
                              local_30 = lVar37;
                              if (pcVar41[10] != '\0') {
                                local_30 = lVar38;
                              }
                              if (uVar33 != 0xb) {
                                lStack_28 = lVar37;
                                if (pcVar41[0xb] != '\0') {
                                  lStack_28 = lVar38;
                                }
                                if (uVar33 != 0xc) {
                                  local_20 = lVar37;
                                  if (pcVar41[0xc] != '\0') {
                                    local_20 = lVar38;
                                  }
                                  if (uVar33 != 0xd) {
                                    lStack_18 = lVar37;
                                    if (pcVar41[0xd] != '\0') {
                                      lStack_18 = lVar38;
                                    }
                                    if (uVar33 != 0xe) {
                                      local_10 = lVar37;
                                      if (pcVar41[0xe] != '\0') {
                                        local_10 = lVar38;
                                      }
                                      if ((uVar33 != 0xf) &&
                                         (lStack_8 = lVar37, pcVar41[0xf] != '\0')) {
                                        lStack_8 = lVar38;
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
        goto LAB_0047af34;
      }
      lVar35 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar32 = FUN_004cd3c0(ZEXT816(0),param_1);
      uVar34 = FUN_004cd3c0(ZEXT816(0x3ff0000000000000),param_1);
      uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar33 != 0) {
        pcVar41 = *(char **)(lVar35 + 0x98);
        uVar4 = uVar32;
        if (*pcVar41 != '\0') {
          uVar4 = uVar34;
        }
        local_80 = CONCAT44(local_80._4_4_,uVar4);
        if (1 < uVar33) {
          uVar3 = uVar32;
          if (pcVar41[1] != '\0') {
            uVar3 = uVar34;
          }
          local_80 = CONCAT44(uVar3,uVar4);
          if (uVar33 != 2) {
            uVar4 = uVar32;
            if (pcVar41[2] != '\0') {
              uVar4 = uVar34;
            }
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
            if (uVar33 != 3) {
              uVar3 = uVar32;
              if (pcVar41[3] != '\0') {
                uVar3 = uVar34;
              }
              uStack_78 = CONCAT44(uVar3,uVar4);
              if (uVar33 != 4) {
                uVar4 = uVar32;
                if (pcVar41[4] != '\0') {
                  uVar4 = uVar34;
                }
                local_70 = CONCAT44(local_70._4_4_,uVar4);
                if (uVar33 != 5) {
                  uVar3 = uVar32;
                  if (pcVar41[5] != '\0') {
                    uVar3 = uVar34;
                  }
                  local_70 = CONCAT44(uVar3,uVar4);
                  if (uVar33 != 6) {
                    uVar4 = uVar32;
                    if (pcVar41[6] != '\0') {
                      uVar4 = uVar34;
                    }
                    uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                    if (uVar33 != 7) {
                      uVar3 = uVar32;
                      if (pcVar41[7] != '\0') {
                        uVar3 = uVar34;
                      }
                      uStack_68 = CONCAT44(uVar3,uVar4);
                      if (uVar33 != 8) {
                        uVar4 = uVar32;
                        if (pcVar41[8] != '\0') {
                          uVar4 = uVar34;
                        }
                        local_60 = CONCAT44(local_60._4_4_,uVar4);
                        if (uVar33 != 9) {
                          uVar3 = uVar32;
                          if (pcVar41[9] != '\0') {
                            uVar3 = uVar34;
                          }
                          local_60 = CONCAT44(uVar3,uVar4);
                          if (uVar33 != 10) {
                            uVar4 = uVar32;
                            if (pcVar41[10] != '\0') {
                              uVar4 = uVar34;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
                            if (uVar33 != 0xb) {
                              uVar3 = uVar32;
                              if (pcVar41[0xb] != '\0') {
                                uVar3 = uVar34;
                              }
                              uStack_58 = CONCAT44(uVar3,uVar4);
                              if (uVar33 != 0xc) {
                                uVar4 = uVar32;
                                if (pcVar41[0xc] != '\0') {
                                  uVar4 = uVar34;
                                }
                                local_50 = CONCAT44(local_50._4_4_,uVar4);
                                if (uVar33 != 0xd) {
                                  uVar3 = uVar32;
                                  if (pcVar41[0xd] != '\0') {
                                    uVar3 = uVar34;
                                  }
                                  local_50 = CONCAT44(uVar3,uVar4);
                                  if (uVar33 != 0xe) {
                                    uVar4 = uVar32;
                                    if (pcVar41[0xe] != '\0') {
                                      uVar4 = uVar34;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                                    if (uVar33 != 0xf) {
                                      if (pcVar41[0xf] != '\0') {
                                        uVar32 = uVar34;
                                      }
                                      uStack_48 = CONCAT44(uVar32,uVar4);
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
      goto LAB_0047a5dc;
    }
    lVar38 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    uVar28 = FUN_004cd3a0(ZEXT816(0),param_1);
    uVar29 = FUN_004cd3a0(ZEXT816(0x3ff0000000000000),param_1);
    uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar27 = uStack_68;
    lVar37 = local_70;
    uVar26 = uStack_78;
    lVar35 = local_80;
    if (uVar33 != 0) {
      pcVar41 = *(char **)(lVar38 + 0x98);
      uVar71 = uVar28;
      if (*pcVar41 != '\0') {
        uVar71 = uVar29;
      }
      local_80 = CONCAT62(local_80._2_6_,uVar71);
      if (1 < uVar33) {
        uVar72 = uVar28;
        if (pcVar41[1] != '\0') {
          uVar72 = uVar29;
        }
        local_80._4_4_ = SUB84(lVar35,4);
        local_80._0_4_ = CONCAT22(uVar72,uVar71);
        if (uVar33 != 2) {
          uVar71 = uVar28;
          if (pcVar41[2] != '\0') {
            uVar71 = uVar29;
          }
          local_80._6_2_ = SUB82(lVar35,6);
          local_80._0_6_ = CONCAT24(uVar71,(int)local_80);
          if (uVar33 != 3) {
            uVar71 = uVar28;
            if (pcVar41[3] != '\0') {
              uVar71 = uVar29;
            }
            local_80 = CONCAT26(uVar71,(undefined6)local_80);
            if (uVar33 != 4) {
              uVar71 = uVar28;
              if (pcVar41[4] != '\0') {
                uVar71 = uVar29;
              }
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar71);
              if (uVar33 != 5) {
                uVar72 = uVar28;
                if (pcVar41[5] != '\0') {
                  uVar72 = uVar29;
                }
                uStack_78._4_4_ = SUB84(uVar26,4);
                uStack_78._0_4_ = CONCAT22(uVar72,uVar71);
                if (uVar33 != 6) {
                  uVar71 = uVar28;
                  if (pcVar41[6] != '\0') {
                    uVar71 = uVar29;
                  }
                  uStack_78._6_2_ = SUB82(uVar26,6);
                  uStack_78._0_6_ = CONCAT24(uVar71,(undefined4)uStack_78);
                  if (uVar33 != 7) {
                    uVar71 = uVar28;
                    if (pcVar41[7] != '\0') {
                      uVar71 = uVar29;
                    }
                    uStack_78 = CONCAT26(uVar71,(undefined6)uStack_78);
                    if (uVar33 != 8) {
                      uVar71 = uVar28;
                      if (pcVar41[8] != '\0') {
                        uVar71 = uVar29;
                      }
                      local_70 = CONCAT62(local_70._2_6_,uVar71);
                      if (uVar33 != 9) {
                        uVar72 = uVar28;
                        if (pcVar41[9] != '\0') {
                          uVar72 = uVar29;
                        }
                        local_70._4_4_ = SUB84(lVar37,4);
                        local_70._0_4_ = CONCAT22(uVar72,uVar71);
                        if (uVar33 != 10) {
                          uVar71 = uVar28;
                          if (pcVar41[10] != '\0') {
                            uVar71 = uVar29;
                          }
                          local_70._6_2_ = SUB82(lVar37,6);
                          local_70._0_6_ = CONCAT24(uVar71,(int)local_70);
                          if (uVar33 != 0xb) {
                            uVar71 = uVar28;
                            if (pcVar41[0xb] != '\0') {
                              uVar71 = uVar29;
                            }
                            local_70 = CONCAT26(uVar71,(undefined6)local_70);
                            if (uVar33 != 0xc) {
                              uVar71 = uVar28;
                              if (pcVar41[0xc] != '\0') {
                                uVar71 = uVar29;
                              }
                              uStack_68 = CONCAT62(uStack_68._2_6_,uVar71);
                              if (uVar33 != 0xd) {
                                uVar72 = uVar28;
                                if (pcVar41[0xd] != '\0') {
                                  uVar72 = uVar29;
                                }
                                uStack_68._4_4_ = SUB84(uVar27,4);
                                uStack_68._0_4_ = CONCAT22(uVar72,uVar71);
                                if (uVar33 != 0xe) {
                                  uVar71 = uVar28;
                                  if (pcVar41[0xe] != '\0') {
                                    uVar71 = uVar29;
                                  }
                                  uStack_68._6_2_ = SUB82(uVar27,6);
                                  uStack_68._0_6_ = CONCAT24(uVar71,(undefined4)uStack_68);
                                  if (uVar33 != 0xf) {
                                    if (pcVar41[0xf] != '\0') {
                                      uVar28 = uVar29;
                                    }
                                    uStack_68 = CONCAT26(uVar28,(undefined6)uStack_68);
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
  }
  else if (iVar30 == 2) {
    if (iVar31 != 1) {
      if (iVar31 == 2) {
        lVar35 = FUN_004c8ea0(param_2,0);
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        uVar32 = FUN_004cd3c0(ZEXT816(0),param_1);
        uVar36 = FUN_004cd3c0(ZEXT816(0x3ff0000000000000),param_1);
        uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar33 != 0) {
          piVar39 = *(int **)(lVar35 + 0x98);
          uVar34 = (undefined4)uVar36;
          if ((uVar33 < 5) || (&local_80 < piVar39 + 4 && piVar39 < &local_70)) {
            uVar4 = uVar32;
            if (*piVar39 != 0) {
              uVar4 = uVar34;
            }
            local_80 = CONCAT44(local_80._4_4_,uVar4);
            if (1 < uVar33) {
              uVar3 = uVar32;
              if (piVar39[1] != 0) {
                uVar3 = uVar34;
              }
              local_80 = CONCAT44(uVar3,uVar4);
              if (uVar33 != 2) {
                uVar4 = uVar32;
                if (piVar39[2] != 0) {
                  uVar4 = uVar34;
                }
                uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
                if (uVar33 != 3) {
                  uVar3 = uVar32;
                  if (piVar39[3] != 0) {
                    uVar3 = uVar34;
                  }
                  uStack_78 = CONCAT44(uVar3,uVar4);
                  if (uVar33 >= 5) {
                    uVar4 = uVar32;
                    if (piVar39[4] != 0) {
                      uVar4 = uVar34;
                    }
                    local_70 = CONCAT44(local_70._4_4_,uVar4);
                    if (5 < uVar33) {
                      uVar3 = uVar32;
                      if (piVar39[5] != 0) {
                        uVar3 = uVar34;
                      }
                      local_70 = CONCAT44(uVar3,uVar4);
                      if (uVar33 != 6) {
                        uVar4 = uVar32;
                        if (piVar39[6] != 0) {
                          uVar4 = uVar34;
                        }
                        uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                        if (uVar33 != 7) {
                          uVar3 = uVar32;
                          if (piVar39[7] != 0) {
                            uVar3 = uVar34;
                          }
                          uStack_68 = CONCAT44(uVar3,uVar4);
                          if (uVar33 != 8) {
                            uVar4 = uVar32;
                            if (piVar39[8] != 0) {
                              uVar4 = uVar34;
                            }
                            local_60 = CONCAT44(local_60._4_4_,uVar4);
                            if (uVar33 != 9) {
                              uVar3 = uVar32;
                              if (piVar39[9] != 0) {
                                uVar3 = uVar34;
                              }
                              local_60 = CONCAT44(uVar3,uVar4);
                              if (uVar33 != 10) {
                                uVar4 = uVar32;
                                if (piVar39[10] != 0) {
                                  uVar4 = uVar34;
                                }
                                uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
                                if (uVar33 != 0xb) {
                                  uVar3 = uVar32;
                                  if (piVar39[0xb] != 0) {
                                    uVar3 = uVar34;
                                  }
                                  uStack_58 = CONCAT44(uVar3,uVar4);
                                  if (uVar33 != 0xc) {
                                    uVar4 = uVar32;
                                    if (piVar39[0xc] != 0) {
                                      uVar4 = uVar34;
                                    }
                                    local_50 = CONCAT44(local_50._4_4_,uVar4);
                                    if (uVar33 != 0xd) {
                                      uVar3 = uVar32;
                                      if (piVar39[0xd] != 0) {
                                        uVar3 = uVar34;
                                      }
                                      local_50 = CONCAT44(uVar3,uVar4);
                                      if (uVar33 != 0xe) {
                                        uVar4 = uVar32;
                                        if (piVar39[0xe] != 0) {
                                          uVar4 = uVar34;
                                        }
                                        uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                                        if (uVar33 != 0xf) {
                                          if (piVar39[0xf] != 0) {
                                            uVar32 = uVar34;
                                          }
                                          uStack_48 = CONCAT44(uVar32,uVar4);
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
          else {
            uVar28 = (undefined2)uVar32;
            uVar29 = (undefined2)((uint)uVar32 >> 0x10);
            uVar71 = (undefined2)uVar36;
            uVar72 = (undefined2)(uVar36 >> 0x10);
            uVar73 = (undefined2)(uVar36 & 0xffffffff);
            uVar74 = (undefined2)((uVar36 & 0xffffffff) >> 0x10);
            iVar30 = (uVar33 - 4 >> 2) + 1;
            uVar5 = iVar30 * 4;
            auVar43._0_4_ = -(uint)(*piVar39 == 0);
            auVar43._4_4_ = -(uint)(piVar39[1] == 0);
            auVar43._8_4_ = -(uint)(piVar39[2] == 0);
            auVar43._12_4_ = -(uint)(piVar39[3] == 0);
            auVar6._4_2_ = uVar28;
            auVar6._0_4_ = uVar32;
            auVar6._6_2_ = uVar29;
            auVar6._8_2_ = uVar28;
            auVar6._10_2_ = uVar29;
            auVar6._12_2_ = uVar28;
            auVar6._14_2_ = uVar29;
            auVar20._4_2_ = uVar71;
            auVar20._0_4_ = uVar34;
            auVar20._6_2_ = uVar72;
            auVar20._8_2_ = uVar73;
            auVar20._10_2_ = uVar74;
            auVar20._12_2_ = uVar73;
            auVar20._14_2_ = uVar74;
            auVar44._4_2_ = uVar71;
            auVar44._0_4_ = uVar34;
            auVar44._6_2_ = uVar72;
            auVar44._8_2_ = uVar73;
            auVar44._10_2_ = uVar74;
            auVar44._12_2_ = uVar73;
            auVar44._14_2_ = uVar74;
            auVar44 = auVar44 ^ (auVar20 ^ auVar6) & auVar43;
            uStack_78 = auVar44._8_8_;
            local_80 = auVar44._0_8_;
            if (iVar30 != 1) {
              auVar66._0_4_ = -(uint)(piVar39[4] == 0);
              auVar66._4_4_ = -(uint)(piVar39[5] == 0);
              auVar66._8_4_ = -(uint)(piVar39[6] == 0);
              auVar66._12_4_ = -(uint)(piVar39[7] == 0);
              auVar7._4_2_ = uVar28;
              auVar7._0_4_ = uVar32;
              auVar7._6_2_ = uVar29;
              auVar7._8_2_ = uVar28;
              auVar7._10_2_ = uVar29;
              auVar7._12_2_ = uVar28;
              auVar7._14_2_ = uVar29;
              auVar21._4_2_ = uVar71;
              auVar21._0_4_ = uVar34;
              auVar21._6_2_ = uVar72;
              auVar21._8_2_ = uVar73;
              auVar21._10_2_ = uVar74;
              auVar21._12_2_ = uVar73;
              auVar21._14_2_ = uVar74;
              auVar67._4_2_ = uVar71;
              auVar67._0_4_ = uVar34;
              auVar67._6_2_ = uVar72;
              auVar67._8_2_ = uVar73;
              auVar67._10_2_ = uVar74;
              auVar67._12_2_ = uVar73;
              auVar67._14_2_ = uVar74;
              auVar67 = auVar67 ^ (auVar21 ^ auVar7) & auVar66;
              uStack_68 = auVar67._8_8_;
              local_70 = auVar67._0_8_;
              if (iVar30 != 2) {
                auVar68._0_4_ = -(uint)(piVar39[8] == 0);
                auVar68._4_4_ = -(uint)(piVar39[9] == 0);
                auVar68._8_4_ = -(uint)(piVar39[10] == 0);
                auVar68._12_4_ = -(uint)(piVar39[0xb] == 0);
                auVar8._4_2_ = uVar28;
                auVar8._0_4_ = uVar32;
                auVar8._6_2_ = uVar29;
                auVar8._8_2_ = uVar28;
                auVar8._10_2_ = uVar29;
                auVar8._12_2_ = uVar28;
                auVar8._14_2_ = uVar29;
                auVar22._4_2_ = uVar71;
                auVar22._0_4_ = uVar34;
                auVar22._6_2_ = uVar72;
                auVar22._8_2_ = uVar73;
                auVar22._10_2_ = uVar74;
                auVar22._12_2_ = uVar73;
                auVar22._14_2_ = uVar74;
                auVar69._4_2_ = uVar71;
                auVar69._0_4_ = uVar34;
                auVar69._6_2_ = uVar72;
                auVar69._8_2_ = uVar73;
                auVar69._10_2_ = uVar74;
                auVar69._12_2_ = uVar73;
                auVar69._14_2_ = uVar74;
                auVar69 = auVar69 ^ (auVar22 ^ auVar8) & auVar68;
                uStack_58 = auVar69._8_8_;
                local_60 = auVar69._0_8_;
                if (iVar30 != 3) {
                  auVar45._0_4_ = -(uint)(piVar39[0xc] == 0);
                  auVar45._4_4_ = -(uint)(piVar39[0xd] == 0);
                  auVar45._8_4_ = -(uint)(piVar39[0xe] == 0);
                  auVar45._12_4_ = -(uint)(piVar39[0xf] == 0);
                  auVar9._4_2_ = uVar28;
                  auVar9._0_4_ = uVar32;
                  auVar9._6_2_ = uVar29;
                  auVar9._8_2_ = uVar28;
                  auVar9._10_2_ = uVar29;
                  auVar9._12_2_ = uVar28;
                  auVar9._14_2_ = uVar29;
                  auVar23._4_2_ = uVar71;
                  auVar23._0_4_ = uVar34;
                  auVar23._6_2_ = uVar72;
                  auVar23._8_2_ = uVar73;
                  auVar23._10_2_ = uVar74;
                  auVar23._12_2_ = uVar73;
                  auVar23._14_2_ = uVar74;
                  auVar46._4_2_ = uVar71;
                  auVar46._0_4_ = uVar34;
                  auVar46._6_2_ = uVar72;
                  auVar46._8_2_ = uVar73;
                  auVar46._10_2_ = uVar74;
                  auVar46._12_2_ = uVar73;
                  auVar46._14_2_ = uVar74;
                  auVar46 = auVar46 ^ (auVar23 ^ auVar9) & auVar45;
                  uStack_48 = auVar46._8_8_;
                  local_50 = auVar46._0_8_;
                }
              }
            }
            if (uVar33 != uVar5) {
              uVar1 = uVar5 + 1;
              uVar4 = uVar32;
              if (piVar39[uVar5] != 0) {
                uVar4 = uVar34;
              }
              *(undefined4 *)((long)&local_80 + (ulong)uVar5 * 4) = uVar4;
              if (uVar1 < uVar33) {
                uVar5 = uVar5 + 2;
                uVar4 = uVar32;
                if (piVar39[uVar1] != 0) {
                  uVar4 = uVar34;
                }
                *(undefined4 *)((long)&local_80 + (ulong)uVar1 * 4) = uVar4;
                if (uVar5 < uVar33) {
                  if (piVar39[uVar5] != 0) {
                    uVar32 = uVar34;
                  }
                  *(undefined4 *)((long)&local_80 + (ulong)uVar5 * 4) = uVar32;
                }
              }
            }
          }
        }
        FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33)
        ;
        return;
      }
      lVar35 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      lStack_38 = 0;
      local_30 = 0;
      lStack_28 = 0;
      local_20 = 0;
      lStack_18 = 0;
      local_10 = 0;
      lStack_8 = 0;
      lVar37 = FUN_004cd3e0(ZEXT816(0),param_1);
      lVar38 = FUN_004cd3e0(ZEXT816(0x3ff0000000000000),param_1);
      uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar33 != 0) {
        piVar39 = *(int **)(lVar35 + 0x98);
        local_80 = lVar37;
        if (*piVar39 != 0) {
          local_80 = lVar38;
        }
        if (1 < uVar33) {
          uStack_78 = lVar37;
          if (piVar39[1] != 0) {
            uStack_78 = lVar38;
          }
          if (uVar33 != 2) {
            local_70 = lVar37;
            if (piVar39[2] != 0) {
              local_70 = lVar38;
            }
            if (uVar33 != 3) {
              uStack_68 = lVar37;
              if (piVar39[3] != 0) {
                uStack_68 = lVar38;
              }
              if (uVar33 != 4) {
                local_60 = lVar37;
                if (piVar39[4] != 0) {
                  local_60 = lVar38;
                }
                if (uVar33 != 5) {
                  uStack_58 = lVar37;
                  if (piVar39[5] != 0) {
                    uStack_58 = lVar38;
                  }
                  if (uVar33 != 6) {
                    local_50 = lVar37;
                    if (piVar39[6] != 0) {
                      local_50 = lVar38;
                    }
                    if (uVar33 != 7) {
                      uStack_48 = lVar37;
                      if (piVar39[7] != 0) {
                        uStack_48 = lVar38;
                      }
                      if (uVar33 != 8) {
                        local_40 = lVar37;
                        if (piVar39[8] != 0) {
                          local_40 = lVar38;
                        }
                        if (uVar33 != 9) {
                          lStack_38 = lVar37;
                          if (piVar39[9] != 0) {
                            lStack_38 = lVar38;
                          }
                          if (uVar33 != 10) {
                            local_30 = lVar37;
                            if (piVar39[10] != 0) {
                              local_30 = lVar38;
                            }
                            if (uVar33 != 0xb) {
                              lStack_28 = lVar37;
                              if (piVar39[0xb] != 0) {
                                lStack_28 = lVar38;
                              }
                              if (uVar33 != 0xc) {
                                local_20 = lVar37;
                                if (piVar39[0xc] != 0) {
                                  local_20 = lVar38;
                                }
                                if (uVar33 != 0xd) {
                                  lStack_18 = lVar37;
                                  if (piVar39[0xd] != 0) {
                                    lStack_18 = lVar38;
                                  }
                                  if (uVar33 != 0xe) {
                                    local_10 = lVar37;
                                    if (piVar39[0xe] != 0) {
                                      local_10 = lVar38;
                                    }
                                    if ((uVar33 != 0xf) && (lStack_8 = lVar37, piVar39[0xf] != 0)) {
                                      lStack_8 = lVar38;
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
      goto LAB_0047af34;
    }
    lVar38 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    uVar28 = FUN_004cd3a0(ZEXT816(0),param_1);
    uVar29 = FUN_004cd3a0(ZEXT816(0x3ff0000000000000),param_1);
    uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar27 = uStack_68;
    lVar37 = local_70;
    uVar26 = uStack_78;
    lVar35 = local_80;
    if (uVar33 != 0) {
      piVar39 = *(int **)(lVar38 + 0x98);
      uVar71 = uVar28;
      if (*piVar39 != 0) {
        uVar71 = uVar29;
      }
      local_80 = CONCAT62(local_80._2_6_,uVar71);
      if (1 < uVar33) {
        uVar72 = uVar28;
        if (piVar39[1] != 0) {
          uVar72 = uVar29;
        }
        local_80._4_4_ = SUB84(lVar35,4);
        local_80._0_4_ = CONCAT22(uVar72,uVar71);
        if (uVar33 != 2) {
          uVar71 = uVar28;
          if (piVar39[2] != 0) {
            uVar71 = uVar29;
          }
          local_80._6_2_ = SUB82(lVar35,6);
          local_80._0_6_ = CONCAT24(uVar71,(int)local_80);
          if (uVar33 != 3) {
            uVar71 = uVar28;
            if (piVar39[3] != 0) {
              uVar71 = uVar29;
            }
            local_80 = CONCAT26(uVar71,(undefined6)local_80);
            if (uVar33 != 4) {
              uVar71 = uVar28;
              if (piVar39[4] != 0) {
                uVar71 = uVar29;
              }
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar71);
              if (uVar33 != 5) {
                uVar72 = uVar28;
                if (piVar39[5] != 0) {
                  uVar72 = uVar29;
                }
                uStack_78._4_4_ = SUB84(uVar26,4);
                uStack_78._0_4_ = CONCAT22(uVar72,uVar71);
                if (uVar33 != 6) {
                  uVar71 = uVar28;
                  if (piVar39[6] != 0) {
                    uVar71 = uVar29;
                  }
                  uStack_78._6_2_ = SUB82(uVar26,6);
                  uStack_78._0_6_ = CONCAT24(uVar71,(undefined4)uStack_78);
                  if (uVar33 != 7) {
                    uVar71 = uVar28;
                    if (piVar39[7] != 0) {
                      uVar71 = uVar29;
                    }
                    uStack_78 = CONCAT26(uVar71,(undefined6)uStack_78);
                    if (uVar33 != 8) {
                      uVar71 = uVar28;
                      if (piVar39[8] != 0) {
                        uVar71 = uVar29;
                      }
                      local_70 = CONCAT62(local_70._2_6_,uVar71);
                      if (uVar33 != 9) {
                        uVar72 = uVar28;
                        if (piVar39[9] != 0) {
                          uVar72 = uVar29;
                        }
                        local_70._4_4_ = SUB84(lVar37,4);
                        local_70._0_4_ = CONCAT22(uVar72,uVar71);
                        if (uVar33 != 10) {
                          uVar71 = uVar28;
                          if (piVar39[10] != 0) {
                            uVar71 = uVar29;
                          }
                          local_70._6_2_ = SUB82(lVar37,6);
                          local_70._0_6_ = CONCAT24(uVar71,(int)local_70);
                          if (uVar33 != 0xb) {
                            uVar71 = uVar28;
                            if (piVar39[0xb] != 0) {
                              uVar71 = uVar29;
                            }
                            local_70 = CONCAT26(uVar71,(undefined6)local_70);
                            if (uVar33 != 0xc) {
                              uVar71 = uVar28;
                              if (piVar39[0xc] != 0) {
                                uVar71 = uVar29;
                              }
                              uStack_68 = CONCAT62(uStack_68._2_6_,uVar71);
                              if (uVar33 != 0xd) {
                                uVar72 = uVar28;
                                if (piVar39[0xd] != 0) {
                                  uVar72 = uVar29;
                                }
                                uStack_68._4_4_ = SUB84(uVar27,4);
                                uStack_68._0_4_ = CONCAT22(uVar72,uVar71);
                                if (uVar33 != 0xe) {
                                  uVar71 = uVar28;
                                  if (piVar39[0xe] != 0) {
                                    uVar71 = uVar29;
                                  }
                                  uStack_68._6_2_ = SUB82(uVar27,6);
                                  uStack_68._0_6_ = CONCAT24(uVar71,(undefined4)uStack_68);
                                  if (uVar33 != 0xf) {
                                    if (piVar39[0xf] != 0) {
                                      uVar28 = uVar29;
                                    }
                                    uStack_68 = CONCAT26(uVar28,(undefined6)uStack_68);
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
  }
  else {
    if (iVar31 != 1) {
      if (iVar31 != 2) {
        lVar37 = FUN_004c8ea0(param_2,0);
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        lStack_38 = 0;
        local_30 = 0;
        lStack_28 = 0;
        local_20 = 0;
        lStack_18 = 0;
        local_10 = 0;
        lStack_8 = 0;
        lVar35 = FUN_004cd3e0(ZEXT816(0),param_1);
        lVar38 = FUN_004cd3e0(ZEXT816(0x3ff0000000000000),param_1);
        uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar33 != 0) {
          plVar40 = *(long **)(lVar37 + 0x98);
          if ((uVar33 < 5) || (&local_80 < plVar40 + 2 && plVar40 < &local_70)) {
            local_80 = lVar35;
            if (*plVar40 != 0) {
              local_80 = lVar38;
            }
            if (1 < uVar33) {
              uStack_78 = lVar35;
              if (plVar40[1] != 0) {
                uStack_78 = lVar38;
              }
              if (uVar33 != 2) {
                local_70 = lVar35;
                if (plVar40[2] != 0) {
                  local_70 = lVar38;
                }
                if (uVar33 != 3) {
                  uStack_68 = lVar35;
                  if (plVar40[3] != 0) {
                    uStack_68 = lVar38;
                  }
                  if (uVar33 >= 5) {
                    local_60 = lVar35;
                    if (plVar40[4] != 0) {
                      local_60 = lVar38;
                    }
                    if (5 < uVar33) {
                      uStack_58 = lVar35;
                      if (plVar40[5] != 0) {
                        uStack_58 = lVar38;
                      }
                      if (uVar33 != 6) {
                        local_50 = lVar35;
                        if (plVar40[6] != 0) {
                          local_50 = lVar38;
                        }
                        if (uVar33 != 7) {
                          uStack_48 = lVar35;
                          if (plVar40[7] != 0) {
                            uStack_48 = lVar38;
                          }
                          if (uVar33 != 8) {
                            local_40 = lVar35;
                            if (plVar40[8] != 0) {
                              local_40 = lVar38;
                            }
                            if (uVar33 != 9) {
                              lStack_38 = lVar35;
                              if (plVar40[9] != 0) {
                                lStack_38 = lVar38;
                              }
                              if (uVar33 != 10) {
                                local_30 = lVar35;
                                if (plVar40[10] != 0) {
                                  local_30 = lVar38;
                                }
                                if (uVar33 != 0xb) {
                                  lStack_28 = lVar35;
                                  if (plVar40[0xb] != 0) {
                                    lStack_28 = lVar38;
                                  }
                                  if (uVar33 != 0xc) {
                                    local_20 = lVar35;
                                    if (plVar40[0xc] != 0) {
                                      local_20 = lVar38;
                                    }
                                    if (uVar33 != 0xd) {
                                      lStack_18 = lVar35;
                                      if (plVar40[0xd] != 0) {
                                        lStack_18 = lVar38;
                                      }
                                      if (uVar33 != 0xe) {
                                        local_10 = lVar35;
                                        if (plVar40[0xe] != 0) {
                                          local_10 = lVar38;
                                        }
                                        if ((uVar33 != 0xf) &&
                                           (lStack_8 = lVar35, plVar40[0xf] != 0)) {
                                          lStack_8 = lVar38;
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
          else {
            auVar70._8_8_ = lVar35;
            auVar70._0_8_ = lVar35;
            uVar28 = (undefined2)lVar38;
            uVar29 = (undefined2)((ulong)lVar38 >> 0x10);
            uVar71 = (undefined2)((ulong)lVar38 >> 0x20);
            uVar72 = (undefined2)((ulong)lVar38 >> 0x30);
            iVar30 = (uVar33 - 2 >> 1) + 1;
            uVar5 = iVar30 * 2;
            auVar51._0_8_ = -(ulong)(*plVar40 == 0);
            auVar51._8_8_ = -(ulong)(plVar40[1] == 0);
            auVar10._8_2_ = uVar28;
            auVar10._0_8_ = lVar38;
            auVar10._10_2_ = uVar29;
            auVar10._12_2_ = uVar71;
            auVar10._14_2_ = uVar72;
            auVar52._8_2_ = uVar28;
            auVar52._0_8_ = lVar38;
            auVar52._10_2_ = uVar29;
            auVar52._12_2_ = uVar71;
            auVar52._14_2_ = uVar72;
            auVar52 = auVar52 ^ (auVar10 ^ auVar70) & auVar51;
            uStack_78 = auVar52._8_8_;
            local_80 = auVar52._0_8_;
            auVar53._0_8_ = -(ulong)(plVar40[2] == 0);
            auVar53._8_8_ = -(ulong)(plVar40[3] == 0);
            auVar11._8_2_ = uVar28;
            auVar11._0_8_ = lVar38;
            auVar11._10_2_ = uVar29;
            auVar11._12_2_ = uVar71;
            auVar11._14_2_ = uVar72;
            auVar54._8_2_ = uVar28;
            auVar54._0_8_ = lVar38;
            auVar54._10_2_ = uVar29;
            auVar54._12_2_ = uVar71;
            auVar54._14_2_ = uVar72;
            auVar54 = auVar54 ^ (auVar11 ^ auVar70) & auVar53;
            uStack_68 = auVar54._8_8_;
            local_70 = auVar54._0_8_;
            if (iVar30 != 2) {
              auVar55._0_8_ = -(ulong)(plVar40[4] == 0);
              auVar55._8_8_ = -(ulong)(plVar40[5] == 0);
              auVar12._8_2_ = uVar28;
              auVar12._0_8_ = lVar38;
              auVar12._10_2_ = uVar29;
              auVar12._12_2_ = uVar71;
              auVar12._14_2_ = uVar72;
              auVar56._8_2_ = uVar28;
              auVar56._0_8_ = lVar38;
              auVar56._10_2_ = uVar29;
              auVar56._12_2_ = uVar71;
              auVar56._14_2_ = uVar72;
              auVar56 = auVar56 ^ (auVar12 ^ auVar70) & auVar55;
              uStack_58 = auVar56._8_8_;
              local_60 = auVar56._0_8_;
              if (iVar30 != 3) {
                auVar57._0_8_ = -(ulong)(plVar40[6] == 0);
                auVar57._8_8_ = -(ulong)(plVar40[7] == 0);
                auVar13._8_2_ = uVar28;
                auVar13._0_8_ = lVar38;
                auVar13._10_2_ = uVar29;
                auVar13._12_2_ = uVar71;
                auVar13._14_2_ = uVar72;
                auVar58._8_2_ = uVar28;
                auVar58._0_8_ = lVar38;
                auVar58._10_2_ = uVar29;
                auVar58._12_2_ = uVar71;
                auVar58._14_2_ = uVar72;
                auVar58 = auVar58 ^ (auVar13 ^ auVar70) & auVar57;
                uStack_48 = auVar58._8_8_;
                local_50 = auVar58._0_8_;
                if (iVar30 != 4) {
                  auVar59._0_8_ = -(ulong)(plVar40[8] == 0);
                  auVar59._8_8_ = -(ulong)(plVar40[9] == 0);
                  auVar14._8_2_ = uVar28;
                  auVar14._0_8_ = lVar38;
                  auVar14._10_2_ = uVar29;
                  auVar14._12_2_ = uVar71;
                  auVar14._14_2_ = uVar72;
                  auVar60._8_2_ = uVar28;
                  auVar60._0_8_ = lVar38;
                  auVar60._10_2_ = uVar29;
                  auVar60._12_2_ = uVar71;
                  auVar60._14_2_ = uVar72;
                  auVar60 = auVar60 ^ (auVar14 ^ auVar70) & auVar59;
                  lStack_38 = auVar60._8_8_;
                  local_40 = auVar60._0_8_;
                  if (iVar30 != 5) {
                    auVar61._0_8_ = -(ulong)(plVar40[10] == 0);
                    auVar61._8_8_ = -(ulong)(plVar40[0xb] == 0);
                    auVar15._8_2_ = uVar28;
                    auVar15._0_8_ = lVar38;
                    auVar15._10_2_ = uVar29;
                    auVar15._12_2_ = uVar71;
                    auVar15._14_2_ = uVar72;
                    auVar62._8_2_ = uVar28;
                    auVar62._0_8_ = lVar38;
                    auVar62._10_2_ = uVar29;
                    auVar62._12_2_ = uVar71;
                    auVar62._14_2_ = uVar72;
                    auVar62 = auVar62 ^ (auVar15 ^ auVar70) & auVar61;
                    lStack_28 = auVar62._8_8_;
                    local_30 = auVar62._0_8_;
                    if (iVar30 != 6) {
                      auVar63._0_8_ = -(ulong)(plVar40[0xc] == 0);
                      auVar63._8_8_ = -(ulong)(plVar40[0xd] == 0);
                      auVar16._8_2_ = uVar28;
                      auVar16._0_8_ = lVar38;
                      auVar16._10_2_ = uVar29;
                      auVar16._12_2_ = uVar71;
                      auVar16._14_2_ = uVar72;
                      auVar64._8_2_ = uVar28;
                      auVar64._0_8_ = lVar38;
                      auVar64._10_2_ = uVar29;
                      auVar64._12_2_ = uVar71;
                      auVar64._14_2_ = uVar72;
                      auVar64 = auVar64 ^ (auVar16 ^ auVar70) & auVar63;
                      lStack_18 = auVar64._8_8_;
                      local_20 = auVar64._0_8_;
                      if (iVar30 != 7) {
                        auVar65._0_8_ = -(ulong)(plVar40[0xe] == 0);
                        auVar65._8_8_ = -(ulong)(plVar40[0xf] == 0);
                        auVar17._8_2_ = uVar28;
                        auVar17._0_8_ = lVar38;
                        auVar17._10_2_ = uVar29;
                        auVar17._12_2_ = uVar71;
                        auVar17._14_2_ = uVar72;
                        auVar70 = auVar70 ^ (auVar70 ^ auVar17) & ~auVar65;
                        lStack_8 = auVar70._8_8_;
                        local_10 = auVar70._0_8_;
                      }
                    }
                  }
                }
              }
            }
            if (uVar5 != uVar33) {
              if (plVar40[uVar5] != 0) {
                lVar35 = lVar38;
              }
              (&local_80)[uVar5] = lVar35;
            }
          }
        }
        FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33)
        ;
        return;
      }
      lVar35 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar32 = FUN_004cd3c0(ZEXT816(0),param_1);
      uVar34 = FUN_004cd3c0(ZEXT816(0x3ff0000000000000),param_1);
      uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar33 != 0) {
        plVar40 = *(long **)(lVar35 + 0x98);
        uVar4 = uVar32;
        if (*plVar40 != 0) {
          uVar4 = uVar34;
        }
        local_80 = CONCAT44(local_80._4_4_,uVar4);
        if (1 < uVar33) {
          uVar3 = uVar32;
          if (plVar40[1] != 0) {
            uVar3 = uVar34;
          }
          local_80 = CONCAT44(uVar3,uVar4);
          if (uVar33 != 2) {
            uVar4 = uVar32;
            if (plVar40[2] != 0) {
              uVar4 = uVar34;
            }
            uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
            if (uVar33 != 3) {
              uVar3 = uVar32;
              if (plVar40[3] != 0) {
                uVar3 = uVar34;
              }
              uStack_78 = CONCAT44(uVar3,uVar4);
              if (uVar33 != 4) {
                uVar4 = uVar32;
                if (plVar40[4] != 0) {
                  uVar4 = uVar34;
                }
                local_70 = CONCAT44(local_70._4_4_,uVar4);
                if (uVar33 != 5) {
                  uVar3 = uVar32;
                  if (plVar40[5] != 0) {
                    uVar3 = uVar34;
                  }
                  local_70 = CONCAT44(uVar3,uVar4);
                  if (uVar33 != 6) {
                    uVar4 = uVar32;
                    if (plVar40[6] != 0) {
                      uVar4 = uVar34;
                    }
                    uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                    if (uVar33 != 7) {
                      uVar3 = uVar32;
                      if (plVar40[7] != 0) {
                        uVar3 = uVar34;
                      }
                      uStack_68 = CONCAT44(uVar3,uVar4);
                      if (uVar33 != 8) {
                        uVar4 = uVar32;
                        if (plVar40[8] != 0) {
                          uVar4 = uVar34;
                        }
                        local_60 = CONCAT44(local_60._4_4_,uVar4);
                        if (uVar33 != 9) {
                          uVar3 = uVar32;
                          if (plVar40[9] != 0) {
                            uVar3 = uVar34;
                          }
                          local_60 = CONCAT44(uVar3,uVar4);
                          if (uVar33 != 10) {
                            uVar4 = uVar32;
                            if (plVar40[10] != 0) {
                              uVar4 = uVar34;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,uVar4);
                            if (uVar33 != 0xb) {
                              uVar3 = uVar32;
                              if (plVar40[0xb] != 0) {
                                uVar3 = uVar34;
                              }
                              uStack_58 = CONCAT44(uVar3,uVar4);
                              if (uVar33 != 0xc) {
                                uVar4 = uVar32;
                                if (plVar40[0xc] != 0) {
                                  uVar4 = uVar34;
                                }
                                local_50 = CONCAT44(local_50._4_4_,uVar4);
                                if (uVar33 != 0xd) {
                                  uVar3 = uVar32;
                                  if (plVar40[0xd] != 0) {
                                    uVar3 = uVar34;
                                  }
                                  local_50 = CONCAT44(uVar3,uVar4);
                                  if (uVar33 != 0xe) {
                                    uVar4 = uVar32;
                                    if (plVar40[0xe] != 0) {
                                      uVar4 = uVar34;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                                    if (uVar33 != 0xf) {
                                      if (plVar40[0xf] != 0) {
                                        uVar32 = uVar34;
                                      }
                                      uStack_48 = CONCAT44(uVar32,uVar4);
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
      goto LAB_0047a5dc;
    }
    lVar38 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    uVar28 = FUN_004cd3a0(ZEXT816(0),param_1);
    uVar29 = FUN_004cd3a0(ZEXT816(0x3ff0000000000000),param_1);
    uVar33 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar27 = uStack_68;
    lVar37 = local_70;
    uVar26 = uStack_78;
    lVar35 = local_80;
    if (uVar33 != 0) {
      plVar40 = *(long **)(lVar38 + 0x98);
      uVar71 = uVar28;
      if (*plVar40 != 0) {
        uVar71 = uVar29;
      }
      local_80 = CONCAT62(local_80._2_6_,uVar71);
      if (1 < uVar33) {
        uVar72 = uVar28;
        if (plVar40[1] != 0) {
          uVar72 = uVar29;
        }
        local_80._4_4_ = SUB84(lVar35,4);
        local_80._0_4_ = CONCAT22(uVar72,uVar71);
        if (uVar33 != 2) {
          uVar71 = uVar28;
          if (plVar40[2] != 0) {
            uVar71 = uVar29;
          }
          local_80._6_2_ = SUB82(lVar35,6);
          local_80._0_6_ = CONCAT24(uVar71,(int)local_80);
          if (uVar33 != 3) {
            uVar71 = uVar28;
            if (plVar40[3] != 0) {
              uVar71 = uVar29;
            }
            local_80 = CONCAT26(uVar71,(undefined6)local_80);
            if (uVar33 != 4) {
              uVar71 = uVar28;
              if (plVar40[4] != 0) {
                uVar71 = uVar29;
              }
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar71);
              if (uVar33 != 5) {
                uVar72 = uVar28;
                if (plVar40[5] != 0) {
                  uVar72 = uVar29;
                }
                uStack_78._4_4_ = SUB84(uVar26,4);
                uStack_78._0_4_ = CONCAT22(uVar72,uVar71);
                if (uVar33 != 6) {
                  uVar71 = uVar28;
                  if (plVar40[6] != 0) {
                    uVar71 = uVar29;
                  }
                  uStack_78._6_2_ = SUB82(uVar26,6);
                  uStack_78._0_6_ = CONCAT24(uVar71,(undefined4)uStack_78);
                  if (uVar33 != 7) {
                    uVar71 = uVar28;
                    if (plVar40[7] != 0) {
                      uVar71 = uVar29;
                    }
                    uStack_78 = CONCAT26(uVar71,(undefined6)uStack_78);
                    if (uVar33 != 8) {
                      uVar71 = uVar28;
                      if (plVar40[8] != 0) {
                        uVar71 = uVar29;
                      }
                      local_70 = CONCAT62(local_70._2_6_,uVar71);
                      if (uVar33 != 9) {
                        uVar72 = uVar28;
                        if (plVar40[9] != 0) {
                          uVar72 = uVar29;
                        }
                        local_70._4_4_ = SUB84(lVar37,4);
                        local_70._0_4_ = CONCAT22(uVar72,uVar71);
                        if (uVar33 != 10) {
                          uVar71 = uVar28;
                          if (plVar40[10] != 0) {
                            uVar71 = uVar29;
                          }
                          local_70._6_2_ = SUB82(lVar37,6);
                          local_70._0_6_ = CONCAT24(uVar71,(int)local_70);
                          if (uVar33 != 0xb) {
                            uVar71 = uVar28;
                            if (plVar40[0xb] != 0) {
                              uVar71 = uVar29;
                            }
                            local_70 = CONCAT26(uVar71,(undefined6)local_70);
                            if (uVar33 != 0xc) {
                              uVar71 = uVar28;
                              if (plVar40[0xc] != 0) {
                                uVar71 = uVar29;
                              }
                              uStack_68 = CONCAT62(uStack_68._2_6_,uVar71);
                              if (uVar33 != 0xd) {
                                uVar72 = uVar28;
                                if (plVar40[0xd] != 0) {
                                  uVar72 = uVar29;
                                }
                                uStack_68._4_4_ = SUB84(uVar27,4);
                                uStack_68._0_4_ = CONCAT22(uVar72,uVar71);
                                if (uVar33 != 0xe) {
                                  uVar71 = uVar28;
                                  if (plVar40[0xe] != 0) {
                                    uVar71 = uVar29;
                                  }
                                  uStack_68._6_2_ = SUB82(uVar27,6);
                                  uStack_68._0_6_ = CONCAT24(uVar71,(undefined4)uStack_68);
                                  if (uVar33 != 0xf) {
                                    if (plVar40[0xf] != 0) {
                                      uVar28 = uVar29;
                                    }
                                    uStack_68 = CONCAT26(uVar28,(undefined6)uStack_68);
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
  }
  FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar33,
               &local_80);
  return;
}

