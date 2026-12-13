// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00476bc0
// address: 0x476bc0
// body: available
// range: 0x476bc0-0x477d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00476bc0(undefined8 param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  double dVar12;
  double *pdVar13;
  long lVar14;
  long lVar15;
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
  
  lVar11 = FUN_004c8ea0(param_2,0);
  iVar8 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
  iVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar8 == 1) {
    if (iVar9 == 1) {
      lVar11 = FUN_004c8ea0(param_2,0);
      local_80 = 0.0;
      uStack_78 = 0;
      local_70 = 0.0;
      uStack_68 = 0;
      iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar8 != 0) {
        lVar14 = 0;
        do {
          FUN_004b69e0(*(undefined2 *)(*(long *)(lVar11 + 0x98) + lVar14));
          dVar12 = (double)FUN_004b6be0();
          *(ushort *)((long)&local_80 + lVar14) = -(ushort)(dVar12 != 0.0);
          lVar14 = lVar14 + 2;
        } while (lVar14 != ((ulong)(iVar8 - 1) + 1) * 2);
      }
LAB_004773ec:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar8,
                   &local_80);
      return;
    }
    if (iVar9 != 0) {
      if (iVar9 != 2) {
        lVar11 = FUN_004c8ea0(param_2,0);
        local_80 = 0.0;
        uStack_78 = 0;
        local_70 = 0.0;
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
        iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (iVar8 != 0) {
          lVar14 = 0;
          do {
            FUN_004b69e0(*(undefined2 *)(*(long *)(lVar11 + 0x98) + lVar14 * 2));
            dVar12 = (double)FUN_004b6be0();
            (&local_80)[lVar14] = -(ulong)(dVar12 != 0.0);
            lVar14 = lVar14 + 1;
          } while (lVar14 != (ulong)(iVar8 - 1) + 1);
        }
LAB_00477354:
        FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar8,
                     &local_80);
        return;
      }
      lVar11 = FUN_004c8ea0(param_2,0);
      local_80 = 0.0;
      uStack_78 = 0;
      local_70 = 0.0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar8 != 0) {
        lVar14 = 0;
        do {
          FUN_004b69e0(*(undefined2 *)(*(long *)(lVar11 + 0x98) + lVar14));
          dVar12 = (double)FUN_004b6be0();
          lVar15 = lVar14 * 2;
          lVar14 = lVar14 + 2;
          *(uint *)((long)&local_80 + lVar15) = -(uint)(dVar12 != 0.0);
        } while (lVar14 != ((ulong)(iVar8 - 1) + 1) * 2);
      }
LAB_00476c8c:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar8,
                   &local_80);
      return;
    }
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar8 != 0) {
      lVar14 = 0;
      do {
        FUN_004b69e0(*(undefined2 *)(*(long *)(lVar11 + 0x98) + lVar14 * 2));
        dVar12 = (double)FUN_004b6be0();
        *(char *)((long)&local_80 + lVar14) = -(dVar12 != 0.0);
        lVar14 = lVar14 + 1;
      } while (lVar14 != (ulong)(iVar8 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar8,
                 &local_80);
  }
  else if (iVar8 == 2) {
    if (iVar9 == 1) {
      lVar11 = FUN_004c8ea0(param_2,0);
      local_80 = 0.0;
      uStack_78 = 0;
      local_70 = 0.0;
      uStack_68 = 0;
      iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar8 != 0) {
        lVar14 = 0;
        do {
          dVar12 = (double)FUN_004b6be0(*(undefined4 *)(*(long *)(lVar11 + 0x98) + lVar14 * 2));
          *(ushort *)((long)&local_80 + lVar14) = -(ushort)(dVar12 != 0.0);
          lVar14 = lVar14 + 2;
        } while (lVar14 != ((ulong)(iVar8 - 1) + 1) * 2);
      }
      goto LAB_004773ec;
    }
    if (iVar9 != 0) {
      if (iVar9 != 2) {
        lVar11 = FUN_004c8ea0(param_2,0);
        local_80 = 0.0;
        uStack_78 = 0;
        local_70 = 0.0;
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
        iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (iVar8 != 0) {
          lVar14 = 0;
          do {
            dVar12 = (double)FUN_004b6be0(*(undefined4 *)(*(long *)(lVar11 + 0x98) + lVar14));
            lVar15 = lVar14 * 2;
            lVar14 = lVar14 + 4;
            *(ulong *)((long)&local_80 + lVar15) = -(ulong)(dVar12 != 0.0);
          } while (lVar14 != ((ulong)(iVar8 - 1) + 1) * 4);
        }
        goto LAB_00477354;
      }
      lVar11 = FUN_004c8ea0(param_2,0);
      local_80 = 0.0;
      uStack_78 = 0;
      local_70 = 0.0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar8 != 0) {
        lVar14 = 0;
        do {
          dVar12 = (double)FUN_004b6be0(*(undefined4 *)(*(long *)(lVar11 + 0x98) + lVar14));
          *(uint *)((long)&local_80 + lVar14) = -(uint)(dVar12 != 0.0);
          lVar14 = lVar14 + 4;
        } while (lVar14 != ((ulong)(iVar8 - 1) + 1) * 4);
      }
      goto LAB_00476c8c;
    }
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar8 != 0) {
      lVar14 = 0;
      lVar15 = 0;
      do {
        puVar1 = (undefined4 *)(*(long *)(lVar11 + 0x98) + lVar14);
        lVar14 = lVar14 + 4;
        dVar12 = (double)FUN_004b6be0(*puVar1);
        *(char *)((long)&local_80 + lVar15) = -(dVar12 != 0.0);
        lVar15 = lVar15 + 1;
      } while (lVar15 != (ulong)(iVar8 - 1) + 1);
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar8,
                 &local_80);
  }
  else if (iVar9 == 1) {
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    local_70 = 0.0;
    uStack_68 = 0;
    uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar7 = uStack_68;
    dVar6 = local_70;
    uVar5 = uStack_78;
    dVar12 = local_80;
    if (uVar10 != 0) {
      pdVar13 = *(double **)(lVar11 + 0x98);
      if ((&local_80 < pdVar13 + uVar10 && pdVar13 < (double *)((long)&local_80 + (ulong)uVar10 * 2)
          ) || (uVar10 < 8)) {
        local_80 = (double)CONCAT62(local_80._2_6_,-(ushort)(*pdVar13 != 0.0));
        if (1 < uVar10) {
          local_80._4_4_ = SUB84(dVar12,4);
          local_80._0_4_ = CONCAT22(-(ushort)(pdVar13[1] != 0.0),-(ushort)(*pdVar13 != 0.0));
          if (uVar10 != 2) {
            local_80._6_2_ = SUB82(dVar12,6);
            local_80._0_6_ = CONCAT24(-(ushort)(pdVar13[2] != 0.0),(undefined4)local_80);
            if ((uVar10 != 3) &&
               (local_80 = (double)CONCAT26(-(ushort)(pdVar13[3] != 0.0),(undefined6)local_80),
               uVar10 != 4)) {
              uStack_78 = CONCAT62(uStack_78._2_6_,-(ushort)(pdVar13[4] != 0.0));
              if (uVar10 != 5) {
                uStack_78._4_4_ = SUB84(uVar5,4);
                uStack_78._0_4_ =
                     CONCAT22(-(ushort)(pdVar13[5] != 0.0),-(ushort)(pdVar13[4] != 0.0));
                if (uVar10 != 6) {
                  uStack_78._6_2_ = SUB82(uVar5,6);
                  uStack_78._0_6_ = CONCAT24(-(ushort)(pdVar13[6] != 0.0),(undefined4)uStack_78);
                  if ((uVar10 >= 8) &&
                     (uStack_78 = CONCAT26(-(ushort)(pdVar13[7] != 0.0),(undefined6)uStack_78),
                     8 < uVar10)) {
                    local_70 = (double)CONCAT62(local_70._2_6_,-(ushort)(pdVar13[8] != 0.0));
                    if (uVar10 != 9) {
                      local_70._4_4_ = SUB84(dVar6,4);
                      local_70._0_4_ =
                           CONCAT22(-(ushort)(pdVar13[9] != 0.0),-(ushort)(pdVar13[8] != 0.0));
                      if (uVar10 != 10) {
                        local_70._6_2_ = SUB82(dVar6,6);
                        local_70._0_6_ =
                             CONCAT24(-(ushort)(pdVar13[10] != 0.0),(undefined4)local_70);
                        if ((uVar10 != 0xb) &&
                           (local_70 = (double)CONCAT26(-(ushort)(pdVar13[0xb] != 0.0),
                                                        (undefined6)local_70), uVar10 != 0xc)) {
                          uStack_68 = CONCAT62(uStack_68._2_6_,-(ushort)(pdVar13[0xc] != 0.0));
                          if (uVar10 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar7,4);
                            uStack_68._0_4_ =
                                 CONCAT22(-(ushort)(pdVar13[0xd] != 0.0),
                                          -(ushort)(pdVar13[0xc] != 0.0));
                            if (uVar10 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar7,6);
                              uStack_68._0_6_ =
                                   CONCAT24(-(ushort)(pdVar13[0xe] != 0.0),(undefined4)uStack_68);
                              if (uVar10 != 0xf) {
                                uStack_68 = CONCAT26(-(ushort)(pdVar13[0xf] != 0.0),
                                                     (undefined6)uStack_68);
                              }
                            }
                          }
                        }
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
        iVar8 = (uVar10 - 8 >> 3) + 1;
        uVar4 = iVar8 * 8;
        local_80 = (double)CONCAT26(-(ushort)(~-(pdVar13[3] == 0.0) & 1),
                                    CONCAT24(-(ushort)(~-(pdVar13[2] == 0.0) & 1),
                                             CONCAT22(-(ushort)(~-(pdVar13[1] == 0.0) & 1),
                                                      -(ushort)(~-(*pdVar13 == 0.0) & 1))));
        uStack_78 = CONCAT26(-(ushort)(~-(pdVar13[7] == 0.0) & 1),
                             CONCAT24(-(ushort)(~-(pdVar13[6] == 0.0) & 1),
                                      CONCAT22(-(ushort)(~-(pdVar13[5] == 0.0) & 1),
                                               -(ushort)(~-(pdVar13[4] == 0.0) & 1))));
        if (iVar8 != 1) {
          local_70 = (double)CONCAT26(-(ushort)(~-(pdVar13[0xb] == 0.0) & 1),
                                      CONCAT24(-(ushort)(~-(pdVar13[10] == 0.0) & 1),
                                               CONCAT22(-(ushort)(~-(pdVar13[9] == 0.0) & 1),
                                                        -(ushort)(~-(pdVar13[8] == 0.0) & 1))));
          uStack_68 = CONCAT26(-(ushort)(~-(pdVar13[0xf] == 0.0) & 1),
                               CONCAT24(-(ushort)(~-(pdVar13[0xe] == 0.0) & 1),
                                        CONCAT22(-(ushort)(~-(pdVar13[0xd] == 0.0) & 1),
                                                 -(ushort)(~-(pdVar13[0xc] == 0.0) & 1))));
        }
        if (uVar10 != uVar4) {
          uVar2 = uVar4 + 1;
          *(ushort *)((long)&local_80 + (ulong)uVar4 * 2) = -(ushort)(pdVar13[uVar4] != 0.0);
          if (uVar2 < uVar10) {
            uVar3 = uVar4 + 2;
            *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(pdVar13[uVar2] != 0.0);
            if (uVar3 < uVar10) {
              uVar2 = uVar4 + 3;
              *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) = -(ushort)(pdVar13[uVar3] != 0.0);
              if (uVar2 < uVar10) {
                uVar3 = uVar4 + 4;
                *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) = -(ushort)(pdVar13[uVar2] != 0.0);
                if (uVar3 < uVar10) {
                  uVar2 = uVar4 + 5;
                  *(ushort *)((long)&local_80 + (ulong)uVar3 * 2) = -(ushort)(pdVar13[uVar3] != 0.0)
                  ;
                  if (uVar2 < uVar10) {
                    uVar4 = uVar4 + 6;
                    *(ushort *)((long)&local_80 + (ulong)uVar2 * 2) =
                         -(ushort)(pdVar13[uVar2] != 0.0);
                    if (uVar4 < uVar10) {
                      *(ushort *)((long)&local_80 + (ulong)uVar4 * 2) =
                           -(ushort)(pdVar13[uVar4] != 0.0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar10,
                 &local_80);
  }
  else if (iVar9 == 0) {
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar5 = uStack_78;
    dVar12 = local_80;
    if (uVar10 != 0) {
      pdVar13 = *(double **)(lVar11 + 0x98);
      if ((&local_80 < pdVar13 + uVar10 && pdVar13 < (double *)((long)&local_80 + (ulong)uVar10)) ||
         (uVar10 < 0x10)) {
        local_80 = (double)CONCAT71(local_80._1_7_,-(*pdVar13 != 0.0));
        if (1 < uVar10) {
          local_80._2_6_ = SUB86(dVar12,2);
          local_80._0_2_ = CONCAT11(-(pdVar13[1] != 0.0),-(*pdVar13 != 0.0));
          if (uVar10 != 2) {
            local_80._3_5_ = SUB85(dVar12,3);
            local_80._0_3_ = CONCAT12(-(pdVar13[2] != 0.0),(undefined2)local_80);
            if (uVar10 != 3) {
              local_80._4_4_ = SUB84(dVar12,4);
              local_80._0_4_ = CONCAT13(-(pdVar13[3] != 0.0),(undefined3)local_80);
              if (uVar10 != 4) {
                local_80._5_3_ = SUB83(dVar12,5);
                local_80._0_5_ = CONCAT14(-(pdVar13[4] != 0.0),(undefined4)local_80);
                if (uVar10 != 5) {
                  local_80._6_2_ = SUB82(dVar12,6);
                  local_80._0_6_ = CONCAT15(-(pdVar13[5] != 0.0),(undefined5)local_80);
                  if (uVar10 != 6) {
                    local_80._7_1_ = SUB81(dVar12,7);
                    local_80._0_7_ = CONCAT16(-(pdVar13[6] != 0.0),(undefined6)local_80);
                    if ((uVar10 != 7) &&
                       (local_80 = (double)CONCAT17(-(pdVar13[7] != 0.0),(undefined7)local_80),
                       uVar10 != 8)) {
                      uStack_78 = CONCAT71(uStack_78._1_7_,-(pdVar13[8] != 0.0));
                      if (uVar10 != 9) {
                        uStack_78._2_6_ = SUB86(uVar5,2);
                        uStack_78._0_2_ = CONCAT11(-(pdVar13[9] != 0.0),-(pdVar13[8] != 0.0));
                        if (uVar10 != 10) {
                          uStack_78._3_5_ = SUB85(uVar5,3);
                          uStack_78._0_3_ = CONCAT12(-(pdVar13[10] != 0.0),(undefined2)uStack_78);
                          if (uVar10 != 0xb) {
                            uStack_78._4_4_ = SUB84(uVar5,4);
                            uStack_78._0_4_ = CONCAT13(-(pdVar13[0xb] != 0.0),(undefined3)uStack_78)
                            ;
                            if (uVar10 != 0xc) {
                              uStack_78._5_3_ = SUB83(uVar5,5);
                              uStack_78._0_5_ =
                                   CONCAT14(-(pdVar13[0xc] != 0.0),(undefined4)uStack_78);
                              if (uVar10 != 0xd) {
                                uStack_78._6_2_ = SUB82(uVar5,6);
                                uStack_78._0_6_ =
                                     CONCAT15(-(pdVar13[0xd] != 0.0),(undefined5)uStack_78);
                                if (uVar10 != 0xe) {
                                  uStack_78._7_1_ = SUB81(uVar5,7);
                                  uStack_78._0_7_ =
                                       CONCAT16(-(pdVar13[0xe] != 0.0),(undefined6)uStack_78);
                                  if (uVar10 >= 0x10) {
                                    uStack_78 = CONCAT17(-(pdVar13[0xf] != 0.0),
                                                         (undefined7)uStack_78);
                                  }
                                }
                              }
                            }
                          }
                        }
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
        local_80 = (double)CONCAT17(-(~-(pdVar13[7] == 0.0) & 1U),
                                    CONCAT16(-(~-(pdVar13[6] == 0.0) & 1U),
                                             CONCAT15(-(~-(pdVar13[5] == 0.0) & 1U),
                                                      CONCAT14(-(~-(pdVar13[4] == 0.0) & 1U),
                                                               CONCAT13(-(~-(pdVar13[3] == 0.0) & 1U
                                                                         ),CONCAT12(-(~-(pdVar13[2]
                                                                                        == 0.0) & 1U
                                                                                     ),CONCAT11(-(~-
                                                  (pdVar13[1] == 0.0) & 1U),
                                                  -(~-(*pdVar13 == 0.0) & 1U))))))));
        uStack_78 = CONCAT17(-(~-(pdVar13[0xf] == 0.0) & 1U),
                             CONCAT16(-(~-(pdVar13[0xe] == 0.0) & 1U),
                                      CONCAT15(-(~-(pdVar13[0xd] == 0.0) & 1U),
                                               CONCAT14(-(~-(pdVar13[0xc] == 0.0) & 1U),
                                                        CONCAT13(-(~-(pdVar13[0xb] == 0.0) & 1U),
                                                                 CONCAT12(-(~-(pdVar13[10] == 0.0) &
                                                                           1U),CONCAT11(-(~-(pdVar13
                                                  [9] == 0.0) & 1U),-(~-(pdVar13[8] == 0.0) & 1U))))
                                                  ))));
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar10,
                 &local_80);
  }
  else if (iVar9 == 2) {
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    local_70 = 0.0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar10 != 0) {
      pdVar13 = *(double **)(lVar11 + 0x98);
      if ((&local_80 < pdVar13 + uVar10 && pdVar13 < (double *)((long)&local_80 + (ulong)uVar10 * 4)
          ) || (uVar10 < 4)) {
        local_80 = (double)CONCAT44(local_80._4_4_,-(uint)(*pdVar13 != 0.0));
        if ((1 < uVar10) &&
           (local_80 = (double)CONCAT44(-(uint)(pdVar13[1] != 0.0),-(uint)(*pdVar13 != 0.0)),
           uVar10 != 2)) {
          uStack_78 = CONCAT44(uStack_78._4_4_,-(uint)(pdVar13[2] != 0.0));
          if ((uVar10 >= 4) &&
             (uStack_78 = CONCAT44(-(uint)(pdVar13[3] != 0.0),-(uint)(pdVar13[2] != 0.0)),
             4 < uVar10)) {
            local_70 = (double)CONCAT44(local_70._4_4_,-(uint)(pdVar13[4] != 0.0));
            if ((uVar10 != 5) &&
               (local_70 = (double)CONCAT44(-(uint)(pdVar13[5] != 0.0),-(uint)(pdVar13[4] != 0.0)),
               uVar10 != 6)) {
              uStack_68 = CONCAT44(uStack_68._4_4_,-(uint)(pdVar13[6] != 0.0));
              if ((uVar10 != 7) &&
                 (uStack_68 = CONCAT44(-(uint)(pdVar13[7] != 0.0),-(uint)(pdVar13[6] != 0.0)),
                 uVar10 != 8)) {
                local_60 = CONCAT44(local_60._4_4_,-(uint)(pdVar13[8] != 0.0));
                if ((uVar10 != 9) &&
                   (local_60 = CONCAT44(-(uint)(pdVar13[9] != 0.0),-(uint)(pdVar13[8] != 0.0)),
                   uVar10 != 10)) {
                  uStack_58 = CONCAT44(uStack_58._4_4_,-(uint)(pdVar13[10] != 0.0));
                  if ((uVar10 != 0xb) &&
                     (uStack_58 = CONCAT44(-(uint)(pdVar13[0xb] != 0.0),-(uint)(pdVar13[10] != 0.0))
                     , uVar10 != 0xc)) {
                    local_50 = CONCAT44(local_50._4_4_,-(uint)(pdVar13[0xc] != 0.0));
                    if ((uVar10 != 0xd) &&
                       (local_50 = CONCAT44(-(uint)(pdVar13[0xd] != 0.0),
                                            -(uint)(pdVar13[0xc] != 0.0)), uVar10 != 0xe)) {
                      uStack_48 = CONCAT44(uStack_48._4_4_,-(uint)(pdVar13[0xe] != 0.0));
                      if (uVar10 != 0xf) {
                        uStack_48 = CONCAT44(-(uint)(pdVar13[0xf] != 0.0),
                                             -(uint)(pdVar13[0xe] != 0.0));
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
        iVar8 = (uVar10 - 4 >> 2) + 1;
        uVar4 = iVar8 * 4;
        local_80 = (double)CONCAT44(-(uint)(~-(pdVar13[1] == 0.0) & 1),
                                    -(uint)(~-(*pdVar13 == 0.0) & 1));
        uStack_78 = CONCAT44(-(uint)(~-(pdVar13[3] == 0.0) & 1),-(uint)(~-(pdVar13[2] == 0.0) & 1));
        if (iVar8 != 1) {
          local_70 = (double)CONCAT44(-(uint)(~-(pdVar13[5] == 0.0) & 1),
                                      -(uint)(~-(pdVar13[4] == 0.0) & 1));
          uStack_68 = CONCAT44(-(uint)(~-(pdVar13[7] == 0.0) & 1),-(uint)(~-(pdVar13[6] == 0.0) & 1)
                              );
          if (iVar8 != 2) {
            local_60 = CONCAT44(-(uint)(~-(pdVar13[9] == 0.0) & 1),
                                -(uint)(~-(pdVar13[8] == 0.0) & 1));
            uStack_58 = CONCAT44(-(uint)(~-(pdVar13[0xb] == 0.0) & 1),
                                 -(uint)(~-(pdVar13[10] == 0.0) & 1));
            if (iVar8 != 3) {
              local_50 = CONCAT44(-(uint)(~-(pdVar13[0xd] == 0.0) & 1),
                                  -(uint)(~-(pdVar13[0xc] == 0.0) & 1));
              uStack_48 = CONCAT44(-(uint)(~-(pdVar13[0xf] == 0.0) & 1),
                                   -(uint)(~-(pdVar13[0xe] == 0.0) & 1));
            }
          }
        }
        if (uVar10 != uVar4) {
          uVar2 = uVar4 + 1;
          *(uint *)((long)&local_80 + (ulong)uVar4 * 4) = -(uint)(pdVar13[uVar4] != 0.0);
          if (uVar2 < uVar10) {
            uVar4 = uVar4 + 2;
            *(uint *)((long)&local_80 + (ulong)uVar2 * 4) = -(uint)(pdVar13[uVar2] != 0.0);
            if (uVar4 < uVar10) {
              *(uint *)((long)&local_80 + (ulong)uVar4 * 4) = -(uint)(pdVar13[uVar4] != 0.0);
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar10,
                 &local_80);
  }
  else {
    lVar11 = FUN_004c8ea0(param_2,0);
    local_80 = 0.0;
    uStack_78 = 0;
    local_70 = 0.0;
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
    uVar10 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar10 != 0) {
      pdVar13 = *(double **)(lVar11 + 0x98);
      if ((uVar10 < 4) || (&local_80 < pdVar13 + 2 && pdVar13 < &local_70)) {
        local_80 = (double)-(ulong)(*pdVar13 != 0.0);
        if (((((1 < uVar10) &&
              (((uStack_78 = -(ulong)(pdVar13[1] != 0.0), uVar10 != 2 &&
                (local_70 = (double)-(ulong)(pdVar13[2] != 0.0), uVar10 >= 4)) &&
               (uStack_68 = -(ulong)(pdVar13[3] != 0.0), 4 < uVar10)))) &&
             (((local_60 = -(ulong)(pdVar13[4] != 0.0), uVar10 != 5 &&
               (uStack_58 = -(ulong)(pdVar13[5] != 0.0), uVar10 != 6)) &&
              (local_50 = -(ulong)(pdVar13[6] != 0.0), uVar10 != 7)))) &&
            ((uStack_48 = -(ulong)(pdVar13[7] != 0.0), uVar10 != 8 &&
             (local_40 = -(ulong)(pdVar13[8] != 0.0), uVar10 != 9)))) &&
           ((lStack_38 = -(ulong)(pdVar13[9] != 0.0), uVar10 != 10 &&
            ((((local_30 = -(ulong)(pdVar13[10] != 0.0), uVar10 != 0xb &&
               (lStack_28 = -(ulong)(pdVar13[0xb] != 0.0), uVar10 != 0xc)) &&
              (local_20 = -(ulong)(pdVar13[0xc] != 0.0), uVar10 != 0xd)) &&
             ((lStack_18 = -(ulong)(pdVar13[0xd] != 0.0), uVar10 != 0xe &&
              (local_10 = -(ulong)(pdVar13[0xe] != 0.0), uVar10 != 0xf)))))))) {
          lStack_8 = -(ulong)(pdVar13[0xf] != 0.0);
        }
      }
      else {
        iVar8 = (uVar10 - 2 >> 1) + 1;
        uVar4 = iVar8 * 2;
        local_80 = (double)-(ulong)(~-(*pdVar13 == 0.0) & 1);
        uStack_78 = -(ulong)(~-(pdVar13[1] == 0.0) & 1);
        local_70 = (double)-(ulong)(~-(pdVar13[2] == 0.0) & 1);
        uStack_68 = -(ulong)(~-(pdVar13[3] == 0.0) & 1);
        if (iVar8 != 2) {
          local_60 = -(ulong)(~-(pdVar13[4] == 0.0) & 1);
          uStack_58 = -(ulong)(~-(pdVar13[5] == 0.0) & 1);
          if (iVar8 != 3) {
            local_50 = -(ulong)(~-(pdVar13[6] == 0.0) & 1);
            uStack_48 = -(ulong)(~-(pdVar13[7] == 0.0) & 1);
            if (iVar8 != 4) {
              local_40 = -(ulong)(~-(pdVar13[8] == 0.0) & 1);
              lStack_38 = -(ulong)(~-(pdVar13[9] == 0.0) & 1);
              if (iVar8 != 5) {
                local_30 = -(ulong)(~-(pdVar13[10] == 0.0) & 1);
                lStack_28 = -(ulong)(~-(pdVar13[0xb] == 0.0) & 1);
                if (iVar8 != 6) {
                  local_20 = -(ulong)(~-(pdVar13[0xc] == 0.0) & 1);
                  lStack_18 = -(ulong)(~-(pdVar13[0xd] == 0.0) & 1);
                  if (iVar8 != 7) {
                    local_10 = -(ulong)(~-(pdVar13[0xe] == 0.0) & 1);
                    lStack_8 = -(ulong)(~-(pdVar13[0xf] == 0.0) & 1);
                  }
                }
              }
            }
          }
        }
        if (uVar10 != uVar4) {
          (&local_80)[uVar4] = -(ulong)(pdVar13[uVar4] != 0.0);
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar10,
                 &local_80);
  }
  return;
}

