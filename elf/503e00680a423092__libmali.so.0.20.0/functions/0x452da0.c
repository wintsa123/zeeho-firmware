// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00452da0
// address: 0x452da0
// body: available
// range: 0x452da0-0x453ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00452da0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = FUN_004c8ea0(param_2,0);
  iVar4 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 2) {
    if (iVar5 != 0) {
      lVar7 = FUN_004c8ea0(param_2,0);
      local_30 = 0;
      uStack_28 = 0;
      local_40 = 0;
      uStack_38 = 0;
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar12 = uStack_28;
      uVar11 = local_30;
      uVar10 = uStack_38;
      uVar9 = local_40;
      if (uVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar7 + 0x98);
        if ((&local_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 4) &&
             puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6 * 2)) || (uVar6 < 8)) {
          local_40 = CONCAT62(local_40._2_6_,*(undefined2 *)((long)puVar8 + 2));
          if (1 < uVar6) {
            local_40._4_4_ = SUB84(uVar9,4);
            local_40._0_4_ =
                 CONCAT22(*(undefined2 *)((long)puVar8 + 6),*(undefined2 *)((long)puVar8 + 2));
            if (uVar6 != 2) {
              local_40._6_2_ = SUB82(uVar9,6);
              local_40._0_6_ = CONCAT24(*(undefined2 *)((long)puVar8 + 10),(undefined4)local_40);
              if ((uVar6 != 3) &&
                 (local_40 = CONCAT26(*(undefined2 *)((long)puVar8 + 0xe),(undefined6)local_40),
                 uVar6 != 4)) {
                uStack_38 = CONCAT62(uStack_38._2_6_,*(undefined2 *)((long)puVar8 + 0x12));
                if (uVar6 != 5) {
                  uStack_38._4_4_ = SUB84(uVar10,4);
                  uStack_38._0_4_ =
                       CONCAT22(*(undefined2 *)((long)puVar8 + 0x16),
                                *(undefined2 *)((long)puVar8 + 0x12));
                  if (uVar6 != 6) {
                    uStack_38._6_2_ = SUB82(uVar10,6);
                    uStack_38._0_6_ =
                         CONCAT24(*(undefined2 *)((long)puVar8 + 0x1a),(undefined4)uStack_38);
                    if ((uVar6 >= 8) &&
                       (uStack_38 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x1e),
                                             (undefined6)uStack_38), 8 < uVar6)) {
                      local_30 = CONCAT62(local_30._2_6_,*(undefined2 *)((long)puVar8 + 0x22));
                      if (uVar6 != 9) {
                        local_30._4_4_ = SUB84(uVar11,4);
                        local_30._0_4_ =
                             CONCAT22(*(undefined2 *)((long)puVar8 + 0x26),
                                      *(undefined2 *)((long)puVar8 + 0x22));
                        if (uVar6 != 10) {
                          local_30._6_2_ = SUB82(uVar11,6);
                          local_30._0_6_ =
                               CONCAT24(*(undefined2 *)((long)puVar8 + 0x2a),(undefined4)local_30);
                          if ((uVar6 != 0xb) &&
                             (local_30 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x2e),
                                                  (undefined6)local_30), uVar6 != 0xc)) {
                            uStack_28 = CONCAT62(uStack_28._2_6_,
                                                 *(undefined2 *)((long)puVar8 + 0x32));
                            if (uVar6 != 0xd) {
                              uStack_28._4_4_ = SUB84(uVar12,4);
                              uStack_28._0_4_ =
                                   CONCAT22(*(undefined2 *)((long)puVar8 + 0x36),
                                            *(undefined2 *)((long)puVar8 + 0x32));
                              if (uVar6 != 0xe) {
                                uStack_28._6_2_ = SUB82(uVar12,6);
                                uStack_28._0_6_ =
                                     CONCAT24(*(undefined2 *)((long)puVar8 + 0x3a),
                                              (undefined4)uStack_28);
                                if (uVar6 != 0xf) {
                                  uStack_28 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x3e),
                                                       (undefined6)uStack_28);
                                }
                              }
                            }
                          }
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
          iVar4 = (uVar6 - 8 >> 3) + 1;
          uVar3 = iVar4 * 8;
          local_40 = CONCAT26((short)((ulong)puVar8[1] >> 0x30),
                              CONCAT24((short)((ulong)puVar8[1] >> 0x10),
                                       CONCAT22((short)((ulong)*puVar8 >> 0x30),
                                                (short)((ulong)*puVar8 >> 0x10))));
          uStack_38 = CONCAT26((short)((ulong)puVar8[3] >> 0x30),
                               CONCAT24((short)((ulong)puVar8[3] >> 0x10),
                                        CONCAT22((short)((ulong)puVar8[2] >> 0x30),
                                                 (short)((ulong)puVar8[2] >> 0x10))));
          if (iVar4 != 1) {
            local_30 = CONCAT26((short)((ulong)puVar8[5] >> 0x30),
                                CONCAT24((short)((ulong)puVar8[5] >> 0x10),
                                         CONCAT22((short)((ulong)puVar8[4] >> 0x30),
                                                  (short)((ulong)puVar8[4] >> 0x10))));
            uStack_28 = CONCAT26((short)((ulong)puVar8[7] >> 0x30),
                                 CONCAT24((short)((ulong)puVar8[7] >> 0x10),
                                          CONCAT22((short)((ulong)puVar8[6] >> 0x30),
                                                   (short)((ulong)puVar8[6] >> 0x10))));
          }
          if (uVar6 != uVar3) {
            uVar1 = uVar3 + 1;
            *(short *)((long)&local_40 + (ulong)uVar3 * 2) =
                 (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar3 * 4) >> 0x10);
            if (uVar1 < uVar6) {
              uVar2 = uVar3 + 2;
              *(short *)((long)&local_40 + (ulong)uVar1 * 2) =
                   (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4) >> 0x10);
              if (uVar2 < uVar6) {
                uVar1 = uVar3 + 3;
                *(short *)((long)&local_40 + (ulong)uVar2 * 2) =
                     (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4) >> 0x10);
                if (uVar1 < uVar6) {
                  uVar2 = uVar3 + 4;
                  *(short *)((long)&local_40 + (ulong)uVar1 * 2) =
                       (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4) >> 0x10);
                  if (uVar2 < uVar6) {
                    uVar1 = uVar3 + 5;
                    *(short *)((long)&local_40 + (ulong)uVar2 * 2) =
                         (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4) >> 0x10);
                    if (uVar1 < uVar6) {
                      uVar3 = uVar3 + 6;
                      *(short *)((long)&local_40 + (ulong)uVar1 * 2) =
                           (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4) >> 0x10);
                      if (uVar3 < uVar6) {
                        *(short *)((long)&local_40 + (ulong)uVar3 * 2) =
                             (short)((uint)*(undefined4 *)((long)puVar8 + (ulong)uVar3 * 4) >> 0x10)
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
LAB_00453188:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                   &local_40);
      return;
    }
    lVar7 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = local_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&local_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 4) &&
           puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6)) || (uVar6 < 0x10)) {
        local_40 = CONCAT71(local_40._1_7_,*(undefined1 *)((long)puVar8 + 3));
        if (1 < uVar6) {
          local_40._2_6_ = SUB86(uVar9,2);
          local_40._0_2_ =
               CONCAT11(*(undefined1 *)((long)puVar8 + 7),*(undefined1 *)((long)puVar8 + 3));
          if (uVar6 != 2) {
            local_40._3_5_ = SUB85(uVar9,3);
            local_40._0_3_ = CONCAT12(*(undefined1 *)((long)puVar8 + 0xb),(undefined2)local_40);
            if (uVar6 != 3) {
              local_40._4_4_ = SUB84(uVar9,4);
              local_40._0_4_ = CONCAT13(*(undefined1 *)((long)puVar8 + 0xf),(undefined3)local_40);
              if (uVar6 != 4) {
                local_40._5_3_ = SUB83(uVar9,5);
                local_40._0_5_ = CONCAT14(*(undefined1 *)((long)puVar8 + 0x13),(undefined4)local_40)
                ;
                if (uVar6 != 5) {
                  local_40._6_2_ = SUB82(uVar9,6);
                  local_40._0_6_ =
                       CONCAT15(*(undefined1 *)((long)puVar8 + 0x17),(undefined5)local_40);
                  if (uVar6 != 6) {
                    local_40._7_1_ = SUB81(uVar9,7);
                    local_40._0_7_ =
                         CONCAT16(*(undefined1 *)((long)puVar8 + 0x1b),(undefined6)local_40);
                    if ((uVar6 != 7) &&
                       (local_40 = CONCAT17(*(undefined1 *)((long)puVar8 + 0x1f),
                                            (undefined7)local_40), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,*(undefined1 *)((long)puVar8 + 0x23));
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ =
                             CONCAT11(*(undefined1 *)((long)puVar8 + 0x27),
                                      *(undefined1 *)((long)puVar8 + 0x23));
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ =
                               CONCAT12(*(undefined1 *)((long)puVar8 + 0x2b),(undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ =
                                 CONCAT13(*(undefined1 *)((long)puVar8 + 0x2f),(undefined3)uStack_38
                                         );
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ =
                                   CONCAT14(*(undefined1 *)((long)puVar8 + 0x33),
                                            (undefined4)uStack_38);
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ =
                                     CONCAT15(*(undefined1 *)((long)puVar8 + 0x37),
                                              (undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16(*(undefined1 *)((long)puVar8 + 0x3b),
                                                (undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17(*(undefined1 *)((long)puVar8 + 0x3f),
                                                         (undefined7)uStack_38);
                                  }
                                }
                              }
                            }
                          }
                        }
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
        local_40 = CONCAT17((char)((ulong)puVar8[3] >> 0x38),
                            CONCAT16((char)((ulong)puVar8[3] >> 0x18),
                                     CONCAT15((char)((ulong)puVar8[2] >> 0x38),
                                              CONCAT14((char)((ulong)puVar8[2] >> 0x18),
                                                       CONCAT13((char)((ulong)puVar8[1] >> 0x38),
                                                                CONCAT12((char)((ulong)puVar8[1] >>
                                                                               0x18),
                                                                         CONCAT11((char)((ulong)*
                                                  puVar8 >> 0x38),(char)((ulong)*puVar8 >> 0x18)))))
                                             )));
        uStack_38 = CONCAT17((char)((ulong)puVar8[7] >> 0x38),
                             CONCAT16((char)((ulong)puVar8[7] >> 0x18),
                                      CONCAT15((char)((ulong)puVar8[6] >> 0x38),
                                               CONCAT14((char)((ulong)puVar8[6] >> 0x18),
                                                        CONCAT13((char)((ulong)puVar8[5] >> 0x38),
                                                                 CONCAT12((char)((ulong)puVar8[5] >>
                                                                                0x18),
                                                                          CONCAT11((char)((ulong)
                                                  puVar8[4] >> 0x38),
                                                  (char)((ulong)puVar8[4] >> 0x18))))))));
      }
    }
  }
  else if (iVar4 == 3) {
    if (iVar5 != 0) {
      if (iVar5 != 1) {
        lVar7 = FUN_004c8ea0(param_2,0);
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar6 != 0) {
          puVar8 = *(undefined8 **)(lVar7 + 0x98);
          if ((&local_40 < puVar8 + uVar6 &&
               puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6 * 4)) || (uVar6 < 5)) {
            local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)((long)puVar8 + 4));
            if ((1 < uVar6) &&
               (local_40 = CONCAT44(*(undefined4 *)((long)puVar8 + 0xc),
                                    *(undefined4 *)((long)puVar8 + 4)), uVar6 != 2)) {
              uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)((long)puVar8 + 0x14));
              if ((uVar6 != 3) &&
                 (uStack_38 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x1c),
                                       *(undefined4 *)((long)puVar8 + 0x14)), uVar6 >= 5)) {
                local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)((long)puVar8 + 0x24));
                if ((5 < uVar6) &&
                   (local_30 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x2c),
                                        *(undefined4 *)((long)puVar8 + 0x24)), uVar6 != 6)) {
                  uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)((long)puVar8 + 0x34));
                  if ((uVar6 != 7) &&
                     (uStack_28 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x3c),
                                           *(undefined4 *)((long)puVar8 + 0x34)), uVar6 != 8)) {
                    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)((long)puVar8 + 0x44));
                    if ((uVar6 != 9) &&
                       (local_20 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x4c),
                                            *(undefined4 *)((long)puVar8 + 0x44)), uVar6 != 10)) {
                      uStack_18 = CONCAT44(uStack_18._4_4_,*(undefined4 *)((long)puVar8 + 0x54));
                      if ((uVar6 != 0xb) &&
                         (uStack_18 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x5c),
                                               *(undefined4 *)((long)puVar8 + 0x54)), uVar6 != 0xc))
                      {
                        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)((long)puVar8 + 100));
                        if ((uVar6 != 0xd) &&
                           (local_10 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x6c),
                                                *(undefined4 *)((long)puVar8 + 100)), uVar6 != 0xe))
                        {
                          uStack_8 = CONCAT44(uStack_8._4_4_,*(undefined4 *)((long)puVar8 + 0x74));
                          if (uVar6 != 0xf) {
                            uStack_8 = CONCAT44(*(undefined4 *)((long)puVar8 + 0x7c),
                                                *(undefined4 *)((long)puVar8 + 0x74));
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
            iVar4 = (uVar6 - 4 >> 2) + 1;
            uVar3 = iVar4 * 4;
            local_40 = CONCAT44((int)((ulong)puVar8[1] >> 0x20),(int)((ulong)*puVar8 >> 0x20));
            uStack_38 = CONCAT44((int)((ulong)puVar8[3] >> 0x20),(int)((ulong)puVar8[2] >> 0x20));
            if (iVar4 != 1) {
              local_30 = CONCAT44((int)((ulong)puVar8[5] >> 0x20),(int)((ulong)puVar8[4] >> 0x20));
              uStack_28 = CONCAT44((int)((ulong)puVar8[7] >> 0x20),(int)((ulong)puVar8[6] >> 0x20));
              if (iVar4 != 2) {
                local_20 = CONCAT44((int)((ulong)puVar8[9] >> 0x20),(int)((ulong)puVar8[8] >> 0x20))
                ;
                uStack_18 = CONCAT44((int)((ulong)puVar8[0xb] >> 0x20),
                                     (int)((ulong)puVar8[10] >> 0x20));
                if (iVar4 != 3) {
                  local_10 = CONCAT44((int)((ulong)puVar8[0xd] >> 0x20),
                                      (int)((ulong)puVar8[0xc] >> 0x20));
                  uStack_8 = CONCAT44((int)((ulong)puVar8[0xf] >> 0x20),
                                      (int)((ulong)puVar8[0xe] >> 0x20));
                }
              }
            }
            if (uVar6 != uVar3) {
              uVar1 = uVar3 + 1;
              *(int *)((long)&local_40 + (ulong)uVar3 * 4) = (int)((ulong)puVar8[uVar3] >> 0x20);
              if (uVar1 < uVar6) {
                uVar3 = uVar3 + 2;
                *(int *)((long)&local_40 + (ulong)uVar1 * 4) = (int)((ulong)puVar8[uVar1] >> 0x20);
                if (uVar3 < uVar6) {
                  *(int *)((long)&local_40 + (ulong)uVar3 * 4) = (int)((ulong)puVar8[uVar3] >> 0x20)
                  ;
                }
              }
            }
          }
        }
        FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                     &local_40);
        return;
      }
      lVar7 = FUN_004c8ea0(param_2,0);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar12 = uStack_28;
      uVar11 = local_30;
      uVar10 = uStack_38;
      uVar9 = local_40;
      if (uVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar7 + 0x98);
        if ((&local_40 < puVar8 + uVar6 &&
             puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6 * 2)) || (uVar6 < 8)) {
          local_40 = CONCAT62(local_40._2_6_,*(undefined2 *)((long)puVar8 + 6));
          if (1 < uVar6) {
            local_40._4_4_ = SUB84(uVar9,4);
            local_40._0_4_ =
                 CONCAT22(*(undefined2 *)((long)puVar8 + 0xe),*(undefined2 *)((long)puVar8 + 6));
            if (uVar6 != 2) {
              local_40._6_2_ = SUB82(uVar9,6);
              local_40._0_6_ = CONCAT24(*(undefined2 *)((long)puVar8 + 0x16),(undefined4)local_40);
              if ((uVar6 != 3) &&
                 (local_40 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x1e),(undefined6)local_40),
                 uVar6 != 4)) {
                uStack_38 = CONCAT62(uStack_38._2_6_,*(undefined2 *)((long)puVar8 + 0x26));
                if (uVar6 != 5) {
                  uStack_38._4_4_ = SUB84(uVar10,4);
                  uStack_38._0_4_ =
                       CONCAT22(*(undefined2 *)((long)puVar8 + 0x2e),
                                *(undefined2 *)((long)puVar8 + 0x26));
                  if (uVar6 != 6) {
                    uStack_38._6_2_ = SUB82(uVar10,6);
                    uStack_38._0_6_ =
                         CONCAT24(*(undefined2 *)((long)puVar8 + 0x36),(undefined4)uStack_38);
                    if ((uVar6 >= 8) &&
                       (uStack_38 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x3e),
                                             (undefined6)uStack_38), 8 < uVar6)) {
                      local_30 = CONCAT62(local_30._2_6_,*(undefined2 *)((long)puVar8 + 0x46));
                      if (uVar6 != 9) {
                        local_30._4_4_ = SUB84(uVar11,4);
                        local_30._0_4_ =
                             CONCAT22(*(undefined2 *)((long)puVar8 + 0x4e),
                                      *(undefined2 *)((long)puVar8 + 0x46));
                        if (uVar6 != 10) {
                          local_30._6_2_ = SUB82(uVar11,6);
                          local_30._0_6_ =
                               CONCAT24(*(undefined2 *)((long)puVar8 + 0x56),(undefined4)local_30);
                          if ((uVar6 != 0xb) &&
                             (local_30 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x5e),
                                                  (undefined6)local_30), uVar6 != 0xc)) {
                            uStack_28 = CONCAT62(uStack_28._2_6_,
                                                 *(undefined2 *)((long)puVar8 + 0x66));
                            if (uVar6 != 0xd) {
                              uStack_28._4_4_ = SUB84(uVar12,4);
                              uStack_28._0_4_ =
                                   CONCAT22(*(undefined2 *)((long)puVar8 + 0x6e),
                                            *(undefined2 *)((long)puVar8 + 0x66));
                              if (uVar6 != 0xe) {
                                uStack_28._6_2_ = SUB82(uVar12,6);
                                uStack_28._0_6_ =
                                     CONCAT24(*(undefined2 *)((long)puVar8 + 0x76),
                                              (undefined4)uStack_28);
                                if (uVar6 != 0xf) {
                                  uStack_28 = CONCAT26(*(undefined2 *)((long)puVar8 + 0x7e),
                                                       (undefined6)uStack_28);
                                }
                              }
                            }
                          }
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
          iVar4 = (uVar6 - 8 >> 3) + 1;
          uVar3 = iVar4 * 8;
          local_40 = CONCAT26((short)((ulong)puVar8[3] >> 0x30),
                              CONCAT24((short)((ulong)puVar8[2] >> 0x30),
                                       CONCAT22((short)((ulong)puVar8[1] >> 0x30),
                                                (short)((ulong)*puVar8 >> 0x30))));
          uStack_38 = CONCAT26((short)((ulong)puVar8[7] >> 0x30),
                               CONCAT24((short)((ulong)puVar8[6] >> 0x30),
                                        CONCAT22((short)((ulong)puVar8[5] >> 0x30),
                                                 (short)((ulong)puVar8[4] >> 0x30))));
          if (iVar4 != 1) {
            local_30 = CONCAT26((short)((ulong)puVar8[0xb] >> 0x30),
                                CONCAT24((short)((ulong)puVar8[10] >> 0x30),
                                         CONCAT22((short)((ulong)puVar8[9] >> 0x30),
                                                  (short)((ulong)puVar8[8] >> 0x30))));
            uStack_28 = CONCAT26((short)((ulong)puVar8[0xf] >> 0x30),
                                 CONCAT24((short)((ulong)puVar8[0xe] >> 0x30),
                                          CONCAT22((short)((ulong)puVar8[0xd] >> 0x30),
                                                   (short)((ulong)puVar8[0xc] >> 0x30))));
          }
          if (uVar6 != uVar3) {
            uVar1 = uVar3 + 1;
            *(short *)((long)&local_40 + (ulong)uVar3 * 2) = (short)((ulong)puVar8[uVar3] >> 0x30);
            if (uVar1 < uVar6) {
              uVar2 = uVar3 + 2;
              *(short *)((long)&local_40 + (ulong)uVar1 * 2) = (short)((ulong)puVar8[uVar1] >> 0x30)
              ;
              if (uVar2 < uVar6) {
                uVar1 = uVar3 + 3;
                *(short *)((long)&local_40 + (ulong)uVar2 * 2) =
                     (short)((ulong)puVar8[uVar2] >> 0x30);
                if (uVar1 < uVar6) {
                  uVar2 = uVar3 + 4;
                  *(short *)((long)&local_40 + (ulong)uVar1 * 2) =
                       (short)((ulong)puVar8[uVar1] >> 0x30);
                  if (uVar2 < uVar6) {
                    uVar1 = uVar3 + 5;
                    *(short *)((long)&local_40 + (ulong)uVar2 * 2) =
                         (short)((ulong)puVar8[uVar2] >> 0x30);
                    if (uVar1 < uVar6) {
                      uVar3 = uVar3 + 6;
                      *(short *)((long)&local_40 + (ulong)uVar1 * 2) =
                           (short)((ulong)puVar8[uVar1] >> 0x30);
                      if (uVar3 < uVar6) {
                        *(short *)((long)&local_40 + (ulong)uVar3 * 2) =
                             (short)((ulong)puVar8[uVar3] >> 0x30);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00453188;
    }
    lVar7 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = local_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&local_40 < puVar8 + uVar6 && puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6)) ||
         (uVar6 < 0x10)) {
        local_40 = CONCAT71(local_40._1_7_,*(undefined1 *)((long)puVar8 + 7));
        if (1 < uVar6) {
          local_40._2_6_ = SUB86(uVar9,2);
          local_40._0_2_ =
               CONCAT11(*(undefined1 *)((long)puVar8 + 0xf),*(undefined1 *)((long)puVar8 + 7));
          if (uVar6 != 2) {
            local_40._3_5_ = SUB85(uVar9,3);
            local_40._0_3_ = CONCAT12(*(undefined1 *)((long)puVar8 + 0x17),(undefined2)local_40);
            if (uVar6 != 3) {
              local_40._4_4_ = SUB84(uVar9,4);
              local_40._0_4_ = CONCAT13(*(undefined1 *)((long)puVar8 + 0x1f),(undefined3)local_40);
              if (uVar6 != 4) {
                local_40._5_3_ = SUB83(uVar9,5);
                local_40._0_5_ = CONCAT14(*(undefined1 *)((long)puVar8 + 0x27),(undefined4)local_40)
                ;
                if (uVar6 != 5) {
                  local_40._6_2_ = SUB82(uVar9,6);
                  local_40._0_6_ =
                       CONCAT15(*(undefined1 *)((long)puVar8 + 0x2f),(undefined5)local_40);
                  if (uVar6 != 6) {
                    local_40._7_1_ = SUB81(uVar9,7);
                    local_40._0_7_ =
                         CONCAT16(*(undefined1 *)((long)puVar8 + 0x37),(undefined6)local_40);
                    if ((uVar6 != 7) &&
                       (local_40 = CONCAT17(*(undefined1 *)((long)puVar8 + 0x3f),
                                            (undefined7)local_40), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,*(undefined1 *)((long)puVar8 + 0x47));
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ =
                             CONCAT11(*(undefined1 *)((long)puVar8 + 0x4f),
                                      *(undefined1 *)((long)puVar8 + 0x47));
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ =
                               CONCAT12(*(undefined1 *)((long)puVar8 + 0x57),(undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ =
                                 CONCAT13(*(undefined1 *)((long)puVar8 + 0x5f),(undefined3)uStack_38
                                         );
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ =
                                   CONCAT14(*(undefined1 *)((long)puVar8 + 0x67),
                                            (undefined4)uStack_38);
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ =
                                     CONCAT15(*(undefined1 *)((long)puVar8 + 0x6f),
                                              (undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16(*(undefined1 *)((long)puVar8 + 0x77),
                                                (undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17(*(undefined1 *)((long)puVar8 + 0x7f),
                                                         (undefined7)uStack_38);
                                  }
                                }
                              }
                            }
                          }
                        }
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
        local_40 = CONCAT17((char)((ulong)puVar8[7] >> 0x38),
                            CONCAT16((char)((ulong)puVar8[6] >> 0x38),
                                     CONCAT15((char)((ulong)puVar8[5] >> 0x38),
                                              CONCAT14((char)((ulong)puVar8[4] >> 0x38),
                                                       CONCAT13((char)((ulong)puVar8[3] >> 0x38),
                                                                CONCAT12((char)((ulong)puVar8[2] >>
                                                                               0x38),
                                                                         CONCAT11((char)((ulong)
                                                  puVar8[1] >> 0x38),(char)((ulong)*puVar8 >> 0x38))
                                                  ))))));
        uStack_38 = CONCAT17((char)((ulong)puVar8[0xf] >> 0x38),
                             CONCAT16((char)((ulong)puVar8[0xe] >> 0x38),
                                      CONCAT15((char)((ulong)puVar8[0xd] >> 0x38),
                                               CONCAT14((char)((ulong)puVar8[0xc] >> 0x38),
                                                        CONCAT13((char)((ulong)puVar8[0xb] >> 0x38),
                                                                 CONCAT12((char)((ulong)puVar8[10]
                                                                                >> 0x38),
                                                                          CONCAT11((char)((ulong)
                                                  puVar8[9] >> 0x38),
                                                  (char)((ulong)puVar8[8] >> 0x38))))))));
      }
    }
  }
  else {
    lVar7 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = local_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&local_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 2) &&
           puVar8 < (undefined8 *)((long)&local_40 + (ulong)uVar6)) || (uVar6 < 0x10)) {
        local_40 = CONCAT71(local_40._1_7_,*(undefined1 *)((long)puVar8 + 1));
        if (1 < uVar6) {
          local_40._2_6_ = SUB86(uVar9,2);
          local_40._0_2_ =
               CONCAT11(*(undefined1 *)((long)puVar8 + 3),*(undefined1 *)((long)puVar8 + 1));
          if (uVar6 != 2) {
            local_40._3_5_ = SUB85(uVar9,3);
            local_40._0_3_ = CONCAT12(*(undefined1 *)((long)puVar8 + 5),(undefined2)local_40);
            if (uVar6 != 3) {
              local_40._4_4_ = SUB84(uVar9,4);
              local_40._0_4_ = CONCAT13(*(undefined1 *)((long)puVar8 + 7),(undefined3)local_40);
              if (uVar6 != 4) {
                local_40._5_3_ = SUB83(uVar9,5);
                local_40._0_5_ = CONCAT14(*(undefined1 *)((long)puVar8 + 9),(undefined4)local_40);
                if (uVar6 != 5) {
                  local_40._6_2_ = SUB82(uVar9,6);
                  local_40._0_6_ =
                       CONCAT15(*(undefined1 *)((long)puVar8 + 0xb),(undefined5)local_40);
                  if (uVar6 != 6) {
                    local_40._7_1_ = SUB81(uVar9,7);
                    local_40._0_7_ =
                         CONCAT16(*(undefined1 *)((long)puVar8 + 0xd),(undefined6)local_40);
                    if ((uVar6 != 7) &&
                       (local_40 = CONCAT17(*(undefined1 *)((long)puVar8 + 0xf),(undefined7)local_40
                                           ), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,*(undefined1 *)((long)puVar8 + 0x11));
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ =
                             CONCAT11(*(undefined1 *)((long)puVar8 + 0x13),
                                      *(undefined1 *)((long)puVar8 + 0x11));
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ =
                               CONCAT12(*(undefined1 *)((long)puVar8 + 0x15),(undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ =
                                 CONCAT13(*(undefined1 *)((long)puVar8 + 0x17),(undefined3)uStack_38
                                         );
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ =
                                   CONCAT14(*(undefined1 *)((long)puVar8 + 0x19),
                                            (undefined4)uStack_38);
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ =
                                     CONCAT15(*(undefined1 *)((long)puVar8 + 0x1b),
                                              (undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16(*(undefined1 *)((long)puVar8 + 0x1d),
                                                (undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17(*(undefined1 *)((long)puVar8 + 0x1f),
                                                         (undefined7)uStack_38);
                                  }
                                }
                              }
                            }
                          }
                        }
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
        uVar12 = puVar8[1];
        uVar11 = *puVar8;
        uVar10 = puVar8[3];
        uVar9 = puVar8[2];
        local_40 = CONCAT17((char)((ulong)uVar12 >> 0x38),
                            CONCAT16((char)((ulong)uVar12 >> 0x28),
                                     CONCAT15((char)((ulong)uVar12 >> 0x18),
                                              CONCAT14((char)((ulong)uVar12 >> 8),
                                                       CONCAT13((char)((ulong)uVar11 >> 0x38),
                                                                CONCAT12((char)((ulong)uVar11 >>
                                                                               0x28),
                                                                         CONCAT11((char)((ulong)
                                                  uVar11 >> 0x18),(char)((ulong)uVar11 >> 8))))))));
        uStack_38 = CONCAT17((char)((ulong)uVar10 >> 0x38),
                             CONCAT16((char)((ulong)uVar10 >> 0x28),
                                      CONCAT15((char)((ulong)uVar10 >> 0x18),
                                               CONCAT14((char)((ulong)uVar10 >> 8),
                                                        CONCAT13((char)((ulong)uVar9 >> 0x38),
                                                                 CONCAT12((char)((ulong)uVar9 >>
                                                                                0x28),
                                                                          CONCAT11((char)((ulong)
                                                  uVar9 >> 0x18),(char)((ulong)uVar9 >> 8))))))));
      }
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
               &local_40);
  return;
}

