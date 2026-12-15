// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0046e480
// address: 0x46e480
// body: available
// range: 0x46e480-0x46f273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046e480(undefined8 param_1,long param_2)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  uint *puVar27;
  ulong *puVar28;
  byte *pbVar29;
  ushort *puVar30;
  uint *puVar31;
  ulong *puVar32;
  byte *pbVar33;
  ushort *puVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  uint uVar48;
  undefined1 auVar49 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar50 [12];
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
  
  iVar23 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar23 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar25 = FUN_004c8ea0(param_2,0);
    lVar26 = FUN_004c8ea0(param_2,1);
    uVar24 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar17 = uStack_68;
    uVar18 = local_70;
    uVar13 = uStack_78;
    uVar14 = local_80;
    if (uVar24 != 0) {
      puVar34 = *(ushort **)(lVar26 + 0x98);
      puVar30 = *(ushort **)(lVar25 + 0x98);
      sVar3 = *puVar34 + *puVar30;
      if (0xffff - *puVar34 < (uint)*puVar30) {
        sVar3 = -1;
      }
      local_80 = CONCAT62(local_80._2_6_,sVar3);
      if (1 < uVar24) {
        sVar4 = puVar34[1] + puVar30[1];
        if (0xffff - puVar34[1] < (uint)puVar30[1]) {
          sVar4 = -1;
        }
        local_80._4_4_ = SUB84(uVar14,4);
        local_80._0_4_ = CONCAT22(sVar4,sVar3);
        if (uVar24 != 2) {
          sVar3 = puVar34[2] + puVar30[2];
          if (0xffff - puVar34[2] < (uint)puVar30[2]) {
            sVar3 = -1;
          }
          local_80._6_2_ = SUB82(uVar14,6);
          local_80._0_6_ = CONCAT24(sVar3,(uint)local_80);
          if (uVar24 != 3) {
            sVar3 = puVar34[3] + puVar30[3];
            if (0xffff - puVar34[3] < (uint)puVar30[3]) {
              sVar3 = -1;
            }
            local_80 = CONCAT26(sVar3,(undefined6)local_80);
            if (uVar24 != 4) {
              sVar3 = puVar34[4] + puVar30[4];
              if (0xffff - puVar34[4] < (uint)puVar30[4]) {
                sVar3 = -1;
              }
              uStack_78 = CONCAT62(uStack_78._2_6_,sVar3);
              if (uVar24 != 5) {
                sVar4 = puVar34[5] + puVar30[5];
                if (0xffff - puVar34[5] < (uint)puVar30[5]) {
                  sVar4 = -1;
                }
                uStack_78._4_4_ = SUB84(uVar13,4);
                uStack_78._0_4_ = CONCAT22(sVar4,sVar3);
                if (uVar24 != 6) {
                  sVar3 = puVar34[6] + puVar30[6];
                  if (0xffff - puVar34[6] < (uint)puVar30[6]) {
                    sVar3 = -1;
                  }
                  uStack_78._6_2_ = SUB82(uVar13,6);
                  uStack_78._0_6_ = CONCAT24(sVar3,(undefined4)uStack_78);
                  if (uVar24 != 7) {
                    sVar3 = puVar34[7] + puVar30[7];
                    if (0xffff - puVar34[7] < (uint)puVar30[7]) {
                      sVar3 = -1;
                    }
                    uStack_78 = CONCAT26(sVar3,(undefined6)uStack_78);
                    if (uVar24 != 8) {
                      sVar3 = puVar34[8] + puVar30[8];
                      if (0xffff - puVar34[8] < (uint)puVar30[8]) {
                        sVar3 = -1;
                      }
                      local_70 = CONCAT62(local_70._2_6_,sVar3);
                      if (uVar24 != 9) {
                        sVar4 = puVar34[9] + puVar30[9];
                        if (0xffff - puVar34[9] < (uint)puVar30[9]) {
                          sVar4 = -1;
                        }
                        local_70._4_4_ = SUB84(uVar18,4);
                        local_70._0_4_ = CONCAT22(sVar4,sVar3);
                        if (uVar24 != 10) {
                          sVar3 = puVar34[10] + puVar30[10];
                          if (0xffff - puVar34[10] < (uint)puVar30[10]) {
                            sVar3 = -1;
                          }
                          local_70._6_2_ = SUB82(uVar18,6);
                          local_70._0_6_ = CONCAT24(sVar3,(uint)local_70);
                          if (uVar24 != 0xb) {
                            sVar3 = puVar34[0xb] + puVar30[0xb];
                            if (0xffff - puVar34[0xb] < (uint)puVar30[0xb]) {
                              sVar3 = -1;
                            }
                            local_70 = CONCAT26(sVar3,(undefined6)local_70);
                            if (uVar24 != 0xc) {
                              sVar3 = puVar34[0xc] + puVar30[0xc];
                              if (0xffff - puVar34[0xc] < (uint)puVar30[0xc]) {
                                sVar3 = -1;
                              }
                              uStack_68 = CONCAT62(uStack_68._2_6_,sVar3);
                              if (uVar24 != 0xd) {
                                sVar4 = puVar34[0xd] + puVar30[0xd];
                                if (0xffff - puVar34[0xd] < (uint)puVar30[0xd]) {
                                  sVar4 = -1;
                                }
                                uStack_68._4_4_ = SUB84(uVar17,4);
                                uStack_68._0_4_ = CONCAT22(sVar4,sVar3);
                                if (uVar24 != 0xe) {
                                  sVar3 = puVar34[0xe] + puVar30[0xe];
                                  if (0xffff - puVar34[0xe] < (uint)puVar30[0xe]) {
                                    sVar3 = -1;
                                  }
                                  uStack_68._6_2_ = SUB82(uVar17,6);
                                  uStack_68._0_6_ = CONCAT24(sVar3,(undefined4)uStack_68);
                                  if (uVar24 != 0xf) {
                                    sVar3 = puVar34[0xf] + puVar30[0xf];
                                    if (0xffff - puVar34[0xf] < (uint)puVar30[0xf]) {
                                      sVar3 = -1;
                                    }
                                    uStack_68 = CONCAT26(sVar3,(undefined6)uStack_68);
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
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar24,
                 &local_80);
    return;
  }
  if (iVar23 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar25 = FUN_004c8ea0(param_2,0);
    lVar26 = FUN_004c8ea0(param_2,1);
    uVar24 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar13 = uStack_78;
    uVar14 = local_80;
    if (uVar24 != 0) {
      pbVar33 = *(byte **)(lVar26 + 0x98);
      pbVar29 = *(byte **)(lVar25 + 0x98);
      cVar1 = *pbVar33 + *pbVar29;
      if ((int)(0xff - (uint)*pbVar33) < (int)(uint)*pbVar29) {
        cVar1 = -1;
      }
      local_80 = CONCAT71(local_80._1_7_,cVar1);
      if (1 < uVar24) {
        cVar2 = pbVar33[1] + pbVar29[1];
        if ((int)(0xff - (uint)pbVar33[1]) < (int)(uint)pbVar29[1]) {
          cVar2 = -1;
        }
        local_80._2_6_ = SUB86(uVar14,2);
        local_80._0_2_ = CONCAT11(cVar2,cVar1);
        if (uVar24 != 2) {
          cVar1 = pbVar33[2] + pbVar29[2];
          if ((int)(0xff - (uint)pbVar33[2]) < (int)(uint)pbVar29[2]) {
            cVar1 = -1;
          }
          local_80._3_5_ = SUB85(uVar14,3);
          local_80._0_3_ = CONCAT12(cVar1,(undefined2)local_80);
          if (uVar24 != 3) {
            cVar1 = pbVar33[3] + pbVar29[3];
            if ((int)(0xff - (uint)pbVar33[3]) < (int)(uint)pbVar29[3]) {
              cVar1 = -1;
            }
            local_80._4_4_ = SUB84(uVar14,4);
            local_80._0_4_ = CONCAT13(cVar1,(undefined3)local_80);
            if (uVar24 != 4) {
              cVar1 = pbVar33[4] + pbVar29[4];
              if ((int)(0xff - (uint)pbVar33[4]) < (int)(uint)pbVar29[4]) {
                cVar1 = -1;
              }
              local_80._5_3_ = SUB83(uVar14,5);
              local_80._0_5_ = CONCAT14(cVar1,(uint)local_80);
              if (uVar24 != 5) {
                cVar1 = pbVar33[5] + pbVar29[5];
                if ((int)(0xff - (uint)pbVar33[5]) < (int)(uint)pbVar29[5]) {
                  cVar1 = -1;
                }
                local_80._6_2_ = SUB82(uVar14,6);
                local_80._0_6_ = CONCAT15(cVar1,(undefined5)local_80);
                if (uVar24 != 6) {
                  cVar1 = pbVar33[6] + pbVar29[6];
                  if ((int)(0xff - (uint)pbVar33[6]) < (int)(uint)pbVar29[6]) {
                    cVar1 = -1;
                  }
                  local_80._7_1_ = SUB81(uVar14,7);
                  local_80._0_7_ = CONCAT16(cVar1,(undefined6)local_80);
                  if (uVar24 != 7) {
                    cVar1 = pbVar33[7] + pbVar29[7];
                    if ((int)(0xff - (uint)pbVar33[7]) < (int)(uint)pbVar29[7]) {
                      cVar1 = -1;
                    }
                    local_80 = CONCAT17(cVar1,(undefined7)local_80);
                    if (uVar24 != 8) {
                      cVar1 = pbVar33[8] + pbVar29[8];
                      if ((int)(0xff - (uint)pbVar33[8]) < (int)(uint)pbVar29[8]) {
                        cVar1 = -1;
                      }
                      uStack_78 = CONCAT71(uStack_78._1_7_,cVar1);
                      if (uVar24 != 9) {
                        cVar2 = pbVar33[9] + pbVar29[9];
                        if ((int)(0xff - (uint)pbVar33[9]) < (int)(uint)pbVar29[9]) {
                          cVar2 = -1;
                        }
                        uStack_78._2_6_ = SUB86(uVar13,2);
                        uStack_78._0_2_ = CONCAT11(cVar2,cVar1);
                        if (uVar24 != 10) {
                          cVar1 = pbVar33[10] + pbVar29[10];
                          if ((int)(0xff - (uint)pbVar33[10]) < (int)(uint)pbVar29[10]) {
                            cVar1 = -1;
                          }
                          uStack_78._3_5_ = SUB85(uVar13,3);
                          uStack_78._0_3_ = CONCAT12(cVar1,(undefined2)uStack_78);
                          if (uVar24 != 0xb) {
                            cVar1 = pbVar33[0xb] + pbVar29[0xb];
                            if ((int)(0xff - (uint)pbVar33[0xb]) < (int)(uint)pbVar29[0xb]) {
                              cVar1 = -1;
                            }
                            uStack_78._4_4_ = SUB84(uVar13,4);
                            uStack_78._0_4_ = CONCAT13(cVar1,(undefined3)uStack_78);
                            if (uVar24 != 0xc) {
                              cVar1 = pbVar33[0xc] + pbVar29[0xc];
                              if ((int)(0xff - (uint)pbVar33[0xc]) < (int)(uint)pbVar29[0xc]) {
                                cVar1 = -1;
                              }
                              uStack_78._5_3_ = SUB83(uVar13,5);
                              uStack_78._0_5_ = CONCAT14(cVar1,(undefined4)uStack_78);
                              if (uVar24 != 0xd) {
                                cVar1 = pbVar33[0xd] + pbVar29[0xd];
                                if ((int)(0xff - (uint)pbVar33[0xd]) < (int)(uint)pbVar29[0xd]) {
                                  cVar1 = -1;
                                }
                                uStack_78._6_2_ = SUB82(uVar13,6);
                                uStack_78._0_6_ = CONCAT15(cVar1,(undefined5)uStack_78);
                                if (uVar24 != 0xe) {
                                  cVar1 = pbVar33[0xe] + pbVar29[0xe];
                                  if ((int)(0xff - (uint)pbVar33[0xe]) < (int)(uint)pbVar29[0xe]) {
                                    cVar1 = -1;
                                  }
                                  uStack_78._7_1_ = SUB81(uVar13,7);
                                  uStack_78._0_7_ = CONCAT16(cVar1,(undefined6)uStack_78);
                                  if (uVar24 != 0xf) {
                                    cVar1 = pbVar33[0xf] + pbVar29[0xf];
                                    if ((int)(0xff - (uint)pbVar33[0xf]) < (int)(uint)pbVar29[0xf])
                                    {
                                      cVar1 = -1;
                                    }
                                    uStack_78 = CONCAT17(cVar1,(undefined7)uStack_78);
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
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar24,
                 &local_80);
    return;
  }
  if (iVar23 != 2) {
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
    lVar25 = FUN_004c8ea0(param_2,0);
    lVar26 = FUN_004c8ea0(param_2,1);
    uVar24 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar24 != 0) {
      puVar32 = *(ulong **)(lVar26 + 0x98);
      puVar28 = *(ulong **)(lVar25 + 0x98);
      if ((&local_80 < puVar32 + 2 && puVar32 < &local_70 ||
           &local_80 < puVar28 + 2 && puVar28 < &local_70) || (uVar24 < 4)) {
        local_80 = *puVar32 + *puVar28;
        if (~*puVar32 < *puVar28) {
          local_80 = 0xffffffffffffffff;
        }
        if (1 < uVar24) {
          uStack_78 = puVar32[1] + puVar28[1];
          if (~puVar32[1] < puVar28[1]) {
            uStack_78 = -1;
          }
          if (uVar24 != 2) {
            local_70 = puVar32[2] + puVar28[2];
            if (~puVar32[2] < puVar28[2]) {
              local_70 = 0xffffffffffffffff;
            }
            if (uVar24 >= 4) {
              uStack_68 = puVar32[3] + puVar28[3];
              if (~puVar32[3] < puVar28[3]) {
                uStack_68 = -1;
              }
              if (4 < uVar24) {
                local_60 = puVar32[4] + puVar28[4];
                if (~puVar32[4] < puVar28[4]) {
                  local_60 = -1;
                }
                if (uVar24 != 5) {
                  uStack_58 = puVar32[5] + puVar28[5];
                  if (~puVar32[5] < puVar28[5]) {
                    uStack_58 = -1;
                  }
                  if (uVar24 != 6) {
                    local_50 = puVar32[6] + puVar28[6];
                    if (~puVar32[6] < puVar28[6]) {
                      local_50 = -1;
                    }
                    if (uVar24 != 7) {
                      uStack_48 = puVar32[7] + puVar28[7];
                      if (~puVar32[7] < puVar28[7]) {
                        uStack_48 = -1;
                      }
                      if (uVar24 != 8) {
                        local_40 = puVar32[8] + puVar28[8];
                        if (~puVar32[8] < puVar28[8]) {
                          local_40 = -1;
                        }
                        if (uVar24 != 9) {
                          lStack_38 = puVar32[9] + puVar28[9];
                          if (~puVar32[9] < puVar28[9]) {
                            lStack_38 = -1;
                          }
                          if (uVar24 != 10) {
                            local_30 = puVar32[10] + puVar28[10];
                            if (~puVar32[10] < puVar28[10]) {
                              local_30 = -1;
                            }
                            if (uVar24 != 0xb) {
                              lStack_28 = puVar32[0xb] + puVar28[0xb];
                              if (~puVar32[0xb] < puVar28[0xb]) {
                                lStack_28 = -1;
                              }
                              if (uVar24 != 0xc) {
                                local_20 = puVar32[0xc] + puVar28[0xc];
                                if (~puVar32[0xc] < puVar28[0xc]) {
                                  local_20 = -1;
                                }
                                if (uVar24 != 0xd) {
                                  lStack_18 = puVar32[0xd] + puVar28[0xd];
                                  if (~puVar32[0xd] < puVar28[0xd]) {
                                    lStack_18 = -1;
                                  }
                                  if (uVar24 != 0xe) {
                                    local_10 = puVar32[0xe] + puVar28[0xe];
                                    if (~puVar32[0xe] < puVar28[0xe]) {
                                      local_10 = -1;
                                    }
                                    if ((uVar24 != 0xf) &&
                                       (lStack_8 = puVar32[0xf] + puVar28[0xf],
                                       ~puVar32[0xf] < puVar28[0xf])) {
                                      lStack_8 = -1;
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
        uVar18 = puVar32[1];
        uVar14 = *puVar32;
        auVar65._8_4_ = 0xffffffff;
        auVar65._0_8_ = 0xffffffffffffffff;
        auVar65._12_4_ = 0xffffffff;
        iVar23 = (uVar24 - 2 >> 1) + 1;
        uVar5 = iVar23 * 2;
        auVar55._0_8_ =
             CONCAT17(~(byte)(uVar14 >> 0x38),
                      CONCAT16(~(byte)(uVar14 >> 0x30),
                               CONCAT15(~(byte)(uVar14 >> 0x28),
                                        CONCAT14(~(byte)(uVar14 >> 0x20),
                                                 CONCAT13(~(byte)(uVar14 >> 0x18),
                                                          CONCAT12(~(byte)(uVar14 >> 0x10),
                                                                   CONCAT11(~(byte)(uVar14 >> 8),
                                                                            ~(byte)uVar14)))))));
        auVar55[8] = ~(byte)uVar18;
        auVar55[9] = ~(byte)(uVar18 >> 8);
        auVar55[10] = ~(byte)(uVar18 >> 0x10);
        auVar55[0xb] = ~(byte)(uVar18 >> 0x18);
        auVar55[0xc] = ~(byte)(uVar18 >> 0x20);
        auVar55[0xd] = ~(byte)(uVar18 >> 0x28);
        auVar55[0xe] = ~(byte)(uVar18 >> 0x30);
        auVar55[0xf] = ~(byte)(uVar18 >> 0x38);
        lVar25 = uVar18 + puVar28[1];
        auVar41._0_8_ = -(ulong)(*puVar28 <= auVar55._0_8_);
        auVar41._8_8_ = -(ulong)(puVar28[1] <= auVar55._8_8_);
        auVar7[8] = (char)lVar25;
        auVar7._0_8_ = uVar14 + *puVar28;
        auVar7[9] = (char)((ulong)lVar25 >> 8);
        auVar7[10] = (char)((ulong)lVar25 >> 0x10);
        auVar7[0xb] = (char)((ulong)lVar25 >> 0x18);
        auVar7[0xc] = (char)((ulong)lVar25 >> 0x20);
        auVar7[0xd] = (char)((ulong)lVar25 >> 0x28);
        auVar7[0xe] = (char)((ulong)lVar25 >> 0x30);
        auVar7[0xf] = (char)((ulong)lVar25 >> 0x38);
        auVar36 = auVar65 ^ (auVar65 ^ auVar7) & auVar41;
        uStack_78 = auVar36._8_8_;
        local_80 = auVar36._0_8_;
        uVar18 = puVar32[3];
        uVar14 = puVar32[2];
        auVar56._0_8_ =
             CONCAT17(~(byte)(uVar14 >> 0x38),
                      CONCAT16(~(byte)(uVar14 >> 0x30),
                               CONCAT15(~(byte)(uVar14 >> 0x28),
                                        CONCAT14(~(byte)(uVar14 >> 0x20),
                                                 CONCAT13(~(byte)(uVar14 >> 0x18),
                                                          CONCAT12(~(byte)(uVar14 >> 0x10),
                                                                   CONCAT11(~(byte)(uVar14 >> 8),
                                                                            ~(byte)uVar14)))))));
        auVar56[8] = ~(byte)uVar18;
        auVar56[9] = ~(byte)(uVar18 >> 8);
        auVar56[10] = ~(byte)(uVar18 >> 0x10);
        auVar56[0xb] = ~(byte)(uVar18 >> 0x18);
        auVar56[0xc] = ~(byte)(uVar18 >> 0x20);
        auVar56[0xd] = ~(byte)(uVar18 >> 0x28);
        auVar56[0xe] = ~(byte)(uVar18 >> 0x30);
        auVar56[0xf] = ~(byte)(uVar18 >> 0x38);
        lVar25 = uVar18 + puVar28[3];
        auVar42._0_8_ = -(ulong)(puVar28[2] <= auVar56._0_8_);
        auVar42._8_8_ = -(ulong)(puVar28[3] <= auVar56._8_8_);
        auVar8[8] = (char)lVar25;
        auVar8._0_8_ = uVar14 + puVar28[2];
        auVar8[9] = (char)((ulong)lVar25 >> 8);
        auVar8[10] = (char)((ulong)lVar25 >> 0x10);
        auVar8[0xb] = (char)((ulong)lVar25 >> 0x18);
        auVar8[0xc] = (char)((ulong)lVar25 >> 0x20);
        auVar8[0xd] = (char)((ulong)lVar25 >> 0x28);
        auVar8[0xe] = (char)((ulong)lVar25 >> 0x30);
        auVar8[0xf] = (char)((ulong)lVar25 >> 0x38);
        auVar36 = auVar65 ^ (auVar65 ^ auVar8) & auVar42;
        uStack_68 = auVar36._8_8_;
        local_70 = auVar36._0_8_;
        if (iVar23 != 2) {
          uVar18 = puVar32[5];
          uVar14 = puVar32[4];
          auVar57._0_8_ =
               CONCAT17(~(byte)(uVar14 >> 0x38),
                        CONCAT16(~(byte)(uVar14 >> 0x30),
                                 CONCAT15(~(byte)(uVar14 >> 0x28),
                                          CONCAT14(~(byte)(uVar14 >> 0x20),
                                                   CONCAT13(~(byte)(uVar14 >> 0x18),
                                                            CONCAT12(~(byte)(uVar14 >> 0x10),
                                                                     CONCAT11(~(byte)(uVar14 >> 8),
                                                                              ~(byte)uVar14)))))));
          auVar57[8] = ~(byte)uVar18;
          auVar57[9] = ~(byte)(uVar18 >> 8);
          auVar57[10] = ~(byte)(uVar18 >> 0x10);
          auVar57[0xb] = ~(byte)(uVar18 >> 0x18);
          auVar57[0xc] = ~(byte)(uVar18 >> 0x20);
          auVar57[0xd] = ~(byte)(uVar18 >> 0x28);
          auVar57[0xe] = ~(byte)(uVar18 >> 0x30);
          auVar57[0xf] = ~(byte)(uVar18 >> 0x38);
          lVar25 = uVar18 + puVar28[5];
          auVar43._0_8_ = -(ulong)(puVar28[4] <= auVar57._0_8_);
          auVar43._8_8_ = -(ulong)(puVar28[5] <= auVar57._8_8_);
          auVar9[8] = (char)lVar25;
          auVar9._0_8_ = uVar14 + puVar28[4];
          auVar9[9] = (char)((ulong)lVar25 >> 8);
          auVar9[10] = (char)((ulong)lVar25 >> 0x10);
          auVar9[0xb] = (char)((ulong)lVar25 >> 0x18);
          auVar9[0xc] = (char)((ulong)lVar25 >> 0x20);
          auVar9[0xd] = (char)((ulong)lVar25 >> 0x28);
          auVar9[0xe] = (char)((ulong)lVar25 >> 0x30);
          auVar9[0xf] = (char)((ulong)lVar25 >> 0x38);
          auVar36 = auVar65 ^ (auVar65 ^ auVar9) & auVar43;
          uStack_58 = auVar36._8_8_;
          local_60 = auVar36._0_8_;
          if (iVar23 != 3) {
            uVar18 = puVar32[7];
            uVar14 = puVar32[6];
            auVar58._0_8_ =
                 CONCAT17(~(byte)(uVar14 >> 0x38),
                          CONCAT16(~(byte)(uVar14 >> 0x30),
                                   CONCAT15(~(byte)(uVar14 >> 0x28),
                                            CONCAT14(~(byte)(uVar14 >> 0x20),
                                                     CONCAT13(~(byte)(uVar14 >> 0x18),
                                                              CONCAT12(~(byte)(uVar14 >> 0x10),
                                                                       CONCAT11(~(byte)(uVar14 >> 8)
                                                                                ,~(byte)uVar14))))))
                         );
            auVar58[8] = ~(byte)uVar18;
            auVar58[9] = ~(byte)(uVar18 >> 8);
            auVar58[10] = ~(byte)(uVar18 >> 0x10);
            auVar58[0xb] = ~(byte)(uVar18 >> 0x18);
            auVar58[0xc] = ~(byte)(uVar18 >> 0x20);
            auVar58[0xd] = ~(byte)(uVar18 >> 0x28);
            auVar58[0xe] = ~(byte)(uVar18 >> 0x30);
            auVar58[0xf] = ~(byte)(uVar18 >> 0x38);
            lVar25 = uVar18 + puVar28[7];
            auVar44._0_8_ = -(ulong)(puVar28[6] <= auVar58._0_8_);
            auVar44._8_8_ = -(ulong)(puVar28[7] <= auVar58._8_8_);
            auVar10[8] = (char)lVar25;
            auVar10._0_8_ = uVar14 + puVar28[6];
            auVar10[9] = (char)((ulong)lVar25 >> 8);
            auVar10[10] = (char)((ulong)lVar25 >> 0x10);
            auVar10[0xb] = (char)((ulong)lVar25 >> 0x18);
            auVar10[0xc] = (char)((ulong)lVar25 >> 0x20);
            auVar10[0xd] = (char)((ulong)lVar25 >> 0x28);
            auVar10[0xe] = (char)((ulong)lVar25 >> 0x30);
            auVar10[0xf] = (char)((ulong)lVar25 >> 0x38);
            auVar36 = auVar65 ^ (auVar65 ^ auVar10) & auVar44;
            uStack_48 = auVar36._8_8_;
            local_50 = auVar36._0_8_;
            if (iVar23 != 4) {
              uVar18 = puVar32[9];
              uVar14 = puVar32[8];
              auVar59._0_8_ =
                   CONCAT17(~(byte)(uVar14 >> 0x38),
                            CONCAT16(~(byte)(uVar14 >> 0x30),
                                     CONCAT15(~(byte)(uVar14 >> 0x28),
                                              CONCAT14(~(byte)(uVar14 >> 0x20),
                                                       CONCAT13(~(byte)(uVar14 >> 0x18),
                                                                CONCAT12(~(byte)(uVar14 >> 0x10),
                                                                         CONCAT11(~(byte)(uVar14 >>
                                                                                         8),
                                                                                  ~(byte)uVar14)))))
                                    ));
              auVar59[8] = ~(byte)uVar18;
              auVar59[9] = ~(byte)(uVar18 >> 8);
              auVar59[10] = ~(byte)(uVar18 >> 0x10);
              auVar59[0xb] = ~(byte)(uVar18 >> 0x18);
              auVar59[0xc] = ~(byte)(uVar18 >> 0x20);
              auVar59[0xd] = ~(byte)(uVar18 >> 0x28);
              auVar59[0xe] = ~(byte)(uVar18 >> 0x30);
              auVar59[0xf] = ~(byte)(uVar18 >> 0x38);
              lVar25 = uVar18 + puVar28[9];
              auVar45._0_8_ = -(ulong)(puVar28[8] <= auVar59._0_8_);
              auVar45._8_8_ = -(ulong)(puVar28[9] <= auVar59._8_8_);
              auVar11[8] = (char)lVar25;
              auVar11._0_8_ = uVar14 + puVar28[8];
              auVar11[9] = (char)((ulong)lVar25 >> 8);
              auVar11[10] = (char)((ulong)lVar25 >> 0x10);
              auVar11[0xb] = (char)((ulong)lVar25 >> 0x18);
              auVar11[0xc] = (char)((ulong)lVar25 >> 0x20);
              auVar11[0xd] = (char)((ulong)lVar25 >> 0x28);
              auVar11[0xe] = (char)((ulong)lVar25 >> 0x30);
              auVar11[0xf] = (char)((ulong)lVar25 >> 0x38);
              auVar65 = auVar65 ^ (auVar65 ^ auVar11) & auVar45;
              lStack_38 = auVar65._8_8_;
              local_40 = auVar65._0_8_;
              if (iVar23 != 5) {
                auVar36 = *(undefined1 (*) [16])(puVar32 + 10);
                auVar66._0_8_ = auVar36._0_8_ + puVar28[10];
                auVar66._8_8_ = auVar36._8_8_ + puVar28[0xb];
                auVar60._0_8_ =
                     -(ulong)(puVar28[10] <=
                             CONCAT17(~auVar36[7],
                                      CONCAT16(~auVar36[6],
                                               CONCAT15(~auVar36[5],
                                                        CONCAT14(~auVar36[4],
                                                                 CONCAT13(~auVar36[3],
                                                                          CONCAT12(~auVar36[2],
                                                                                   CONCAT11(~auVar36
                                                  [1],~auVar36[0]))))))));
                auVar60._8_8_ =
                     -(ulong)(puVar28[0xb] <=
                             CONCAT17(~auVar36[0xf],
                                      CONCAT16(~auVar36[0xe],
                                               CONCAT15(~auVar36[0xd],
                                                        CONCAT14(~auVar36[0xc],
                                                                 CONCAT13(~auVar36[0xb],
                                                                          CONCAT12(~auVar36[10],
                                                                                   CONCAT11(~auVar36
                                                  [9],~auVar36[8]))))))));
                auVar20._8_4_ = 0xffffffff;
                auVar20._0_8_ = 0xffffffffffffffff;
                auVar20._12_4_ = 0xffffffff;
                auVar61._8_4_ = 0xffffffff;
                auVar61._0_8_ = 0xffffffffffffffff;
                auVar61._12_4_ = 0xffffffff;
                auVar61 = auVar61 ^ (auVar20 ^ auVar66) & auVar60;
                lStack_28 = auVar61._8_8_;
                local_30 = auVar61._0_8_;
                if (iVar23 != 6) {
                  auVar36 = *(undefined1 (*) [16])(puVar32 + 0xc);
                  auVar67._0_8_ = auVar36._0_8_ + puVar28[0xc];
                  auVar67._8_8_ = auVar36._8_8_ + puVar28[0xd];
                  auVar62._0_8_ =
                       -(ulong)(puVar28[0xc] <=
                               CONCAT17(~auVar36[7],
                                        CONCAT16(~auVar36[6],
                                                 CONCAT15(~auVar36[5],
                                                          CONCAT14(~auVar36[4],
                                                                   CONCAT13(~auVar36[3],
                                                                            CONCAT12(~auVar36[2],
                                                                                     CONCAT11(~
                                                  auVar36[1],~auVar36[0]))))))));
                  auVar62._8_8_ =
                       -(ulong)(puVar28[0xd] <=
                               CONCAT17(~auVar36[0xf],
                                        CONCAT16(~auVar36[0xe],
                                                 CONCAT15(~auVar36[0xd],
                                                          CONCAT14(~auVar36[0xc],
                                                                   CONCAT13(~auVar36[0xb],
                                                                            CONCAT12(~auVar36[10],
                                                                                     CONCAT11(~
                                                  auVar36[9],~auVar36[8]))))))));
                  auVar21._8_4_ = 0xffffffff;
                  auVar21._0_8_ = 0xffffffffffffffff;
                  auVar21._12_4_ = 0xffffffff;
                  auVar63._8_4_ = 0xffffffff;
                  auVar63._0_8_ = 0xffffffffffffffff;
                  auVar63._12_4_ = 0xffffffff;
                  auVar63 = auVar63 ^ (auVar21 ^ auVar67) & auVar62;
                  lStack_18 = auVar63._8_8_;
                  local_20 = auVar63._0_8_;
                  if (iVar23 != 7) {
                    uVar18 = puVar32[0xf];
                    uVar14 = puVar32[0xe];
                    auVar64._0_8_ =
                         CONCAT17(~(byte)(uVar14 >> 0x38),
                                  CONCAT16(~(byte)(uVar14 >> 0x30),
                                           CONCAT15(~(byte)(uVar14 >> 0x28),
                                                    CONCAT14(~(byte)(uVar14 >> 0x20),
                                                             CONCAT13(~(byte)(uVar14 >> 0x18),
                                                                      CONCAT12(~(byte)(uVar14 >>
                                                                                      0x10),
                                                                               CONCAT11(~(byte)(
                                                  uVar14 >> 8),~(byte)uVar14)))))));
                    auVar64[8] = ~(byte)uVar18;
                    auVar64[9] = ~(byte)(uVar18 >> 8);
                    auVar64[10] = ~(byte)(uVar18 >> 0x10);
                    auVar64[0xb] = ~(byte)(uVar18 >> 0x18);
                    auVar64[0xc] = ~(byte)(uVar18 >> 0x20);
                    auVar64[0xd] = ~(byte)(uVar18 >> 0x28);
                    auVar64[0xe] = ~(byte)(uVar18 >> 0x30);
                    auVar64[0xf] = ~(byte)(uVar18 >> 0x38);
                    lVar25 = uVar18 + puVar28[0xf];
                    auVar46._0_8_ = -(ulong)(puVar28[0xe] <= auVar64._0_8_);
                    auVar46._8_8_ = -(ulong)(puVar28[0xf] <= auVar64._8_8_);
                    auVar12[8] = (char)lVar25;
                    auVar12._0_8_ = uVar14 + puVar28[0xe];
                    auVar12[9] = (char)((ulong)lVar25 >> 8);
                    auVar12[10] = (char)((ulong)lVar25 >> 0x10);
                    auVar12[0xb] = (char)((ulong)lVar25 >> 0x18);
                    auVar12[0xc] = (char)((ulong)lVar25 >> 0x20);
                    auVar12[0xd] = (char)((ulong)lVar25 >> 0x28);
                    auVar12[0xe] = (char)((ulong)lVar25 >> 0x30);
                    auVar12[0xf] = (char)((ulong)lVar25 >> 0x38);
                    auVar22._8_4_ = 0xffffffff;
                    auVar22._0_8_ = 0xffffffffffffffff;
                    auVar22._12_4_ = 0xffffffff;
                    auVar47._8_4_ = 0xffffffff;
                    auVar47._0_8_ = 0xffffffffffffffff;
                    auVar47._12_4_ = 0xffffffff;
                    auVar47 = auVar47 ^ (auVar22 ^ auVar12) & auVar46;
                    lStack_8 = auVar47._8_8_;
                    local_10 = auVar47._0_8_;
                  }
                }
              }
            }
          }
        }
        if (uVar24 != uVar5) {
          lVar25 = puVar32[uVar5] + puVar28[uVar5];
          if (~puVar32[uVar5] < puVar28[uVar5]) {
            lVar25 = -1;
          }
          (&local_80)[uVar5] = lVar25;
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar24,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  lVar25 = FUN_004c8ea0(param_2,0);
  lVar26 = FUN_004c8ea0(param_2,1);
  uVar24 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar24 != 0) {
    puVar31 = *(uint **)(lVar26 + 0x98);
    puVar27 = *(uint **)(lVar25 + 0x98);
    if ((&local_80 < puVar31 + 4 && puVar31 < &local_70 ||
         &local_80 < puVar27 + 4 && puVar27 < &local_70) || (uVar24 < 4)) {
      iVar23 = *puVar31 + *puVar27;
      if (~*puVar31 < *puVar27) {
        iVar23 = -1;
      }
      local_80 = CONCAT44(local_80._4_4_,iVar23);
      if (1 < uVar24) {
        iVar15 = puVar31[1] + puVar27[1];
        if (~puVar31[1] < puVar27[1]) {
          iVar15 = -1;
        }
        local_80 = CONCAT44(iVar15,iVar23);
        if (uVar24 != 2) {
          iVar23 = puVar31[2] + puVar27[2];
          if (~puVar31[2] < puVar27[2]) {
            iVar23 = -1;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar23);
          if (uVar24 >= 4) {
            iVar15 = puVar31[3] + puVar27[3];
            if (~puVar31[3] < puVar27[3]) {
              iVar15 = -1;
            }
            uStack_78 = CONCAT44(iVar15,iVar23);
            if (4 < uVar24) {
              iVar23 = puVar31[4] + puVar27[4];
              if (~puVar31[4] < puVar27[4]) {
                iVar23 = -1;
              }
              local_70 = CONCAT44(local_70._4_4_,iVar23);
              if (uVar24 != 5) {
                iVar15 = puVar31[5] + puVar27[5];
                if (~puVar31[5] < puVar27[5]) {
                  iVar15 = -1;
                }
                local_70 = CONCAT44(iVar15,iVar23);
                if (uVar24 != 6) {
                  iVar23 = puVar31[6] + puVar27[6];
                  if (~puVar31[6] < puVar27[6]) {
                    iVar23 = -1;
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,iVar23);
                  if (uVar24 != 7) {
                    iVar15 = puVar31[7] + puVar27[7];
                    if (~puVar31[7] < puVar27[7]) {
                      iVar15 = -1;
                    }
                    uStack_68 = CONCAT44(iVar15,iVar23);
                    if (uVar24 != 8) {
                      iVar23 = puVar31[8] + puVar27[8];
                      if (~puVar31[8] < puVar27[8]) {
                        iVar23 = -1;
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar23);
                      if (uVar24 != 9) {
                        iVar15 = puVar31[9] + puVar27[9];
                        if (~puVar31[9] < puVar27[9]) {
                          iVar15 = -1;
                        }
                        local_60 = CONCAT44(iVar15,iVar23);
                        if (uVar24 != 10) {
                          iVar23 = puVar31[10] + puVar27[10];
                          if (~puVar31[10] < puVar27[10]) {
                            iVar23 = -1;
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar23);
                          if (uVar24 != 0xb) {
                            iVar15 = puVar31[0xb] + puVar27[0xb];
                            if (~puVar31[0xb] < puVar27[0xb]) {
                              iVar15 = -1;
                            }
                            uStack_58 = CONCAT44(iVar15,iVar23);
                            if (uVar24 != 0xc) {
                              iVar23 = puVar31[0xc] + puVar27[0xc];
                              if (~puVar31[0xc] < puVar27[0xc]) {
                                iVar23 = -1;
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar23);
                              if (uVar24 != 0xd) {
                                iVar15 = puVar31[0xd] + puVar27[0xd];
                                if (~puVar31[0xd] < puVar27[0xd]) {
                                  iVar15 = -1;
                                }
                                local_50 = CONCAT44(iVar15,iVar23);
                                if (uVar24 != 0xe) {
                                  iVar23 = puVar31[0xe] + puVar27[0xe];
                                  if (~puVar31[0xe] < puVar27[0xe]) {
                                    iVar23 = -1;
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar23);
                                  if (uVar24 != 0xf) {
                                    iVar15 = puVar31[0xf] + puVar27[0xf];
                                    if (~puVar31[0xf] < puVar27[0xf]) {
                                      iVar15 = -1;
                                    }
                                    uStack_48 = CONCAT44(iVar15,iVar23);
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
      uVar17 = *(undefined8 *)(puVar31 + 2);
      uVar13 = *(undefined8 *)puVar31;
      auVar40._8_4_ = 0xffffffff;
      auVar40._0_8_ = 0xffffffffffffffff;
      auVar40._12_4_ = 0xffffffff;
      iVar23 = (uVar24 - 4 >> 2) + 1;
      uVar5 = iVar23 * 4;
      uVar48 = CONCAT13(~(byte)((ulong)uVar13 >> 0x18),
                        CONCAT12(~(byte)((ulong)uVar13 >> 0x10),
                                 CONCAT11(~(byte)((ulong)uVar13 >> 8),~(byte)uVar13)));
      auVar49._0_8_ =
           CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                    CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                             CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                      CONCAT14(~(byte)((ulong)uVar13 >> 0x20),uVar48))));
      auVar49[8] = ~(byte)uVar17;
      auVar49[9] = ~(byte)((ulong)uVar17 >> 8);
      auVar49[10] = ~(byte)((ulong)uVar17 >> 0x10);
      auVar49[0xb] = ~(byte)((ulong)uVar17 >> 0x18);
      auVar51[0xc] = ~(byte)((ulong)uVar17 >> 0x20);
      auVar51._0_12_ = auVar49;
      auVar51[0xd] = ~(byte)((ulong)uVar17 >> 0x28);
      auVar51[0xe] = ~(byte)((ulong)uVar17 >> 0x30);
      auVar51[0xf] = ~(byte)((ulong)uVar17 >> 0x38);
      iVar15 = (int)((ulong)uVar13 >> 0x20) + puVar27[1];
      iVar16 = (int)uVar17 + puVar27[2];
      iVar19 = (int)((ulong)uVar17 >> 0x20) + puVar27[3];
      auVar35._0_4_ = -(uint)(*puVar27 <= uVar48);
      auVar35._4_4_ = -(uint)(puVar27[1] <= (uint)((ulong)auVar49._0_8_ >> 0x20));
      auVar35._8_4_ = -(uint)(puVar27[2] <= auVar49._8_4_);
      auVar35._12_4_ = -(uint)(puVar27[3] <= auVar51._12_4_);
      auVar36[4] = (char)iVar15;
      auVar36._0_4_ = (int)uVar13 + *puVar27;
      auVar36[5] = (char)((uint)iVar15 >> 8);
      auVar36[6] = (char)((uint)iVar15 >> 0x10);
      auVar36[7] = (char)((uint)iVar15 >> 0x18);
      auVar36[8] = (char)iVar16;
      auVar36[9] = (char)((uint)iVar16 >> 8);
      auVar36[10] = (char)((uint)iVar16 >> 0x10);
      auVar36[0xb] = (char)((uint)iVar16 >> 0x18);
      auVar36[0xc] = (char)iVar19;
      auVar36[0xd] = (char)((uint)iVar19 >> 8);
      auVar36[0xe] = (char)((uint)iVar19 >> 0x10);
      auVar36[0xf] = (char)((uint)iVar19 >> 0x18);
      auVar36 = auVar40 ^ (auVar40 ^ auVar36) & auVar35;
      uStack_78 = auVar36._8_8_;
      local_80 = auVar36._0_8_;
      if (iVar23 != 1) {
        auVar36 = *(undefined1 (*) [16])(puVar31 + 4);
        auVar37._0_4_ = auVar36._0_4_ + puVar27[4];
        auVar37._4_4_ = auVar36._4_4_ + puVar27[5];
        auVar37._8_4_ = auVar36._8_4_ + puVar27[6];
        auVar37._12_4_ = auVar36._12_4_ + puVar27[7];
        auVar52._0_4_ =
             -(uint)(puVar27[4] <=
                    CONCAT13(~auVar36[3],CONCAT12(~auVar36[2],CONCAT11(~auVar36[1],~auVar36[0]))));
        auVar52._4_4_ =
             -(uint)(puVar27[5] <=
                    CONCAT13(~auVar36[7],CONCAT12(~auVar36[6],CONCAT11(~auVar36[5],~auVar36[4]))));
        auVar52._8_4_ =
             -(uint)(puVar27[6] <=
                    CONCAT13(~auVar36[0xb],CONCAT12(~auVar36[10],CONCAT11(~auVar36[9],~auVar36[8])))
                    );
        auVar52._12_4_ =
             -(uint)(puVar27[7] <=
                    CONCAT13(~auVar36[0xf],
                             CONCAT12(~auVar36[0xe],CONCAT11(~auVar36[0xd],~auVar36[0xc]))));
        auVar36 = auVar40 ^ (auVar40 ^ auVar37) & auVar52;
        uStack_68 = auVar36._8_8_;
        local_70 = auVar36._0_8_;
        if (iVar23 != 2) {
          auVar36 = *(undefined1 (*) [16])(puVar31 + 8);
          auVar38._0_4_ = auVar36._0_4_ + puVar27[8];
          auVar38._4_4_ = auVar36._4_4_ + puVar27[9];
          auVar38._8_4_ = auVar36._8_4_ + puVar27[10];
          auVar38._12_4_ = auVar36._12_4_ + puVar27[0xb];
          auVar53._0_4_ =
               -(uint)(puVar27[8] <=
                      CONCAT13(~auVar36[3],CONCAT12(~auVar36[2],CONCAT11(~auVar36[1],~auVar36[0]))))
          ;
          auVar53._4_4_ =
               -(uint)(puVar27[9] <=
                      CONCAT13(~auVar36[7],CONCAT12(~auVar36[6],CONCAT11(~auVar36[5],~auVar36[4]))))
          ;
          auVar53._8_4_ =
               -(uint)(puVar27[10] <=
                      CONCAT13(~auVar36[0xb],
                               CONCAT12(~auVar36[10],CONCAT11(~auVar36[9],~auVar36[8]))));
          auVar53._12_4_ =
               -(uint)(puVar27[0xb] <=
                      CONCAT13(~auVar36[0xf],
                               CONCAT12(~auVar36[0xe],CONCAT11(~auVar36[0xd],~auVar36[0xc]))));
          auVar36 = auVar40 ^ (auVar40 ^ auVar38) & auVar53;
          uStack_58 = auVar36._8_8_;
          local_60 = auVar36._0_8_;
          if (iVar23 != 3) {
            uVar17 = *(undefined8 *)(puVar31 + 0xe);
            uVar13 = *(undefined8 *)(puVar31 + 0xc);
            uVar48 = CONCAT13(~(byte)((ulong)uVar13 >> 0x18),
                              CONCAT12(~(byte)((ulong)uVar13 >> 0x10),
                                       CONCAT11(~(byte)((ulong)uVar13 >> 8),~(byte)uVar13)));
            auVar50._0_8_ =
                 CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                          CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                   CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                            CONCAT14(~(byte)((ulong)uVar13 >> 0x20),uVar48))));
            auVar50[8] = ~(byte)uVar17;
            auVar50[9] = ~(byte)((ulong)uVar17 >> 8);
            auVar50[10] = ~(byte)((ulong)uVar17 >> 0x10);
            auVar50[0xb] = ~(byte)((ulong)uVar17 >> 0x18);
            auVar54[0xc] = ~(byte)((ulong)uVar17 >> 0x20);
            auVar54._0_12_ = auVar50;
            auVar54[0xd] = ~(byte)((ulong)uVar17 >> 0x28);
            auVar54[0xe] = ~(byte)((ulong)uVar17 >> 0x30);
            auVar54[0xf] = ~(byte)((ulong)uVar17 >> 0x38);
            iVar23 = (int)((ulong)uVar13 >> 0x20) + puVar27[0xd];
            iVar15 = (int)uVar17 + puVar27[0xe];
            iVar16 = (int)((ulong)uVar17 >> 0x20) + puVar27[0xf];
            auVar39._0_4_ = -(uint)(puVar27[0xc] <= uVar48);
            auVar39._4_4_ = -(uint)(puVar27[0xd] <= (uint)((ulong)auVar50._0_8_ >> 0x20));
            auVar39._8_4_ = -(uint)(puVar27[0xe] <= auVar50._8_4_);
            auVar39._12_4_ = -(uint)(puVar27[0xf] <= auVar54._12_4_);
            auVar6[4] = (char)iVar23;
            auVar6._0_4_ = (int)uVar13 + puVar27[0xc];
            auVar6[5] = (char)((uint)iVar23 >> 8);
            auVar6[6] = (char)((uint)iVar23 >> 0x10);
            auVar6[7] = (char)((uint)iVar23 >> 0x18);
            auVar6[8] = (char)iVar15;
            auVar6[9] = (char)((uint)iVar15 >> 8);
            auVar6[10] = (char)((uint)iVar15 >> 0x10);
            auVar6[0xb] = (char)((uint)iVar15 >> 0x18);
            auVar6[0xc] = (char)iVar16;
            auVar6[0xd] = (char)((uint)iVar16 >> 8);
            auVar6[0xe] = (char)((uint)iVar16 >> 0x10);
            auVar6[0xf] = (char)((uint)iVar16 >> 0x18);
            auVar40 = auVar40 ^ (auVar40 ^ auVar6) & auVar39;
            uStack_48 = auVar40._8_8_;
            local_50 = auVar40._0_8_;
          }
        }
      }
      if (uVar24 != uVar5) {
        uVar48 = uVar5 + 1;
        iVar23 = puVar31[uVar5] + puVar27[uVar5];
        if (~puVar31[uVar5] < puVar27[uVar5]) {
          iVar23 = -1;
        }
        *(int *)((long)&local_80 + (ulong)uVar5 * 4) = iVar23;
        if (uVar48 < uVar24) {
          uVar5 = uVar5 + 2;
          iVar23 = puVar31[uVar48] + puVar27[uVar48];
          if (~puVar31[uVar48] < puVar27[uVar48]) {
            iVar23 = -1;
          }
          *(int *)((long)&local_80 + (ulong)uVar48 * 4) = iVar23;
          if (uVar5 < uVar24) {
            iVar23 = puVar31[uVar5] + puVar27[uVar5];
            if (~puVar31[uVar5] < puVar27[uVar5]) {
              iVar23 = -1;
            }
            *(int *)((long)&local_80 + (ulong)uVar5 * 4) = iVar23;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar24,
               &local_80);
  return;
}

