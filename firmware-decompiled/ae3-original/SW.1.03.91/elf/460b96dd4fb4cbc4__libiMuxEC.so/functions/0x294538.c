// 功能：功能未能确认；检查条件 param_5 < 0x10。
// rea decompile_all
// name: CRYPTO_xts128_encrypt
// address: 0x294538
// body: available
// range: 0x294538-0x2949f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_xts128_encrypt
          (undefined8 *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong param_5,
          int param_6)

{
  ulong uVar1;
  undefined1 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_5 < 0x10) {
    return 0xffffffff;
  }
  local_20 = *param_2;
  uStack_18 = param_2[1];
  (*(code *)param_1[3])(&local_20,&local_20,param_1[1]);
  if (((param_6 != 0) || ((param_5 & 0xf) == 0)) || (param_5 = param_5 - 0x10, 0xf < param_5)) {
    do {
      puVar9 = param_3;
      puVar8 = param_4;
      param_3 = puVar9 + 2;
      uVar4 = puVar9[1];
      uVar7 = *puVar9;
      param_4 = puVar8 + 2;
      local_10 = CONCAT17((byte)(uVar7 >> 0x38) ^ (byte)(local_20 >> 0x38),
                          CONCAT16((byte)(uVar7 >> 0x30) ^ (byte)(local_20 >> 0x30),
                                   CONCAT15((byte)(uVar7 >> 0x28) ^ (byte)(local_20 >> 0x28),
                                            CONCAT14((byte)(uVar7 >> 0x20) ^
                                                     (byte)(local_20 >> 0x20),
                                                     CONCAT13((byte)(uVar7 >> 0x18) ^
                                                              (byte)(local_20 >> 0x18),
                                                              CONCAT12((byte)(uVar7 >> 0x10) ^
                                                                       (byte)(local_20 >> 0x10),
                                                                       CONCAT11((byte)(uVar7 >> 8) ^
                                                                                (byte)(local_20 >> 8
                                                                                      ),(byte)uVar7
                                                                                        ^ (byte)
                                                  local_20)))))));
      uStack_8 = CONCAT17((byte)(uVar4 >> 0x38) ^ (byte)(uStack_18 >> 0x38),
                          CONCAT16((byte)(uVar4 >> 0x30) ^ (byte)(uStack_18 >> 0x30),
                                   CONCAT15((byte)(uVar4 >> 0x28) ^ (byte)(uStack_18 >> 0x28),
                                            CONCAT14((byte)(uVar4 >> 0x20) ^
                                                     (byte)(uStack_18 >> 0x20),
                                                     CONCAT13((byte)(uVar4 >> 0x18) ^
                                                              (byte)(uStack_18 >> 0x18),
                                                              CONCAT12((byte)(uVar4 >> 0x10) ^
                                                                       (byte)(uStack_18 >> 0x10),
                                                                       CONCAT11((byte)(uVar4 >> 8) ^
                                                                                (byte)(uStack_18 >>
                                                                                      8),(byte)uVar4
                                                                                         ^ (byte)
                                                  uStack_18)))))));
      (*(code *)param_1[2])(&local_10,&local_10,*param_1);
      param_5 = param_5 - 0x10;
      uVar7 = uStack_18 << 1;
      uVar6 = local_20 >> 0x3f | uVar7;
      uVar5 = local_20 ^ local_10;
      uVar4 = uStack_18 ^ uStack_8;
      *puVar8 = uVar5;
      puVar8[1] = uVar4;
      if (param_5 == 0) {
        return 0;
      }
      uVar1 = local_20 << 1;
      local_20 = uStack_18._4_4_ >> 0x1f & 0x87 ^ uVar1;
      uStack_18 = uVar6;
    } while (0xf < param_5);
    if (param_6 != 0) {
      uVar3 = *param_3;
      local_10._0_1_ = (undefined1)uVar5;
      *(undefined1 *)param_4 = (undefined1)local_10;
      local_10._1_7_ = (undefined7)(uVar5 >> 8);
      local_10 = CONCAT71(local_10._1_7_,(char)uVar3);
      uStack_8 = uVar4;
      if (param_5 != 1) {
        uVar2 = *(undefined1 *)((long)puVar9 + 0x11);
        local_10._1_1_ = (undefined1)(uVar5 >> 8);
        *(undefined1 *)((long)puVar8 + 0x11) = local_10._1_1_;
        local_10._2_6_ = (undefined6)(uVar5 >> 0x10);
        local_10._0_2_ = CONCAT11(uVar2,(char)uVar3);
        if (param_5 != 2) {
          uVar2 = *(undefined1 *)((long)puVar9 + 0x12);
          local_10._2_1_ = (undefined1)(uVar5 >> 0x10);
          *(undefined1 *)((long)puVar8 + 0x12) = local_10._2_1_;
          local_10._3_5_ = (undefined5)(uVar5 >> 0x18);
          local_10._0_3_ = CONCAT12(uVar2,(undefined2)local_10);
          if (param_5 != 3) {
            uVar2 = *(undefined1 *)((long)puVar9 + 0x13);
            local_10._3_1_ = (undefined1)(uVar5 >> 0x18);
            *(undefined1 *)((long)puVar8 + 0x13) = local_10._3_1_;
            local_10._4_4_ = (undefined4)(uVar5 >> 0x20);
            local_10._0_4_ = CONCAT13(uVar2,(undefined3)local_10);
            if (param_5 != 4) {
              uVar2 = *(undefined1 *)((long)puVar9 + 0x14);
              local_10._4_1_ = (undefined1)(uVar5 >> 0x20);
              *(undefined1 *)((long)puVar8 + 0x14) = local_10._4_1_;
              local_10._5_3_ = (undefined3)(uVar5 >> 0x28);
              local_10._0_5_ = CONCAT14(uVar2,(undefined4)local_10);
              if (param_5 != 5) {
                uVar2 = *(undefined1 *)((long)puVar9 + 0x15);
                local_10._5_1_ = (undefined1)(uVar5 >> 0x28);
                *(undefined1 *)((long)puVar8 + 0x15) = local_10._5_1_;
                local_10._6_2_ = (undefined2)(uVar5 >> 0x30);
                local_10._0_6_ = CONCAT15(uVar2,(undefined5)local_10);
                if (param_5 != 6) {
                  uVar2 = *(undefined1 *)((long)puVar9 + 0x16);
                  local_10._6_1_ = (undefined1)(uVar5 >> 0x30);
                  *(undefined1 *)((long)puVar8 + 0x16) = local_10._6_1_;
                  local_10._7_1_ = (undefined1)(uVar5 >> 0x38);
                  local_10._0_7_ = CONCAT16(uVar2,(undefined6)local_10);
                  if (param_5 != 7) {
                    uVar2 = *(undefined1 *)((long)puVar9 + 0x17);
                    *(undefined1 *)((long)puVar8 + 0x17) = local_10._7_1_;
                    local_10 = CONCAT17(uVar2,(undefined7)local_10);
                    if (param_5 != 8) {
                      uVar5 = puVar9[3];
                      uStack_8._0_1_ = (undefined1)uVar4;
                      *(undefined1 *)(puVar8 + 3) = (undefined1)uStack_8;
                      uStack_8._1_7_ = (undefined7)(uVar4 >> 8);
                      uStack_8 = CONCAT71(uStack_8._1_7_,(char)uVar5);
                      if (param_5 != 9) {
                        uVar2 = *(undefined1 *)((long)puVar9 + 0x19);
                        uStack_8._1_1_ = (undefined1)(uVar4 >> 8);
                        *(undefined1 *)((long)puVar8 + 0x19) = uStack_8._1_1_;
                        uStack_8._2_6_ = (undefined6)(uVar4 >> 0x10);
                        uStack_8._0_2_ = CONCAT11(uVar2,(char)uVar5);
                        if (param_5 != 10) {
                          uVar2 = *(undefined1 *)((long)puVar9 + 0x1a);
                          uStack_8._2_1_ = (undefined1)(uVar4 >> 0x10);
                          *(undefined1 *)((long)puVar8 + 0x1a) = uStack_8._2_1_;
                          uStack_8._3_5_ = (undefined5)(uVar4 >> 0x18);
                          uStack_8._0_3_ = CONCAT12(uVar2,(undefined2)uStack_8);
                          if (param_5 != 0xb) {
                            uVar2 = *(undefined1 *)((long)puVar9 + 0x1b);
                            uStack_8._3_1_ = (undefined1)(uVar4 >> 0x18);
                            *(undefined1 *)((long)puVar8 + 0x1b) = uStack_8._3_1_;
                            uStack_8._4_4_ = (undefined4)(uVar4 >> 0x20);
                            uStack_8._0_4_ = CONCAT13(uVar2,(undefined3)uStack_8);
                            if (param_5 != 0xc) {
                              uVar2 = *(undefined1 *)((long)puVar9 + 0x1c);
                              uStack_8._4_1_ = (undefined1)(uVar4 >> 0x20);
                              *(undefined1 *)((long)puVar8 + 0x1c) = uStack_8._4_1_;
                              uStack_8._5_3_ = (undefined3)(uVar4 >> 0x28);
                              uStack_8._0_5_ = CONCAT14(uVar2,(undefined4)uStack_8);
                              if (param_5 != 0xd) {
                                uVar2 = *(undefined1 *)((long)puVar9 + 0x1d);
                                uStack_8._5_1_ = (undefined1)(uVar4 >> 0x28);
                                *(undefined1 *)((long)puVar8 + 0x1d) = uStack_8._5_1_;
                                uStack_8._6_2_ = (undefined2)(uVar4 >> 0x30);
                                uStack_8._0_6_ = CONCAT15(uVar2,(undefined5)uStack_8);
                                if (param_5 == 0xf) {
                                  uVar2 = *(undefined1 *)((long)puVar9 + 0x1e);
                                  uStack_8._6_1_ = (undefined1)(uVar4 >> 0x30);
                                  *(undefined1 *)((long)puVar8 + 0x1e) = uStack_8._6_1_;
                                  uStack_8._7_1_ = (undefined1)(uVar4 >> 0x38);
                                  uStack_8._0_7_ = CONCAT16(uVar2,(undefined6)uStack_8);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      local_10 = CONCAT17((byte)(local_10 >> 0x38) ^ (byte)(uVar1 >> 0x38),
                          CONCAT16((byte)(local_10 >> 0x30) ^ (byte)(uVar1 >> 0x30),
                                   CONCAT15((byte)(local_10 >> 0x28) ^ (byte)(uVar1 >> 0x28),
                                            CONCAT14((byte)(local_10 >> 0x20) ^
                                                     (byte)(uVar1 >> 0x20),
                                                     CONCAT13((byte)(local_10 >> 0x18) ^
                                                              (byte)(uVar1 >> 0x18),
                                                              CONCAT12((byte)(local_10 >> 0x10) ^
                                                                       (byte)(uVar1 >> 0x10),
                                                                       CONCAT11((byte)(local_10 >> 8
                                                                                      ) ^ (byte)(
                                                  uVar1 >> 8),(byte)local_10 ^ (byte)local_20)))))))
      ;
      uStack_8 = CONCAT17((byte)(uStack_8 >> 0x38) ^ (byte)(uVar7 >> 0x38),
                          CONCAT16((byte)(uStack_8 >> 0x30) ^ (byte)(uVar7 >> 0x30),
                                   CONCAT15((byte)(uStack_8 >> 0x28) ^ (byte)(uVar7 >> 0x28),
                                            CONCAT14((byte)(uStack_8 >> 0x20) ^
                                                     (byte)(uVar7 >> 0x20),
                                                     CONCAT13((byte)(uStack_8 >> 0x18) ^
                                                              (byte)(uVar7 >> 0x18),
                                                              CONCAT12((byte)(uStack_8 >> 0x10) ^
                                                                       (byte)(uVar7 >> 0x10),
                                                                       CONCAT11((byte)(uStack_8 >> 8
                                                                                      ) ^ (byte)(
                                                  uVar7 >> 8),(byte)uStack_8 ^ (byte)uVar6)))))));
      (*(code *)param_1[2])(&local_10,&local_10,*param_1);
      *puVar8 = CONCAT17((byte)(local_10 >> 0x38) ^ (byte)(local_20 >> 0x38),
                         CONCAT16((byte)(local_10 >> 0x30) ^ (byte)(local_20 >> 0x30),
                                  CONCAT15((byte)(local_10 >> 0x28) ^ (byte)(local_20 >> 0x28),
                                           CONCAT14((byte)(local_10 >> 0x20) ^
                                                    (byte)(local_20 >> 0x20),
                                                    CONCAT13((byte)(local_10 >> 0x18) ^
                                                             (byte)(local_20 >> 0x18),
                                                             CONCAT12((byte)(local_10 >> 0x10) ^
                                                                      (byte)(local_20 >> 0x10),
                                                                      CONCAT11((byte)(local_10 >> 8)
                                                                               ^ (byte)(local_20 >>
                                                                                       8),
                                                                               (byte)local_10 ^
                                                                               (byte)local_20)))))))
      ;
      puVar8[1] = CONCAT17((byte)(uStack_8 >> 0x38) ^ (byte)(uStack_18 >> 0x38),
                           CONCAT16((byte)(uStack_8 >> 0x30) ^ (byte)(uStack_18 >> 0x30),
                                    CONCAT15((byte)(uStack_8 >> 0x28) ^ (byte)(uStack_18 >> 0x28),
                                             CONCAT14((byte)(uStack_8 >> 0x20) ^
                                                      (byte)(uStack_18 >> 0x20),
                                                      CONCAT13((byte)(uStack_8 >> 0x18) ^
                                                               (byte)(uStack_18 >> 0x18),
                                                               CONCAT12((byte)(uStack_8 >> 0x10) ^
                                                                        (byte)(uStack_18 >> 0x10),
                                                                        CONCAT11((byte)(uStack_8 >>
                                                                                       8) ^
                                                                                 (byte)(uStack_18 >>
                                                                                       8),(byte)
                                                  uStack_8 ^ (byte)uStack_18)))))));
      return 0;
    }
  }
  uVar4 = local_20 >> 0x3f | uStack_18 << 1;
  uVar7 = (ulong)(uStack_18._4_4_ >> 0x1f & 0x87) ^ local_20 << 1;
  local_10 = *param_3 ^ uVar7;
  uStack_8 = param_3[1] ^ uVar4;
  (*(code *)param_1[2])(&local_10,&local_10,*param_1);
  uVar4 = uVar4 ^ uStack_8;
  uVar7 = uVar7 ^ local_10;
  local_10 = uVar7;
  uStack_8 = uVar4;
  if (param_5 != 0) {
    uVar5 = param_3[2];
    local_10._0_1_ = (undefined1)uVar7;
    *(undefined1 *)(param_4 + 2) = (undefined1)local_10;
    local_10._1_7_ = (undefined7)(uVar7 >> 8);
    local_10 = CONCAT71(local_10._1_7_,(char)uVar5);
    if (param_5 != 1) {
      uVar2 = *(undefined1 *)((long)param_3 + 0x11);
      local_10._1_1_ = (undefined1)(uVar7 >> 8);
      *(undefined1 *)((long)param_4 + 0x11) = local_10._1_1_;
      local_10._2_6_ = (undefined6)(uVar7 >> 0x10);
      local_10._0_2_ = CONCAT11(uVar2,(char)uVar5);
      if (param_5 != 2) {
        uVar2 = *(undefined1 *)((long)param_3 + 0x12);
        local_10._2_1_ = (undefined1)(uVar7 >> 0x10);
        *(undefined1 *)((long)param_4 + 0x12) = local_10._2_1_;
        local_10._3_5_ = (undefined5)(uVar7 >> 0x18);
        local_10._0_3_ = CONCAT12(uVar2,(undefined2)local_10);
        if (param_5 != 3) {
          uVar2 = *(undefined1 *)((long)param_3 + 0x13);
          local_10._3_1_ = (undefined1)(uVar7 >> 0x18);
          *(undefined1 *)((long)param_4 + 0x13) = local_10._3_1_;
          local_10._4_4_ = (undefined4)(uVar7 >> 0x20);
          local_10._0_4_ = CONCAT13(uVar2,(undefined3)local_10);
          if (param_5 != 4) {
            uVar2 = *(undefined1 *)((long)param_3 + 0x14);
            local_10._4_1_ = (undefined1)(uVar7 >> 0x20);
            *(undefined1 *)((long)param_4 + 0x14) = local_10._4_1_;
            local_10._5_3_ = (undefined3)(uVar7 >> 0x28);
            local_10._0_5_ = CONCAT14(uVar2,(undefined4)local_10);
            if (param_5 != 5) {
              uVar2 = *(undefined1 *)((long)param_3 + 0x15);
              local_10._5_1_ = (undefined1)(uVar7 >> 0x28);
              *(undefined1 *)((long)param_4 + 0x15) = local_10._5_1_;
              local_10._6_2_ = (undefined2)(uVar7 >> 0x30);
              local_10._0_6_ = CONCAT15(uVar2,(undefined5)local_10);
              if (param_5 != 6) {
                uVar2 = *(undefined1 *)((long)param_3 + 0x16);
                local_10._6_1_ = (undefined1)(uVar7 >> 0x30);
                *(undefined1 *)((long)param_4 + 0x16) = local_10._6_1_;
                local_10._7_1_ = (undefined1)(uVar7 >> 0x38);
                local_10._0_7_ = CONCAT16(uVar2,(undefined6)local_10);
                if (param_5 != 7) {
                  uVar2 = *(undefined1 *)((long)param_3 + 0x17);
                  *(undefined1 *)((long)param_4 + 0x17) = local_10._7_1_;
                  local_10 = CONCAT17(uVar2,(undefined7)local_10);
                  if (param_5 != 8) {
                    uVar7 = param_3[3];
                    uStack_8._0_1_ = (undefined1)uVar4;
                    *(undefined1 *)(param_4 + 3) = (undefined1)uStack_8;
                    uStack_8._1_7_ = (undefined7)(uVar4 >> 8);
                    uStack_8 = CONCAT71(uStack_8._1_7_,(char)uVar7);
                    if (param_5 != 9) {
                      uVar2 = *(undefined1 *)((long)param_3 + 0x19);
                      uStack_8._1_1_ = (undefined1)(uVar4 >> 8);
                      *(undefined1 *)((long)param_4 + 0x19) = uStack_8._1_1_;
                      uStack_8._2_6_ = (undefined6)(uVar4 >> 0x10);
                      uStack_8._0_2_ = CONCAT11(uVar2,(char)uVar7);
                      if (param_5 != 10) {
                        uVar2 = *(undefined1 *)((long)param_3 + 0x1a);
                        uStack_8._2_1_ = (undefined1)(uVar4 >> 0x10);
                        *(undefined1 *)((long)param_4 + 0x1a) = uStack_8._2_1_;
                        uStack_8._3_5_ = (undefined5)(uVar4 >> 0x18);
                        uStack_8._0_3_ = CONCAT12(uVar2,(undefined2)uStack_8);
                        if (param_5 != 0xb) {
                          uVar2 = *(undefined1 *)((long)param_3 + 0x1b);
                          uStack_8._3_1_ = (undefined1)(uVar4 >> 0x18);
                          *(undefined1 *)((long)param_4 + 0x1b) = uStack_8._3_1_;
                          uStack_8._4_4_ = (undefined4)(uVar4 >> 0x20);
                          uStack_8._0_4_ = CONCAT13(uVar2,(undefined3)uStack_8);
                          if (param_5 != 0xc) {
                            uVar2 = *(undefined1 *)((long)param_3 + 0x1c);
                            uStack_8._4_1_ = (undefined1)(uVar4 >> 0x20);
                            *(undefined1 *)((long)param_4 + 0x1c) = uStack_8._4_1_;
                            uStack_8._5_3_ = (undefined3)(uVar4 >> 0x28);
                            uStack_8._0_5_ = CONCAT14(uVar2,(undefined4)uStack_8);
                            if (param_5 != 0xd) {
                              uVar2 = *(undefined1 *)((long)param_3 + 0x1d);
                              uStack_8._5_1_ = (undefined1)(uVar4 >> 0x28);
                              *(undefined1 *)((long)param_4 + 0x1d) = uStack_8._5_1_;
                              uStack_8._6_2_ = (undefined2)(uVar4 >> 0x30);
                              uStack_8._0_6_ = CONCAT15(uVar2,(undefined5)uStack_8);
                              if (param_5 == 0xf) {
                                uVar2 = *(undefined1 *)((long)param_3 + 0x1e);
                                uStack_8._6_1_ = (undefined1)(uVar4 >> 0x30);
                                *(undefined1 *)((long)param_4 + 0x1e) = uStack_8._6_1_;
                                uStack_8._7_1_ = (undefined1)(uVar4 >> 0x38);
                                uStack_8._0_7_ = CONCAT16(uVar2,(undefined6)uStack_8);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_10 = CONCAT17((byte)(local_20 >> 0x38) ^ (byte)(local_10 >> 0x38),
                      CONCAT16((byte)(local_20 >> 0x30) ^ (byte)(local_10 >> 0x30),
                               CONCAT15((byte)(local_20 >> 0x28) ^ (byte)(local_10 >> 0x28),
                                        CONCAT14((byte)(local_20 >> 0x20) ^ (byte)(local_10 >> 0x20)
                                                 ,CONCAT13((byte)(local_20 >> 0x18) ^
                                                           (byte)(local_10 >> 0x18),
                                                           CONCAT12((byte)(local_20 >> 0x10) ^
                                                                    (byte)(local_10 >> 0x10),
                                                                    CONCAT11((byte)(local_20 >> 8) ^
                                                                             (byte)(local_10 >> 8),
                                                                             (byte)local_20 ^
                                                                             (byte)local_10)))))));
  uStack_8 = CONCAT17((byte)(uStack_18 >> 0x38) ^ (byte)(uStack_8 >> 0x38),
                      CONCAT16((byte)(uStack_18 >> 0x30) ^ (byte)(uStack_8 >> 0x30),
                               CONCAT15((byte)(uStack_18 >> 0x28) ^ (byte)(uStack_8 >> 0x28),
                                        CONCAT14((byte)(uStack_18 >> 0x20) ^
                                                 (byte)(uStack_8 >> 0x20),
                                                 CONCAT13((byte)(uStack_18 >> 0x18) ^
                                                          (byte)(uStack_8 >> 0x18),
                                                          CONCAT12((byte)(uStack_18 >> 0x10) ^
                                                                   (byte)(uStack_8 >> 0x10),
                                                                   CONCAT11((byte)(uStack_18 >> 8) ^
                                                                            (byte)(uStack_8 >> 8),
                                                                            (byte)uStack_18 ^
                                                                            (byte)uStack_8)))))));
  (*(code *)param_1[2])(&local_10,&local_10,*param_1);
  param_4[1] = CONCAT17((byte)(uStack_8 >> 0x38) ^ (byte)(uStack_18 >> 0x38),
                        CONCAT16((byte)(uStack_8 >> 0x30) ^ (byte)(uStack_18 >> 0x30),
                                 CONCAT15((byte)(uStack_8 >> 0x28) ^ (byte)(uStack_18 >> 0x28),
                                          CONCAT14((byte)(uStack_8 >> 0x20) ^
                                                   (byte)(uStack_18 >> 0x20),
                                                   CONCAT13((byte)(uStack_8 >> 0x18) ^
                                                            (byte)(uStack_18 >> 0x18),
                                                            CONCAT12((byte)(uStack_8 >> 0x10) ^
                                                                     (byte)(uStack_18 >> 0x10),
                                                                     CONCAT11((byte)(uStack_8 >> 8)
                                                                              ^ (byte)(uStack_18 >>
                                                                                      8),
                                                                              (byte)uStack_8 ^
                                                                              (byte)uStack_18)))))))
  ;
  *param_4 = CONCAT17((byte)(local_10 >> 0x38) ^ (byte)(local_20 >> 0x38),
                      CONCAT16((byte)(local_10 >> 0x30) ^ (byte)(local_20 >> 0x30),
                               CONCAT15((byte)(local_10 >> 0x28) ^ (byte)(local_20 >> 0x28),
                                        CONCAT14((byte)(local_10 >> 0x20) ^ (byte)(local_20 >> 0x20)
                                                 ,CONCAT13((byte)(local_10 >> 0x18) ^
                                                           (byte)(local_20 >> 0x18),
                                                           CONCAT12((byte)(local_10 >> 0x10) ^
                                                                    (byte)(local_20 >> 0x10),
                                                                    CONCAT11((byte)(local_10 >> 8) ^
                                                                             (byte)(local_20 >> 8),
                                                                             (byte)local_10 ^
                                                                             (byte)local_20)))))));
  return 0;
}

