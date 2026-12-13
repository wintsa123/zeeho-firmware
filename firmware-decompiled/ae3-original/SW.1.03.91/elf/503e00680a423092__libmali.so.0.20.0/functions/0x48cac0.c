// 功能：功能未能确认；可见对 SUB86、SUB85 的调用。
// rea decompile_all
// name: FUN_0048cac0
// address: 0x48cac0
// body: available
// range: 0x48cac0-0x490bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0048cac0(undefined8 param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  char cVar6;
  bool bVar7;
  undefined2 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  double dVar18;
  undefined1 *puVar19;
  ulong uVar20;
  char cVar21;
  short sVar22;
  short *psVar23;
  ushort *puVar24;
  uint *puVar25;
  byte *pbVar26;
  long lVar27;
  long lVar28;
  char *pcVar29;
  int *piVar30;
  short *psVar31;
  ushort *puVar32;
  uint *puVar33;
  byte *pbVar34;
  long lVar35;
  char *pcVar36;
  int *piVar37;
  char cVar38;
  short sVar39;
  int iVar40;
  int iVar41;
  char cVar42;
  short sVar43;
  long lVar44;
  uint uVar45;
  ulong uVar46;
  undefined4 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined1 uStack_1000;
  undefined1 auStack_fff [3855];
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar12 = 0;
  iVar10 = FUN_004c8e60(param_2);
  if (iVar10 != 0) {
    do {
      lVar15 = FUN_004c8ea0(param_2,iVar12);
      if (*(int *)(lVar15 + 0x48) != 0x43) {
        return param_2;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar10);
  }
  switch(*(undefined4 *)(param_2 + 0x48)) {
  case 0:
    param_2 = FUN_004559a0(param_1,param_2);
    break;
  case 1:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar44 = 0;
        do {
          uVar8 = FUN_004b8a40(*(undefined2 *)(*(long *)(lVar15 + 0x98) + lVar44),
                               *(undefined2 *)(*(long *)(lVar16 + 0x98) + lVar44),3,0);
          *(undefined2 *)((long)&local_80 + lVar44) = uVar8;
          lVar44 = lVar44 + 2;
        } while (lVar44 != ((ulong)(iVar12 - 1) + 1) * 2);
      }
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar44 = 0;
        do {
          uVar47 = FUN_004b8c80(*(undefined4 *)(*(long *)(lVar15 + 0x98) + lVar44),
                                *(undefined4 *)(*(long *)(lVar16 + 0x98) + lVar44),3,0);
          *(undefined4 *)((long)&local_80 + lVar44) = uVar47;
          lVar44 = lVar44 + 4;
        } while (lVar44 != ((ulong)(iVar12 - 1) + 1) * 4);
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar44 = 0;
        do {
          uVar17 = FUN_004b8e80(*(undefined8 *)(*(long *)(lVar15 + 0x98) + lVar44),
                                *(undefined8 *)(*(long *)(lVar16 + 0x98) + lVar44),3,0);
          *(undefined8 *)((long)&local_80 + lVar44) = uVar17;
          lVar44 = lVar44 + 8;
        } while (lVar44 != ((ulong)(iVar12 - 1) + 1) * 8);
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    break;
  default:
    break;
  case 5:
    param_2 = FUN_00485f60(param_1,param_2);
    break;
  case 7:
    param_2 = FUN_00485ac0(param_1,param_2);
    break;
  case 8:
    param_2 = FUN_004565c0(param_1,param_2);
    break;
  case 9:
    param_2 = FUN_00477fa0(param_1,param_2);
    break;
  case 0xc:
    param_2 = FUN_00456de0(param_1,param_2);
    break;
  case 0xe:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar48 = uStack_78;
      uVar17 = local_80;
      if (uVar13 != 0) {
        pcVar36 = *(char **)(lVar16 + 0x98);
        pcVar29 = *(char **)(lVar15 + 0x98);
        cVar38 = *pcVar36;
        cVar21 = *pcVar29;
        if (cVar38 == '\0') {
          cVar21 = -1;
        }
        else if ((cVar38 != -1) || (cVar21 != -0x80)) {
          cVar42 = '\0';
          if (cVar38 != '\0') {
            cVar42 = cVar21 / cVar38;
          }
          cVar21 = cVar42;
        }
        local_80 = CONCAT71(local_80._1_7_,cVar21);
        if (1 < uVar13) {
          cVar42 = pcVar36[1];
          cVar38 = pcVar29[1];
          if (cVar42 == '\0') {
            cVar38 = -1;
          }
          else if ((cVar42 != -1) || (cVar38 != -0x80)) {
            cVar6 = '\0';
            if (cVar42 != '\0') {
              cVar6 = cVar38 / cVar42;
            }
            cVar38 = cVar6;
          }
          local_80._2_6_ = SUB86(uVar17,2);
          local_80._0_2_ = CONCAT11(cVar38,cVar21);
          if (uVar13 != 2) {
            cVar38 = pcVar36[2];
            cVar21 = pcVar29[2];
            if (cVar38 == '\0') {
              cVar21 = -1;
            }
            else if ((cVar38 != -1) || (cVar21 != -0x80)) {
              cVar42 = '\0';
              if (cVar38 != '\0') {
                cVar42 = cVar21 / cVar38;
              }
              cVar21 = cVar42;
            }
            local_80._3_5_ = SUB85(uVar17,3);
            local_80._0_3_ = CONCAT12(cVar21,(ushort)local_80);
            if (uVar13 != 3) {
              cVar38 = pcVar36[3];
              cVar21 = pcVar29[3];
              if (cVar38 == '\0') {
                cVar21 = -1;
              }
              else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                cVar42 = '\0';
                if (cVar38 != '\0') {
                  cVar42 = cVar21 / cVar38;
                }
                cVar21 = cVar42;
              }
              local_80._4_4_ = SUB84(uVar17,4);
              local_80._0_4_ = CONCAT13(cVar21,(undefined3)local_80);
              if (uVar13 != 4) {
                cVar38 = pcVar36[4];
                cVar21 = pcVar29[4];
                if (cVar38 == '\0') {
                  cVar21 = -1;
                }
                else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                  cVar42 = '\0';
                  if (cVar38 != '\0') {
                    cVar42 = cVar21 / cVar38;
                  }
                  cVar21 = cVar42;
                }
                local_80._5_3_ = SUB83(uVar17,5);
                local_80._0_5_ = CONCAT14(cVar21,(undefined4)local_80);
                if (uVar13 != 5) {
                  cVar38 = pcVar36[5];
                  cVar21 = pcVar29[5];
                  if (cVar38 == '\0') {
                    cVar21 = -1;
                  }
                  else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                    cVar42 = '\0';
                    if (cVar38 != '\0') {
                      cVar42 = cVar21 / cVar38;
                    }
                    cVar21 = cVar42;
                  }
                  local_80._6_2_ = SUB82(uVar17,6);
                  local_80._0_6_ = CONCAT15(cVar21,(undefined5)local_80);
                  if (uVar13 != 6) {
                    cVar38 = pcVar36[6];
                    cVar21 = pcVar29[6];
                    if (cVar38 == '\0') {
                      cVar21 = -1;
                    }
                    else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                      cVar42 = '\0';
                      if (cVar38 != '\0') {
                        cVar42 = cVar21 / cVar38;
                      }
                      cVar21 = cVar42;
                    }
                    local_80._7_1_ = SUB81(uVar17,7);
                    local_80._0_7_ = CONCAT16(cVar21,(undefined6)local_80);
                    if (uVar13 != 7) {
                      cVar38 = pcVar36[7];
                      cVar21 = pcVar29[7];
                      if (cVar38 == '\0') {
                        cVar21 = -1;
                      }
                      else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                        cVar42 = '\0';
                        if (cVar38 != '\0') {
                          cVar42 = cVar21 / cVar38;
                        }
                        cVar21 = cVar42;
                      }
                      local_80 = CONCAT17(cVar21,(undefined7)local_80);
                      if (uVar13 != 8) {
                        cVar38 = pcVar36[8];
                        cVar21 = pcVar29[8];
                        if (cVar38 == '\0') {
                          cVar21 = -1;
                        }
                        else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                          cVar42 = '\0';
                          if (cVar38 != '\0') {
                            cVar42 = cVar21 / cVar38;
                          }
                          cVar21 = cVar42;
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,cVar21);
                        if (uVar13 != 9) {
                          cVar42 = pcVar36[9];
                          cVar38 = pcVar29[9];
                          if (cVar42 == '\0') {
                            cVar38 = -1;
                          }
                          else if ((cVar42 != -1) || (cVar38 != -0x80)) {
                            cVar6 = '\0';
                            if (cVar42 != '\0') {
                              cVar6 = cVar38 / cVar42;
                            }
                            cVar38 = cVar6;
                          }
                          uStack_78._2_6_ = SUB86(uVar48,2);
                          uStack_78._0_2_ = CONCAT11(cVar38,cVar21);
                          if (uVar13 != 10) {
                            cVar38 = pcVar36[10];
                            cVar21 = pcVar29[10];
                            if (cVar38 == '\0') {
                              cVar21 = -1;
                            }
                            else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                              cVar42 = '\0';
                              if (cVar38 != '\0') {
                                cVar42 = cVar21 / cVar38;
                              }
                              cVar21 = cVar42;
                            }
                            uStack_78._3_5_ = SUB85(uVar48,3);
                            uStack_78._0_3_ = CONCAT12(cVar21,(undefined2)uStack_78);
                            if (uVar13 != 0xb) {
                              cVar38 = pcVar36[0xb];
                              cVar21 = pcVar29[0xb];
                              if (cVar38 == '\0') {
                                cVar21 = -1;
                              }
                              else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                                cVar42 = '\0';
                                if (cVar38 != '\0') {
                                  cVar42 = cVar21 / cVar38;
                                }
                                cVar21 = cVar42;
                              }
                              uStack_78._4_4_ = SUB84(uVar48,4);
                              uStack_78._0_4_ = CONCAT13(cVar21,(undefined3)uStack_78);
                              if (uVar13 != 0xc) {
                                cVar38 = pcVar36[0xc];
                                cVar21 = pcVar29[0xc];
                                if (cVar38 == '\0') {
                                  cVar21 = -1;
                                }
                                else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                                  cVar42 = '\0';
                                  if (cVar38 != '\0') {
                                    cVar42 = cVar21 / cVar38;
                                  }
                                  cVar21 = cVar42;
                                }
                                uStack_78._5_3_ = SUB83(uVar48,5);
                                uStack_78._0_5_ = CONCAT14(cVar21,(undefined4)uStack_78);
                                if (uVar13 != 0xd) {
                                  cVar38 = pcVar36[0xd];
                                  cVar21 = pcVar29[0xd];
                                  if (cVar38 == '\0') {
                                    cVar21 = -1;
                                  }
                                  else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                                    cVar42 = '\0';
                                    if (cVar38 != '\0') {
                                      cVar42 = cVar21 / cVar38;
                                    }
                                    cVar21 = cVar42;
                                  }
                                  uStack_78._6_2_ = SUB82(uVar48,6);
                                  uStack_78._0_6_ = CONCAT15(cVar21,(undefined5)uStack_78);
                                  if (uVar13 != 0xe) {
                                    cVar38 = pcVar36[0xe];
                                    cVar21 = pcVar29[0xe];
                                    if (cVar38 == '\0') {
                                      cVar21 = -1;
                                    }
                                    else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                                      cVar42 = '\0';
                                      if (cVar38 != '\0') {
                                        cVar42 = cVar21 / cVar38;
                                      }
                                      cVar21 = cVar42;
                                    }
                                    uStack_78._7_1_ = SUB81(uVar48,7);
                                    uStack_78._0_7_ = CONCAT16(cVar21,(undefined6)uStack_78);
                                    if (uVar13 != 0xf) {
                                      cVar38 = pcVar36[0xf];
                                      cVar21 = pcVar29[0xf];
                                      if (cVar38 == '\0') {
                                        cVar21 = -1;
                                      }
                                      else if ((cVar38 != -1) || (cVar21 != -0x80)) {
                                        cVar42 = '\0';
                                        if (cVar38 != '\0') {
                                          cVar42 = cVar21 / cVar38;
                                        }
                                        cVar21 = cVar42;
                                      }
                                      uStack_78 = CONCAT17(cVar21,(undefined7)uStack_78);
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
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar50 = uStack_68;
      uVar49 = local_70;
      uVar48 = uStack_78;
      uVar17 = local_80;
      if (uVar13 != 0) {
        psVar31 = *(short **)(lVar16 + 0x98);
        psVar23 = *(short **)(lVar15 + 0x98);
        sVar39 = *psVar31;
        sVar22 = *psVar23;
        if (sVar39 == 0) {
          sVar22 = -1;
        }
        else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
          sVar43 = 0;
          if (sVar39 != 0) {
            sVar43 = sVar22 / sVar39;
          }
          sVar22 = sVar43;
        }
        local_80 = CONCAT62(local_80._2_6_,sVar22);
        if (1 < uVar13) {
          sVar43 = psVar31[1];
          sVar39 = psVar23[1];
          if (sVar43 == 0) {
            sVar39 = -1;
          }
          else if ((sVar43 != -1) || (sVar39 != -0x8000)) {
            sVar5 = 0;
            if (sVar43 != 0) {
              sVar5 = sVar39 / sVar43;
            }
            sVar39 = sVar5;
          }
          local_80._4_4_ = SUB84(uVar17,4);
          local_80._0_4_ = CONCAT22(sVar39,sVar22);
          if (uVar13 != 2) {
            sVar39 = psVar31[2];
            sVar22 = psVar23[2];
            if (sVar39 == 0) {
              sVar22 = -1;
            }
            else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
              sVar43 = 0;
              if (sVar39 != 0) {
                sVar43 = sVar22 / sVar39;
              }
              sVar22 = sVar43;
            }
            local_80._6_2_ = SUB82(uVar17,6);
            local_80._0_6_ = CONCAT24(sVar22,(undefined4)local_80);
            if (uVar13 != 3) {
              sVar39 = psVar31[3];
              sVar22 = psVar23[3];
              if (sVar39 == 0) {
                sVar22 = -1;
              }
              else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                sVar43 = 0;
                if (sVar39 != 0) {
                  sVar43 = sVar22 / sVar39;
                }
                sVar22 = sVar43;
              }
              local_80 = CONCAT26(sVar22,(undefined6)local_80);
              if (uVar13 != 4) {
                sVar39 = psVar31[4];
                sVar22 = psVar23[4];
                if (sVar39 == 0) {
                  sVar22 = -1;
                }
                else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                  sVar43 = 0;
                  if (sVar39 != 0) {
                    sVar43 = sVar22 / sVar39;
                  }
                  sVar22 = sVar43;
                }
                uStack_78 = CONCAT62(uStack_78._2_6_,sVar22);
                if (uVar13 != 5) {
                  sVar43 = psVar31[5];
                  sVar39 = psVar23[5];
                  if (sVar43 == 0) {
                    sVar39 = -1;
                  }
                  else if ((sVar43 != -1) || (sVar39 != -0x8000)) {
                    sVar5 = 0;
                    if (sVar43 != 0) {
                      sVar5 = sVar39 / sVar43;
                    }
                    sVar39 = sVar5;
                  }
                  uStack_78._4_4_ = SUB84(uVar48,4);
                  uStack_78._0_4_ = CONCAT22(sVar39,sVar22);
                  if (uVar13 != 6) {
                    sVar39 = psVar31[6];
                    sVar22 = psVar23[6];
                    if (sVar39 == 0) {
                      sVar22 = -1;
                    }
                    else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                      sVar43 = 0;
                      if (sVar39 != 0) {
                        sVar43 = sVar22 / sVar39;
                      }
                      sVar22 = sVar43;
                    }
                    uStack_78._6_2_ = SUB82(uVar48,6);
                    uStack_78._0_6_ = CONCAT24(sVar22,(undefined4)uStack_78);
                    if (uVar13 != 7) {
                      sVar39 = psVar31[7];
                      sVar22 = psVar23[7];
                      if (sVar39 == 0) {
                        sVar22 = -1;
                      }
                      else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                        sVar43 = 0;
                        if (sVar39 != 0) {
                          sVar43 = sVar22 / sVar39;
                        }
                        sVar22 = sVar43;
                      }
                      uStack_78 = CONCAT26(sVar22,(undefined6)uStack_78);
                      if (uVar13 != 8) {
                        sVar39 = psVar31[8];
                        sVar22 = psVar23[8];
                        if (sVar39 == 0) {
                          sVar22 = -1;
                        }
                        else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                          sVar43 = 0;
                          if (sVar39 != 0) {
                            sVar43 = sVar22 / sVar39;
                          }
                          sVar22 = sVar43;
                        }
                        local_70 = CONCAT62(local_70._2_6_,sVar22);
                        if (uVar13 != 9) {
                          sVar43 = psVar31[9];
                          sVar39 = psVar23[9];
                          if (sVar43 == 0) {
                            sVar39 = -1;
                          }
                          else if ((sVar43 != -1) || (sVar39 != -0x8000)) {
                            sVar5 = 0;
                            if (sVar43 != 0) {
                              sVar5 = sVar39 / sVar43;
                            }
                            sVar39 = sVar5;
                          }
                          local_70._4_4_ = SUB84(uVar49,4);
                          local_70._0_4_ = CONCAT22(sVar39,sVar22);
                          if (uVar13 != 10) {
                            sVar39 = psVar31[10];
                            sVar22 = psVar23[10];
                            if (sVar39 == 0) {
                              sVar22 = -1;
                            }
                            else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                              sVar43 = 0;
                              if (sVar39 != 0) {
                                sVar43 = sVar22 / sVar39;
                              }
                              sVar22 = sVar43;
                            }
                            local_70._6_2_ = SUB82(uVar49,6);
                            local_70._0_6_ = CONCAT24(sVar22,(undefined4)local_70);
                            if (uVar13 != 0xb) {
                              sVar39 = psVar31[0xb];
                              sVar22 = psVar23[0xb];
                              if (sVar39 == 0) {
                                sVar22 = -1;
                              }
                              else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                                sVar43 = 0;
                                if (sVar39 != 0) {
                                  sVar43 = sVar22 / sVar39;
                                }
                                sVar22 = sVar43;
                              }
                              local_70 = CONCAT26(sVar22,(undefined6)local_70);
                              if (uVar13 != 0xc) {
                                sVar39 = psVar31[0xc];
                                sVar22 = psVar23[0xc];
                                if (sVar39 == 0) {
                                  sVar22 = -1;
                                }
                                else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                                  sVar43 = 0;
                                  if (sVar39 != 0) {
                                    sVar43 = sVar22 / sVar39;
                                  }
                                  sVar22 = sVar43;
                                }
                                uStack_68 = CONCAT62(uStack_68._2_6_,sVar22);
                                if (uVar13 != 0xd) {
                                  sVar43 = psVar31[0xd];
                                  sVar39 = psVar23[0xd];
                                  if (sVar43 == 0) {
                                    sVar39 = -1;
                                  }
                                  else if ((sVar43 != -1) || (sVar39 != -0x8000)) {
                                    sVar5 = 0;
                                    if (sVar43 != 0) {
                                      sVar5 = sVar39 / sVar43;
                                    }
                                    sVar39 = sVar5;
                                  }
                                  uStack_68._4_4_ = SUB84(uVar50,4);
                                  uStack_68._0_4_ = CONCAT22(sVar39,sVar22);
                                  if (uVar13 != 0xe) {
                                    sVar39 = psVar31[0xe];
                                    sVar22 = psVar23[0xe];
                                    if (sVar39 == 0) {
                                      sVar22 = -1;
                                    }
                                    else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                                      sVar43 = 0;
                                      if (sVar39 != 0) {
                                        sVar43 = sVar22 / sVar39;
                                      }
                                      sVar22 = sVar43;
                                    }
                                    uStack_68._6_2_ = SUB82(uVar50,6);
                                    uStack_68._0_6_ = CONCAT24(sVar22,(undefined4)uStack_68);
                                    if (uVar13 != 0xf) {
                                      sVar39 = psVar31[0xf];
                                      sVar22 = psVar23[0xf];
                                      if (sVar39 == 0) {
                                        sVar22 = -1;
                                      }
                                      else if ((sVar39 != -1) || (sVar22 != -0x8000)) {
                                        sVar43 = 0;
                                        if (sVar39 != 0) {
                                          sVar43 = sVar22 / sVar39;
                                        }
                                        sVar22 = sVar43;
                                      }
                                      uStack_68 = CONCAT26(sVar22,(undefined6)uStack_68);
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
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        piVar37 = *(int **)(lVar16 + 0x98);
        piVar30 = *(int **)(lVar15 + 0x98);
        iVar12 = *piVar37;
        iVar10 = *piVar30;
        if (iVar12 == 0) {
          iVar40 = -1;
        }
        else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                (iVar40 = 0, iVar12 != 0)) {
          iVar40 = iVar10 / iVar12;
        }
        local_80 = CONCAT44(local_80._4_4_,iVar40);
        if (1 < uVar13) {
          iVar12 = piVar37[1];
          iVar10 = piVar30[1];
          if (iVar12 == 0) {
            iVar41 = -1;
          }
          else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                  (iVar41 = 0, iVar12 != 0)) {
            iVar41 = iVar10 / iVar12;
          }
          local_80 = CONCAT44(iVar41,iVar40);
          if (uVar13 != 2) {
            iVar12 = piVar37[2];
            iVar10 = piVar30[2];
            if (iVar12 == 0) {
              iVar40 = -1;
            }
            else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                    (iVar40 = 0, iVar12 != 0)) {
              iVar40 = iVar10 / iVar12;
            }
            uStack_78 = CONCAT44(uStack_78._4_4_,iVar40);
            if (uVar13 != 3) {
              iVar12 = piVar37[3];
              iVar10 = piVar30[3];
              if (iVar12 == 0) {
                iVar41 = -1;
              }
              else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                      (iVar41 = 0, iVar12 != 0)) {
                iVar41 = iVar10 / iVar12;
              }
              uStack_78 = CONCAT44(iVar41,iVar40);
              if (uVar13 != 4) {
                iVar12 = piVar37[4];
                iVar10 = piVar30[4];
                if (iVar12 == 0) {
                  iVar40 = -1;
                }
                else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                        (iVar40 = 0, iVar12 != 0)) {
                  iVar40 = iVar10 / iVar12;
                }
                local_70 = CONCAT44(local_70._4_4_,iVar40);
                if (uVar13 != 5) {
                  iVar12 = piVar37[5];
                  iVar10 = piVar30[5];
                  if (iVar12 == 0) {
                    iVar41 = -1;
                  }
                  else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                          (iVar41 = 0, iVar12 != 0)) {
                    iVar41 = iVar10 / iVar12;
                  }
                  local_70 = CONCAT44(iVar41,iVar40);
                  if (uVar13 != 6) {
                    iVar12 = piVar37[6];
                    iVar10 = piVar30[6];
                    if (iVar12 == 0) {
                      iVar40 = -1;
                    }
                    else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                            (iVar40 = 0, iVar12 != 0)) {
                      iVar40 = iVar10 / iVar12;
                    }
                    uStack_68 = CONCAT44(uStack_68._4_4_,iVar40);
                    if (uVar13 != 7) {
                      iVar12 = piVar37[7];
                      iVar10 = piVar30[7];
                      if (iVar12 == 0) {
                        iVar41 = -1;
                      }
                      else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                              (iVar41 = 0, iVar12 != 0)) {
                        iVar41 = iVar10 / iVar12;
                      }
                      uStack_68 = CONCAT44(iVar41,iVar40);
                      if (uVar13 != 8) {
                        iVar12 = piVar37[8];
                        iVar10 = piVar30[8];
                        if (iVar12 == 0) {
                          iVar40 = -1;
                        }
                        else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                                (iVar40 = 0, iVar12 != 0)) {
                          iVar40 = iVar10 / iVar12;
                        }
                        local_60 = CONCAT44(local_60._4_4_,iVar40);
                        if (uVar13 != 9) {
                          iVar12 = piVar37[9];
                          iVar10 = piVar30[9];
                          if (iVar12 == 0) {
                            iVar41 = -1;
                          }
                          else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                                  (iVar41 = 0, iVar12 != 0)) {
                            iVar41 = iVar10 / iVar12;
                          }
                          local_60 = CONCAT44(iVar41,iVar40);
                          if (uVar13 != 10) {
                            iVar12 = piVar37[10];
                            iVar10 = piVar30[10];
                            if (iVar12 == 0) {
                              iVar40 = -1;
                            }
                            else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                                    (iVar40 = 0, iVar12 != 0)) {
                              iVar40 = iVar10 / iVar12;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,iVar40);
                            if (uVar13 != 0xb) {
                              iVar12 = piVar37[0xb];
                              iVar10 = piVar30[0xb];
                              if (iVar12 == 0) {
                                iVar41 = -1;
                              }
                              else if (((iVar12 != -1) || (iVar41 = iVar10, iVar10 != -0x80000000))
                                      && (iVar41 = 0, iVar12 != 0)) {
                                iVar41 = iVar10 / iVar12;
                              }
                              uStack_58 = CONCAT44(iVar41,iVar40);
                              if (uVar13 != 0xc) {
                                iVar12 = piVar37[0xc];
                                iVar10 = piVar30[0xc];
                                if (iVar12 == 0) {
                                  iVar40 = -1;
                                }
                                else if (((iVar12 != -1) || (iVar40 = iVar10, iVar10 != -0x80000000)
                                         ) && (iVar40 = 0, iVar12 != 0)) {
                                  iVar40 = iVar10 / iVar12;
                                }
                                local_50 = CONCAT44(local_50._4_4_,iVar40);
                                if (uVar13 != 0xd) {
                                  iVar12 = piVar37[0xd];
                                  iVar10 = piVar30[0xd];
                                  if (iVar12 == 0) {
                                    iVar41 = -1;
                                  }
                                  else if (((iVar12 != -1) ||
                                           (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                                          (iVar41 = 0, iVar12 != 0)) {
                                    iVar41 = iVar10 / iVar12;
                                  }
                                  local_50 = CONCAT44(iVar41,iVar40);
                                  if (uVar13 != 0xe) {
                                    iVar12 = piVar37[0xe];
                                    iVar10 = piVar30[0xe];
                                    if (iVar12 == 0) {
                                      iVar40 = -1;
                                    }
                                    else if (((iVar12 != -1) ||
                                             (iVar40 = iVar10, iVar10 != -0x80000000)) &&
                                            (iVar40 = 0, iVar12 != 0)) {
                                      iVar40 = iVar10 / iVar12;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,iVar40);
                                    if (uVar13 != 0xf) {
                                      iVar12 = piVar37[0xf];
                                      iVar10 = piVar30[0xf];
                                      if (iVar12 == 0) {
                                        iVar41 = -1;
                                      }
                                      else if (((iVar12 != -1) ||
                                               (iVar41 = iVar10, iVar10 != -0x80000000)) &&
                                              (iVar41 = 0, iVar12 != 0)) {
                                        iVar41 = iVar10 / iVar12;
                                      }
                                      uStack_48 = CONCAT44(iVar41,iVar40);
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
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    break;
  case 0xf:
    param_2 = FUN_004578e0(param_1,param_2);
    break;
  case 0x10:
    param_2 = FUN_004509a0(param_1,param_2);
    break;
  case 0x13:
    param_2 = FUN_004865a0(param_1,param_2);
    break;
  case 0x14:
    param_2 = FUN_00487e40(param_1,param_2);
    break;
  case 0x15:
    param_2 = FUN_00488f20(param_1,param_2);
    break;
  case 0x16:
    param_2 = FUN_00488440(param_1,param_2);
    break;
  case 0x17:
    param_2 = FUN_00489aa0(param_1,param_2);
    break;
  case 0x1a:
    param_2 = FUN_00488a40(param_1,param_2);
    break;
  case 0x1b:
    param_2 = FUN_0048a620(param_1,param_2);
    break;
  case 0x1c:
    param_2 = FUN_0048bf60(param_1,param_2);
    break;
  case 0x1d:
    param_2 = FUN_0048ad60(param_1,param_2);
    break;
  case 0x1e:
    param_2 = FUN_0048b420(param_1,param_2);
    break;
  case 0x1f:
    param_2 = FUN_004878c0(param_1,param_2);
    break;
  case 0x20:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      param_2 = FUN_00450680(param_1,param_2,FUN_00450420);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = 0xff;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar11 = (int)uVar46 + 1;
          uVar14 = FUN_00450340(uVar47,*(undefined1 *)(lVar44 + uVar46),
                                *(undefined1 *)(lVar15 + uVar46));
          uVar45 = uVar14 & uVar45;
          if (uVar45 == 0) break;
          uVar46 = (ulong)uVar11;
        } while (uVar11 < uVar13);
        memset(&local_80,uVar45,(ulong)(uVar13 - 1) + 1);
      }
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 2) {
      param_2 = FUN_004511c0(param_1,param_2,FUN_00450500);
    }
    else {
      param_2 = FUN_00458500(param_1,param_2,FUN_004505c0);
    }
    break;
  case 0x21:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_90 = CONCAT44(local_90._4_4_,0xffff0000);
      local_90 = CONCAT62(local_90._2_6_,0xffff);
      local_70 = 0;
      uStack_68 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar9 = FUN_00450420(uVar47,*(undefined2 *)(lVar44 + uVar46 * 2),
                               *(undefined2 *)(lVar15 + uVar46 * 2));
          uVar50 = uStack_68;
          uVar49 = local_70;
          uVar48 = uStack_78;
          uVar17 = local_80;
          lVar16 = (ulong)(uVar45 <= (uint)uVar46) * 2;
          *(ushort *)((long)&local_90 + lVar16) = uVar9 & *(ushort *)((long)&local_90 + lVar16);
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._2_2_ != 0);
        uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 == 0) * 2);
        local_80 = CONCAT62(local_80._2_6_,uVar8);
        if (1 < uVar13) {
          local_80._4_4_ = SUB84(uVar17,4);
          local_80._0_4_ =
               CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 2) * 2),uVar8);
          if (uVar13 != 2) {
            local_80._6_2_ = SUB82(uVar17,6);
            local_80._0_6_ =
                 CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 3) * 2),
                          (undefined4)local_80);
            if ((uVar13 != 3) &&
               (local_80 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 4) * 2),
                                    (undefined6)local_80), uVar13 != 4)) {
              uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 5) * 2);
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar8);
              if (uVar13 != 5) {
                uStack_78._4_4_ = SUB84(uVar48,4);
                uStack_78._0_4_ =
                     CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 6) * 2),uVar8);
                if (uVar13 != 6) {
                  uStack_78._6_2_ = SUB82(uVar48,6);
                  uStack_78._0_6_ =
                       CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 7) * 2),
                                (undefined4)uStack_78);
                  if ((uVar13 != 7) &&
                     (uStack_78 = CONCAT26(*(undefined2 *)
                                            ((long)&local_90 + (ulong)(uVar45 < 8) * 2),
                                           (undefined6)uStack_78), uVar13 != 8)) {
                    uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 9) * 2);
                    local_70 = CONCAT62(local_70._2_6_,uVar8);
                    if (uVar13 != 9) {
                      local_70._4_4_ = SUB84(uVar49,4);
                      local_70._0_4_ =
                           CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 10) * 2),
                                    uVar8);
                      if (uVar13 != 10) {
                        local_70._6_2_ = SUB82(uVar49,6);
                        local_70._0_6_ =
                             CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 0xb) * 2),
                                      (undefined4)local_70);
                        if ((uVar13 != 0xb) &&
                           (local_70 = CONCAT26(*(undefined2 *)
                                                 ((long)&local_90 + (ulong)(uVar45 < 0xc) * 2),
                                                (undefined6)local_70), uVar13 != 0xc)) {
                          uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 0xd) * 2);
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar8);
                          if (uVar13 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar50,4);
                            uStack_68._0_4_ =
                                 CONCAT22(*(undefined2 *)
                                           ((long)&local_90 + (ulong)(uVar45 < 0xe) * 2),uVar8);
                            if (uVar13 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar50,6);
                              uStack_68._0_6_ =
                                   CONCAT24(*(undefined2 *)
                                             ((long)&local_90 + (ulong)(uVar45 < 0xf) * 2),
                                            (undefined4)uStack_68);
                              if (uVar13 != 0xf) {
                                uStack_68 = CONCAT26(*(undefined2 *)
                                                      ((long)&local_90 + (ulong)(uVar45 < 0x10) * 2)
                                                     ,(undefined6)uStack_68);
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
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_90 = CONCAT62(local_90._2_6_,0xff00);
      local_90 = CONCAT71(local_90._1_7_,0xff);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar48 = uStack_78;
      uVar17 = local_80;
      if (uVar13 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar15 + 0x98);
        uVar46 = 0;
        puVar19 = &uStack_1000;
        do {
          bVar3 = *(byte *)(lVar15 + uVar46);
          uVar20 = (ulong)(uVar45 <= (uint)uVar46);
          bVar4 = *(byte *)(lVar16 + uVar46);
          switch(uVar47) {
          case 0:
            bVar7 = bVar3 == bVar4;
            break;
          case 1:
            bVar7 = bVar3 != bVar4;
            break;
          case 2:
            bVar7 = (char)bVar4 <= (char)bVar3;
            break;
          case 3:
            bVar7 = (char)bVar4 < (char)bVar3;
            break;
          case 4:
            bVar7 = (char)bVar3 <= (char)bVar4;
            break;
          case 5:
            bVar7 = (char)bVar3 < (char)bVar4;
            break;
          case 6:
            bVar7 = bVar4 <= bVar3;
            break;
          case 7:
            bVar7 = bVar4 < bVar3;
            break;
          case 8:
            bVar7 = bVar3 <= bVar4;
            break;
          default:
            bVar7 = bVar3 < bVar4;
          }
          *(byte *)((long)&local_90 + uVar20) = *(byte *)((long)&local_90 + uVar20) & -bVar7;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._1_1_ != '\0');
        puVar2 = puVar19;
        if (uVar45 == 0) {
          puVar2 = auStack_fff;
        }
        local_80 = CONCAT71(local_80._1_7_,puVar2[0xf70]);
        if (1 < uVar13) {
          puVar1 = puVar19;
          if (uVar45 < 2) {
            puVar1 = auStack_fff;
          }
          local_80._2_6_ = SUB86(uVar17,2);
          local_80._0_2_ = CONCAT11(puVar1[0xf70],puVar2[0xf70]);
          if (uVar13 != 2) {
            puVar2 = puVar19;
            if (uVar45 < 3) {
              puVar2 = auStack_fff;
            }
            local_80._3_5_ = SUB85(uVar17,3);
            local_80._0_3_ = CONCAT12(puVar2[0xf70],(ushort)local_80);
            if (uVar13 != 3) {
              puVar2 = puVar19;
              if (uVar45 < 4) {
                puVar2 = auStack_fff;
              }
              local_80._4_4_ = SUB84(uVar17,4);
              local_80._0_4_ = CONCAT13(puVar2[0xf70],(undefined3)local_80);
              if (uVar13 != 4) {
                puVar2 = puVar19;
                if (uVar45 < 5) {
                  puVar2 = auStack_fff;
                }
                local_80._5_3_ = SUB83(uVar17,5);
                local_80._0_5_ = CONCAT14(puVar2[0xf70],(undefined4)local_80);
                if (uVar13 != 5) {
                  puVar2 = puVar19;
                  if (uVar45 < 6) {
                    puVar2 = auStack_fff;
                  }
                  local_80._6_2_ = SUB82(uVar17,6);
                  local_80._0_6_ = CONCAT15(puVar2[0xf70],(undefined5)local_80);
                  if (uVar13 != 6) {
                    puVar2 = puVar19;
                    if (uVar45 < 7) {
                      puVar2 = auStack_fff;
                    }
                    local_80._7_1_ = SUB81(uVar17,7);
                    local_80._0_7_ = CONCAT16(puVar2[0xf70],(undefined6)local_80);
                    if (uVar13 != 7) {
                      puVar2 = puVar19;
                      if (uVar45 < 8) {
                        puVar2 = auStack_fff;
                      }
                      local_80 = CONCAT17(puVar2[0xf70],(undefined7)local_80);
                      if (uVar13 != 8) {
                        puVar2 = puVar19;
                        if (uVar45 < 9) {
                          puVar2 = auStack_fff;
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,puVar2[0xf70]);
                        if (uVar13 != 9) {
                          puVar1 = puVar19;
                          if (uVar45 < 10) {
                            puVar1 = auStack_fff;
                          }
                          uStack_78._2_6_ = SUB86(uVar48,2);
                          uStack_78._0_2_ = CONCAT11(puVar1[0xf70],puVar2[0xf70]);
                          if (uVar13 != 10) {
                            puVar2 = puVar19;
                            if (uVar45 < 0xb) {
                              puVar2 = auStack_fff;
                            }
                            uStack_78._3_5_ = SUB85(uVar48,3);
                            uStack_78._0_3_ = CONCAT12(puVar2[0xf70],(undefined2)uStack_78);
                            if (uVar13 != 0xb) {
                              puVar2 = puVar19;
                              if (uVar45 < 0xc) {
                                puVar2 = auStack_fff;
                              }
                              uStack_78._4_4_ = SUB84(uVar48,4);
                              uStack_78._0_4_ = CONCAT13(puVar2[0xf70],(undefined3)uStack_78);
                              if (uVar13 != 0xc) {
                                puVar2 = puVar19;
                                if (uVar45 < 0xd) {
                                  puVar2 = auStack_fff;
                                }
                                uStack_78._5_3_ = SUB83(uVar48,5);
                                uStack_78._0_5_ = CONCAT14(puVar2[0xf70],(undefined4)uStack_78);
                                if (uVar13 != 0xd) {
                                  puVar2 = puVar19;
                                  if (uVar45 < 0xe) {
                                    puVar2 = auStack_fff;
                                  }
                                  uStack_78._6_2_ = SUB82(uVar48,6);
                                  uStack_78._0_6_ = CONCAT15(puVar2[0xf70],(undefined5)uStack_78);
                                  if (uVar13 != 0xe) {
                                    puVar2 = puVar19;
                                    if (uVar45 < 0xf) {
                                      puVar2 = auStack_fff;
                                    }
                                    uStack_78._7_1_ = SUB81(uVar48,7);
                                    uStack_78._0_7_ = CONCAT16(puVar2[0xf70],(undefined6)uStack_78);
                                    if (uVar13 != 0xf) {
                                      if (uVar45 < 0x10) {
                                        puVar19 = auStack_fff;
                                      }
                                      uStack_78 = CONCAT17(puVar19[0xf70],(undefined7)uStack_78);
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
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_90 = 0xffffffffffffffff;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar11 = FUN_00450500(uVar47,*(undefined4 *)(lVar44 + uVar46 * 4),
                                *(undefined4 *)(lVar15 + uVar46 * 4));
          lVar16 = (ulong)(uVar45 <= (uint)uVar46) * 4;
          *(uint *)((long)&local_90 + lVar16) = *(uint *)((long)&local_90 + lVar16) & uVar11;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._4_4_ != 0);
        uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 == 0) * 4);
        local_80 = CONCAT44(local_80._4_4_,uVar47);
        if ((1 < uVar13) &&
           (local_80 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 2) * 4),uVar47),
           uVar13 != 2)) {
          uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 3) * 4);
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar47);
          if ((uVar13 != 3) &&
             (uStack_78 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 4) * 4),uVar47
                                  ), uVar13 != 4)) {
            uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 5) * 4);
            local_70 = CONCAT44(local_70._4_4_,uVar47);
            if ((uVar13 != 5) &&
               (local_70 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 6) * 4),
                                    uVar47), uVar13 != 6)) {
              uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 7) * 4);
              uStack_68 = CONCAT44(uStack_68._4_4_,uVar47);
              if ((uVar13 != 7) &&
                 (uStack_68 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 8) * 4),
                                       uVar47), uVar13 != 8)) {
                uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 9) * 4);
                local_60 = CONCAT44(local_60._4_4_,uVar47);
                if ((uVar13 != 9) &&
                   (local_60 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 10) * 4),
                                        uVar47), uVar13 != 10)) {
                  uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xb) * 4);
                  uStack_58 = CONCAT44(uStack_58._4_4_,uVar47);
                  if ((uVar13 != 0xb) &&
                     (uStack_58 = CONCAT44(*(undefined4 *)
                                            ((long)&local_90 + (ulong)(uVar45 < 0xc) * 4),uVar47),
                     uVar13 != 0xc)) {
                    uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xd) * 4);
                    local_50 = CONCAT44(local_50._4_4_,uVar47);
                    if ((uVar13 != 0xd) &&
                       (local_50 = CONCAT44(*(undefined4 *)
                                             ((long)&local_90 + (ulong)(uVar45 < 0xe) * 4),uVar47),
                       uVar13 != 0xe)) {
                      uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xf) * 4);
                      uStack_48 = CONCAT44(uStack_48._4_4_,uVar47);
                      if (uVar13 != 0xf) {
                        uStack_48 = CONCAT44(*(undefined4 *)
                                              ((long)&local_90 + (ulong)(uVar45 < 0x10) * 4),uVar47)
                        ;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_88 = -1;
      local_90 = 0xffffffffffffffff;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          bVar7 = uVar45 <= (uint)uVar46;
          uVar20 = FUN_004505c0(uVar47,*(undefined8 *)(lVar44 + uVar46 * 8),
                                *(undefined8 *)(lVar15 + uVar46 * 8));
          (&local_90)[bVar7] = (&local_90)[bVar7] & uVar20;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_88 != 0);
        local_80 = (&local_90)[uVar45 == 0];
        if ((((((1 < uVar13) && (uStack_78 = (&local_90)[uVar45 < 2], uVar13 != 2)) &&
              (local_70 = (&local_90)[uVar45 < 3], uVar13 != 3)) &&
             (((uStack_68 = (&local_90)[uVar45 < 4], uVar13 != 4 &&
               (local_60 = (&local_90)[uVar45 < 5], uVar13 != 5)) &&
              ((uStack_58 = (&local_90)[uVar45 < 6], uVar13 != 6 &&
               ((local_50 = (&local_90)[uVar45 < 7], uVar13 != 7 &&
                (uStack_48 = (&local_90)[uVar45 < 8], uVar13 != 8)))))))) &&
            (local_40 = (&local_90)[uVar45 < 9], uVar13 != 9)) &&
           (((((local_38 = (&local_90)[uVar45 < 10], uVar13 != 10 &&
               (local_30 = (&local_90)[uVar45 < 0xb], uVar13 != 0xb)) &&
              (local_28 = (&local_90)[uVar45 < 0xc], uVar13 != 0xc)) &&
             ((local_20 = (&local_90)[uVar45 < 0xd], uVar13 != 0xd &&
              (local_18 = (&local_90)[uVar45 < 0xe], uVar13 != 0xe)))) &&
            (local_10 = (&local_90)[uVar45 < 0xf], uVar13 != 0xf)))) {
          local_8 = (&local_90)[uVar45 < 0x10];
        }
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    break;
  case 0x22:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      param_2 = FUN_00450820(param_1,param_2,FUN_00450420);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar45 = (int)uVar46 + 1;
          uVar11 = FUN_00450340(uVar47,*(undefined1 *)(lVar44 + uVar46),
                                *(undefined1 *)(lVar15 + uVar46));
          if (uVar13 <= uVar45) break;
          uVar46 = (ulong)uVar45;
        } while ((uVar11 & 0xff) == 0);
        memset(&local_80,uVar11 & 0xff,(ulong)(uVar13 - 1) + 1);
      }
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 2) {
      param_2 = FUN_00451360(param_1,param_2,FUN_00450500);
    }
    else {
      param_2 = FUN_004586a0(param_1,param_2,FUN_004505c0);
    }
    break;
  case 0x23:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_90 = local_90 & 0xffffffff00000000;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar9 = FUN_00450420(uVar47,*(undefined2 *)(lVar44 + uVar46 * 2),
                               *(undefined2 *)(lVar15 + uVar46 * 2));
          uVar50 = uStack_68;
          uVar49 = local_70;
          uVar48 = uStack_78;
          uVar17 = local_80;
          lVar16 = (ulong)(uVar45 <= (uint)uVar46) * 2;
          *(ushort *)((long)&local_90 + lVar16) = uVar9 | *(ushort *)((long)&local_90 + lVar16);
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._2_2_ == 0);
        uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 == 0) * 2);
        local_80 = CONCAT62(local_80._2_6_,uVar8);
        if (1 < uVar13) {
          local_80._4_4_ = SUB84(uVar17,4);
          local_80._0_4_ =
               CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 2) * 2),uVar8);
          if (uVar13 != 2) {
            local_80._6_2_ = SUB82(uVar17,6);
            local_80._0_6_ =
                 CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 3) * 2),
                          (undefined4)local_80);
            if ((uVar13 != 3) &&
               (local_80 = CONCAT26(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 4) * 2),
                                    (undefined6)local_80), uVar13 != 4)) {
              uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 5) * 2);
              uStack_78 = CONCAT62(uStack_78._2_6_,uVar8);
              if (uVar13 != 5) {
                uStack_78._4_4_ = SUB84(uVar48,4);
                uStack_78._0_4_ =
                     CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 6) * 2),uVar8);
                if (uVar13 != 6) {
                  uStack_78._6_2_ = SUB82(uVar48,6);
                  uStack_78._0_6_ =
                       CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 7) * 2),
                                (undefined4)uStack_78);
                  if ((uVar13 != 7) &&
                     (uStack_78 = CONCAT26(*(undefined2 *)
                                            ((long)&local_90 + (ulong)(uVar45 < 8) * 2),
                                           (undefined6)uStack_78), uVar13 != 8)) {
                    uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 9) * 2);
                    local_70 = CONCAT62(local_70._2_6_,uVar8);
                    if (uVar13 != 9) {
                      local_70._4_4_ = SUB84(uVar49,4);
                      local_70._0_4_ =
                           CONCAT22(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 10) * 2),
                                    uVar8);
                      if (uVar13 != 10) {
                        local_70._6_2_ = SUB82(uVar49,6);
                        local_70._0_6_ =
                             CONCAT24(*(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 0xb) * 2),
                                      (undefined4)local_70);
                        if ((uVar13 != 0xb) &&
                           (local_70 = CONCAT26(*(undefined2 *)
                                                 ((long)&local_90 + (ulong)(uVar45 < 0xc) * 2),
                                                (undefined6)local_70), uVar13 != 0xc)) {
                          uVar8 = *(undefined2 *)((long)&local_90 + (ulong)(uVar45 < 0xd) * 2);
                          uStack_68 = CONCAT62(uStack_68._2_6_,uVar8);
                          if (uVar13 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar50,4);
                            uStack_68._0_4_ =
                                 CONCAT22(*(undefined2 *)
                                           ((long)&local_90 + (ulong)(uVar45 < 0xe) * 2),uVar8);
                            if (uVar13 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar50,6);
                              uStack_68._0_6_ =
                                   CONCAT24(*(undefined2 *)
                                             ((long)&local_90 + (ulong)(uVar45 < 0xf) * 2),
                                            (undefined4)uStack_68);
                              if (uVar13 != 0xf) {
                                uStack_68 = CONCAT26(*(undefined2 *)
                                                      ((long)&local_90 + (ulong)(uVar45 < 0x10) * 2)
                                                     ,(undefined6)uStack_68);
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
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_90 = local_90 & 0xffffffffffff0000;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar48 = uStack_78;
      uVar17 = local_80;
      if (uVar13 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar15 + 0x98);
        uVar46 = 0;
        puVar19 = &uStack_1000;
        do {
          bVar3 = *(byte *)(lVar15 + uVar46);
          uVar20 = (ulong)(uVar45 <= (uint)uVar46);
          bVar4 = *(byte *)(lVar16 + uVar46);
          switch(uVar47) {
          case 0:
            bVar7 = bVar3 == bVar4;
            break;
          case 1:
            bVar7 = bVar3 != bVar4;
            break;
          case 2:
            bVar7 = (char)bVar4 <= (char)bVar3;
            break;
          case 3:
            bVar7 = (char)bVar4 < (char)bVar3;
            break;
          case 4:
            bVar7 = (char)bVar3 <= (char)bVar4;
            break;
          case 5:
            bVar7 = (char)bVar3 < (char)bVar4;
            break;
          case 6:
            bVar7 = bVar4 <= bVar3;
            break;
          case 7:
            bVar7 = bVar4 < bVar3;
            break;
          case 8:
            bVar7 = bVar3 <= bVar4;
            break;
          default:
            bVar7 = bVar3 < bVar4;
          }
          *(byte *)((long)&local_90 + uVar20) = *(byte *)((long)&local_90 + uVar20) | -bVar7;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._1_1_ == '\0');
        puVar2 = puVar19;
        if (uVar45 == 0) {
          puVar2 = auStack_fff;
        }
        local_80 = CONCAT71(local_80._1_7_,puVar2[0xf70]);
        if (1 < uVar13) {
          puVar1 = puVar19;
          if (uVar45 < 2) {
            puVar1 = auStack_fff;
          }
          local_80._2_6_ = SUB86(uVar17,2);
          local_80._0_2_ = CONCAT11(puVar1[0xf70],puVar2[0xf70]);
          if (uVar13 != 2) {
            puVar2 = puVar19;
            if (uVar45 < 3) {
              puVar2 = auStack_fff;
            }
            local_80._3_5_ = SUB85(uVar17,3);
            local_80._0_3_ = CONCAT12(puVar2[0xf70],(ushort)local_80);
            if (uVar13 != 3) {
              puVar2 = puVar19;
              if (uVar45 < 4) {
                puVar2 = auStack_fff;
              }
              local_80._4_4_ = SUB84(uVar17,4);
              local_80._0_4_ = CONCAT13(puVar2[0xf70],(undefined3)local_80);
              if (uVar13 != 4) {
                puVar2 = puVar19;
                if (uVar45 < 5) {
                  puVar2 = auStack_fff;
                }
                local_80._5_3_ = SUB83(uVar17,5);
                local_80._0_5_ = CONCAT14(puVar2[0xf70],(undefined4)local_80);
                if (uVar13 != 5) {
                  puVar2 = puVar19;
                  if (uVar45 < 6) {
                    puVar2 = auStack_fff;
                  }
                  local_80._6_2_ = SUB82(uVar17,6);
                  local_80._0_6_ = CONCAT15(puVar2[0xf70],(undefined5)local_80);
                  if (uVar13 != 6) {
                    puVar2 = puVar19;
                    if (uVar45 < 7) {
                      puVar2 = auStack_fff;
                    }
                    local_80._7_1_ = SUB81(uVar17,7);
                    local_80._0_7_ = CONCAT16(puVar2[0xf70],(undefined6)local_80);
                    if (uVar13 != 7) {
                      puVar2 = puVar19;
                      if (uVar45 < 8) {
                        puVar2 = auStack_fff;
                      }
                      local_80 = CONCAT17(puVar2[0xf70],(undefined7)local_80);
                      if (uVar13 != 8) {
                        puVar2 = puVar19;
                        if (uVar45 < 9) {
                          puVar2 = auStack_fff;
                        }
                        uStack_78 = CONCAT71(uStack_78._1_7_,puVar2[0xf70]);
                        if (uVar13 != 9) {
                          puVar1 = puVar19;
                          if (uVar45 < 10) {
                            puVar1 = auStack_fff;
                          }
                          uStack_78._2_6_ = SUB86(uVar48,2);
                          uStack_78._0_2_ = CONCAT11(puVar1[0xf70],puVar2[0xf70]);
                          if (uVar13 != 10) {
                            puVar2 = puVar19;
                            if (uVar45 < 0xb) {
                              puVar2 = auStack_fff;
                            }
                            uStack_78._3_5_ = SUB85(uVar48,3);
                            uStack_78._0_3_ = CONCAT12(puVar2[0xf70],(undefined2)uStack_78);
                            if (uVar13 != 0xb) {
                              puVar2 = puVar19;
                              if (uVar45 < 0xc) {
                                puVar2 = auStack_fff;
                              }
                              uStack_78._4_4_ = SUB84(uVar48,4);
                              uStack_78._0_4_ = CONCAT13(puVar2[0xf70],(undefined3)uStack_78);
                              if (uVar13 != 0xc) {
                                puVar2 = puVar19;
                                if (uVar45 < 0xd) {
                                  puVar2 = auStack_fff;
                                }
                                uStack_78._5_3_ = SUB83(uVar48,5);
                                uStack_78._0_5_ = CONCAT14(puVar2[0xf70],(undefined4)uStack_78);
                                if (uVar13 != 0xd) {
                                  puVar2 = puVar19;
                                  if (uVar45 < 0xe) {
                                    puVar2 = auStack_fff;
                                  }
                                  uStack_78._6_2_ = SUB82(uVar48,6);
                                  uStack_78._0_6_ = CONCAT15(puVar2[0xf70],(undefined5)uStack_78);
                                  if (uVar13 != 0xe) {
                                    puVar2 = puVar19;
                                    if (uVar45 < 0xf) {
                                      puVar2 = auStack_fff;
                                    }
                                    uStack_78._7_1_ = SUB81(uVar48,7);
                                    uStack_78._0_7_ = CONCAT16(puVar2[0xf70],(undefined6)uStack_78);
                                    if (uVar13 != 0xf) {
                                      if (uVar45 < 0x10) {
                                        puVar19 = auStack_fff;
                                      }
                                      uStack_78 = CONCAT17(puVar19[0xf70],(undefined7)uStack_78);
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
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_90 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          uVar11 = FUN_00450500(uVar47,*(undefined4 *)(lVar44 + uVar46 * 4),
                                *(undefined4 *)(lVar15 + uVar46 * 4));
          lVar16 = (ulong)(uVar45 <= (uint)uVar46) * 4;
          *(uint *)((long)&local_90 + lVar16) = *(uint *)((long)&local_90 + lVar16) | uVar11;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_90._4_4_ == 0);
        uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 == 0) * 4);
        local_80 = CONCAT44(local_80._4_4_,uVar47);
        if ((1 < uVar13) &&
           (local_80 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 2) * 4),uVar47),
           uVar13 != 2)) {
          uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 3) * 4);
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar47);
          if ((uVar13 != 3) &&
             (uStack_78 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 4) * 4),uVar47
                                  ), uVar13 != 4)) {
            uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 5) * 4);
            local_70 = CONCAT44(local_70._4_4_,uVar47);
            if ((uVar13 != 5) &&
               (local_70 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 6) * 4),
                                    uVar47), uVar13 != 6)) {
              uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 7) * 4);
              uStack_68 = CONCAT44(uStack_68._4_4_,uVar47);
              if ((uVar13 != 7) &&
                 (uStack_68 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 8) * 4),
                                       uVar47), uVar13 != 8)) {
                uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 9) * 4);
                local_60 = CONCAT44(local_60._4_4_,uVar47);
                if ((uVar13 != 9) &&
                   (local_60 = CONCAT44(*(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 10) * 4),
                                        uVar47), uVar13 != 10)) {
                  uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xb) * 4);
                  uStack_58 = CONCAT44(uStack_58._4_4_,uVar47);
                  if ((uVar13 != 0xb) &&
                     (uStack_58 = CONCAT44(*(undefined4 *)
                                            ((long)&local_90 + (ulong)(uVar45 < 0xc) * 4),uVar47),
                     uVar13 != 0xc)) {
                    uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xd) * 4);
                    local_50 = CONCAT44(local_50._4_4_,uVar47);
                    if ((uVar13 != 0xd) &&
                       (local_50 = CONCAT44(*(undefined4 *)
                                             ((long)&local_90 + (ulong)(uVar45 < 0xe) * 4),uVar47),
                       uVar13 != 0xe)) {
                      uVar47 = *(undefined4 *)((long)&local_90 + (ulong)(uVar45 < 0xf) * 4);
                      uStack_48 = CONCAT44(uStack_48._4_4_,uVar47);
                      if (uVar13 != 0xf) {
                        uStack_48 = CONCAT44(*(undefined4 *)
                                              ((long)&local_90 + (ulong)(uVar45 < 0x10) * 4),uVar47)
                        ;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_90 = 0;
      local_88 = 0;
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar47 = *(undefined4 *)(param_2 + 0x98);
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      if (uVar13 != 0) {
        lVar44 = *(long *)(lVar15 + 0x98);
        uVar45 = uVar13 >> 1;
        lVar15 = *(long *)(lVar16 + 0x98);
        uVar46 = 0;
        do {
          bVar7 = uVar45 <= (uint)uVar46;
          uVar20 = FUN_004505c0(uVar47,*(undefined8 *)(lVar44 + uVar46 * 8),
                                *(undefined8 *)(lVar15 + uVar46 * 8));
          (&local_90)[bVar7] = (&local_90)[bVar7] | uVar20;
          if (uVar46 == uVar13 - 1) break;
          uVar46 = uVar46 + 1;
        } while (local_88 == 0);
        local_80 = (&local_90)[uVar45 == 0];
        if (((((((1 < uVar13) && (uStack_78 = (&local_90)[uVar45 < 2], uVar13 != 2)) &&
               (local_70 = (&local_90)[uVar45 < 3], uVar13 != 3)) &&
              ((uStack_68 = (&local_90)[uVar45 < 4], uVar13 != 4 &&
               (local_60 = (&local_90)[uVar45 < 5], uVar13 != 5)))) &&
             (uStack_58 = (&local_90)[uVar45 < 6], uVar13 != 6)) &&
            (((local_50 = (&local_90)[uVar45 < 7], uVar13 != 7 &&
              (uStack_48 = (&local_90)[uVar45 < 8], uVar13 != 8)) &&
             ((local_40 = (&local_90)[uVar45 < 9], uVar13 != 9 &&
              (((local_38 = (&local_90)[uVar45 < 10], uVar13 != 10 &&
                (local_30 = (&local_90)[uVar45 < 0xb], uVar13 != 0xb)) &&
               (local_28 = (&local_90)[uVar45 < 0xc], uVar13 != 0xc)))))))) &&
           (((local_20 = (&local_90)[uVar45 < 0xd], uVar13 != 0xd &&
             (local_18 = (&local_90)[uVar45 < 0xe], uVar13 != 0xe)) &&
            (local_10 = (&local_90)[uVar45 < 0xf], uVar13 != 0xf)))) {
          local_8 = (&local_90)[uVar45 < 0x10];
        }
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    break;
  case 0x2b:
    param_2 = FUN_00479c80(param_1,param_2);
    break;
  case 0x2c:
    param_2 = FUN_00477da0(param_1,param_2);
    break;
  case 0x2d:
    param_2 = FUN_00458840(param_1,param_2);
    break;
  case 0x2e:
    param_2 = FUN_00479e80(param_1,param_2);
    break;
  case 0x2f:
    param_2 = FUN_004599a0(param_1,param_2);
    break;
  case 0x30:
    param_2 = FUN_004514e0(param_1,param_2);
    break;
  case 0x31:
    param_2 = FUN_00476bc0(param_1,param_2);
    break;
  case 0x32:
    param_2 = FUN_0047b920(param_1,param_2);
    break;
  case 0x33:
    param_2 = FUN_0047c1a0(param_1,param_2);
    break;
  case 0x34:
    param_2 = FUN_0047c9c0(param_1,param_2);
    break;
  case 0x35:
    param_2 = FUN_0045c5e0(param_1,param_2);
    break;
  case 0x36:
    param_2 = FUN_0045d520(param_1,param_2);
    break;
  case 0x37:
    param_2 = FUN_0045d8c0(param_1,param_2);
    break;
  case 0x38:
    param_2 = FUN_00452140(param_1,param_2);
    break;
  case 0x39:
    param_2 = FUN_00452da0(param_1,param_2);
    break;
  case 0x3a:
    param_2 = FUN_00453ae0(param_1,param_2);
    break;
  case 0x3b:
    param_2 = FUN_00454c40(param_1,param_2);
    break;
  case 0x3c:
    param_2 = FUN_00460600(param_1,param_2);
    break;
  case 0x3d:
    param_2 = FUN_0047cc00(param_1,param_2);
    break;
  case 0x3e:
    param_2 = FUN_0047d380(param_1,param_2);
    break;
  case 0x3f:
    param_2 = FUN_004612e0(param_1,param_2);
    break;
  case 0x49:
    param_2 = FUN_004627a0(param_1,param_2);
    break;
  case 0x4f:
    param_2 = FUN_00463380(param_1,param_2);
    break;
  case 0x58:
  case 0x5c:
  case 0x60:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x114:
  case 0x115:
  case 0x116:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x121:
  case 0x122:
  case 0x123:
  case 0x124:
    param_2 = 0;
    break;
  case 0x61:
    param_2 = FUN_0047db00(param_1,param_2);
    break;
  case 0x62:
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar15 = FUN_004c8ea0(param_2,0);
    iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 != 0) {
      lVar16 = 0;
      do {
        uVar17 = FUN_004b6be0(*(undefined4 *)(*(long *)(lVar15 + 0x98) + lVar16));
        uVar17 = FUN_004b8760(uVar17,0x420a934f0979a371,3,1);
        dVar18 = (double)FUN_004b7300(uVar17,3);
        uVar47 = FUN_00530fe0(*(undefined4 *)(*(long *)(lVar15 + 0x98) + lVar16),(long)dVar18,
                              (ulong)(long)dVar18 >> 0x20);
        *(undefined4 *)((long)&local_80 + lVar16) = uVar47;
        lVar16 = lVar16 + 4;
      } while (lVar16 != ((ulong)(iVar12 - 1) + 1) * 4);
    }
    param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),
                           iVar12,&local_80);
    break;
  case 99:
    param_2 = FUN_0047dc00(param_1,param_2,0x15);
    break;
  case 0x67:
    param_2 = FUN_0047dc00(param_1,param_2,0x10);
    break;
  case 0x68:
    param_2 = FUN_0047dd00(param_1,param_2);
    break;
  case 0x6b:
    param_2 = FUN_0047de80(param_1,param_2);
    break;
  case 0x6d:
    param_2 = FUN_0047dc00(param_1,param_2,0x1e);
    break;
  case 0x6e:
    param_2 = FUN_00480de0(param_1,param_2);
    break;
  case 0x6f:
    param_2 = FUN_00482620(param_1,param_2);
    break;
  case 0x70:
    param_2 = FUN_00483240(param_1,param_2);
    break;
  case 0x71:
    param_2 = FUN_00483fc0(param_1,param_2);
    break;
  case 0x73:
    param_2 = FUN_004801c0(param_1,param_2);
    break;
  case 0x74:
    param_2 = FUN_00481a00(param_1,param_2);
    break;
  case 0x75:
    param_2 = FUN_00484d40(param_1,param_2);
    break;
  case 0x76:
    param_2 = FUN_0047f5a0(param_1,param_2);
    break;
  case 0x7a:
    param_2 = FUN_00463600(param_1,param_2);
    break;
  case 0x7b:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          sVar22 = *(short *)(lVar44 + lVar15);
          sVar39 = *(short *)(lVar16 + lVar15);
          uVar13 = (uint)sVar22;
          iVar10 = (int)sVar39;
          if (-(iVar10 >> 0x1f) == -((int)~uVar13 >> 0x1f)) {
            sVar22 = (short)((int)(uVar13 + iVar10) >> 1);
          }
          else if (iVar10 < (int)uVar13) {
            sVar22 = sVar39 + (short)((int)(uVar13 - iVar10) >> 1);
          }
          else {
            sVar22 = sVar22 + (short)((int)(iVar10 - uVar13) >> 1);
          }
          *(short *)((long)&local_80 + lVar15) = sVar22;
          lVar15 = lVar15 + 2;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 2);
      }
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          cVar21 = *(char *)(lVar44 + lVar15);
          cVar38 = *(char *)(lVar16 + lVar15);
          uVar13 = (uint)cVar21;
          iVar10 = (int)cVar38;
          if (-(iVar10 >> 0x1f) == -((int)~uVar13 >> 0x1f)) {
            cVar21 = (char)((int)(uVar13 + iVar10) >> 1);
          }
          else if (iVar10 < (int)uVar13) {
            cVar21 = cVar38 + (char)((int)(uVar13 - iVar10) >> 1);
          }
          else {
            cVar21 = cVar21 + (char)((int)(iVar10 - uVar13) >> 1);
          }
          *(char *)((long)&local_80 + lVar15) = cVar21;
          lVar15 = lVar15 + 1;
        } while (lVar15 != (ulong)(iVar12 - 1) + 1);
      }
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          uVar13 = *(uint *)(lVar44 + lVar15);
          iVar10 = *(int *)(lVar16 + lVar15);
          if (-(iVar10 >> 0x1f) == -((int)~uVar13 >> 0x1f)) {
            iVar10 = (int)(uVar13 + iVar10) >> 1;
          }
          else if (iVar10 < (int)uVar13) {
            iVar10 = iVar10 + ((int)(uVar13 - iVar10) >> 1);
          }
          else {
            iVar10 = uVar13 + ((int)(iVar10 - uVar13) >> 1);
          }
          *(int *)((long)&local_80 + lVar15) = iVar10;
          lVar15 = lVar15 + 4;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 4);
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          lVar27 = *(long *)(lVar44 + lVar15);
          lVar35 = *(long *)(lVar16 + lVar15);
          if (-((int)~(uint)((ulong)lVar27 >> 0x20) >> 0x1f) == -(int)(lVar35 >> 0x3f)) {
            lVar27 = lVar27 + lVar35 >> 1;
          }
          else if (lVar35 < lVar27) {
            lVar27 = lVar35 + (lVar27 - lVar35 >> 1);
          }
          else {
            lVar27 = lVar27 + (lVar35 - lVar27 >> 1);
          }
          *(long *)((long)&local_80 + lVar15) = lVar27;
          lVar15 = lVar15 + 8;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 8);
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    break;
  case 0x7c:
    param_2 = FUN_00464700(param_1,param_2);
    break;
  case 0x7d:
    param_2 = FUN_00475420(param_1,param_2);
    break;
  case 0x80:
    param_2 = FUN_00464b20(param_1,param_2);
    break;
  case 0x81:
    param_2 = FUN_004662e0(param_1,param_2);
    break;
  case 0x83:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          sVar22 = *(short *)(lVar44 + lVar15);
          sVar39 = *(short *)(lVar16 + lVar15);
          uVar13 = (uint)sVar22;
          iVar10 = (int)sVar39;
          if (-((int)~uVar13 >> 0x1f) == -(iVar10 >> 0x1f)) {
LAB_0048f7d4:
            sVar43 = sVar39 + sVar22;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            sVar43 = -0x8000;
            if (-0x8000 - iVar10 <= (int)uVar13) goto LAB_0048f7d4;
          }
          else {
            sVar43 = 0x7fff;
            if ((int)uVar13 <= 0x7fff - iVar10) goto LAB_0048f7d4;
          }
          *(short *)((long)&local_80 + lVar15) = sVar43;
          lVar15 = lVar15 + 2;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 2);
      }
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          cVar21 = *(char *)(lVar44 + lVar15);
          cVar38 = *(char *)(lVar16 + lVar15);
          uVar13 = (uint)cVar21;
          iVar10 = (int)cVar38;
          if (-((int)~uVar13 >> 0x1f) == -(iVar10 >> 0x1f)) {
LAB_0048f1b8:
            cVar42 = cVar38 + cVar21;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            cVar42 = -0x80;
            if (-0x80 - iVar10 <= (int)uVar13) goto LAB_0048f1b8;
          }
          else {
            cVar42 = '\x7f';
            if ((int)uVar13 <= 0x7f - iVar10) goto LAB_0048f1b8;
          }
          *(char *)((long)&local_80 + lVar15) = cVar42;
          lVar15 = lVar15 + 1;
        } while (lVar15 != (ulong)(iVar12 - 1) + 1);
      }
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          uVar13 = *(uint *)(lVar44 + lVar15);
          iVar10 = *(int *)(lVar16 + lVar15);
          if (-((int)~uVar13 >> 0x1f) == -(iVar10 >> 0x1f)) {
            iVar40 = uVar13 + iVar10;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            iVar40 = uVar13 + iVar10;
            if ((int)uVar13 < -0x80000000 - iVar10) {
              iVar40 = -0x80000000;
            }
          }
          else {
            iVar40 = uVar13 + iVar10;
            if (0x7fffffff - iVar10 < (int)uVar13) {
              iVar40 = 0x7fffffff;
            }
          }
          *(int *)((long)&local_80 + lVar15) = iVar40;
          lVar15 = lVar15 + 4;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 4);
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          lVar35 = *(long *)(lVar44 + lVar15);
          lVar27 = *(long *)(lVar16 + lVar15);
          iVar10 = -((int)~(uint)((ulong)lVar35 >> 0x20) >> 0x1f);
          if (iVar10 == -(int)(lVar27 >> 0x3f)) {
            lVar28 = lVar35 + lVar27;
          }
          else if (iVar10 == 0) {
            lVar28 = lVar35 + lVar27;
            if (lVar35 < -0x8000000000000000 - lVar27) {
              lVar28 = -0x8000000000000000;
            }
          }
          else {
            lVar28 = lVar35 + lVar27;
            if (0x7fffffffffffffff - lVar27 < lVar35) {
              lVar28 = 0x7fffffffffffffff;
            }
          }
          *(long *)((long)&local_80 + lVar15) = lVar28;
          lVar15 = lVar15 + 8;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 8);
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    break;
  case 0x84:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          sVar22 = *(short *)(lVar44 + lVar15);
          sVar39 = *(short *)(lVar16 + lVar15);
          uVar13 = (uint)sVar22;
          uVar45 = (uint)sVar39;
          if (-((int)~uVar13 >> 0x1f) == -((int)~uVar45 >> 0x1f)) {
LAB_0048f454:
            sVar43 = sVar22 - sVar39;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            sVar43 = -0x8000;
            if ((int)(uVar45 - 0x8000) <= (int)uVar13) goto LAB_0048f454;
          }
          else {
            sVar43 = 0x7fff;
            if ((int)uVar13 <= (int)(uVar45 + 0x7fff)) goto LAB_0048f454;
          }
          *(short *)((long)&local_80 + lVar15) = sVar43;
          lVar15 = lVar15 + 2;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 2);
      }
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 0) {
      local_80 = 0;
      uStack_78 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          cVar21 = *(char *)(lVar44 + lVar15);
          cVar38 = *(char *)(lVar16 + lVar15);
          uVar13 = (uint)cVar21;
          uVar45 = (uint)cVar38;
          if (-((int)~uVar13 >> 0x1f) == -((int)~uVar45 >> 0x1f)) {
LAB_0048f378:
            cVar42 = cVar21 - cVar38;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            cVar42 = -0x80;
            if ((int)(uVar45 - 0x80) <= (int)uVar13) goto LAB_0048f378;
          }
          else {
            cVar42 = '\x7f';
            if ((int)uVar13 <= (int)(uVar45 + 0x7f)) goto LAB_0048f378;
          }
          *(char *)((long)&local_80 + lVar15) = cVar42;
          lVar15 = lVar15 + 1;
        } while (lVar15 != (ulong)(iVar12 - 1) + 1);
      }
      param_2 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          uVar13 = *(uint *)(lVar44 + lVar15);
          uVar45 = *(uint *)(lVar16 + lVar15);
          if (-((int)~uVar13 >> 0x1f) == -((int)~uVar45 >> 0x1f)) {
            iVar10 = uVar13 - uVar45;
          }
          else if (-((int)~uVar13 >> 0x1f) == 0) {
            iVar10 = uVar13 - uVar45;
            if ((int)uVar13 < (int)(uVar45 + 0x80000000)) {
              iVar10 = -0x80000000;
            }
          }
          else {
            iVar10 = uVar13 - uVar45;
            if ((int)(uVar45 + 0x7fffffff) < (int)uVar13) {
              iVar10 = 0x7fffffff;
            }
          }
          *(int *)((long)&local_80 + lVar15) = iVar10;
          lVar15 = lVar15 + 4;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 4);
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      iVar12 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 != 0) {
        lVar16 = *(long *)(lVar16 + 0x98);
        lVar44 = *(long *)(lVar15 + 0x98);
        lVar15 = 0;
        do {
          lVar27 = *(long *)(lVar44 + lVar15);
          lVar35 = *(long *)(lVar16 + lVar15);
          iVar10 = -((int)~(uint)((ulong)lVar27 >> 0x20) >> 0x1f);
          if (iVar10 == -((int)~(uint)((ulong)lVar35 >> 0x20) >> 0x1f)) {
            lVar28 = lVar27 - lVar35;
          }
          else if (iVar10 == 0) {
            lVar28 = lVar27 - lVar35;
            if (lVar27 < lVar35 + -0x8000000000000000) {
              lVar28 = -0x8000000000000000;
            }
          }
          else {
            lVar28 = lVar27 - lVar35;
            if (lVar35 + 0x7fffffffffffffff < lVar27) {
              lVar28 = 0x7fffffffffffffff;
            }
          }
          *(long *)((long)&local_80 + lVar15) = lVar28;
          lVar15 = lVar15 + 8;
        } while (lVar15 != ((ulong)(iVar12 - 1) + 1) * 8);
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,iVar12,&local_80);
    }
    break;
  case 0x86:
    param_2 = FUN_00467aa0(param_1,param_2);
    break;
  case 0x87:
    param_2 = FUN_00468b00(param_1,param_2);
    break;
  case 0x88:
    param_2 = FUN_00469fa0(param_1,param_2);
    break;
  case 0x8c:
    param_2 = FUN_0046b740(param_1,param_2);
    break;
  case 0x8d:
    param_2 = FUN_0046cde0(param_1,param_2);
    break;
  case 0x8f:
    param_2 = FUN_0046e480(param_1,param_2);
    break;
  case 0x90:
    param_2 = FUN_0046f280(param_1,param_2);
    break;
  case 0x95:
    param_2 = FUN_00470180(param_1,param_2);
    break;
  case 0x96:
    param_2 = FUN_00478200(param_1,param_2);
    break;
  case 0x97:
    param_2 = FUN_00478540(param_1,param_2);
    break;
  case 0x98:
    param_2 = FUN_00478880(param_1,param_2);
    break;
  case 0x99:
    param_2 = FUN_00478bc0(param_1,param_2);
    break;
  case 0x9b:
    param_2 = FUN_0047e020(param_1,param_2,3);
    break;
  case 0x9c:
    param_2 = FUN_0047e020(param_1,param_2,1);
    break;
  case 0x9d:
    param_2 = FUN_0047e020(param_1,param_2,2);
    break;
  case 0x9e:
    param_2 = FUN_0047e020(param_1,param_2,0);
    break;
  case 0x9f:
    param_2 = FUN_00478f00(param_1,param_2);
    break;
  case 0xa0:
    param_2 = FUN_00479260(param_1,param_2);
    break;
  case 0xa1:
    param_2 = FUN_004795c0(param_1,param_2);
    break;
  case 0xa2:
    param_2 = FUN_00479920(param_1,param_2);
    break;
  case 0xa4:
    param_2 = FUN_004709a0(param_1,param_2);
    break;
  case 0xa6:
    param_2 = FUN_0047e200(param_1,param_2);
    break;
  case 0xa8:
    param_2 = FUN_004716a0(param_1,param_2);
    break;
  case 0xa9:
    param_2 = FUN_00471bc0(param_1,param_2);
    break;
  case 0xaf:
    param_2 = FUN_0047e400(param_1,param_2);
    break;
  case 0xb3:
    param_2 = FUN_00471fe0(param_1,param_2);
    break;
  case 0xb4:
    param_2 = FUN_004722c0(param_1,param_2);
    break;
  case 0xb6:
    param_2 = FUN_00472fc0(param_1,param_2);
    break;
  case 0xb7:
    param_2 = FUN_00474100(param_1,param_2);
    break;
  case 0xb9:
    param_2 = FUN_0047e600(param_1,param_2);
    break;
  case 0xbb:
    param_2 = FUN_0047e800(param_1,param_2);
    break;
  case 0xbe:
    param_2 = FUN_004745e0(param_1,param_2);
    break;
  case 0xc5:
    param_2 = FUN_0047ea00(param_1,param_2);
    break;
  case 0xcc:
    param_2 = FUN_004863e0(param_1,param_2);
    break;
  case 0xd8:
    param_2 = FUN_0047ec00(param_1,param_2);
    break;
  case 0x112:
    param_2 = FUN_0047ece0(param_1,param_2);
    break;
  case 0x117:
    param_2 = FUN_0047efc0(param_1,param_2);
    break;
  case 0x118:
    param_2 = FUN_0047ed80(param_1,param_2);
    break;
  case 0x119:
    param_2 = FUN_0047f260(param_1,param_2);
    break;
  case 0x120:
    param_2 = FUN_00487580(param_1,param_2);
    break;
  case 0x125:
    param_2 = FUN_004861e0(param_1,param_2);
    break;
  case 0x12a:
    param_2 = FUN_0047f500(param_1,param_2);
    break;
  case 299:
    param_2 = FUN_004761a0(param_1,param_2);
    break;
  case 0x12d:
    iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar12 == 1) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar50 = uStack_68;
      uVar49 = local_70;
      uVar48 = uStack_78;
      uVar17 = local_80;
      if (uVar13 != 0) {
        pbVar34 = *(byte **)(lVar16 + 0x98);
        pbVar26 = *(byte **)(lVar15 + 0x98);
        if ((&local_80 < pbVar34 + 0x10 && pbVar34 < &local_70 ||
             &local_80 < pbVar26 + 0x10 && pbVar26 < &local_70) || (uVar13 < 8)) {
          local_80 = CONCAT62(local_80._2_6_,(ushort)*pbVar34 * (ushort)*pbVar26);
          if (1 < uVar13) {
            local_80._4_4_ = SUB84(uVar17,4);
            local_80._0_4_ =
                 CONCAT22((ushort)pbVar34[2] * (ushort)pbVar26[2],
                          (ushort)*pbVar34 * (ushort)*pbVar26);
            if (uVar13 != 2) {
              local_80._6_2_ = SUB82(uVar17,6);
              local_80._0_6_ =
                   CONCAT24((ushort)pbVar34[4] * (ushort)pbVar26[4],(undefined4)local_80);
              if ((uVar13 != 3) &&
                 (local_80 = CONCAT26((ushort)pbVar34[6] * (ushort)pbVar26[6],(undefined6)local_80),
                 uVar13 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(ushort)pbVar34[8] * (ushort)pbVar26[8]);
                if (uVar13 != 5) {
                  uStack_78._4_4_ = SUB84(uVar48,4);
                  uStack_78._0_4_ =
                       CONCAT22((ushort)pbVar34[10] * (ushort)pbVar26[10],
                                (ushort)pbVar34[8] * (ushort)pbVar26[8]);
                  if (uVar13 != 6) {
                    uStack_78._6_2_ = SUB82(uVar48,6);
                    uStack_78._0_6_ =
                         CONCAT24((ushort)pbVar34[0xc] * (ushort)pbVar26[0xc],(undefined4)uStack_78)
                    ;
                    if ((uVar13 >= 8) &&
                       (uStack_78 = CONCAT26((ushort)pbVar34[0xe] * (ushort)pbVar26[0xe],
                                             (undefined6)uStack_78), 8 < uVar13)) {
                      local_70 = CONCAT62(local_70._2_6_,
                                          (ushort)pbVar34[0x10] * (ushort)pbVar26[0x10]);
                      if (uVar13 != 9) {
                        local_70._4_4_ = SUB84(uVar49,4);
                        local_70._0_4_ =
                             CONCAT22((ushort)pbVar34[0x12] * (ushort)pbVar26[0x12],
                                      (ushort)pbVar34[0x10] * (ushort)pbVar26[0x10]);
                        if (uVar13 != 10) {
                          local_70._6_2_ = SUB82(uVar49,6);
                          local_70._0_6_ =
                               CONCAT24((ushort)pbVar34[0x14] * (ushort)pbVar26[0x14],
                                        (undefined4)local_70);
                          if ((uVar13 != 0xb) &&
                             (local_70 = CONCAT26((ushort)pbVar34[0x16] * (ushort)pbVar26[0x16],
                                                  (undefined6)local_70), uVar13 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,
                                                 (ushort)pbVar34[0x18] * (ushort)pbVar26[0x18]);
                            if (uVar13 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar50,4);
                              uStack_68._0_4_ =
                                   CONCAT22((ushort)pbVar34[0x1a] * (ushort)pbVar26[0x1a],
                                            (ushort)pbVar34[0x18] * (ushort)pbVar26[0x18]);
                              if (uVar13 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar50,6);
                                uStack_68._0_6_ =
                                     CONCAT24((ushort)pbVar34[0x1c] * (ushort)pbVar26[0x1c],
                                              (undefined4)uStack_68);
                                if (uVar13 != 0xf) {
                                  uStack_68 = CONCAT26((ushort)pbVar34[0x1e] * (ushort)pbVar26[0x1e]
                                                       ,(undefined6)uStack_68);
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
          uVar48 = *(undefined8 *)(pbVar34 + 8);
          uVar17 = *(undefined8 *)pbVar34;
          uVar50 = *(undefined8 *)(pbVar26 + 8);
          uVar49 = *(undefined8 *)pbVar26;
          iVar12 = (uVar13 - 8 >> 3) + 1;
          uVar45 = iVar12 * 8;
          local_80 = CONCAT26((ushort)(byte)((ulong)uVar17 >> 0x30) *
                              (ushort)(byte)((ulong)uVar49 >> 0x30),
                              CONCAT24((ushort)(byte)((ulong)uVar17 >> 0x20) *
                                       (ushort)(byte)((ulong)uVar49 >> 0x20),
                                       CONCAT22((ushort)(byte)((ulong)uVar17 >> 0x10) *
                                                (ushort)(byte)((ulong)uVar49 >> 0x10),
                                                (ushort)(byte)uVar17 * (ushort)(byte)uVar49)));
          uStack_78 = CONCAT26((ushort)(byte)((ulong)uVar48 >> 0x30) *
                               (ushort)(byte)((ulong)uVar50 >> 0x30),
                               CONCAT24((ushort)(byte)((ulong)uVar48 >> 0x20) *
                                        (ushort)(byte)((ulong)uVar50 >> 0x20),
                                        CONCAT22((ushort)(byte)((ulong)uVar48 >> 0x10) *
                                                 (ushort)(byte)((ulong)uVar50 >> 0x10),
                                                 (ushort)(byte)uVar48 * (ushort)(byte)uVar50)));
          if (iVar12 != 1) {
            uVar48 = *(undefined8 *)(pbVar34 + 0x18);
            uVar17 = *(undefined8 *)(pbVar34 + 0x10);
            uVar50 = *(undefined8 *)(pbVar26 + 0x18);
            uVar49 = *(undefined8 *)(pbVar26 + 0x10);
            local_70 = CONCAT26((ushort)(byte)((ulong)uVar17 >> 0x30) *
                                (ushort)(byte)((ulong)uVar49 >> 0x30),
                                CONCAT24((ushort)(byte)((ulong)uVar17 >> 0x20) *
                                         (ushort)(byte)((ulong)uVar49 >> 0x20),
                                         CONCAT22((ushort)(byte)((ulong)uVar17 >> 0x10) *
                                                  (ushort)(byte)((ulong)uVar49 >> 0x10),
                                                  (ushort)(byte)uVar17 * (ushort)(byte)uVar49)));
            uStack_68 = CONCAT26((ushort)(byte)((ulong)uVar48 >> 0x30) *
                                 (ushort)(byte)((ulong)uVar50 >> 0x30),
                                 CONCAT24((ushort)(byte)((ulong)uVar48 >> 0x20) *
                                          (ushort)(byte)((ulong)uVar50 >> 0x20),
                                          CONCAT22((ushort)(byte)((ulong)uVar48 >> 0x10) *
                                                   (ushort)(byte)((ulong)uVar50 >> 0x10),
                                                   (ushort)(byte)uVar48 * (ushort)(byte)uVar50)));
          }
          if (uVar45 != uVar13) {
            lVar15 = (ulong)uVar45 * 2;
            *(ushort *)((long)&local_80 + lVar15) =
                 (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
            if (uVar45 + 1 < uVar13) {
              lVar15 = (ulong)(uVar45 + 1) * 2;
              *(ushort *)((long)&local_80 + lVar15) =
                   (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
              if (uVar45 + 2 < uVar13) {
                lVar15 = (ulong)(uVar45 + 2) * 2;
                *(ushort *)((long)&local_80 + lVar15) =
                     (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
                if (uVar45 + 3 < uVar13) {
                  lVar15 = (ulong)(uVar45 + 3) * 2;
                  *(ushort *)((long)&local_80 + lVar15) =
                       (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
                  if (uVar45 + 4 < uVar13) {
                    lVar15 = (ulong)(uVar45 + 4) * 2;
                    *(ushort *)((long)&local_80 + lVar15) =
                         (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
                    if (uVar45 + 5 < uVar13) {
                      lVar15 = (ulong)(uVar45 + 5) * 2;
                      *(ushort *)((long)&local_80 + lVar15) =
                           (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
                      if (uVar45 + 6 < uVar13) {
                        lVar15 = (ulong)(uVar45 + 6) * 2;
                        *(ushort *)((long)&local_80 + lVar15) =
                             (ushort)pbVar34[lVar15] * (ushort)pbVar26[lVar15];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      param_2 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else if (iVar12 == 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        puVar32 = *(ushort **)(lVar16 + 0x98);
        puVar24 = *(ushort **)(lVar15 + 0x98);
        if ((&local_80 < puVar32 + 8 && puVar32 < &local_70 ||
             &local_80 < puVar24 + 8 && puVar24 < &local_70) || (uVar13 < 5)) {
          local_80 = CONCAT44(local_80._4_4_,(uint)*puVar32 * (uint)*puVar24);
          if ((1 < uVar13) &&
             (local_80 = CONCAT44((uint)puVar32[2] * (uint)puVar24[2],
                                  (uint)*puVar32 * (uint)*puVar24), uVar13 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,(uint)puVar32[4] * (uint)puVar24[4]);
            if ((uVar13 != 3) &&
               (uStack_78 = CONCAT44((uint)puVar32[6] * (uint)puVar24[6],
                                     (uint)puVar32[4] * (uint)puVar24[4]), uVar13 >= 5)) {
              local_70 = CONCAT44(local_70._4_4_,(uint)puVar32[8] * (uint)puVar24[8]);
              if ((5 < uVar13) &&
                 (local_70 = CONCAT44((uint)puVar32[10] * (uint)puVar24[10],
                                      (uint)puVar32[8] * (uint)puVar24[8]), uVar13 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)puVar32[0xc] * (uint)puVar24[0xc]);
                if ((uVar13 != 7) &&
                   (uStack_68 = CONCAT44((uint)puVar32[0xe] * (uint)puVar24[0xe],
                                         (uint)puVar32[0xc] * (uint)puVar24[0xc]), uVar13 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,(uint)puVar32[0x10] * (uint)puVar24[0x10]);
                  if ((uVar13 != 9) &&
                     (local_60 = CONCAT44((uint)puVar32[0x12] * (uint)puVar24[0x12],
                                          (uint)puVar32[0x10] * (uint)puVar24[0x10]), uVar13 != 10))
                  {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)puVar32[0x14] * (uint)puVar24[0x14]);
                    if ((uVar13 != 0xb) &&
                       (uStack_58 = CONCAT44((uint)puVar32[0x16] * (uint)puVar24[0x16],
                                             (uint)puVar32[0x14] * (uint)puVar24[0x14]),
                       uVar13 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,(uint)puVar32[0x18] * (uint)puVar24[0x18]);
                      if ((uVar13 != 0xd) &&
                         (local_50 = CONCAT44((uint)puVar32[0x1a] * (uint)puVar24[0x1a],
                                              (uint)puVar32[0x18] * (uint)puVar24[0x18]),
                         uVar13 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,
                                             (uint)puVar32[0x1c] * (uint)puVar24[0x1c]);
                        if (uVar13 != 0xf) {
                          uStack_48 = CONCAT44((uint)puVar32[0x1e] * (uint)puVar24[0x1e],
                                               (uint)puVar32[0x1c] * (uint)puVar24[0x1c]);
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
          uVar48 = *(undefined8 *)(puVar32 + 4);
          uVar17 = *(undefined8 *)puVar32;
          uVar50 = *(undefined8 *)(puVar24 + 4);
          uVar49 = *(undefined8 *)puVar24;
          iVar12 = (uVar13 - 4 >> 2) + 1;
          uVar45 = iVar12 * 4;
          local_80 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar17 >> 0x28),
                                                      CONCAT14((char)((ulong)uVar17 >> 0x20),
                                                               (uint)(ushort)uVar17)) >> 0x20) *
                              (uint)(ushort)(CONCAT15((char)((ulong)uVar49 >> 0x28),
                                                      CONCAT14((char)((ulong)uVar49 >> 0x20),
                                                               (uint)(ushort)uVar49)) >> 0x20),
                              (uint)(ushort)uVar17 * (uint)(ushort)uVar49);
          uStack_78 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar48 >> 0x28),
                                                       CONCAT14((char)((ulong)uVar48 >> 0x20),
                                                                (uint)(ushort)uVar48)) >> 0x20) *
                               (uint)(ushort)(CONCAT15((char)((ulong)uVar50 >> 0x28),
                                                       CONCAT14((char)((ulong)uVar50 >> 0x20),
                                                                (uint)(ushort)uVar50)) >> 0x20),
                               (uint)(ushort)uVar48 * (uint)(ushort)uVar50);
          if (iVar12 != 1) {
            uVar48 = *(undefined8 *)(puVar32 + 0xc);
            uVar17 = *(undefined8 *)(puVar32 + 8);
            uVar50 = *(undefined8 *)(puVar24 + 0xc);
            uVar49 = *(undefined8 *)(puVar24 + 8);
            local_70 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar17 >> 0x28),
                                                        CONCAT14((char)((ulong)uVar17 >> 0x20),
                                                                 (uint)(ushort)uVar17)) >> 0x20) *
                                (uint)(ushort)(CONCAT15((char)((ulong)uVar49 >> 0x28),
                                                        CONCAT14((char)((ulong)uVar49 >> 0x20),
                                                                 (uint)(ushort)uVar49)) >> 0x20),
                                (uint)(ushort)uVar17 * (uint)(ushort)uVar49);
            uStack_68 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar48 >> 0x28),
                                                         CONCAT14((char)((ulong)uVar48 >> 0x20),
                                                                  (uint)(ushort)uVar48)) >> 0x20) *
                                 (uint)(ushort)(CONCAT15((char)((ulong)uVar50 >> 0x28),
                                                         CONCAT14((char)((ulong)uVar50 >> 0x20),
                                                                  (uint)(ushort)uVar50)) >> 0x20),
                                 (uint)(ushort)uVar48 * (uint)(ushort)uVar50);
            if (iVar12 != 2) {
              uVar48 = *(undefined8 *)(puVar32 + 0x14);
              uVar17 = *(undefined8 *)(puVar32 + 0x10);
              uVar50 = *(undefined8 *)(puVar24 + 0x14);
              uVar49 = *(undefined8 *)(puVar24 + 0x10);
              local_60 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar17 >> 0x28),
                                                          CONCAT14((char)((ulong)uVar17 >> 0x20),
                                                                   (uint)(ushort)uVar17)) >> 0x20) *
                                  (uint)(ushort)(CONCAT15((char)((ulong)uVar49 >> 0x28),
                                                          CONCAT14((char)((ulong)uVar49 >> 0x20),
                                                                   (uint)(ushort)uVar49)) >> 0x20),
                                  (uint)(ushort)uVar17 * (uint)(ushort)uVar49);
              uStack_58 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar48 >> 0x28),
                                                           CONCAT14((char)((ulong)uVar48 >> 0x20),
                                                                    (uint)(ushort)uVar48)) >> 0x20)
                                   * (uint)(ushort)(CONCAT15((char)((ulong)uVar50 >> 0x28),
                                                             CONCAT14((char)((ulong)uVar50 >> 0x20),
                                                                      (uint)(ushort)uVar50)) >> 0x20
                                                   ),(uint)(ushort)uVar48 * (uint)(ushort)uVar50);
              if (iVar12 != 3) {
                uVar48 = *(undefined8 *)(puVar32 + 0x1c);
                uVar17 = *(undefined8 *)(puVar32 + 0x18);
                uVar50 = *(undefined8 *)(puVar24 + 0x1c);
                uVar49 = *(undefined8 *)(puVar24 + 0x18);
                local_50 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar17 >> 0x28),
                                                            CONCAT14((char)((ulong)uVar17 >> 0x20),
                                                                     (uint)(ushort)uVar17)) >> 0x20)
                                    * (uint)(ushort)(CONCAT15((char)((ulong)uVar49 >> 0x28),
                                                              CONCAT14((char)((ulong)uVar49 >> 0x20)
                                                                       ,(uint)(ushort)uVar49)) >>
                                                    0x20),
                                    (uint)(ushort)uVar17 * (uint)(ushort)uVar49);
                uStack_48 = CONCAT44((uint)(ushort)(CONCAT15((char)((ulong)uVar48 >> 0x28),
                                                             CONCAT14((char)((ulong)uVar48 >> 0x20),
                                                                      (uint)(ushort)uVar48)) >> 0x20
                                                   ) *
                                     (uint)(ushort)(CONCAT15((char)((ulong)uVar50 >> 0x28),
                                                             CONCAT14((char)((ulong)uVar50 >> 0x20),
                                                                      (uint)(ushort)uVar50)) >> 0x20
                                                   ),(uint)(ushort)uVar48 * (uint)(ushort)uVar50);
              }
            }
          }
          if (uVar13 != uVar45) {
            uVar11 = uVar45 + 1;
            *(uint *)((long)&local_80 + (ulong)uVar45 * 4) =
                 (*(uint *)(puVar32 + (ulong)uVar45 * 2) & 0xffff) *
                 (*(uint *)(puVar24 + (ulong)uVar45 * 2) & 0xffff);
            if (uVar11 < uVar13) {
              uVar45 = uVar45 + 2;
              *(uint *)((long)&local_80 + (ulong)uVar11 * 4) =
                   (*(uint *)(puVar32 + (ulong)uVar11 * 2) & 0xffff) *
                   (*(uint *)(puVar24 + (ulong)uVar11 * 2) & 0xffff);
              if (uVar45 < uVar13) {
                *(uint *)((long)&local_80 + (ulong)uVar45 * 4) =
                     (*(uint *)(puVar32 + (ulong)uVar45 * 2) & 0xffff) *
                     (*(uint *)(puVar24 + (ulong)uVar45 * 2) & 0xffff);
              }
            }
          }
        }
      }
      param_2 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
    else {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar15 = FUN_004c8ea0(param_2,0);
      lVar16 = FUN_004c8ea0(param_2,1);
      uVar13 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar13 != 0) {
        puVar25 = *(uint **)(lVar15 + 0x98);
        puVar33 = *(uint **)(lVar16 + 0x98);
        local_80 = (ulong)*puVar33 * (ulong)*puVar25;
        if ((((((1 < uVar13) && (uStack_78 = (ulong)puVar33[2] * (ulong)puVar25[2], uVar13 != 2)) &&
              (local_70 = (ulong)puVar33[4] * (ulong)puVar25[4], uVar13 != 3)) &&
             ((((uStack_68 = (ulong)puVar33[6] * (ulong)puVar25[6], uVar13 != 4 &&
                (local_60 = (ulong)puVar33[8] * (ulong)puVar25[8], uVar13 != 5)) &&
               ((uStack_58 = (ulong)puVar33[10] * (ulong)puVar25[10], uVar13 != 6 &&
                ((local_50 = (ulong)puVar33[0xc] * (ulong)puVar25[0xc], uVar13 != 7 &&
                 (uStack_48 = (ulong)puVar33[0xe] * (ulong)puVar25[0xe], uVar13 != 8)))))) &&
              (local_40 = (ulong)puVar33[0x10] * (ulong)puVar25[0x10], uVar13 != 9)))) &&
            (((local_38 = (ulong)puVar33[0x12] * (ulong)puVar25[0x12], uVar13 != 10 &&
              (local_30 = (ulong)puVar33[0x14] * (ulong)puVar25[0x14], uVar13 != 0xb)) &&
             (local_28 = (ulong)puVar33[0x16] * (ulong)puVar25[0x16], uVar13 != 0xc)))) &&
           (((local_20 = (ulong)puVar33[0x18] * (ulong)puVar25[0x18], uVar13 != 0xd &&
             (local_18 = (ulong)puVar33[0x1a] * (ulong)puVar25[0x1a], uVar13 != 0xe)) &&
            (local_10 = (ulong)puVar33[0x1c] * (ulong)puVar25[0x1c], uVar13 != 0xf)))) {
          local_8 = (ulong)puVar33[0x1e] * (ulong)puVar25[0x1e];
        }
      }
      param_2 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44)
                             ,uVar13,&local_80);
    }
  }
  return param_2;
}

