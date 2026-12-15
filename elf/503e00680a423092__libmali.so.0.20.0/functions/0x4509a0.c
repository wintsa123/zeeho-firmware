// 功能：功能未能确认；可见对 SUB86、SUB85 的调用。
// rea decompile_all
// name: FUN_004509a0
// address: 0x4509a0
// body: available
// range: 0x4509a0-0x4511a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004509a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ushort *puVar12;
  uint *puVar13;
  byte *pbVar14;
  ushort *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  byte bVar19;
  ushort uVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar8 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar8 == 0) {
    local_40 = 0;
    local_38 = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    lVar11 = FUN_004c8ea0(param_2,1);
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar5 = local_38;
    uVar4 = local_40;
    if (uVar9 != 0) {
      pbVar17 = *(byte **)(lVar11 + 0x98);
      bVar18 = 0xff;
      pbVar14 = *(byte **)(lVar10 + 0x98);
      bVar2 = *pbVar17;
      if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
        bVar18 = *pbVar14 / bVar2;
      }
      local_40 = CONCAT71(local_40._1_7_,bVar18);
      if (1 < uVar9) {
        bVar2 = pbVar17[1];
        bVar19 = 0xff;
        if ((bVar2 != 0) && (bVar19 = 0, bVar2 != 0)) {
          bVar19 = pbVar14[1] / bVar2;
        }
        local_40._2_6_ = SUB86(uVar4,2);
        local_40._0_2_ = CONCAT11(bVar19,bVar18);
        if (uVar9 != 2) {
          bVar2 = pbVar17[2];
          bVar18 = 0xff;
          if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
            bVar18 = pbVar14[2] / bVar2;
          }
          local_40._3_5_ = SUB85(uVar4,3);
          local_40._0_3_ = CONCAT12(bVar18,(undefined2)local_40);
          if (uVar9 != 3) {
            bVar2 = pbVar17[3];
            bVar18 = 0xff;
            if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
              bVar18 = pbVar14[3] / bVar2;
            }
            local_40._4_4_ = SUB84(uVar4,4);
            local_40._0_4_ = CONCAT13(bVar18,(undefined3)local_40);
            if (uVar9 != 4) {
              bVar2 = pbVar17[4];
              bVar18 = 0xff;
              if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                bVar18 = pbVar14[4] / bVar2;
              }
              local_40._5_3_ = SUB83(uVar4,5);
              local_40._0_5_ = CONCAT14(bVar18,(undefined4)local_40);
              if (uVar9 != 5) {
                bVar2 = pbVar17[5];
                bVar18 = 0xff;
                if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                  bVar18 = pbVar14[5] / bVar2;
                }
                local_40._6_2_ = SUB82(uVar4,6);
                local_40._0_6_ = CONCAT15(bVar18,(undefined5)local_40);
                if (uVar9 != 6) {
                  bVar2 = pbVar17[6];
                  bVar18 = 0xff;
                  if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                    bVar18 = pbVar14[6] / bVar2;
                  }
                  local_40._7_1_ = SUB81(uVar4,7);
                  local_40._0_7_ = CONCAT16(bVar18,(undefined6)local_40);
                  if (uVar9 != 7) {
                    bVar2 = pbVar17[7];
                    bVar18 = 0xff;
                    if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                      bVar18 = pbVar14[7] / bVar2;
                    }
                    local_40 = CONCAT17(bVar18,(undefined7)local_40);
                    if (uVar9 != 8) {
                      bVar2 = pbVar17[8];
                      bVar18 = 0xff;
                      if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                        bVar18 = pbVar14[8] / bVar2;
                      }
                      local_38 = CONCAT71(local_38._1_7_,bVar18);
                      if (uVar9 != 9) {
                        bVar2 = pbVar17[9];
                        bVar19 = 0xff;
                        if ((bVar2 != 0) && (bVar19 = 0, bVar2 != 0)) {
                          bVar19 = pbVar14[9] / bVar2;
                        }
                        local_38._2_6_ = SUB86(uVar5,2);
                        local_38._0_2_ = CONCAT11(bVar19,bVar18);
                        if (uVar9 != 10) {
                          bVar2 = pbVar17[10];
                          bVar18 = 0xff;
                          if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                            bVar18 = pbVar14[10] / bVar2;
                          }
                          local_38._3_5_ = SUB85(uVar5,3);
                          local_38._0_3_ = CONCAT12(bVar18,(undefined2)local_38);
                          if (uVar9 != 0xb) {
                            bVar2 = pbVar17[0xb];
                            bVar18 = 0xff;
                            if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                              bVar18 = pbVar14[0xb] / bVar2;
                            }
                            local_38._4_4_ = SUB84(uVar5,4);
                            local_38._0_4_ = CONCAT13(bVar18,(undefined3)local_38);
                            if (uVar9 != 0xc) {
                              bVar2 = pbVar17[0xc];
                              bVar18 = 0xff;
                              if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                                bVar18 = pbVar14[0xc] / bVar2;
                              }
                              local_38._5_3_ = SUB83(uVar5,5);
                              local_38._0_5_ = CONCAT14(bVar18,(undefined4)local_38);
                              if (uVar9 != 0xd) {
                                bVar2 = pbVar17[0xd];
                                bVar18 = 0xff;
                                if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                                  bVar18 = pbVar14[0xd] / bVar2;
                                }
                                local_38._6_2_ = SUB82(uVar5,6);
                                local_38._0_6_ = CONCAT15(bVar18,(undefined5)local_38);
                                if (uVar9 != 0xe) {
                                  bVar2 = pbVar17[0xe];
                                  bVar18 = 0xff;
                                  if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                                    bVar18 = pbVar14[0xe] / bVar2;
                                  }
                                  local_38._7_1_ = SUB81(uVar5,7);
                                  local_38._0_7_ = CONCAT16(bVar18,(undefined6)local_38);
                                  if (uVar9 != 0xf) {
                                    bVar2 = pbVar17[0xf];
                                    bVar18 = 0xff;
                                    if ((bVar2 != 0) && (bVar18 = 0, bVar2 != 0)) {
                                      bVar18 = pbVar14[0xf] / bVar2;
                                    }
                                    local_38 = CONCAT17(bVar18,(undefined7)local_38);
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
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
                 &local_40);
    return;
  }
  if (iVar8 == 1) {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    lVar10 = FUN_004c8ea0(param_2,0);
    lVar11 = FUN_004c8ea0(param_2,1);
    uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar7 = local_28;
    uVar6 = local_30;
    uVar5 = local_38;
    uVar4 = local_40;
    if (uVar9 != 0) {
      puVar15 = *(ushort **)(lVar11 + 0x98);
      uVar20 = 0xffff;
      puVar12 = *(ushort **)(lVar10 + 0x98);
      uVar3 = *puVar15;
      if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
        uVar20 = *puVar12 / uVar3;
      }
      local_40 = CONCAT62(local_40._2_6_,uVar20);
      if (1 < uVar9) {
        uVar3 = puVar15[1];
        uVar21 = 0xffff;
        if ((uVar3 != 0) && (uVar21 = 0, uVar3 != 0)) {
          uVar21 = puVar12[1] / uVar3;
        }
        local_40._4_4_ = SUB84(uVar4,4);
        local_40._0_4_ = CONCAT22(uVar21,uVar20);
        if (uVar9 != 2) {
          uVar3 = puVar15[2];
          uVar20 = 0xffff;
          if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
            uVar20 = puVar12[2] / uVar3;
          }
          local_40._6_2_ = SUB82(uVar4,6);
          local_40._0_6_ = CONCAT24(uVar20,(undefined4)local_40);
          if (uVar9 != 3) {
            uVar3 = puVar15[3];
            uVar20 = 0xffff;
            if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
              uVar20 = puVar12[3] / uVar3;
            }
            local_40 = CONCAT26(uVar20,(undefined6)local_40);
            if (uVar9 != 4) {
              uVar3 = puVar15[4];
              uVar20 = 0xffff;
              if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                uVar20 = puVar12[4] / uVar3;
              }
              local_38 = CONCAT62(local_38._2_6_,uVar20);
              if (uVar9 != 5) {
                uVar3 = puVar15[5];
                uVar21 = 0xffff;
                if ((uVar3 != 0) && (uVar21 = 0, uVar3 != 0)) {
                  uVar21 = puVar12[5] / uVar3;
                }
                local_38._4_4_ = SUB84(uVar5,4);
                local_38._0_4_ = CONCAT22(uVar21,uVar20);
                if (uVar9 != 6) {
                  uVar3 = puVar15[6];
                  uVar20 = 0xffff;
                  if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                    uVar20 = puVar12[6] / uVar3;
                  }
                  local_38._6_2_ = SUB82(uVar5,6);
                  local_38._0_6_ = CONCAT24(uVar20,(undefined4)local_38);
                  if (uVar9 != 7) {
                    uVar3 = puVar15[7];
                    uVar20 = 0xffff;
                    if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                      uVar20 = puVar12[7] / uVar3;
                    }
                    local_38 = CONCAT26(uVar20,(undefined6)local_38);
                    if (uVar9 != 8) {
                      uVar3 = puVar15[8];
                      uVar20 = 0xffff;
                      if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                        uVar20 = puVar12[8] / uVar3;
                      }
                      local_30 = CONCAT62(local_30._2_6_,uVar20);
                      if (uVar9 != 9) {
                        uVar3 = puVar15[9];
                        uVar21 = 0xffff;
                        if ((uVar3 != 0) && (uVar21 = 0, uVar3 != 0)) {
                          uVar21 = puVar12[9] / uVar3;
                        }
                        local_30._4_4_ = SUB84(uVar6,4);
                        local_30._0_4_ = CONCAT22(uVar21,uVar20);
                        if (uVar9 != 10) {
                          uVar3 = puVar15[10];
                          uVar20 = 0xffff;
                          if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                            uVar20 = puVar12[10] / uVar3;
                          }
                          local_30._6_2_ = SUB82(uVar6,6);
                          local_30._0_6_ = CONCAT24(uVar20,(undefined4)local_30);
                          if (uVar9 != 0xb) {
                            uVar3 = puVar15[0xb];
                            uVar20 = 0xffff;
                            if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                              uVar20 = puVar12[0xb] / uVar3;
                            }
                            local_30 = CONCAT26(uVar20,(undefined6)local_30);
                            if (uVar9 != 0xc) {
                              uVar3 = puVar15[0xc];
                              uVar20 = 0xffff;
                              if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                                uVar20 = puVar12[0xc] / uVar3;
                              }
                              local_28 = CONCAT62(local_28._2_6_,uVar20);
                              if (uVar9 != 0xd) {
                                uVar3 = puVar15[0xd];
                                uVar21 = 0xffff;
                                if ((uVar3 != 0) && (uVar21 = 0, uVar3 != 0)) {
                                  uVar21 = puVar12[0xd] / uVar3;
                                }
                                local_28._4_4_ = SUB84(uVar7,4);
                                local_28._0_4_ = CONCAT22(uVar21,uVar20);
                                if (uVar9 != 0xe) {
                                  uVar3 = puVar15[0xe];
                                  uVar20 = 0xffff;
                                  if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                                    uVar20 = puVar12[0xe] / uVar3;
                                  }
                                  local_28._6_2_ = SUB82(uVar7,6);
                                  local_28._0_6_ = CONCAT24(uVar20,(undefined4)local_28);
                                  if (uVar9 != 0xf) {
                                    uVar3 = puVar15[0xf];
                                    uVar20 = 0xffff;
                                    if ((uVar3 != 0) && (uVar20 = 0, uVar3 != 0)) {
                                      uVar20 = puVar12[0xf] / uVar3;
                                    }
                                    local_28 = CONCAT26(uVar20,(undefined6)local_28);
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
                 &local_40);
    return;
  }
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar10 = FUN_004c8ea0(param_2,0);
  lVar11 = FUN_004c8ea0(param_2,1);
  uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar9 != 0) {
    puVar16 = *(uint **)(lVar11 + 0x98);
    uVar22 = 0xffffffff;
    puVar13 = *(uint **)(lVar10 + 0x98);
    uVar1 = *puVar16;
    if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
      uVar22 = *puVar13 / uVar1;
    }
    local_40 = CONCAT44(local_40._4_4_,uVar22);
    if (1 < uVar9) {
      uVar1 = puVar16[1];
      uVar23 = 0xffffffff;
      if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
        uVar23 = puVar13[1] / uVar1;
      }
      local_40 = CONCAT44(uVar23,uVar22);
      if (uVar9 != 2) {
        uVar1 = puVar16[2];
        uVar22 = 0xffffffff;
        if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
          uVar22 = puVar13[2] / uVar1;
        }
        local_38 = CONCAT44(local_38._4_4_,uVar22);
        if (uVar9 != 3) {
          uVar1 = puVar16[3];
          uVar23 = 0xffffffff;
          if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
            uVar23 = puVar13[3] / uVar1;
          }
          local_38 = CONCAT44(uVar23,uVar22);
          if (uVar9 != 4) {
            uVar1 = puVar16[4];
            uVar22 = 0xffffffff;
            if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
              uVar22 = puVar13[4] / uVar1;
            }
            local_30 = CONCAT44(local_30._4_4_,uVar22);
            if (uVar9 != 5) {
              uVar1 = puVar16[5];
              uVar23 = 0xffffffff;
              if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                uVar23 = puVar13[5] / uVar1;
              }
              local_30 = CONCAT44(uVar23,uVar22);
              if (uVar9 != 6) {
                uVar1 = puVar16[6];
                uVar22 = 0xffffffff;
                if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
                  uVar22 = puVar13[6] / uVar1;
                }
                local_28 = CONCAT44(local_28._4_4_,uVar22);
                if (uVar9 != 7) {
                  uVar1 = puVar16[7];
                  uVar23 = 0xffffffff;
                  if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                    uVar23 = puVar13[7] / uVar1;
                  }
                  local_28 = CONCAT44(uVar23,uVar22);
                  if (uVar9 != 8) {
                    uVar1 = puVar16[8];
                    uVar22 = 0xffffffff;
                    if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
                      uVar22 = puVar13[8] / uVar1;
                    }
                    local_20 = CONCAT44(local_20._4_4_,uVar22);
                    if (uVar9 != 9) {
                      uVar1 = puVar16[9];
                      uVar23 = 0xffffffff;
                      if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                        uVar23 = puVar13[9] / uVar1;
                      }
                      local_20 = CONCAT44(uVar23,uVar22);
                      if (uVar9 != 10) {
                        uVar1 = puVar16[10];
                        uVar22 = 0xffffffff;
                        if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
                          uVar22 = puVar13[10] / uVar1;
                        }
                        local_18 = CONCAT44(local_18._4_4_,uVar22);
                        if (uVar9 != 0xb) {
                          uVar1 = puVar16[0xb];
                          uVar23 = 0xffffffff;
                          if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                            uVar23 = puVar13[0xb] / uVar1;
                          }
                          local_18 = CONCAT44(uVar23,uVar22);
                          if (uVar9 != 0xc) {
                            uVar1 = puVar16[0xc];
                            uVar22 = 0xffffffff;
                            if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
                              uVar22 = puVar13[0xc] / uVar1;
                            }
                            local_10 = CONCAT44(local_10._4_4_,uVar22);
                            if (uVar9 != 0xd) {
                              uVar1 = puVar16[0xd];
                              uVar23 = 0xffffffff;
                              if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                                uVar23 = puVar13[0xd] / uVar1;
                              }
                              local_10 = CONCAT44(uVar23,uVar22);
                              if (uVar9 != 0xe) {
                                uVar1 = puVar16[0xe];
                                uVar22 = 0xffffffff;
                                if ((uVar1 != 0) && (uVar22 = 0, uVar1 != 0)) {
                                  uVar22 = puVar13[0xe] / uVar1;
                                }
                                local_8 = CONCAT44(local_8._4_4_,uVar22);
                                if (uVar9 != 0xf) {
                                  uVar1 = puVar16[0xf];
                                  uVar23 = 0xffffffff;
                                  if ((uVar1 != 0) && (uVar23 = 0, uVar1 != 0)) {
                                    uVar23 = puVar13[0xf] / uVar1;
                                  }
                                  local_8 = CONCAT44(uVar23,uVar22);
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
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
               &local_40);
  return;
}

