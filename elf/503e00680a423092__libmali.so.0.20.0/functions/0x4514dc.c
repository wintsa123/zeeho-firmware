// 功能：功能未能确认；可见对 SUB86、SUB85 的调用。
// rea decompile_all
// name: FUN_004514dc
// address: 0x4514dc
// body: available
// range: 0x4514dc-0x4514df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004514dc(undefined8 param_1,long param_2)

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
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  lVar7 = FUN_004c8ea0(param_2,0);
  iVar4 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 1) {
    lVar7 = FUN_004c8ea0(param_2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = uStack_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&uStack_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 2) &&
           puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6)) || (uVar6 < 0x10)) {
        uStack_40 = CONCAT71(uStack_40._1_7_,(char)*(undefined2 *)puVar8);
        if (1 < uVar6) {
          uStack_40._2_6_ = SUB86(uVar9,2);
          uStack_40._0_2_ =
               CONCAT11((char)*(undefined2 *)((long)puVar8 + 2),(char)*(undefined2 *)puVar8);
          if (uVar6 != 2) {
            uStack_40._3_5_ = SUB85(uVar9,3);
            uStack_40._0_3_ =
                 CONCAT12((char)*(undefined2 *)((long)puVar8 + 4),(undefined2)uStack_40);
            if (uVar6 != 3) {
              uStack_40._4_4_ = SUB84(uVar9,4);
              uStack_40._0_4_ =
                   CONCAT13((char)*(undefined2 *)((long)puVar8 + 6),(undefined3)uStack_40);
              if (uVar6 != 4) {
                uStack_40._5_3_ = SUB83(uVar9,5);
                uStack_40._0_5_ = CONCAT14((char)*(undefined2 *)(puVar8 + 1),(undefined4)uStack_40);
                if (uVar6 != 5) {
                  uStack_40._6_2_ = SUB82(uVar9,6);
                  uStack_40._0_6_ =
                       CONCAT15((char)*(undefined2 *)((long)puVar8 + 10),(undefined5)uStack_40);
                  if (uVar6 != 6) {
                    uStack_40._7_1_ = SUB81(uVar9,7);
                    uStack_40._0_7_ =
                         CONCAT16((char)*(undefined2 *)((long)puVar8 + 0xc),(undefined6)uStack_40);
                    if ((uVar6 != 7) &&
                       (uStack_40 = CONCAT17((char)*(undefined2 *)((long)puVar8 + 0xe),
                                             (undefined7)uStack_40), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,(char)*(undefined2 *)(puVar8 + 2));
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ =
                             CONCAT11((char)*(undefined2 *)((long)puVar8 + 0x12),
                                      (char)*(undefined2 *)(puVar8 + 2));
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ =
                               CONCAT12((char)*(undefined2 *)((long)puVar8 + 0x14),
                                        (undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ =
                                 CONCAT13((char)*(undefined2 *)((long)puVar8 + 0x16),
                                          (undefined3)uStack_38);
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ =
                                   CONCAT14((char)*(undefined2 *)(puVar8 + 3),(undefined4)uStack_38)
                              ;
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ =
                                     CONCAT15((char)*(undefined2 *)((long)puVar8 + 0x1a),
                                              (undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16((char)*(undefined2 *)((long)puVar8 + 0x1c),
                                                (undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17((char)*(undefined2 *)((long)puVar8 + 0x1e),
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
        uStack_40 = CONCAT17((char)((ulong)uVar12 >> 0x30),
                             CONCAT16((char)((ulong)uVar12 >> 0x20),
                                      CONCAT15((char)((ulong)uVar12 >> 0x10),
                                               CONCAT14((char)uVar12,
                                                        CONCAT13((char)((ulong)uVar11 >> 0x30),
                                                                 CONCAT12((char)((ulong)uVar11 >>
                                                                                0x20),
                                                                          CONCAT11((char)((ulong)
                                                  uVar11 >> 0x10),(char)uVar11)))))));
        uStack_38 = CONCAT17((char)((ulong)uVar10 >> 0x30),
                             CONCAT16((char)((ulong)uVar10 >> 0x20),
                                      CONCAT15((char)((ulong)uVar10 >> 0x10),
                                               CONCAT14((char)uVar10,
                                                        CONCAT13((char)((ulong)uVar9 >> 0x30),
                                                                 CONCAT12((char)((ulong)uVar9 >>
                                                                                0x20),
                                                                          CONCAT11((char)((ulong)
                                                  uVar9 >> 0x10),(char)uVar9)))))));
      }
    }
  }
  else if (iVar4 == 2) {
    if (iVar5 != 0) {
      lVar7 = FUN_004c8ea0(param_2,0);
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar12 = uStack_28;
      uVar11 = uStack_30;
      uVar10 = uStack_38;
      uVar9 = uStack_40;
      if (uVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar7 + 0x98);
        if ((&uStack_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 4) &&
             puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6 * 2)) || (uVar6 < 8)) {
          uStack_40 = CONCAT62(uStack_40._2_6_,(short)*(undefined4 *)puVar8);
          if (1 < uVar6) {
            uStack_40._4_4_ = SUB84(uVar9,4);
            uStack_40._0_4_ =
                 CONCAT22((short)*(undefined4 *)((long)puVar8 + 4),(short)*(undefined4 *)puVar8);
            if (uVar6 != 2) {
              uStack_40._6_2_ = SUB82(uVar9,6);
              uStack_40._0_6_ = CONCAT24((short)*(undefined4 *)(puVar8 + 1),(undefined4)uStack_40);
              if ((uVar6 != 3) &&
                 (uStack_40 = CONCAT26((short)*(undefined4 *)((long)puVar8 + 0xc),
                                       (undefined6)uStack_40), uVar6 != 4)) {
                uStack_38 = CONCAT62(uStack_38._2_6_,(short)*(undefined4 *)(puVar8 + 2));
                if (uVar6 != 5) {
                  uStack_38._4_4_ = SUB84(uVar10,4);
                  uStack_38._0_4_ =
                       CONCAT22((short)*(undefined4 *)((long)puVar8 + 0x14),
                                (short)*(undefined4 *)(puVar8 + 2));
                  if (uVar6 != 6) {
                    uStack_38._6_2_ = SUB82(uVar10,6);
                    uStack_38._0_6_ =
                         CONCAT24((short)*(undefined4 *)(puVar8 + 3),(undefined4)uStack_38);
                    if ((uVar6 >= 8) &&
                       (uStack_38 = CONCAT26((short)*(undefined4 *)((long)puVar8 + 0x1c),
                                             (undefined6)uStack_38), 8 < uVar6)) {
                      uStack_30 = CONCAT62(uStack_30._2_6_,(short)*(undefined4 *)(puVar8 + 4));
                      if (uVar6 != 9) {
                        uStack_30._4_4_ = SUB84(uVar11,4);
                        uStack_30._0_4_ =
                             CONCAT22((short)*(undefined4 *)((long)puVar8 + 0x24),
                                      (short)*(undefined4 *)(puVar8 + 4));
                        if (uVar6 != 10) {
                          uStack_30._6_2_ = SUB82(uVar11,6);
                          uStack_30._0_6_ =
                               CONCAT24((short)*(undefined4 *)(puVar8 + 5),(undefined4)uStack_30);
                          if ((uVar6 != 0xb) &&
                             (uStack_30 = CONCAT26((short)*(undefined4 *)((long)puVar8 + 0x2c),
                                                   (undefined6)uStack_30), uVar6 != 0xc)) {
                            uStack_28 = CONCAT62(uStack_28._2_6_,(short)*(undefined4 *)(puVar8 + 6))
                            ;
                            if (uVar6 != 0xd) {
                              uStack_28._4_4_ = SUB84(uVar12,4);
                              uStack_28._0_4_ =
                                   CONCAT22((short)*(undefined4 *)((long)puVar8 + 0x34),
                                            (short)*(undefined4 *)(puVar8 + 6));
                              if (uVar6 != 0xe) {
                                uStack_28._6_2_ = SUB82(uVar12,6);
                                uStack_28._0_6_ =
                                     CONCAT24((short)*(undefined4 *)(puVar8 + 7),
                                              (undefined4)uStack_28);
                                if (uVar6 != 0xf) {
                                  uStack_28 = CONCAT26((short)*(undefined4 *)((long)puVar8 + 0x3c),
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
          uStack_40 = CONCAT26((short)((ulong)puVar8[1] >> 0x20),
                               CONCAT24((short)puVar8[1],
                                        CONCAT22((short)((ulong)*puVar8 >> 0x20),(short)*puVar8)));
          uStack_38 = CONCAT26((short)((ulong)puVar8[3] >> 0x20),
                               CONCAT24((short)puVar8[3],
                                        CONCAT22((short)((ulong)puVar8[2] >> 0x20),(short)puVar8[2])
                                       ));
          if (iVar4 != 1) {
            uStack_30 = CONCAT26((short)((ulong)puVar8[5] >> 0x20),
                                 CONCAT24((short)puVar8[5],
                                          CONCAT22((short)((ulong)puVar8[4] >> 0x20),
                                                   (short)puVar8[4])));
            uStack_28 = CONCAT26((short)((ulong)puVar8[7] >> 0x20),
                                 CONCAT24((short)puVar8[7],
                                          CONCAT22((short)((ulong)puVar8[6] >> 0x20),
                                                   (short)puVar8[6])));
          }
          if (uVar6 != uVar3) {
            uVar1 = uVar3 + 1;
            *(short *)((long)&uStack_40 + (ulong)uVar3 * 2) =
                 (short)*(undefined4 *)((long)puVar8 + (ulong)uVar3 * 4);
            if (uVar1 < uVar6) {
              uVar2 = uVar3 + 2;
              *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) =
                   (short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
              if (uVar2 < uVar6) {
                uVar1 = uVar3 + 3;
                *(short *)((long)&uStack_40 + (ulong)uVar2 * 2) =
                     (short)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4);
                if (uVar1 < uVar6) {
                  uVar2 = uVar3 + 4;
                  *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) =
                       (short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
                  if (uVar2 < uVar6) {
                    uVar1 = uVar3 + 5;
                    *(short *)((long)&uStack_40 + (ulong)uVar2 * 2) =
                         (short)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4);
                    if (uVar1 < uVar6) {
                      uVar3 = uVar3 + 6;
                      *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) =
                           (short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
                      if (uVar3 < uVar6) {
                        *(short *)((long)&uStack_40 + (ulong)uVar3 * 2) =
                             (short)*(undefined4 *)((long)puVar8 + (ulong)uVar3 * 4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_004517dc;
    }
    lVar7 = FUN_004c8ea0(param_2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = uStack_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&uStack_40 < (undefined8 *)((long)puVar8 + (ulong)uVar6 * 4) &&
           puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6)) || (uVar6 < 0x10)) {
        uStack_40 = CONCAT71(uStack_40._1_7_,(char)*(undefined4 *)puVar8);
        if (1 < uVar6) {
          uStack_40._2_6_ = SUB86(uVar9,2);
          uStack_40._0_2_ =
               CONCAT11((char)*(undefined4 *)((long)puVar8 + 4),(char)*(undefined4 *)puVar8);
          if (uVar6 != 2) {
            uStack_40._3_5_ = SUB85(uVar9,3);
            uStack_40._0_3_ = CONCAT12((char)*(undefined4 *)(puVar8 + 1),(undefined2)uStack_40);
            if (uVar6 != 3) {
              uStack_40._4_4_ = SUB84(uVar9,4);
              uStack_40._0_4_ =
                   CONCAT13((char)*(undefined4 *)((long)puVar8 + 0xc),(undefined3)uStack_40);
              if (uVar6 != 4) {
                uStack_40._5_3_ = SUB83(uVar9,5);
                uStack_40._0_5_ = CONCAT14((char)*(undefined4 *)(puVar8 + 2),(undefined4)uStack_40);
                if (uVar6 != 5) {
                  uStack_40._6_2_ = SUB82(uVar9,6);
                  uStack_40._0_6_ =
                       CONCAT15((char)*(undefined4 *)((long)puVar8 + 0x14),(undefined5)uStack_40);
                  if (uVar6 != 6) {
                    uStack_40._7_1_ = SUB81(uVar9,7);
                    uStack_40._0_7_ =
                         CONCAT16((char)*(undefined4 *)(puVar8 + 3),(undefined6)uStack_40);
                    if ((uVar6 != 7) &&
                       (uStack_40 = CONCAT17((char)*(undefined4 *)((long)puVar8 + 0x1c),
                                             (undefined7)uStack_40), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,(char)*(undefined4 *)(puVar8 + 4));
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ =
                             CONCAT11((char)*(undefined4 *)((long)puVar8 + 0x24),
                                      (char)*(undefined4 *)(puVar8 + 4));
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ =
                               CONCAT12((char)*(undefined4 *)(puVar8 + 5),(undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ =
                                 CONCAT13((char)*(undefined4 *)((long)puVar8 + 0x2c),
                                          (undefined3)uStack_38);
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ =
                                   CONCAT14((char)*(undefined4 *)(puVar8 + 6),(undefined4)uStack_38)
                              ;
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ =
                                     CONCAT15((char)*(undefined4 *)((long)puVar8 + 0x34),
                                              (undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16((char)*(undefined4 *)(puVar8 + 7),
                                                (undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17((char)*(undefined4 *)((long)puVar8 + 0x3c),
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
        uStack_40 = CONCAT17((char)((ulong)puVar8[3] >> 0x20),
                             CONCAT16((char)puVar8[3],
                                      CONCAT15((char)((ulong)puVar8[2] >> 0x20),
                                               CONCAT14((char)puVar8[2],
                                                        CONCAT13((char)((ulong)puVar8[1] >> 0x20),
                                                                 CONCAT12((char)puVar8[1],
                                                                          CONCAT11((char)((ulong)*
                                                  puVar8 >> 0x20),(char)*puVar8)))))));
        uStack_38 = CONCAT17((char)((ulong)puVar8[7] >> 0x20),
                             CONCAT16((char)puVar8[7],
                                      CONCAT15((char)((ulong)puVar8[6] >> 0x20),
                                               CONCAT14((char)puVar8[6],
                                                        CONCAT13((char)((ulong)puVar8[5] >> 0x20),
                                                                 CONCAT12((char)puVar8[5],
                                                                          CONCAT11((char)((ulong)
                                                  puVar8[4] >> 0x20),(char)puVar8[4])))))));
      }
    }
  }
  else {
    if (iVar5 != 0) {
      if (iVar5 != 1) {
        lVar7 = FUN_004c8ea0(param_2,0);
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_8 = 0;
        uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        if (uVar6 != 0) {
          puVar8 = *(undefined8 **)(lVar7 + 0x98);
          if ((&uStack_40 < puVar8 + uVar6 &&
               puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6 * 4)) || (uVar6 < 6)) {
            uStack_40 = CONCAT44(uStack_40._4_4_,(int)*puVar8);
            if ((1 < uVar6) && (uStack_40 = CONCAT44((int)puVar8[1],(int)*puVar8), uVar6 != 2)) {
              uStack_38 = CONCAT44(uStack_38._4_4_,(int)puVar8[2]);
              if ((uVar6 != 3) && (uStack_38 = CONCAT44((int)puVar8[3],(int)puVar8[2]), uVar6 != 4))
              {
                uStack_30 = CONCAT44(uStack_30._4_4_,(int)puVar8[4]);
                if ((uVar6 >= 6) && (uStack_30 = CONCAT44((int)puVar8[5],(int)puVar8[4]), 6 < uVar6)
                   ) {
                  uStack_28 = CONCAT44(uStack_28._4_4_,(int)puVar8[6]);
                  if ((uVar6 != 7) &&
                     (uStack_28 = CONCAT44((int)puVar8[7],(int)puVar8[6]), uVar6 != 8)) {
                    uStack_20 = CONCAT44(uStack_20._4_4_,(int)puVar8[8]);
                    if ((uVar6 != 9) &&
                       (uStack_20 = CONCAT44((int)puVar8[9],(int)puVar8[8]), uVar6 != 10)) {
                      uStack_18 = CONCAT44(uStack_18._4_4_,(int)puVar8[10]);
                      if ((uVar6 != 0xb) &&
                         (uStack_18 = CONCAT44((int)puVar8[0xb],(int)puVar8[10]), uVar6 != 0xc)) {
                        uStack_10 = CONCAT44(uStack_10._4_4_,(int)puVar8[0xc]);
                        if ((uVar6 != 0xd) &&
                           (uStack_10 = CONCAT44((int)puVar8[0xd],(int)puVar8[0xc]), uVar6 != 0xe))
                        {
                          uStack_8 = CONCAT44(uStack_8._4_4_,(int)puVar8[0xe]);
                          if (uVar6 != 0xf) {
                            uStack_8 = CONCAT44((int)puVar8[0xf],(int)puVar8[0xe]);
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
            uStack_40 = CONCAT44((int)puVar8[1],(int)*puVar8);
            uStack_38 = CONCAT44((int)puVar8[3],(int)puVar8[2]);
            if (iVar4 != 1) {
              uStack_30 = CONCAT44((int)puVar8[5],(int)puVar8[4]);
              uStack_28 = CONCAT44((int)puVar8[7],(int)puVar8[6]);
              if (iVar4 != 2) {
                uStack_20 = CONCAT44((int)puVar8[9],(int)puVar8[8]);
                uStack_18 = CONCAT44((int)puVar8[0xb],(int)puVar8[10]);
                if (iVar4 != 3) {
                  uStack_10 = CONCAT44((int)puVar8[0xd],(int)puVar8[0xc]);
                  uStack_8 = CONCAT44((int)puVar8[0xf],(int)puVar8[0xe]);
                }
              }
            }
            if (uVar3 != uVar6) {
              uVar1 = uVar3 + 1;
              *(int *)((long)&uStack_40 + (ulong)uVar3 * 4) = (int)puVar8[uVar3];
              if (uVar1 < uVar6) {
                uVar3 = uVar3 + 2;
                *(int *)((long)&uStack_40 + (ulong)uVar1 * 4) = (int)puVar8[uVar1];
                if (uVar3 < uVar6) {
                  *(int *)((long)&uStack_40 + (ulong)uVar3 * 4) = (int)puVar8[uVar3];
                }
              }
            }
          }
        }
        FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                     &uStack_40);
        return;
      }
      lVar7 = FUN_004c8ea0(param_2,0);
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar12 = uStack_28;
      uVar11 = uStack_30;
      uVar10 = uStack_38;
      uVar9 = uStack_40;
      if (uVar6 != 0) {
        puVar8 = *(undefined8 **)(lVar7 + 0x98);
        if ((&uStack_40 < puVar8 + uVar6 &&
             puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6 * 2)) || (uVar6 < 8)) {
          uStack_40 = CONCAT62(uStack_40._2_6_,(short)*puVar8);
          if (1 < uVar6) {
            uStack_40._4_4_ = SUB84(uVar9,4);
            uStack_40._0_4_ = CONCAT22((short)puVar8[1],(short)*puVar8);
            if (uVar6 != 2) {
              uStack_40._6_2_ = SUB82(uVar9,6);
              uStack_40._0_6_ = CONCAT24((short)puVar8[2],(undefined4)uStack_40);
              if ((uVar6 != 3) &&
                 (uStack_40 = CONCAT26((short)puVar8[3],(undefined6)uStack_40), uVar6 != 4)) {
                uStack_38 = CONCAT62(uStack_38._2_6_,(short)puVar8[4]);
                if (uVar6 != 5) {
                  uStack_38._4_4_ = SUB84(uVar10,4);
                  uStack_38._0_4_ = CONCAT22((short)puVar8[5],(short)puVar8[4]);
                  if (uVar6 != 6) {
                    uStack_38._6_2_ = SUB82(uVar10,6);
                    uStack_38._0_6_ = CONCAT24((short)puVar8[6],(undefined4)uStack_38);
                    if ((uVar6 >= 8) &&
                       (uStack_38 = CONCAT26((short)puVar8[7],(undefined6)uStack_38), 8 < uVar6)) {
                      uStack_30 = CONCAT62(uStack_30._2_6_,(short)puVar8[8]);
                      if (uVar6 != 9) {
                        uStack_30._4_4_ = SUB84(uVar11,4);
                        uStack_30._0_4_ = CONCAT22((short)puVar8[9],(short)puVar8[8]);
                        if (uVar6 != 10) {
                          uStack_30._6_2_ = SUB82(uVar11,6);
                          uStack_30._0_6_ = CONCAT24((short)puVar8[10],(undefined4)uStack_30);
                          if ((uVar6 != 0xb) &&
                             (uStack_30 = CONCAT26((short)puVar8[0xb],(undefined6)uStack_30),
                             uVar6 != 0xc)) {
                            uStack_28 = CONCAT62(uStack_28._2_6_,(short)puVar8[0xc]);
                            if (uVar6 != 0xd) {
                              uStack_28._4_4_ = SUB84(uVar12,4);
                              uStack_28._0_4_ = CONCAT22((short)puVar8[0xd],(short)puVar8[0xc]);
                              if (uVar6 != 0xe) {
                                uStack_28._6_2_ = SUB82(uVar12,6);
                                uStack_28._0_6_ = CONCAT24((short)puVar8[0xe],(undefined4)uStack_28)
                                ;
                                if (uVar6 != 0xf) {
                                  uStack_28 = CONCAT26((short)puVar8[0xf],(undefined6)uStack_28);
                                }
                              }
                            }
                          }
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
          uStack_40 = CONCAT26((short)puVar8[3],
                               CONCAT24((short)puVar8[2],CONCAT22((short)puVar8[1],(short)*puVar8)))
          ;
          uStack_38 = CONCAT26((short)puVar8[7],
                               CONCAT24((short)puVar8[6],CONCAT22((short)puVar8[5],(short)puVar8[4])
                                       ));
          if (iVar4 != 1) {
            uStack_30 = CONCAT26((short)puVar8[0xb],
                                 CONCAT24((short)puVar8[10],
                                          CONCAT22((short)puVar8[9],(short)puVar8[8])));
            uStack_28 = CONCAT26((short)puVar8[0xf],
                                 CONCAT24((short)puVar8[0xe],
                                          CONCAT22((short)puVar8[0xd],(short)puVar8[0xc])));
          }
          if (uVar6 != uVar3) {
            uVar1 = uVar3 + 1;
            *(short *)((long)&uStack_40 + (ulong)uVar3 * 2) = (short)puVar8[uVar3];
            if (uVar1 < uVar6) {
              uVar2 = uVar3 + 2;
              *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) = (short)puVar8[uVar1];
              if (uVar2 < uVar6) {
                uVar1 = uVar3 + 3;
                *(short *)((long)&uStack_40 + (ulong)uVar2 * 2) = (short)puVar8[uVar2];
                if (uVar1 < uVar6) {
                  uVar2 = uVar3 + 4;
                  *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) = (short)puVar8[uVar1];
                  if (uVar2 < uVar6) {
                    uVar1 = uVar3 + 5;
                    *(short *)((long)&uStack_40 + (ulong)uVar2 * 2) = (short)puVar8[uVar2];
                    if (uVar1 < uVar6) {
                      uVar3 = uVar3 + 6;
                      *(short *)((long)&uStack_40 + (ulong)uVar1 * 2) = (short)puVar8[uVar1];
                      if (uVar3 < uVar6) {
                        *(short *)((long)&uStack_40 + (ulong)uVar3 * 2) = (short)puVar8[uVar3];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_004517dc:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
                   &uStack_40);
      return;
    }
    lVar7 = FUN_004c8ea0(param_2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar10 = uStack_38;
    uVar9 = uStack_40;
    if (uVar6 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      if ((&uStack_40 < puVar8 + uVar6 && puVar8 < (undefined8 *)((long)&uStack_40 + (ulong)uVar6))
         || (uVar6 < 0x10)) {
        uStack_40 = CONCAT71(uStack_40._1_7_,(char)*puVar8);
        if (1 < uVar6) {
          uStack_40._2_6_ = SUB86(uVar9,2);
          uStack_40._0_2_ = CONCAT11((char)puVar8[1],(char)*puVar8);
          if (uVar6 != 2) {
            uStack_40._3_5_ = SUB85(uVar9,3);
            uStack_40._0_3_ = CONCAT12((char)puVar8[2],(undefined2)uStack_40);
            if (uVar6 != 3) {
              uStack_40._4_4_ = SUB84(uVar9,4);
              uStack_40._0_4_ = CONCAT13((char)puVar8[3],(undefined3)uStack_40);
              if (uVar6 != 4) {
                uStack_40._5_3_ = SUB83(uVar9,5);
                uStack_40._0_5_ = CONCAT14((char)puVar8[4],(undefined4)uStack_40);
                if (uVar6 != 5) {
                  uStack_40._6_2_ = SUB82(uVar9,6);
                  uStack_40._0_6_ = CONCAT15((char)puVar8[5],(undefined5)uStack_40);
                  if (uVar6 != 6) {
                    uStack_40._7_1_ = SUB81(uVar9,7);
                    uStack_40._0_7_ = CONCAT16((char)puVar8[6],(undefined6)uStack_40);
                    if ((uVar6 != 7) &&
                       (uStack_40 = CONCAT17((char)puVar8[7],(undefined7)uStack_40), uVar6 != 8)) {
                      uStack_38 = CONCAT71(uStack_38._1_7_,(char)puVar8[8]);
                      if (uVar6 != 9) {
                        uStack_38._2_6_ = SUB86(uVar10,2);
                        uStack_38._0_2_ = CONCAT11((char)puVar8[9],(char)puVar8[8]);
                        if (uVar6 != 10) {
                          uStack_38._3_5_ = SUB85(uVar10,3);
                          uStack_38._0_3_ = CONCAT12((char)puVar8[10],(undefined2)uStack_38);
                          if (uVar6 != 0xb) {
                            uStack_38._4_4_ = SUB84(uVar10,4);
                            uStack_38._0_4_ = CONCAT13((char)puVar8[0xb],(undefined3)uStack_38);
                            if (uVar6 != 0xc) {
                              uStack_38._5_3_ = SUB83(uVar10,5);
                              uStack_38._0_5_ = CONCAT14((char)puVar8[0xc],(undefined4)uStack_38);
                              if (uVar6 != 0xd) {
                                uStack_38._6_2_ = SUB82(uVar10,6);
                                uStack_38._0_6_ = CONCAT15((char)puVar8[0xd],(undefined5)uStack_38);
                                if (uVar6 != 0xe) {
                                  uStack_38._7_1_ = SUB81(uVar10,7);
                                  uStack_38._0_7_ =
                                       CONCAT16((char)puVar8[0xe],(undefined6)uStack_38);
                                  if (uVar6 >= 0x10) {
                                    uStack_38 = CONCAT17((char)puVar8[0xf],(undefined7)uStack_38);
                                  }
                                }
                              }
                            }
                          }
                        }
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
        uStack_40 = CONCAT17((char)puVar8[7],
                             CONCAT16((char)puVar8[6],
                                      CONCAT15((char)puVar8[5],
                                               CONCAT14((char)puVar8[4],
                                                        CONCAT13((char)puVar8[3],
                                                                 CONCAT12((char)puVar8[2],
                                                                          CONCAT11((char)puVar8[1],
                                                                                   (char)*puVar8))))
                                              )));
        uStack_38 = CONCAT17((char)puVar8[0xf],
                             CONCAT16((char)puVar8[0xe],
                                      CONCAT15((char)puVar8[0xd],
                                               CONCAT14((char)puVar8[0xc],
                                                        CONCAT13((char)puVar8[0xb],
                                                                 CONCAT12((char)puVar8[10],
                                                                          CONCAT11((char)puVar8[9],
                                                                                   (char)puVar8[8]))
                                                                )))));
      }
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar6,
               &uStack_40);
  return;
}

