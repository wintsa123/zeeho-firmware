// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00454c40
// address: 0x454c40
// body: available
// range: 0x454c40-0x455997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454c40(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  ushort uVar12;
  ushort uVar13;
  ulong *puVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar8 = FUN_004c8ea0(param_2,0);
  iVar5 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 2) {
    if (iVar6 != 0) {
      lVar8 = FUN_004c8ea0(param_2,0);
      local_30 = 0;
      uStack_28 = 0;
      local_40 = 0;
      uStack_38 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar4 = uStack_28;
      uVar3 = local_30;
      uVar2 = uStack_38;
      uVar1 = local_40;
      if (uVar7 != 0) {
        pauVar11 = *(undefined1 (**) [16])(lVar8 + 0x98);
        if ((&local_40 < *pauVar11 + (ulong)uVar7 * 4 &&
             pauVar11 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar7 * 2)) || (uVar7 < 8)) {
          uVar9 = *(uint *)*pauVar11;
          if (0xffff < uVar9) {
            uVar9 = 0xffff;
          }
          local_40 = CONCAT62(local_40._2_6_,(short)uVar9);
          if (1 < uVar7) {
            uVar10 = *(uint *)(*pauVar11 + 4);
            if (0xffff < uVar10) {
              uVar10 = 0xffff;
            }
            local_40._4_4_ = SUB84(uVar1,4);
            local_40._0_4_ = CONCAT22((short)uVar10,(short)uVar9);
            if (uVar7 != 2) {
              uVar9 = *(uint *)(*pauVar11 + 8);
              if (0xffff < uVar9) {
                uVar9 = 0xffff;
              }
              local_40._6_2_ = SUB82(uVar1,6);
              local_40._0_6_ = CONCAT24((short)uVar9,(undefined4)local_40);
              if (uVar7 != 3) {
                uVar9 = *(uint *)(*pauVar11 + 0xc);
                if (0xffff < uVar9) {
                  uVar9 = 0xffff;
                }
                local_40 = CONCAT26((short)uVar9,(undefined6)local_40);
                if (uVar7 != 4) {
                  uVar9 = *(uint *)pauVar11[1];
                  if (0xffff < uVar9) {
                    uVar9 = 0xffff;
                  }
                  uStack_38 = CONCAT62(uStack_38._2_6_,(short)uVar9);
                  if (uVar7 != 5) {
                    uVar10 = *(uint *)(pauVar11[1] + 4);
                    if (0xffff < uVar10) {
                      uVar10 = 0xffff;
                    }
                    uStack_38._4_4_ = SUB84(uVar2,4);
                    uStack_38._0_4_ = CONCAT22((short)uVar10,(short)uVar9);
                    if (uVar7 != 6) {
                      uVar9 = *(uint *)(pauVar11[1] + 8);
                      if (0xffff < uVar9) {
                        uVar9 = 0xffff;
                      }
                      uStack_38._6_2_ = SUB82(uVar2,6);
                      uStack_38._0_6_ = CONCAT24((short)uVar9,(undefined4)uStack_38);
                      if (uVar7 >= 8) {
                        uVar9 = *(uint *)(pauVar11[1] + 0xc);
                        if (0xffff < uVar9) {
                          uVar9 = 0xffff;
                        }
                        uStack_38 = CONCAT26((short)uVar9,(undefined6)uStack_38);
                        if (8 < uVar7) {
                          uVar9 = *(uint *)pauVar11[2];
                          if (0xffff < uVar9) {
                            uVar9 = 0xffff;
                          }
                          local_30 = CONCAT62(local_30._2_6_,(short)uVar9);
                          if (uVar7 != 9) {
                            uVar10 = *(uint *)(pauVar11[2] + 4);
                            if (0xffff < uVar10) {
                              uVar10 = 0xffff;
                            }
                            local_30._4_4_ = SUB84(uVar3,4);
                            local_30._0_4_ = CONCAT22((short)uVar10,(short)uVar9);
                            if (uVar7 != 10) {
                              uVar9 = *(uint *)(pauVar11[2] + 8);
                              if (0xffff < uVar9) {
                                uVar9 = 0xffff;
                              }
                              local_30._6_2_ = SUB82(uVar3,6);
                              local_30._0_6_ = CONCAT24((short)uVar9,(undefined4)local_30);
                              if (uVar7 != 0xb) {
                                uVar9 = *(uint *)(pauVar11[2] + 0xc);
                                if (0xffff < uVar9) {
                                  uVar9 = 0xffff;
                                }
                                local_30 = CONCAT26((short)uVar9,(undefined6)local_30);
                                if (uVar7 != 0xc) {
                                  uVar9 = *(uint *)pauVar11[3];
                                  if (0xffff < uVar9) {
                                    uVar9 = 0xffff;
                                  }
                                  uStack_28 = CONCAT62(uStack_28._2_6_,(short)uVar9);
                                  if (uVar7 != 0xd) {
                                    uVar10 = *(uint *)(pauVar11[3] + 4);
                                    if (0xffff < uVar10) {
                                      uVar10 = 0xffff;
                                    }
                                    uStack_28._4_4_ = SUB84(uVar4,4);
                                    uStack_28._0_4_ = CONCAT22((short)uVar10,(short)uVar9);
                                    if (uVar7 != 0xe) {
                                      uVar9 = *(uint *)(pauVar11[3] + 8);
                                      if (0xffff < uVar9) {
                                        uVar9 = 0xffff;
                                      }
                                      uStack_28._6_2_ = SUB82(uVar4,6);
                                      uStack_28._0_6_ = CONCAT24((short)uVar9,(undefined4)uStack_28)
                                      ;
                                      if (uVar7 != 0xf) {
                                        uVar9 = *(uint *)(pauVar11[3] + 0xc);
                                        if (0xffff < uVar9) {
                                          uVar9 = 0xffff;
                                        }
                                        uStack_28 = CONCAT26((short)uVar9,(undefined6)uStack_28);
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
          auVar19._8_4_ = 0xffff;
          auVar19._0_8_ = 0xffff0000ffff;
          auVar19._12_4_ = 0xffff;
          iVar5 = (uVar7 - 8 >> 3) + 1;
          uVar9 = iVar5 * 8;
          auVar21 = NEON_umin(*pauVar11,auVar19,4);
          auVar20 = NEON_umin(pauVar11[1],auVar19,4);
          uStack_38._0_4_ = CONCAT22(auVar20._4_2_,auVar20._0_2_);
          uStack_38._0_6_ = CONCAT24(auVar20._8_2_,(undefined4)uStack_38);
          uStack_38 = CONCAT26(auVar20._12_2_,(undefined6)uStack_38);
          local_40._0_4_ = CONCAT22(auVar21._4_2_,auVar21._0_2_);
          local_40._0_6_ = CONCAT24(auVar21._8_2_,(undefined4)local_40);
          local_40 = CONCAT26(auVar21._12_2_,(undefined6)local_40);
          if (iVar5 != 1) {
            auVar20 = NEON_umin(pauVar11[2],auVar19,4);
            auVar19 = NEON_umin(pauVar11[3],auVar19,4);
            uStack_28._0_4_ = CONCAT22(auVar19._4_2_,auVar19._0_2_);
            uStack_28._0_6_ = CONCAT24(auVar19._8_2_,(undefined4)uStack_28);
            uStack_28 = CONCAT26(auVar19._12_2_,(undefined6)uStack_28);
            local_30._0_4_ = CONCAT22(auVar20._4_2_,auVar20._0_2_);
            local_30._0_6_ = CONCAT24(auVar20._8_2_,(undefined4)local_30);
            local_30 = CONCAT26(auVar20._12_2_,(undefined6)local_30);
          }
          if (uVar7 != uVar9) {
            uVar15 = *(uint *)(*pauVar11 + (ulong)uVar9 * 4);
            uVar10 = uVar9 + 1;
            if (0xffff < uVar15) {
              uVar15 = 0xffff;
            }
            *(short *)((long)&local_40 + (ulong)uVar9 * 2) = (short)uVar15;
            if (uVar10 < uVar7) {
              uVar16 = *(uint *)(*pauVar11 + (ulong)uVar10 * 4);
              uVar15 = uVar9 + 2;
              if (0xffff < uVar16) {
                uVar16 = 0xffff;
              }
              *(short *)((long)&local_40 + (ulong)uVar10 * 2) = (short)uVar16;
              if (uVar15 < uVar7) {
                uVar16 = *(uint *)(*pauVar11 + (ulong)uVar15 * 4);
                uVar10 = uVar9 + 3;
                if (0xffff < uVar16) {
                  uVar16 = 0xffff;
                }
                *(short *)((long)&local_40 + (ulong)uVar15 * 2) = (short)uVar16;
                if (uVar10 < uVar7) {
                  uVar16 = *(uint *)(*pauVar11 + (ulong)uVar10 * 4);
                  uVar15 = uVar9 + 4;
                  if (0xffff < uVar16) {
                    uVar16 = 0xffff;
                  }
                  *(short *)((long)&local_40 + (ulong)uVar10 * 2) = (short)uVar16;
                  if (uVar15 < uVar7) {
                    uVar16 = *(uint *)(*pauVar11 + (ulong)uVar15 * 4);
                    uVar10 = uVar9 + 5;
                    if (0xffff < uVar16) {
                      uVar16 = 0xffff;
                    }
                    *(short *)((long)&local_40 + (ulong)uVar15 * 2) = (short)uVar16;
                    if (uVar10 < uVar7) {
                      uVar15 = *(uint *)(*pauVar11 + (ulong)uVar10 * 4);
                      uVar9 = uVar9 + 6;
                      if (0xffff < uVar15) {
                        uVar15 = 0xffff;
                      }
                      *(short *)((long)&local_40 + (ulong)uVar10 * 2) = (short)uVar15;
                      if (uVar9 < uVar7) {
                        uVar10 = *(uint *)(*pauVar11 + (ulong)uVar9 * 4);
                        if (0xffff < uVar10) {
                          uVar10 = 0xffff;
                        }
                        *(short *)((long)&local_40 + (ulong)uVar9 * 2) = (short)uVar10;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                   &local_40);
      return;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar2 = uStack_38;
    uVar1 = local_40;
    if (uVar7 != 0) {
      pauVar11 = *(undefined1 (**) [16])(lVar8 + 0x98);
      if ((&local_40 < *pauVar11 + (ulong)uVar7 * 4 &&
           pauVar11 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar7)) || (uVar7 < 0x10)) {
        uVar9 = *(uint *)*pauVar11;
        if (0xff < uVar9) {
          uVar9 = 0xff;
        }
        local_40 = CONCAT71(local_40._1_7_,(char)uVar9);
        if (1 < uVar7) {
          uVar10 = *(uint *)(*pauVar11 + 4);
          if (0xff < uVar10) {
            uVar10 = 0xff;
          }
          local_40._2_6_ = SUB86(uVar1,2);
          local_40._0_2_ = CONCAT11((char)uVar10,(char)uVar9);
          if (uVar7 != 2) {
            uVar9 = *(uint *)(*pauVar11 + 8);
            if (0xff < uVar9) {
              uVar9 = 0xff;
            }
            local_40._3_5_ = SUB85(uVar1,3);
            local_40._0_3_ = CONCAT12((char)uVar9,(undefined2)local_40);
            if (uVar7 != 3) {
              uVar9 = *(uint *)(*pauVar11 + 0xc);
              if (0xff < uVar9) {
                uVar9 = 0xff;
              }
              local_40._4_4_ = SUB84(uVar1,4);
              local_40._0_4_ = CONCAT13((char)uVar9,(undefined3)local_40);
              if (uVar7 != 4) {
                uVar9 = *(uint *)pauVar11[1];
                if (0xff < uVar9) {
                  uVar9 = 0xff;
                }
                local_40._5_3_ = SUB83(uVar1,5);
                local_40._0_5_ = CONCAT14((char)uVar9,(undefined4)local_40);
                if (uVar7 != 5) {
                  uVar9 = *(uint *)(pauVar11[1] + 4);
                  if (0xff < uVar9) {
                    uVar9 = 0xff;
                  }
                  local_40._6_2_ = SUB82(uVar1,6);
                  local_40._0_6_ = CONCAT15((char)uVar9,(undefined5)local_40);
                  if (uVar7 != 6) {
                    uVar9 = *(uint *)(pauVar11[1] + 8);
                    if (0xff < uVar9) {
                      uVar9 = 0xff;
                    }
                    local_40._7_1_ = SUB81(uVar1,7);
                    local_40._0_7_ = CONCAT16((char)uVar9,(undefined6)local_40);
                    if (uVar7 != 7) {
                      uVar9 = *(uint *)(pauVar11[1] + 0xc);
                      if (0xff < uVar9) {
                        uVar9 = 0xff;
                      }
                      local_40 = CONCAT17((char)uVar9,(undefined7)local_40);
                      if (uVar7 != 8) {
                        uVar9 = *(uint *)pauVar11[2];
                        if (0xff < uVar9) {
                          uVar9 = 0xff;
                        }
                        uStack_38 = CONCAT71(uStack_38._1_7_,(char)uVar9);
                        if (uVar7 != 9) {
                          uVar10 = *(uint *)(pauVar11[2] + 4);
                          if (0xff < uVar10) {
                            uVar10 = 0xff;
                          }
                          uStack_38._2_6_ = SUB86(uVar2,2);
                          uStack_38._0_2_ = CONCAT11((char)uVar10,(char)uVar9);
                          if (uVar7 != 10) {
                            uVar9 = *(uint *)(pauVar11[2] + 8);
                            if (0xff < uVar9) {
                              uVar9 = 0xff;
                            }
                            uStack_38._3_5_ = SUB85(uVar2,3);
                            uStack_38._0_3_ = CONCAT12((char)uVar9,(undefined2)uStack_38);
                            if (uVar7 != 0xb) {
                              uVar9 = *(uint *)(pauVar11[2] + 0xc);
                              if (0xff < uVar9) {
                                uVar9 = 0xff;
                              }
                              uStack_38._4_4_ = SUB84(uVar2,4);
                              uStack_38._0_4_ = CONCAT13((char)uVar9,(undefined3)uStack_38);
                              if (uVar7 != 0xc) {
                                uVar9 = *(uint *)pauVar11[3];
                                if (0xff < uVar9) {
                                  uVar9 = 0xff;
                                }
                                uStack_38._5_3_ = SUB83(uVar2,5);
                                uStack_38._0_5_ = CONCAT14((char)uVar9,(undefined4)uStack_38);
                                if (uVar7 != 0xd) {
                                  uVar9 = *(uint *)(pauVar11[3] + 4);
                                  if (0xff < uVar9) {
                                    uVar9 = 0xff;
                                  }
                                  uStack_38._6_2_ = SUB82(uVar2,6);
                                  uStack_38._0_6_ = CONCAT15((char)uVar9,(undefined5)uStack_38);
                                  if (uVar7 != 0xe) {
                                    uVar9 = *(uint *)(pauVar11[3] + 8);
                                    if (0xff < uVar9) {
                                      uVar9 = 0xff;
                                    }
                                    uStack_38._7_1_ = SUB81(uVar2,7);
                                    uStack_38._0_7_ = CONCAT16((char)uVar9,(undefined6)uStack_38);
                                    if (uVar7 >= 0x10) {
                                      uVar9 = *(uint *)(pauVar11[3] + 0xc);
                                      if (0xff < uVar9) {
                                        uVar9 = 0xff;
                                      }
                                      uStack_38 = CONCAT17((char)uVar9,(undefined7)uStack_38);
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
        auVar20._8_4_ = 0xff;
        auVar20._0_8_ = 0xff000000ff;
        auVar20._12_4_ = 0xff;
        auVar23 = NEON_umin(*pauVar11,auVar20,4);
        auVar21 = NEON_umin(pauVar11[1],auVar20,4);
        auVar22 = NEON_umin(pauVar11[2],auVar20,4);
        auVar19 = NEON_umin(pauVar11[3],auVar20,4);
        local_40 = CONCAT17(auVar21[0xc],
                            CONCAT16(auVar21[8],
                                     CONCAT15(auVar21[4],
                                              CONCAT14(auVar21[0],
                                                       CONCAT13(auVar23[0xc],
                                                                CONCAT12(auVar23[8],
                                                                         CONCAT11(auVar23[4],
                                                                                  auVar23[0])))))));
        auVar21[8] = auVar22[0];
        auVar21._0_8_ = local_40;
        auVar21[9] = auVar22[4];
        auVar21[10] = auVar22[8];
        auVar21[0xb] = auVar22[0xc];
        auVar21[0xc] = auVar19[0];
        auVar21[0xd] = auVar19[4];
        auVar21[0xe] = auVar19[8];
        auVar21[0xf] = auVar19[0xc];
        uStack_38 = auVar21._8_8_;
      }
    }
  }
  else {
    if (iVar5 == 3) {
      if (iVar6 == 0) {
        lVar8 = FUN_004c8ea0(param_2,0);
        local_40 = 0;
        uStack_38 = 0;
        uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar2 = uStack_38;
        uVar1 = local_40;
        if (uVar7 != 0) {
          puVar14 = *(ulong **)(lVar8 + 0x98);
          uVar17 = *puVar14;
          if (0xff < uVar17) {
            uVar17 = 0xff;
          }
          local_40 = CONCAT71(local_40._1_7_,(char)uVar17);
          if (1 < uVar7) {
            uVar18 = puVar14[1];
            if (0xff < uVar18) {
              uVar18 = 0xff;
            }
            local_40._2_6_ = SUB86(uVar1,2);
            local_40._0_2_ = CONCAT11((char)uVar18,(char)uVar17);
            if (uVar7 != 2) {
              uVar17 = puVar14[2];
              if (0xff < uVar17) {
                uVar17 = 0xff;
              }
              local_40._3_5_ = SUB85(uVar1,3);
              local_40._0_3_ = CONCAT12((char)uVar17,(undefined2)local_40);
              if (uVar7 != 3) {
                uVar17 = puVar14[3];
                if (0xff < uVar17) {
                  uVar17 = 0xff;
                }
                local_40._4_4_ = SUB84(uVar1,4);
                local_40._0_4_ = CONCAT13((char)uVar17,(undefined3)local_40);
                if (uVar7 != 4) {
                  uVar17 = puVar14[4];
                  if (0xff < uVar17) {
                    uVar17 = 0xff;
                  }
                  local_40._5_3_ = SUB83(uVar1,5);
                  local_40._0_5_ = CONCAT14((char)uVar17,(undefined4)local_40);
                  if (uVar7 != 5) {
                    uVar17 = puVar14[5];
                    if (0xff < uVar17) {
                      uVar17 = 0xff;
                    }
                    local_40._6_2_ = SUB82(uVar1,6);
                    local_40._0_6_ = CONCAT15((char)uVar17,(undefined5)local_40);
                    if (uVar7 != 6) {
                      uVar17 = puVar14[6];
                      if (0xff < uVar17) {
                        uVar17 = 0xff;
                      }
                      local_40._7_1_ = SUB81(uVar1,7);
                      local_40._0_7_ = CONCAT16((char)uVar17,(undefined6)local_40);
                      if (uVar7 != 7) {
                        uVar17 = puVar14[7];
                        if (0xff < uVar17) {
                          uVar17 = 0xff;
                        }
                        local_40 = CONCAT17((char)uVar17,(undefined7)local_40);
                        if (uVar7 != 8) {
                          uVar17 = puVar14[8];
                          if (0xff < uVar17) {
                            uVar17 = 0xff;
                          }
                          uStack_38 = CONCAT71(uStack_38._1_7_,(char)uVar17);
                          if (uVar7 != 9) {
                            uVar18 = puVar14[9];
                            if (0xff < uVar18) {
                              uVar18 = 0xff;
                            }
                            uStack_38._2_6_ = SUB86(uVar2,2);
                            uStack_38._0_2_ = CONCAT11((char)uVar18,(char)uVar17);
                            if (uVar7 != 10) {
                              uVar17 = puVar14[10];
                              if (0xff < uVar17) {
                                uVar17 = 0xff;
                              }
                              uStack_38._3_5_ = SUB85(uVar2,3);
                              uStack_38._0_3_ = CONCAT12((char)uVar17,(undefined2)uStack_38);
                              if (uVar7 != 0xb) {
                                uVar17 = puVar14[0xb];
                                if (0xff < uVar17) {
                                  uVar17 = 0xff;
                                }
                                uStack_38._4_4_ = SUB84(uVar2,4);
                                uStack_38._0_4_ = CONCAT13((char)uVar17,(undefined3)uStack_38);
                                if (uVar7 != 0xc) {
                                  uVar17 = puVar14[0xc];
                                  if (0xff < uVar17) {
                                    uVar17 = 0xff;
                                  }
                                  uStack_38._5_3_ = SUB83(uVar2,5);
                                  uStack_38._0_5_ = CONCAT14((char)uVar17,(undefined4)uStack_38);
                                  if (uVar7 != 0xd) {
                                    uVar17 = puVar14[0xd];
                                    if (0xff < uVar17) {
                                      uVar17 = 0xff;
                                    }
                                    uStack_38._6_2_ = SUB82(uVar2,6);
                                    uStack_38._0_6_ = CONCAT15((char)uVar17,(undefined5)uStack_38);
                                    if (uVar7 != 0xe) {
                                      uVar17 = puVar14[0xe];
                                      if (0xff < uVar17) {
                                        uVar17 = 0xff;
                                      }
                                      uStack_38._7_1_ = SUB81(uVar2,7);
                                      uStack_38._0_7_ = CONCAT16((char)uVar17,(undefined6)uStack_38)
                                      ;
                                      if (uVar7 != 0xf) {
                                        uVar17 = puVar14[0xf];
                                        if (0xff < uVar17) {
                                          uVar17 = 0xff;
                                        }
                                        uStack_38 = CONCAT17((char)uVar17,(undefined7)uStack_38);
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
        FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                     &local_40);
        return;
      }
      if (iVar6 == 1) {
        lVar8 = FUN_004c8ea0(param_2,0);
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar4 = uStack_28;
        uVar3 = local_30;
        uVar2 = uStack_38;
        uVar1 = local_40;
        if (uVar7 != 0) {
          puVar14 = *(ulong **)(lVar8 + 0x98);
          uVar17 = *puVar14;
          if (0xffff < uVar17) {
            uVar17 = 0xffff;
          }
          local_40 = CONCAT62(local_40._2_6_,(short)uVar17);
          if (1 < uVar7) {
            uVar18 = puVar14[1];
            if (0xffff < uVar18) {
              uVar18 = 0xffff;
            }
            local_40._4_4_ = SUB84(uVar1,4);
            local_40._0_4_ = CONCAT22((short)uVar18,(short)uVar17);
            if (uVar7 != 2) {
              uVar17 = puVar14[2];
              if (0xffff < uVar17) {
                uVar17 = 0xffff;
              }
              local_40._6_2_ = SUB82(uVar1,6);
              local_40._0_6_ = CONCAT24((short)uVar17,(undefined4)local_40);
              if (uVar7 != 3) {
                uVar17 = puVar14[3];
                if (0xffff < uVar17) {
                  uVar17 = 0xffff;
                }
                local_40 = CONCAT26((short)uVar17,(undefined6)local_40);
                if (uVar7 != 4) {
                  uVar17 = puVar14[4];
                  if (0xffff < uVar17) {
                    uVar17 = 0xffff;
                  }
                  uStack_38 = CONCAT62(uStack_38._2_6_,(short)uVar17);
                  if (uVar7 != 5) {
                    uVar18 = puVar14[5];
                    if (0xffff < uVar18) {
                      uVar18 = 0xffff;
                    }
                    uStack_38._4_4_ = SUB84(uVar2,4);
                    uStack_38._0_4_ = CONCAT22((short)uVar18,(short)uVar17);
                    if (uVar7 != 6) {
                      uVar17 = puVar14[6];
                      if (0xffff < uVar17) {
                        uVar17 = 0xffff;
                      }
                      uStack_38._6_2_ = SUB82(uVar2,6);
                      uStack_38._0_6_ = CONCAT24((short)uVar17,(undefined4)uStack_38);
                      if (uVar7 != 7) {
                        uVar17 = puVar14[7];
                        if (0xffff < uVar17) {
                          uVar17 = 0xffff;
                        }
                        uStack_38 = CONCAT26((short)uVar17,(undefined6)uStack_38);
                        if (uVar7 != 8) {
                          uVar17 = puVar14[8];
                          if (0xffff < uVar17) {
                            uVar17 = 0xffff;
                          }
                          local_30 = CONCAT62(local_30._2_6_,(short)uVar17);
                          if (uVar7 != 9) {
                            uVar18 = puVar14[9];
                            if (0xffff < uVar18) {
                              uVar18 = 0xffff;
                            }
                            local_30._4_4_ = SUB84(uVar3,4);
                            local_30._0_4_ = CONCAT22((short)uVar18,(short)uVar17);
                            if (uVar7 != 10) {
                              uVar17 = puVar14[10];
                              if (0xffff < uVar17) {
                                uVar17 = 0xffff;
                              }
                              local_30._6_2_ = SUB82(uVar3,6);
                              local_30._0_6_ = CONCAT24((short)uVar17,(undefined4)local_30);
                              if (uVar7 != 0xb) {
                                uVar17 = puVar14[0xb];
                                if (0xffff < uVar17) {
                                  uVar17 = 0xffff;
                                }
                                local_30 = CONCAT26((short)uVar17,(undefined6)local_30);
                                if (uVar7 != 0xc) {
                                  uVar17 = puVar14[0xc];
                                  if (0xffff < uVar17) {
                                    uVar17 = 0xffff;
                                  }
                                  uStack_28 = CONCAT62(uStack_28._2_6_,(short)uVar17);
                                  if (uVar7 != 0xd) {
                                    uVar18 = puVar14[0xd];
                                    if (0xffff < uVar18) {
                                      uVar18 = 0xffff;
                                    }
                                    uStack_28._4_4_ = SUB84(uVar4,4);
                                    uStack_28._0_4_ = CONCAT22((short)uVar18,(short)uVar17);
                                    if (uVar7 != 0xe) {
                                      uVar17 = puVar14[0xe];
                                      if (0xffff < uVar17) {
                                        uVar17 = 0xffff;
                                      }
                                      uStack_28._6_2_ = SUB82(uVar4,6);
                                      uStack_28._0_6_ =
                                           CONCAT24((short)uVar17,(undefined4)uStack_28);
                                      if (uVar7 != 0xf) {
                                        uVar17 = puVar14[0xf];
                                        if (0xffff < uVar17) {
                                          uVar17 = 0xffff;
                                        }
                                        uStack_28 = CONCAT26((short)uVar17,(undefined6)uStack_28);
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
        FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                     &local_40);
        return;
      }
      lVar8 = FUN_004c8ea0(param_2,0);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar7 != 0) {
        puVar14 = *(ulong **)(lVar8 + 0x98);
        uVar17 = *puVar14;
        if (0xffffffff < uVar17) {
          uVar17 = 0xffffffff;
        }
        local_40 = CONCAT44(local_40._4_4_,(int)uVar17);
        if (1 < uVar7) {
          uVar18 = puVar14[1];
          if (0xffffffff < uVar18) {
            uVar18 = 0xffffffff;
          }
          local_40 = CONCAT44((int)uVar18,(int)uVar17);
          if (uVar7 != 2) {
            uVar17 = puVar14[2];
            if (0xffffffff < uVar17) {
              uVar17 = 0xffffffff;
            }
            uStack_38 = CONCAT44(uStack_38._4_4_,(int)uVar17);
            if (uVar7 != 3) {
              uVar18 = puVar14[3];
              if (0xffffffff < uVar18) {
                uVar18 = 0xffffffff;
              }
              uStack_38 = CONCAT44((int)uVar18,(int)uVar17);
              if (uVar7 != 4) {
                uVar17 = puVar14[4];
                if (0xffffffff < uVar17) {
                  uVar17 = 0xffffffff;
                }
                local_30 = CONCAT44(local_30._4_4_,(int)uVar17);
                if (uVar7 != 5) {
                  uVar18 = puVar14[5];
                  if (0xffffffff < uVar18) {
                    uVar18 = 0xffffffff;
                  }
                  local_30 = CONCAT44((int)uVar18,(int)uVar17);
                  if (uVar7 != 6) {
                    uVar17 = puVar14[6];
                    if (0xffffffff < uVar17) {
                      uVar17 = 0xffffffff;
                    }
                    uStack_28 = CONCAT44(uStack_28._4_4_,(int)uVar17);
                    if (uVar7 != 7) {
                      uVar18 = puVar14[7];
                      if (0xffffffff < uVar18) {
                        uVar18 = 0xffffffff;
                      }
                      uStack_28 = CONCAT44((int)uVar18,(int)uVar17);
                      if (uVar7 != 8) {
                        uVar17 = puVar14[8];
                        if (0xffffffff < uVar17) {
                          uVar17 = 0xffffffff;
                        }
                        local_20 = CONCAT44(local_20._4_4_,(int)uVar17);
                        if (uVar7 != 9) {
                          uVar18 = puVar14[9];
                          if (0xffffffff < uVar18) {
                            uVar18 = 0xffffffff;
                          }
                          local_20 = CONCAT44((int)uVar18,(int)uVar17);
                          if (uVar7 != 10) {
                            uVar17 = puVar14[10];
                            if (0xffffffff < uVar17) {
                              uVar17 = 0xffffffff;
                            }
                            local_18 = CONCAT44(local_18._4_4_,(int)uVar17);
                            if (uVar7 != 0xb) {
                              uVar18 = puVar14[0xb];
                              if (0xffffffff < uVar18) {
                                uVar18 = 0xffffffff;
                              }
                              local_18 = CONCAT44((int)uVar18,(int)uVar17);
                              if (uVar7 != 0xc) {
                                uVar17 = puVar14[0xc];
                                if (0xffffffff < uVar17) {
                                  uVar17 = 0xffffffff;
                                }
                                local_10 = CONCAT44(local_10._4_4_,(int)uVar17);
                                if (uVar7 != 0xd) {
                                  uVar18 = puVar14[0xd];
                                  if (0xffffffff < uVar18) {
                                    uVar18 = 0xffffffff;
                                  }
                                  local_10 = CONCAT44((int)uVar18,(int)uVar17);
                                  if (uVar7 != 0xe) {
                                    uVar17 = puVar14[0xe];
                                    if (0xffffffff < uVar17) {
                                      uVar17 = 0xffffffff;
                                    }
                                    local_8 = CONCAT44(local_8._4_4_,(int)uVar17);
                                    if (uVar7 != 0xf) {
                                      uVar18 = puVar14[0xf];
                                      if (0xffffffff < uVar18) {
                                        uVar18 = 0xffffffff;
                                      }
                                      local_8 = CONCAT44((int)uVar18,(int)uVar17);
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
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
                   &local_40);
      return;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar2 = uStack_38;
    uVar1 = local_40;
    if (uVar7 != 0) {
      pauVar11 = *(undefined1 (**) [16])(lVar8 + 0x98);
      if ((&local_40 < *pauVar11 + (ulong)uVar7 * 2 &&
           pauVar11 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar7)) || (uVar7 < 0x10)) {
        uVar12 = *(ushort *)*pauVar11;
        if (0xff < uVar12) {
          uVar12 = 0xff;
        }
        local_40 = CONCAT71(local_40._1_7_,(char)uVar12);
        if (1 < uVar7) {
          uVar13 = *(ushort *)(*pauVar11 + 2);
          if (0xff < uVar13) {
            uVar13 = 0xff;
          }
          local_40._2_6_ = SUB86(uVar1,2);
          local_40._0_2_ = CONCAT11((char)uVar13,(char)uVar12);
          if (uVar7 != 2) {
            uVar12 = *(ushort *)(*pauVar11 + 4);
            if (0xff < uVar12) {
              uVar12 = 0xff;
            }
            local_40._3_5_ = SUB85(uVar1,3);
            local_40._0_3_ = CONCAT12((char)uVar12,(undefined2)local_40);
            if (uVar7 != 3) {
              uVar12 = *(ushort *)(*pauVar11 + 6);
              if (0xff < uVar12) {
                uVar12 = 0xff;
              }
              local_40._4_4_ = SUB84(uVar1,4);
              local_40._0_4_ = CONCAT13((char)uVar12,(undefined3)local_40);
              if (uVar7 != 4) {
                uVar12 = *(ushort *)(*pauVar11 + 8);
                if (0xff < uVar12) {
                  uVar12 = 0xff;
                }
                local_40._5_3_ = SUB83(uVar1,5);
                local_40._0_5_ = CONCAT14((char)uVar12,(undefined4)local_40);
                if (uVar7 != 5) {
                  uVar12 = *(ushort *)(*pauVar11 + 10);
                  if (0xff < uVar12) {
                    uVar12 = 0xff;
                  }
                  local_40._6_2_ = SUB82(uVar1,6);
                  local_40._0_6_ = CONCAT15((char)uVar12,(undefined5)local_40);
                  if (uVar7 != 6) {
                    uVar12 = *(ushort *)(*pauVar11 + 0xc);
                    if (0xff < uVar12) {
                      uVar12 = 0xff;
                    }
                    local_40._7_1_ = SUB81(uVar1,7);
                    local_40._0_7_ = CONCAT16((char)uVar12,(undefined6)local_40);
                    if (uVar7 != 7) {
                      uVar12 = *(ushort *)(*pauVar11 + 0xe);
                      if (0xff < uVar12) {
                        uVar12 = 0xff;
                      }
                      local_40 = CONCAT17((char)uVar12,(undefined7)local_40);
                      if (uVar7 != 8) {
                        uVar12 = *(ushort *)pauVar11[1];
                        if (0xff < uVar12) {
                          uVar12 = 0xff;
                        }
                        uStack_38 = CONCAT71(uStack_38._1_7_,(char)uVar12);
                        if (uVar7 != 9) {
                          uVar13 = *(ushort *)(pauVar11[1] + 2);
                          if (0xff < uVar13) {
                            uVar13 = 0xff;
                          }
                          uStack_38._2_6_ = SUB86(uVar2,2);
                          uStack_38._0_2_ = CONCAT11((char)uVar13,(char)uVar12);
                          if (uVar7 != 10) {
                            uVar12 = *(ushort *)(pauVar11[1] + 4);
                            if (0xff < uVar12) {
                              uVar12 = 0xff;
                            }
                            uStack_38._3_5_ = SUB85(uVar2,3);
                            uStack_38._0_3_ = CONCAT12((char)uVar12,(undefined2)uStack_38);
                            if (uVar7 != 0xb) {
                              uVar12 = *(ushort *)(pauVar11[1] + 6);
                              if (0xff < uVar12) {
                                uVar12 = 0xff;
                              }
                              uStack_38._4_4_ = SUB84(uVar2,4);
                              uStack_38._0_4_ = CONCAT13((char)uVar12,(undefined3)uStack_38);
                              if (uVar7 != 0xc) {
                                uVar12 = *(ushort *)(pauVar11[1] + 8);
                                if (0xff < uVar12) {
                                  uVar12 = 0xff;
                                }
                                uStack_38._5_3_ = SUB83(uVar2,5);
                                uStack_38._0_5_ = CONCAT14((char)uVar12,(undefined4)uStack_38);
                                if (uVar7 != 0xd) {
                                  uVar12 = *(ushort *)(pauVar11[1] + 10);
                                  if (0xff < uVar12) {
                                    uVar12 = 0xff;
                                  }
                                  uStack_38._6_2_ = SUB82(uVar2,6);
                                  uStack_38._0_6_ = CONCAT15((char)uVar12,(undefined5)uStack_38);
                                  if (uVar7 != 0xe) {
                                    uVar12 = *(ushort *)(pauVar11[1] + 0xc);
                                    if (0xff < uVar12) {
                                      uVar12 = 0xff;
                                    }
                                    uStack_38._7_1_ = SUB81(uVar2,7);
                                    uStack_38._0_7_ = CONCAT16((char)uVar12,(undefined6)uStack_38);
                                    if (uVar7 >= 0x10) {
                                      uVar12 = *(ushort *)(pauVar11[1] + 0xe);
                                      if (0xff < uVar12) {
                                        uVar12 = 0xff;
                                      }
                                      uStack_38 = CONCAT17((char)uVar12,(undefined7)uStack_38);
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
        auVar22._8_2_ = 0xff;
        auVar22._0_8_ = 0xff00ff00ff00ff;
        auVar22._10_2_ = 0xff;
        auVar22._12_2_ = 0xff;
        auVar22._14_2_ = 0xff;
        auVar20 = NEON_umin(*pauVar11,auVar22,2);
        auVar19 = NEON_umin(pauVar11[1],auVar22,2);
        uStack_38._0_2_ = CONCAT11(auVar19[2],auVar19[0]);
        uStack_38._0_3_ = CONCAT12(auVar19[4],(undefined2)uStack_38);
        uStack_38._0_4_ = CONCAT13(auVar19[6],(undefined3)uStack_38);
        uStack_38._0_5_ = CONCAT14(auVar19[8],(undefined4)uStack_38);
        uStack_38._0_6_ = CONCAT15(auVar19[10],(undefined5)uStack_38);
        uStack_38._0_7_ = CONCAT16(auVar19[0xc],(undefined6)uStack_38);
        uStack_38 = CONCAT17(auVar19[0xe],(undefined7)uStack_38);
        local_40._0_2_ = CONCAT11(auVar20[2],auVar20[0]);
        local_40._0_3_ = CONCAT12(auVar20[4],(undefined2)local_40);
        local_40._0_4_ = CONCAT13(auVar20[6],(undefined3)local_40);
        local_40._0_5_ = CONCAT14(auVar20[8],(undefined4)local_40);
        local_40._0_6_ = CONCAT15(auVar20[10],(undefined5)local_40);
        local_40._0_7_ = CONCAT16(auVar20[0xc],(undefined6)local_40);
        local_40 = CONCAT17(auVar20[0xe],(undefined7)local_40);
      }
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar7,
               &local_40);
  return;
}

