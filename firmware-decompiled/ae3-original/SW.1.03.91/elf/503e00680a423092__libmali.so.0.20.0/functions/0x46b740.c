// 功能：功能未能确认；可见对 NEON_umax 的调用。
// rea decompile_all
// name: FUN_0046b740
// address: 0x46b740
// body: available
// range: 0x46b740-0x46cdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046b740(undefined8 param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined7 uVar8;
  undefined6 uVar9;
  undefined5 uVar10;
  undefined3 uVar11;
  undefined7 uVar12;
  undefined6 uVar13;
  undefined5 uVar14;
  undefined4 uVar15;
  undefined3 uVar16;
  undefined2 uVar17;
  undefined1 uVar18;
  undefined6 uVar19;
  undefined4 uVar20;
  undefined2 uVar21;
  undefined6 uVar22;
  undefined4 uVar23;
  undefined2 uVar24;
  bool bVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  undefined1 (*pauVar31) [16];
  ulong *puVar32;
  undefined1 (*pauVar33) [16];
  ulong *puVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  iVar26 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  lVar29 = FUN_004c8ea0(param_2,1);
  iVar27 = FUN_0050b4a0(*(undefined4 *)(lVar29 + 0x44));
  bVar25 = iVar27 == 1;
  if (iVar26 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar29 = FUN_004c8ea0(param_2,0);
    lVar30 = FUN_004c8ea0(param_2,1);
    uVar28 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar28 != 0) {
      pauVar31 = *(undefined1 (**) [16])(lVar29 + 0x98);
      pauVar33 = *(undefined1 (**) [16])(lVar30 + 0x98);
      uVar9 = local_80._2_6_;
      uVar13 = uStack_78._2_6_;
      uVar19 = local_70._2_6_;
      uVar22 = uStack_68._2_6_;
      uVar6 = local_80._4_4_;
      uVar5 = local_80._6_2_;
      uVar15 = uStack_78._4_4_;
      uVar17 = uStack_78._6_2_;
      uVar20 = local_70._4_4_;
      uVar21 = local_70._6_2_;
      uVar23 = uStack_68._4_4_;
      uVar24 = uStack_68._6_2_;
      if (bVar25) {
        if ((uVar28 < 8 ||
             (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
             pauVar31 < (undefined1 (*) [16])&local_70) ||
           (pauVar33 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + (ulong)uVar28 * 2) &&
            (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar33 + 2))) {
          local_80._0_2_ = *(ushort *)*pauVar31;
          if (*(ushort *)*pauVar31 < *(ushort *)*pauVar33) {
            local_80._0_2_ = *(ushort *)*pauVar33;
          }
          local_80 = CONCAT62(uVar9,(ushort)local_80);
          if (1 < uVar28) {
            local_80._2_2_ = *(ushort *)(*pauVar31 + 2);
            if (*(ushort *)(*pauVar31 + 2) < *(ushort *)*pauVar33) {
              local_80._2_2_ = *(ushort *)*pauVar33;
            }
            local_80 = CONCAT44(uVar6,(uint)local_80);
            if (uVar28 != 2) {
              local_80._4_2_ = *(ushort *)(*pauVar31 + 4);
              if (*(ushort *)(*pauVar31 + 4) < *(ushort *)*pauVar33) {
                local_80._4_2_ = *(ushort *)*pauVar33;
              }
              local_80 = CONCAT26(uVar5,(undefined6)local_80);
              if (uVar28 != 3) {
                local_80._6_2_ = *(ushort *)(*pauVar31 + 6);
                if (*(ushort *)(*pauVar31 + 6) < *(ushort *)*pauVar33) {
                  local_80._6_2_ = *(ushort *)*pauVar33;
                }
                if (uVar28 != 4) {
                  uStack_78._0_2_ = *(ushort *)(*pauVar31 + 8);
                  if (*(ushort *)(*pauVar31 + 8) < *(ushort *)*pauVar33) {
                    uStack_78._0_2_ = *(ushort *)*pauVar33;
                  }
                  uStack_78 = CONCAT62(uVar13,(ushort)uStack_78);
                  if (uVar28 != 5) {
                    uStack_78._2_2_ = *(ushort *)(*pauVar31 + 10);
                    if (*(ushort *)(*pauVar31 + 10) < *(ushort *)*pauVar33) {
                      uStack_78._2_2_ = *(ushort *)*pauVar33;
                    }
                    uStack_78 = CONCAT44(uVar15,(uint)uStack_78);
                    if (uVar28 != 6) {
                      uStack_78._4_2_ = *(ushort *)(*pauVar31 + 0xc);
                      if (*(ushort *)(*pauVar31 + 0xc) < *(ushort *)*pauVar33) {
                        uStack_78._4_2_ = *(ushort *)*pauVar33;
                      }
                      uStack_78 = CONCAT26(uVar17,(undefined6)uStack_78);
                      if (uVar28 >= 8) {
                        uStack_78._6_2_ = *(ushort *)(*pauVar31 + 0xe);
                        if (*(ushort *)(*pauVar31 + 0xe) < *(ushort *)*pauVar33) {
                          uStack_78._6_2_ = *(ushort *)*pauVar33;
                        }
                        if (8 < uVar28) {
                          local_70._0_2_ = *(ushort *)pauVar31[1];
                          if (*(ushort *)pauVar31[1] < *(ushort *)*pauVar33) {
                            local_70._0_2_ = *(ushort *)*pauVar33;
                          }
                          local_70 = CONCAT62(uVar19,(ushort)local_70);
                          if (uVar28 != 9) {
                            local_70._2_2_ = *(ushort *)(pauVar31[1] + 2);
                            if (*(ushort *)(pauVar31[1] + 2) < *(ushort *)*pauVar33) {
                              local_70._2_2_ = *(ushort *)*pauVar33;
                            }
                            local_70 = CONCAT44(uVar20,(uint)local_70);
                            if (uVar28 != 10) {
                              local_70._4_2_ = *(ushort *)(pauVar31[1] + 4);
                              if (*(ushort *)(pauVar31[1] + 4) < *(ushort *)*pauVar33) {
                                local_70._4_2_ = *(ushort *)*pauVar33;
                              }
                              local_70 = CONCAT26(uVar21,(undefined6)local_70);
                              if (uVar28 != 0xb) {
                                local_70._6_2_ = *(ushort *)(pauVar31[1] + 6);
                                if (*(ushort *)(pauVar31[1] + 6) < *(ushort *)*pauVar33) {
                                  local_70._6_2_ = *(ushort *)*pauVar33;
                                }
                                if (uVar28 != 0xc) {
                                  uStack_68._0_2_ = *(ushort *)(pauVar31[1] + 8);
                                  if (*(ushort *)(pauVar31[1] + 8) < *(ushort *)*pauVar33) {
                                    uStack_68._0_2_ = *(ushort *)*pauVar33;
                                  }
                                  uStack_68 = CONCAT62(uVar22,(ushort)uStack_68);
                                  if (uVar28 != 0xd) {
                                    uStack_68._2_2_ = *(ushort *)(pauVar31[1] + 10);
                                    if (*(ushort *)(pauVar31[1] + 10) < *(ushort *)*pauVar33) {
                                      uStack_68._2_2_ = *(ushort *)*pauVar33;
                                    }
                                    uStack_68 = CONCAT44(uVar23,(uint)uStack_68);
                                    if (uVar28 != 0xe) {
                                      uStack_68._4_2_ = *(ushort *)(pauVar31[1] + 0xc);
                                      if (*(ushort *)(pauVar31[1] + 0xc) < *(ushort *)*pauVar33) {
                                        uStack_68._4_2_ = *(ushort *)*pauVar33;
                                      }
                                      uStack_68 = CONCAT26(uVar24,(undefined6)uStack_68);
                                      if (uVar28 != 0xf) {
                                        uStack_68._6_2_ = *(ushort *)(pauVar31[1] + 0xe);
                                        if (*(ushort *)(pauVar31[1] + 0xe) < *(ushort *)*pauVar33) {
                                          uStack_68._6_2_ = *(ushort *)*pauVar33;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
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
          iVar26 = (uVar28 - 8 >> 3) + 1;
          uVar35 = iVar26 * 8;
          if (uVar28 - 1 < 7) {
            uVar35 = 0;
          }
          else {
            uVar5 = *(undefined2 *)*pauVar33;
            auVar37._2_2_ = uVar5;
            auVar37._0_2_ = uVar5;
            auVar37._4_2_ = uVar5;
            auVar37._6_2_ = uVar5;
            auVar37._8_2_ = uVar5;
            auVar37._10_2_ = uVar5;
            auVar37._12_2_ = uVar5;
            auVar37._14_2_ = uVar5;
            auVar37 = NEON_umax(*pauVar31,auVar37,2);
            uStack_78 = auVar37._8_8_;
            local_80 = auVar37._0_8_;
            if (iVar26 != 1) {
              auVar7._2_2_ = uVar5;
              auVar7._0_2_ = uVar5;
              auVar7._4_2_ = uVar5;
              auVar7._6_2_ = uVar5;
              auVar7._8_2_ = uVar5;
              auVar7._10_2_ = uVar5;
              auVar7._12_2_ = uVar5;
              auVar7._14_2_ = uVar5;
              auVar37 = NEON_umax(pauVar31[1],auVar7,2);
              uStack_68 = auVar37._8_8_;
              local_70 = auVar37._0_8_;
            }
            if (uVar28 == uVar35) goto LAB_0046c17c;
          }
          uVar2 = *(ushort *)(*pauVar31 + (ulong)uVar35 * 2);
          if (*(ushort *)(*pauVar31 + (ulong)uVar35 * 2) < *(ushort *)*pauVar33) {
            uVar2 = *(ushort *)*pauVar33;
          }
          *(ushort *)((long)&local_80 + (ulong)uVar35 * 2) = uVar2;
          if (uVar35 + 1 < uVar28) {
            lVar29 = (ulong)(uVar35 + 1) * 2;
            uVar2 = *(ushort *)(*pauVar31 + lVar29);
            if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
              uVar2 = *(ushort *)*pauVar33;
            }
            *(ushort *)((long)&local_80 + lVar29) = uVar2;
            if (uVar35 + 2 < uVar28) {
              lVar29 = (ulong)(uVar35 + 2) * 2;
              uVar2 = *(ushort *)(*pauVar31 + lVar29);
              if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
                uVar2 = *(ushort *)*pauVar33;
              }
              *(ushort *)((long)&local_80 + lVar29) = uVar2;
              if (uVar35 + 3 < uVar28) {
                lVar29 = (ulong)(uVar35 + 3) * 2;
                uVar2 = *(ushort *)(*pauVar31 + lVar29);
                if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
                  uVar2 = *(ushort *)*pauVar33;
                }
                *(ushort *)((long)&local_80 + lVar29) = uVar2;
                if (uVar35 + 4 < uVar28) {
                  lVar29 = (ulong)(uVar35 + 4) * 2;
                  uVar2 = *(ushort *)(*pauVar31 + lVar29);
                  if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
                    uVar2 = *(ushort *)*pauVar33;
                  }
                  *(ushort *)((long)&local_80 + lVar29) = uVar2;
                  if (uVar35 + 5 < uVar28) {
                    lVar29 = (ulong)(uVar35 + 5) * 2;
                    uVar2 = *(ushort *)(*pauVar31 + lVar29);
                    if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
                      uVar2 = *(ushort *)*pauVar33;
                    }
                    *(ushort *)((long)&local_80 + lVar29) = uVar2;
                    if (uVar35 + 6 < uVar28) {
                      lVar29 = (ulong)(uVar35 + 6) * 2;
                      uVar2 = *(ushort *)(*pauVar31 + lVar29);
                      if (*(ushort *)(*pauVar31 + lVar29) < *(ushort *)*pauVar33) {
                        uVar2 = *(ushort *)*pauVar33;
                      }
                      *(ushort *)((long)&local_80 + lVar29) = uVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (((undefined1 (*) [16])&local_80 < pauVar33 + 1 &&
                pauVar33 < (undefined1 (*) [16])&local_70 ||
                (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
                pauVar31 < (undefined1 (*) [16])&local_70) || (uVar28 < 8)) {
        local_80._0_2_ = *(ushort *)*pauVar33;
        if (*(ushort *)*pauVar33 < *(ushort *)*pauVar31) {
          local_80._0_2_ = *(ushort *)*pauVar31;
        }
        local_80 = CONCAT62(uVar9,(ushort)local_80);
        if (1 < uVar28) {
          local_80._2_2_ = *(ushort *)(*pauVar33 + 2);
          if (*(ushort *)(*pauVar33 + 2) < *(ushort *)(*pauVar31 + 2)) {
            local_80._2_2_ = *(ushort *)(*pauVar31 + 2);
          }
          local_80 = CONCAT44(uVar6,(uint)local_80);
          if (uVar28 != 2) {
            local_80._4_2_ = *(ushort *)(*pauVar33 + 4);
            if (*(ushort *)(*pauVar33 + 4) < *(ushort *)(*pauVar31 + 4)) {
              local_80._4_2_ = *(ushort *)(*pauVar31 + 4);
            }
            local_80 = CONCAT26(uVar5,(undefined6)local_80);
            if (uVar28 != 3) {
              local_80._6_2_ = *(ushort *)(*pauVar33 + 6);
              if (*(ushort *)(*pauVar33 + 6) < *(ushort *)(*pauVar31 + 6)) {
                local_80._6_2_ = *(ushort *)(*pauVar31 + 6);
              }
              if (uVar28 != 4) {
                uStack_78._0_2_ = *(ushort *)(*pauVar33 + 8);
                if (*(ushort *)(*pauVar33 + 8) < *(ushort *)(*pauVar31 + 8)) {
                  uStack_78._0_2_ = *(ushort *)(*pauVar31 + 8);
                }
                uStack_78 = CONCAT62(uVar13,(ushort)uStack_78);
                if (uVar28 != 5) {
                  uStack_78._2_2_ = *(ushort *)(*pauVar33 + 10);
                  if (*(ushort *)(*pauVar33 + 10) < *(ushort *)(*pauVar31 + 10)) {
                    uStack_78._2_2_ = *(ushort *)(*pauVar31 + 10);
                  }
                  uStack_78 = CONCAT44(uVar15,(uint)uStack_78);
                  if (uVar28 != 6) {
                    uStack_78._4_2_ = *(ushort *)(*pauVar33 + 0xc);
                    if (*(ushort *)(*pauVar33 + 0xc) < *(ushort *)(*pauVar31 + 0xc)) {
                      uStack_78._4_2_ = *(ushort *)(*pauVar31 + 0xc);
                    }
                    uStack_78 = CONCAT26(uVar17,(undefined6)uStack_78);
                    if (uVar28 >= 8) {
                      uStack_78._6_2_ = *(ushort *)(*pauVar33 + 0xe);
                      if (*(ushort *)(*pauVar33 + 0xe) < *(ushort *)(*pauVar31 + 0xe)) {
                        uStack_78._6_2_ = *(ushort *)(*pauVar31 + 0xe);
                      }
                      if (8 < uVar28) {
                        local_70._0_2_ = *(ushort *)pauVar33[1];
                        if (*(ushort *)pauVar33[1] < *(ushort *)pauVar31[1]) {
                          local_70._0_2_ = *(ushort *)pauVar31[1];
                        }
                        local_70 = CONCAT62(uVar19,(ushort)local_70);
                        if (uVar28 != 9) {
                          local_70._2_2_ = *(ushort *)(pauVar33[1] + 2);
                          if (*(ushort *)(pauVar33[1] + 2) < *(ushort *)(pauVar31[1] + 2)) {
                            local_70._2_2_ = *(ushort *)(pauVar31[1] + 2);
                          }
                          local_70 = CONCAT44(uVar20,(uint)local_70);
                          if (uVar28 != 10) {
                            local_70._4_2_ = *(ushort *)(pauVar33[1] + 4);
                            if (*(ushort *)(pauVar33[1] + 4) < *(ushort *)(pauVar31[1] + 4)) {
                              local_70._4_2_ = *(ushort *)(pauVar31[1] + 4);
                            }
                            local_70 = CONCAT26(uVar21,(undefined6)local_70);
                            if (uVar28 != 0xb) {
                              local_70._6_2_ = *(ushort *)(pauVar33[1] + 6);
                              if (*(ushort *)(pauVar33[1] + 6) < *(ushort *)(pauVar31[1] + 6)) {
                                local_70._6_2_ = *(ushort *)(pauVar31[1] + 6);
                              }
                              if (uVar28 != 0xc) {
                                uStack_68._0_2_ = *(ushort *)(pauVar33[1] + 8);
                                if (*(ushort *)(pauVar33[1] + 8) < *(ushort *)(pauVar31[1] + 8)) {
                                  uStack_68._0_2_ = *(ushort *)(pauVar31[1] + 8);
                                }
                                uStack_68 = CONCAT62(uVar22,(ushort)uStack_68);
                                if (uVar28 != 0xd) {
                                  uStack_68._2_2_ = *(ushort *)(pauVar33[1] + 10);
                                  if (*(ushort *)(pauVar33[1] + 10) < *(ushort *)(pauVar31[1] + 10))
                                  {
                                    uStack_68._2_2_ = *(ushort *)(pauVar31[1] + 10);
                                  }
                                  uStack_68 = CONCAT44(uVar23,(uint)uStack_68);
                                  if (uVar28 != 0xe) {
                                    uStack_68._4_2_ = *(ushort *)(pauVar33[1] + 0xc);
                                    if (*(ushort *)(pauVar33[1] + 0xc) <
                                        *(ushort *)(pauVar31[1] + 0xc)) {
                                      uStack_68._4_2_ = *(ushort *)(pauVar31[1] + 0xc);
                                    }
                                    uStack_68 = CONCAT26(uVar24,(undefined6)uStack_68);
                                    if (uVar28 != 0xf) {
                                      uStack_68._6_2_ = *(ushort *)(pauVar33[1] + 0xe);
                                      if (*(ushort *)(pauVar33[1] + 0xe) <
                                          *(ushort *)(pauVar31[1] + 0xe)) {
                                        uStack_68._6_2_ = *(ushort *)(pauVar31[1] + 0xe);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        iVar26 = (uVar28 - 8 >> 3) + 1;
        uVar35 = iVar26 * 8;
        auVar37 = NEON_umax(*pauVar33,*pauVar31,2);
        uStack_78 = auVar37._8_8_;
        local_80 = auVar37._0_8_;
        if (iVar26 != 1) {
          auVar37 = NEON_umax(pauVar33[1],pauVar31[1],2);
          uStack_68 = auVar37._8_8_;
          local_70 = auVar37._0_8_;
        }
        if (uVar28 != uVar35) {
          lVar29 = (ulong)uVar35 * 2;
          uVar2 = *(ushort *)(*pauVar33 + lVar29);
          if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
            uVar2 = *(ushort *)(*pauVar31 + lVar29);
          }
          *(ushort *)((long)&local_80 + lVar29) = uVar2;
          if (uVar35 + 1 < uVar28) {
            lVar29 = (ulong)(uVar35 + 1) * 2;
            uVar2 = *(ushort *)(*pauVar33 + lVar29);
            if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
              uVar2 = *(ushort *)(*pauVar31 + lVar29);
            }
            *(ushort *)((long)&local_80 + lVar29) = uVar2;
            if (uVar35 + 2 < uVar28) {
              lVar29 = (ulong)(uVar35 + 2) * 2;
              uVar2 = *(ushort *)(*pauVar33 + lVar29);
              if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
                uVar2 = *(ushort *)(*pauVar31 + lVar29);
              }
              *(ushort *)((long)&local_80 + lVar29) = uVar2;
              if (uVar35 + 3 < uVar28) {
                lVar29 = (ulong)(uVar35 + 3) * 2;
                uVar2 = *(ushort *)(*pauVar33 + lVar29);
                if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
                  uVar2 = *(ushort *)(*pauVar31 + lVar29);
                }
                *(ushort *)((long)&local_80 + lVar29) = uVar2;
                if (uVar35 + 4 < uVar28) {
                  lVar29 = (ulong)(uVar35 + 4) * 2;
                  uVar2 = *(ushort *)(*pauVar33 + lVar29);
                  if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
                    uVar2 = *(ushort *)(*pauVar31 + lVar29);
                  }
                  *(ushort *)((long)&local_80 + lVar29) = uVar2;
                  if (uVar35 + 5 < uVar28) {
                    lVar29 = (ulong)(uVar35 + 5) * 2;
                    uVar2 = *(ushort *)(*pauVar33 + lVar29);
                    if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
                      uVar2 = *(ushort *)(*pauVar31 + lVar29);
                    }
                    *(ushort *)((long)&local_80 + lVar29) = uVar2;
                    if (uVar35 + 6 < uVar28) {
                      lVar29 = (ulong)(uVar35 + 6) * 2;
                      uVar2 = *(ushort *)(*pauVar33 + lVar29);
                      if (*(ushort *)(*pauVar33 + lVar29) < *(ushort *)(*pauVar31 + lVar29)) {
                        uVar2 = *(ushort *)(*pauVar31 + lVar29);
                      }
                      *(ushort *)((long)&local_80 + lVar29) = uVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0046c17c:
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar28,
                 &local_80);
    return;
  }
  if (iVar26 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar29 = FUN_004c8ea0(param_2,0);
    lVar30 = FUN_004c8ea0(param_2,1);
    uVar28 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar28 != 0) {
      pauVar31 = *(undefined1 (**) [16])(lVar29 + 0x98);
      pauVar33 = *(undefined1 (**) [16])(lVar30 + 0x98);
      uVar8 = local_80._1_7_;
      uVar12 = uStack_78._1_7_;
      uVar9 = local_80._2_6_;
      uVar10 = local_80._3_5_;
      uVar6 = local_80._4_4_;
      uVar11 = local_80._5_3_;
      uVar5 = local_80._6_2_;
      uVar4 = local_80._7_1_;
      uVar13 = uStack_78._2_6_;
      uVar14 = uStack_78._3_5_;
      uVar15 = uStack_78._4_4_;
      uVar16 = uStack_78._5_3_;
      uVar17 = uStack_78._6_2_;
      uVar18 = uStack_78._7_1_;
      if (bVar25) {
        if ((uVar28 < 0x10 ||
             (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
             pauVar31 < (undefined1 (*) [16])&local_70) ||
           (pauVar33 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + uVar28) &&
            (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar33 + 1))) {
          local_80._0_1_ = (*pauVar31)[0];
          if ((byte)(*pauVar31)[0] < (byte)(*pauVar33)[0]) {
            local_80._0_1_ = (*pauVar33)[0];
          }
          local_80 = CONCAT71(uVar8,(byte)local_80);
          if (1 < uVar28) {
            local_80._1_1_ = (*pauVar31)[1];
            if ((byte)(*pauVar31)[1] < (byte)(*pauVar33)[0]) {
              local_80._1_1_ = (*pauVar33)[0];
            }
            local_80 = CONCAT62(uVar9,(ushort)local_80);
            if (uVar28 != 2) {
              local_80._2_1_ = (*pauVar31)[2];
              if ((byte)(*pauVar31)[2] < (byte)(*pauVar33)[0]) {
                local_80._2_1_ = (*pauVar33)[0];
              }
              local_80 = CONCAT53(uVar10,(undefined3)local_80);
              if (uVar28 != 3) {
                local_80._3_1_ = (*pauVar31)[3];
                if ((byte)(*pauVar31)[3] < (byte)(*pauVar33)[0]) {
                  local_80._3_1_ = (*pauVar33)[0];
                }
                local_80 = CONCAT44(uVar6,(uint)local_80);
                if (uVar28 != 4) {
                  local_80._4_1_ = (*pauVar31)[4];
                  if ((byte)(*pauVar31)[4] < (byte)(*pauVar33)[0]) {
                    local_80._4_1_ = (*pauVar33)[0];
                  }
                  local_80 = CONCAT35(uVar11,(undefined5)local_80);
                  if (uVar28 != 5) {
                    local_80._5_1_ = (*pauVar31)[5];
                    if ((byte)(*pauVar31)[5] < (byte)(*pauVar33)[0]) {
                      local_80._5_1_ = (*pauVar33)[0];
                    }
                    local_80 = CONCAT26(uVar5,(undefined6)local_80);
                    if (uVar28 != 6) {
                      local_80._6_1_ = (*pauVar31)[6];
                      if ((byte)(*pauVar31)[6] < (byte)(*pauVar33)[0]) {
                        local_80._6_1_ = (*pauVar33)[0];
                      }
                      local_80 = CONCAT17(uVar4,(undefined7)local_80);
                      if (uVar28 != 7) {
                        local_80._7_1_ = (*pauVar31)[7];
                        if ((byte)(*pauVar31)[7] < (byte)(*pauVar33)[0]) {
                          local_80._7_1_ = (*pauVar33)[0];
                        }
                        if (uVar28 != 8) {
                          uStack_78._0_1_ = (*pauVar31)[8];
                          if ((byte)(*pauVar31)[8] < (byte)(*pauVar33)[0]) {
                            uStack_78._0_1_ = (*pauVar33)[0];
                          }
                          uStack_78 = CONCAT71(uVar12,(byte)uStack_78);
                          if (uVar28 != 9) {
                            uStack_78._1_1_ = (*pauVar31)[9];
                            if ((byte)(*pauVar31)[9] < (byte)(*pauVar33)[0]) {
                              uStack_78._1_1_ = (*pauVar33)[0];
                            }
                            uStack_78 = CONCAT62(uVar13,(ushort)uStack_78);
                            if (uVar28 != 10) {
                              uStack_78._2_1_ = (*pauVar31)[10];
                              if ((byte)(*pauVar31)[10] < (byte)(*pauVar33)[0]) {
                                uStack_78._2_1_ = (*pauVar33)[0];
                              }
                              uStack_78 = CONCAT53(uVar14,(undefined3)uStack_78);
                              if (uVar28 != 0xb) {
                                uStack_78._3_1_ = (*pauVar31)[0xb];
                                if ((byte)(*pauVar31)[0xb] < (byte)(*pauVar33)[0]) {
                                  uStack_78._3_1_ = (*pauVar33)[0];
                                }
                                uStack_78 = CONCAT44(uVar15,(uint)uStack_78);
                                if (uVar28 != 0xc) {
                                  uStack_78._4_1_ = (*pauVar31)[0xc];
                                  if ((byte)(*pauVar31)[0xc] < (byte)(*pauVar33)[0]) {
                                    uStack_78._4_1_ = (*pauVar33)[0];
                                  }
                                  uStack_78 = CONCAT35(uVar16,(undefined5)uStack_78);
                                  if (uVar28 != 0xd) {
                                    uStack_78._5_1_ = (*pauVar31)[0xd];
                                    if ((byte)(*pauVar31)[0xd] < (byte)(*pauVar33)[0]) {
                                      uStack_78._5_1_ = (*pauVar33)[0];
                                    }
                                    uStack_78 = CONCAT26(uVar17,(undefined6)uStack_78);
                                    if (uVar28 != 0xe) {
                                      uStack_78._6_1_ = (*pauVar31)[0xe];
                                      if ((byte)(*pauVar31)[0xe] < (byte)(*pauVar33)[0]) {
                                        uStack_78._6_1_ = (*pauVar33)[0];
                                      }
                                      uStack_78 = CONCAT17(uVar18,(undefined7)uStack_78);
                                      if (uVar28 >= 0x10) {
                                        uStack_78._7_1_ = (*pauVar31)[0xf];
                                        if ((byte)(*pauVar31)[0xf] < (byte)(*pauVar33)[0]) {
                                          uStack_78._7_1_ = (*pauVar33)[0];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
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
          uVar4 = (*pauVar33)[0];
          auVar38[1] = uVar4;
          auVar38[0] = uVar4;
          auVar38[2] = uVar4;
          auVar38[3] = uVar4;
          auVar38[4] = uVar4;
          auVar38[5] = uVar4;
          auVar38[6] = uVar4;
          auVar38[7] = uVar4;
          auVar38[8] = uVar4;
          auVar38[9] = uVar4;
          auVar38[10] = uVar4;
          auVar38[0xb] = uVar4;
          auVar38[0xc] = uVar4;
          auVar38[0xd] = uVar4;
          auVar38[0xe] = uVar4;
          auVar38[0xf] = uVar4;
          auVar37 = NEON_umax(*pauVar31,auVar38,1);
          uStack_78 = auVar37._8_8_;
          local_80 = auVar37._0_8_;
        }
      }
      else if (((undefined1 (*) [16])&local_80 < pauVar33 + 1 &&
                pauVar33 < (undefined1 (*) [16])&local_70 ||
                (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
                pauVar31 < (undefined1 (*) [16])&local_70) || (uVar28 < 0x10)) {
        local_80._0_1_ = (*pauVar33)[0];
        if ((byte)(*pauVar33)[0] < (byte)(*pauVar31)[0]) {
          local_80._0_1_ = (*pauVar31)[0];
        }
        local_80 = CONCAT71(uVar8,(byte)local_80);
        if (1 < uVar28) {
          local_80._1_1_ = (*pauVar33)[1];
          if ((byte)(*pauVar33)[1] < (byte)(*pauVar31)[1]) {
            local_80._1_1_ = (*pauVar31)[1];
          }
          local_80 = CONCAT62(uVar9,(ushort)local_80);
          if (uVar28 != 2) {
            local_80._2_1_ = (*pauVar33)[2];
            if ((byte)(*pauVar33)[2] < (byte)(*pauVar31)[2]) {
              local_80._2_1_ = (*pauVar31)[2];
            }
            local_80 = CONCAT53(uVar10,(undefined3)local_80);
            if (uVar28 != 3) {
              local_80._3_1_ = (*pauVar33)[3];
              if ((byte)(*pauVar33)[3] < (byte)(*pauVar31)[3]) {
                local_80._3_1_ = (*pauVar31)[3];
              }
              local_80 = CONCAT44(uVar6,(uint)local_80);
              if (uVar28 != 4) {
                local_80._4_1_ = (*pauVar33)[4];
                if ((byte)(*pauVar33)[4] < (byte)(*pauVar31)[4]) {
                  local_80._4_1_ = (*pauVar31)[4];
                }
                local_80 = CONCAT35(uVar11,(undefined5)local_80);
                if (uVar28 != 5) {
                  local_80._5_1_ = (*pauVar33)[5];
                  if ((byte)(*pauVar33)[5] < (byte)(*pauVar31)[5]) {
                    local_80._5_1_ = (*pauVar31)[5];
                  }
                  local_80 = CONCAT26(uVar5,(undefined6)local_80);
                  if (uVar28 != 6) {
                    local_80._6_1_ = (*pauVar33)[6];
                    if ((byte)(*pauVar33)[6] < (byte)(*pauVar31)[6]) {
                      local_80._6_1_ = (*pauVar31)[6];
                    }
                    local_80 = CONCAT17(uVar4,(undefined7)local_80);
                    if (uVar28 != 7) {
                      local_80._7_1_ = (*pauVar33)[7];
                      if ((byte)(*pauVar33)[7] < (byte)(*pauVar31)[7]) {
                        local_80._7_1_ = (*pauVar31)[7];
                      }
                      if (uVar28 != 8) {
                        uStack_78._0_1_ = (*pauVar33)[8];
                        if ((byte)(*pauVar33)[8] < (byte)(*pauVar31)[8]) {
                          uStack_78._0_1_ = (*pauVar31)[8];
                        }
                        uStack_78 = CONCAT71(uVar12,(byte)uStack_78);
                        if (uVar28 != 9) {
                          uStack_78._1_1_ = (*pauVar33)[9];
                          if ((byte)(*pauVar33)[9] < (byte)(*pauVar31)[9]) {
                            uStack_78._1_1_ = (*pauVar31)[9];
                          }
                          uStack_78 = CONCAT62(uVar13,(ushort)uStack_78);
                          if (uVar28 != 10) {
                            uStack_78._2_1_ = (*pauVar33)[10];
                            if ((byte)(*pauVar33)[10] < (byte)(*pauVar31)[10]) {
                              uStack_78._2_1_ = (*pauVar31)[10];
                            }
                            uStack_78 = CONCAT53(uVar14,(undefined3)uStack_78);
                            if (uVar28 != 0xb) {
                              uStack_78._3_1_ = (*pauVar33)[0xb];
                              if ((byte)(*pauVar33)[0xb] < (byte)(*pauVar31)[0xb]) {
                                uStack_78._3_1_ = (*pauVar31)[0xb];
                              }
                              uStack_78 = CONCAT44(uVar15,(uint)uStack_78);
                              if (uVar28 != 0xc) {
                                uStack_78._4_1_ = (*pauVar33)[0xc];
                                if ((byte)(*pauVar33)[0xc] < (byte)(*pauVar31)[0xc]) {
                                  uStack_78._4_1_ = (*pauVar31)[0xc];
                                }
                                uStack_78 = CONCAT35(uVar16,(undefined5)uStack_78);
                                if (uVar28 != 0xd) {
                                  uStack_78._5_1_ = (*pauVar33)[0xd];
                                  if ((byte)(*pauVar33)[0xd] < (byte)(*pauVar31)[0xd]) {
                                    uStack_78._5_1_ = (*pauVar31)[0xd];
                                  }
                                  uStack_78 = CONCAT26(uVar17,(undefined6)uStack_78);
                                  if (uVar28 != 0xe) {
                                    uStack_78._6_1_ = (*pauVar33)[0xe];
                                    if ((byte)(*pauVar33)[0xe] < (byte)(*pauVar31)[0xe]) {
                                      uStack_78._6_1_ = (*pauVar31)[0xe];
                                    }
                                    uStack_78 = CONCAT17(uVar18,(undefined7)uStack_78);
                                    if (uVar28 >= 0x10) {
                                      uStack_78._7_1_ = (*pauVar33)[0xf];
                                      if ((byte)(*pauVar33)[0xf] < (byte)(*pauVar31)[0xf]) {
                                        uStack_78._7_1_ = (*pauVar31)[0xf];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        auVar37 = NEON_umax(*pauVar33,*pauVar31,1);
        uStack_78 = auVar37._8_8_;
        local_80 = auVar37._0_8_;
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar28,
                 &local_80);
    return;
  }
  if (iVar26 != 2) {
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
    lVar29 = FUN_004c8ea0(param_2,0);
    lVar30 = FUN_004c8ea0(param_2,1);
    uVar28 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar28 != 0) {
      puVar32 = *(ulong **)(lVar29 + 0x98);
      puVar34 = *(ulong **)(lVar30 + 0x98);
      if (bVar25) {
        local_80 = *puVar32;
        if (*puVar32 < *puVar34) {
          local_80 = *puVar34;
        }
        if (1 < uVar28) {
          uStack_78 = puVar32[1];
          if (puVar32[1] < *puVar34) {
            uStack_78 = *puVar34;
          }
          if (uVar28 != 2) {
            local_70 = puVar32[2];
            if (puVar32[2] < *puVar34) {
              local_70 = *puVar34;
            }
            if (uVar28 != 3) {
              uStack_68 = puVar32[3];
              if (puVar32[3] < *puVar34) {
                uStack_68 = *puVar34;
              }
              if (uVar28 != 4) {
                local_60 = puVar32[4];
                if (puVar32[4] < *puVar34) {
                  local_60 = *puVar34;
                }
                if (uVar28 != 5) {
                  uStack_58 = puVar32[5];
                  if (puVar32[5] < *puVar34) {
                    uStack_58 = *puVar34;
                  }
                  if (uVar28 != 6) {
                    local_50 = puVar32[6];
                    if (puVar32[6] < *puVar34) {
                      local_50 = *puVar34;
                    }
                    if (uVar28 != 7) {
                      uStack_48 = puVar32[7];
                      if (puVar32[7] < *puVar34) {
                        uStack_48 = *puVar34;
                      }
                      if (uVar28 != 8) {
                        local_40 = puVar32[8];
                        if (puVar32[8] < *puVar34) {
                          local_40 = *puVar34;
                        }
                        if (uVar28 != 9) {
                          local_38 = puVar32[9];
                          if (puVar32[9] < *puVar34) {
                            local_38 = *puVar34;
                          }
                          if (uVar28 != 10) {
                            local_30 = puVar32[10];
                            if (puVar32[10] < *puVar34) {
                              local_30 = *puVar34;
                            }
                            if (uVar28 != 0xb) {
                              local_28 = puVar32[0xb];
                              if (puVar32[0xb] < *puVar34) {
                                local_28 = *puVar34;
                              }
                              if (uVar28 != 0xc) {
                                local_20 = puVar32[0xc];
                                if (puVar32[0xc] < *puVar34) {
                                  local_20 = *puVar34;
                                }
                                if (uVar28 != 0xd) {
                                  local_18 = puVar32[0xd];
                                  if (puVar32[0xd] < *puVar34) {
                                    local_18 = *puVar34;
                                  }
                                  if (uVar28 != 0xe) {
                                    local_10 = puVar32[0xe];
                                    if (puVar32[0xe] < *puVar34) {
                                      local_10 = *puVar34;
                                    }
                                    if (uVar28 != 0xf) {
                                      local_8 = puVar32[0xf];
                                      if (puVar32[0xf] < *puVar34) {
                                        local_8 = *puVar34;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        local_80 = *puVar34;
        if (*puVar34 < *puVar32) {
          local_80 = *puVar32;
        }
        if (1 < uVar28) {
          uStack_78 = puVar34[1];
          if (puVar34[1] < puVar32[1]) {
            uStack_78 = puVar32[1];
          }
          if (uVar28 != 2) {
            local_70 = puVar34[2];
            if (puVar34[2] < puVar32[2]) {
              local_70 = puVar32[2];
            }
            if (uVar28 != 3) {
              uStack_68 = puVar34[3];
              if (puVar34[3] < puVar32[3]) {
                uStack_68 = puVar32[3];
              }
              if (uVar28 != 4) {
                local_60 = puVar34[4];
                if (puVar34[4] < puVar32[4]) {
                  local_60 = puVar32[4];
                }
                if (uVar28 != 5) {
                  uStack_58 = puVar34[5];
                  if (puVar34[5] < puVar32[5]) {
                    uStack_58 = puVar32[5];
                  }
                  if (uVar28 != 6) {
                    local_50 = puVar34[6];
                    if (puVar34[6] < puVar32[6]) {
                      local_50 = puVar32[6];
                    }
                    if (uVar28 != 7) {
                      uStack_48 = puVar34[7];
                      if (puVar34[7] < puVar32[7]) {
                        uStack_48 = puVar32[7];
                      }
                      if (uVar28 != 8) {
                        local_40 = puVar34[8];
                        if (puVar34[8] < puVar32[8]) {
                          local_40 = puVar32[8];
                        }
                        if (uVar28 != 9) {
                          local_38 = puVar34[9];
                          if (puVar34[9] < puVar32[9]) {
                            local_38 = puVar32[9];
                          }
                          if (uVar28 != 10) {
                            local_30 = puVar34[10];
                            if (puVar34[10] < puVar32[10]) {
                              local_30 = puVar32[10];
                            }
                            if (uVar28 != 0xb) {
                              local_28 = puVar34[0xb];
                              if (puVar34[0xb] < puVar32[0xb]) {
                                local_28 = puVar32[0xb];
                              }
                              if (uVar28 != 0xc) {
                                local_20 = puVar34[0xc];
                                if (puVar34[0xc] < puVar32[0xc]) {
                                  local_20 = puVar32[0xc];
                                }
                                if (uVar28 != 0xd) {
                                  local_18 = puVar34[0xd];
                                  if (puVar34[0xd] < puVar32[0xd]) {
                                    local_18 = puVar32[0xd];
                                  }
                                  if (uVar28 != 0xe) {
                                    local_10 = puVar34[0xe];
                                    if (puVar34[0xe] < puVar32[0xe]) {
                                      local_10 = puVar32[0xe];
                                    }
                                    if (uVar28 != 0xf) {
                                      local_8 = puVar34[0xf];
                                      if (puVar34[0xf] < puVar32[0xf]) {
                                        local_8 = puVar32[0xf];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar28,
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
  lVar29 = FUN_004c8ea0(param_2,0);
  lVar30 = FUN_004c8ea0(param_2,1);
  uVar28 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar28 != 0) {
    pauVar31 = *(undefined1 (**) [16])(lVar29 + 0x98);
    pauVar33 = *(undefined1 (**) [16])(lVar30 + 0x98);
    if (bVar25) {
      if ((uVar28 < 5 ||
           (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
           pauVar31 < (undefined1 (*) [16])&local_70) ||
         (pauVar33 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + (ulong)uVar28 * 4) &&
          (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar33 + 4))) {
        local_80._0_4_ = *(uint *)*pauVar31;
        if (*(uint *)*pauVar31 < *(uint *)*pauVar33) {
          local_80._0_4_ = *(uint *)*pauVar33;
        }
        if (1 < uVar28) {
          local_80._4_4_ = *(uint *)(*pauVar31 + 4);
          if (*(uint *)(*pauVar31 + 4) < *(uint *)*pauVar33) {
            local_80._4_4_ = *(uint *)*pauVar33;
          }
          if (uVar28 != 2) {
            uStack_78._0_4_ = *(uint *)(*pauVar31 + 8);
            if (*(uint *)(*pauVar31 + 8) < *(uint *)*pauVar33) {
              uStack_78._0_4_ = *(uint *)*pauVar33;
            }
            if (uVar28 != 3) {
              uStack_78._4_4_ = *(uint *)(*pauVar31 + 0xc);
              if (*(uint *)(*pauVar31 + 0xc) < *(uint *)*pauVar33) {
                uStack_78._4_4_ = *(uint *)*pauVar33;
              }
              if (uVar28 >= 5) {
                local_70._0_4_ = *(uint *)pauVar31[1];
                if (*(uint *)pauVar31[1] < *(uint *)*pauVar33) {
                  local_70._0_4_ = *(uint *)*pauVar33;
                }
                if (5 < uVar28) {
                  local_70._4_4_ = *(uint *)(pauVar31[1] + 4);
                  if (*(uint *)(pauVar31[1] + 4) < *(uint *)*pauVar33) {
                    local_70._4_4_ = *(uint *)*pauVar33;
                  }
                  if (uVar28 != 6) {
                    uStack_68._0_4_ = *(uint *)(pauVar31[1] + 8);
                    if (*(uint *)(pauVar31[1] + 8) < *(uint *)*pauVar33) {
                      uStack_68._0_4_ = *(uint *)*pauVar33;
                    }
                    if (uVar28 != 7) {
                      uStack_68._4_4_ = *(uint *)(pauVar31[1] + 0xc);
                      if (*(uint *)(pauVar31[1] + 0xc) < *(uint *)*pauVar33) {
                        uStack_68._4_4_ = *(uint *)*pauVar33;
                      }
                      if (uVar28 != 8) {
                        uVar35 = *(uint *)pauVar31[2];
                        if (*(uint *)pauVar31[2] < *(uint *)*pauVar33) {
                          uVar35 = *(uint *)*pauVar33;
                        }
                        local_60 = CONCAT44(local_60._4_4_,uVar35);
                        if (uVar28 != 9) {
                          uVar1 = *(uint *)(pauVar31[2] + 4);
                          if (*(uint *)(pauVar31[2] + 4) < *(uint *)*pauVar33) {
                            uVar1 = *(uint *)*pauVar33;
                          }
                          local_60 = CONCAT44(uVar1,uVar35);
                          if (uVar28 != 10) {
                            uVar35 = *(uint *)(pauVar31[2] + 8);
                            if (*(uint *)(pauVar31[2] + 8) < *(uint *)*pauVar33) {
                              uVar35 = *(uint *)*pauVar33;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,uVar35);
                            if (uVar28 != 0xb) {
                              uVar1 = *(uint *)(pauVar31[2] + 0xc);
                              if (*(uint *)(pauVar31[2] + 0xc) < *(uint *)*pauVar33) {
                                uVar1 = *(uint *)*pauVar33;
                              }
                              uStack_58 = CONCAT44(uVar1,uVar35);
                              if (uVar28 != 0xc) {
                                uVar35 = *(uint *)pauVar31[3];
                                if (*(uint *)pauVar31[3] < *(uint *)*pauVar33) {
                                  uVar35 = *(uint *)*pauVar33;
                                }
                                local_50 = CONCAT44(local_50._4_4_,uVar35);
                                if (uVar28 != 0xd) {
                                  uVar1 = *(uint *)(pauVar31[3] + 4);
                                  if (*(uint *)(pauVar31[3] + 4) < *(uint *)*pauVar33) {
                                    uVar1 = *(uint *)*pauVar33;
                                  }
                                  local_50 = CONCAT44(uVar1,uVar35);
                                  if (uVar28 != 0xe) {
                                    uVar35 = *(uint *)(pauVar31[3] + 8);
                                    if (*(uint *)(pauVar31[3] + 8) < *(uint *)*pauVar33) {
                                      uVar35 = *(uint *)*pauVar33;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,uVar35);
                                    if (uVar28 != 0xf) {
                                      uVar1 = *(uint *)(pauVar31[3] + 0xc);
                                      if (*(uint *)(pauVar31[3] + 0xc) < *(uint *)*pauVar33) {
                                        uVar1 = *(uint *)*pauVar33;
                                      }
                                      uStack_48 = CONCAT44(uVar1,uVar35);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        iVar26 = (uVar28 - 4 >> 2) + 1;
        uVar35 = iVar26 * 4;
        if (uVar28 - 1 < 3) {
          uVar35 = 0;
        }
        else {
          uVar6 = *(undefined4 *)*pauVar33;
          auVar36._4_4_ = uVar6;
          auVar36._0_4_ = uVar6;
          auVar36._8_4_ = uVar6;
          auVar36._12_4_ = uVar6;
          auVar37 = NEON_umax(*pauVar31,auVar36,4);
          uStack_78 = auVar37._8_8_;
          local_80 = auVar37._0_8_;
          if (iVar26 != 1) {
            auVar37 = NEON_umax(pauVar31[1],auVar36,4);
            uStack_68 = auVar37._8_8_;
            local_70 = auVar37._0_8_;
            if (iVar26 != 2) {
              auVar37 = NEON_umax(pauVar31[2],auVar36,4);
              uStack_58 = auVar37._8_8_;
              local_60 = auVar37._0_8_;
              if (iVar26 != 3) {
                auVar37 = NEON_umax(pauVar31[3],auVar36,4);
                uStack_48 = auVar37._8_8_;
                local_50 = auVar37._0_8_;
              }
            }
          }
          if (uVar28 == uVar35) goto LAB_0046c32c;
        }
        uVar1 = uVar35 + 1;
        uVar3 = *(uint *)(*pauVar31 + (ulong)uVar35 * 4);
        if (*(uint *)(*pauVar31 + (ulong)uVar35 * 4) < *(uint *)*pauVar33) {
          uVar3 = *(uint *)*pauVar33;
        }
        *(uint *)((long)&local_80 + (ulong)uVar35 * 4) = uVar3;
        if (uVar1 < uVar28) {
          uVar35 = uVar35 + 2;
          uVar3 = *(uint *)(*pauVar31 + (ulong)uVar1 * 4);
          if (*(uint *)(*pauVar31 + (ulong)uVar1 * 4) < *(uint *)*pauVar33) {
            uVar3 = *(uint *)*pauVar33;
          }
          *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = uVar3;
          if (uVar35 < uVar28) {
            uVar1 = *(uint *)(*pauVar31 + (ulong)uVar35 * 4);
            if (*(uint *)(*pauVar31 + (ulong)uVar35 * 4) < *(uint *)*pauVar33) {
              uVar1 = *(uint *)*pauVar33;
            }
            *(uint *)((long)&local_80 + (ulong)uVar35 * 4) = uVar1;
          }
        }
      }
    }
    else if (((undefined1 (*) [16])&local_80 < pauVar33 + 1 &&
              pauVar33 < (undefined1 (*) [16])&local_70 ||
              (undefined1 (*) [16])&local_80 < pauVar31 + 1 &&
              pauVar31 < (undefined1 (*) [16])&local_70) || (uVar28 < 5)) {
      local_80._0_4_ = *(uint *)*pauVar33;
      if (*(uint *)*pauVar33 < *(uint *)*pauVar31) {
        local_80._0_4_ = *(uint *)*pauVar31;
      }
      if (1 < uVar28) {
        local_80._4_4_ = *(uint *)(*pauVar33 + 4);
        if (*(uint *)(*pauVar33 + 4) < *(uint *)(*pauVar31 + 4)) {
          local_80._4_4_ = *(uint *)(*pauVar31 + 4);
        }
        if (uVar28 != 2) {
          uStack_78._0_4_ = *(uint *)(*pauVar33 + 8);
          if (*(uint *)(*pauVar33 + 8) < *(uint *)(*pauVar31 + 8)) {
            uStack_78._0_4_ = *(uint *)(*pauVar31 + 8);
          }
          if (uVar28 != 3) {
            uStack_78._4_4_ = *(uint *)(*pauVar33 + 0xc);
            if (*(uint *)(*pauVar33 + 0xc) < *(uint *)(*pauVar31 + 0xc)) {
              uStack_78._4_4_ = *(uint *)(*pauVar31 + 0xc);
            }
            if (uVar28 >= 5) {
              local_70._0_4_ = *(uint *)pauVar33[1];
              if (*(uint *)pauVar33[1] < *(uint *)pauVar31[1]) {
                local_70._0_4_ = *(uint *)pauVar31[1];
              }
              if (5 < uVar28) {
                local_70._4_4_ = *(uint *)(pauVar33[1] + 4);
                if (*(uint *)(pauVar33[1] + 4) < *(uint *)(pauVar31[1] + 4)) {
                  local_70._4_4_ = *(uint *)(pauVar31[1] + 4);
                }
                if (uVar28 != 6) {
                  uStack_68._0_4_ = *(uint *)(pauVar33[1] + 8);
                  if (*(uint *)(pauVar33[1] + 8) < *(uint *)(pauVar31[1] + 8)) {
                    uStack_68._0_4_ = *(uint *)(pauVar31[1] + 8);
                  }
                  if (uVar28 != 7) {
                    uStack_68._4_4_ = *(uint *)(pauVar33[1] + 0xc);
                    if (*(uint *)(pauVar33[1] + 0xc) < *(uint *)(pauVar31[1] + 0xc)) {
                      uStack_68._4_4_ = *(uint *)(pauVar31[1] + 0xc);
                    }
                    if (uVar28 != 8) {
                      uVar35 = *(uint *)pauVar33[2];
                      if (*(uint *)pauVar33[2] < *(uint *)pauVar31[2]) {
                        uVar35 = *(uint *)pauVar31[2];
                      }
                      local_60 = CONCAT44(local_60._4_4_,uVar35);
                      if (uVar28 != 9) {
                        uVar1 = *(uint *)(pauVar33[2] + 4);
                        if (*(uint *)(pauVar33[2] + 4) < *(uint *)(pauVar31[2] + 4)) {
                          uVar1 = *(uint *)(pauVar31[2] + 4);
                        }
                        local_60 = CONCAT44(uVar1,uVar35);
                        if (uVar28 != 10) {
                          uVar35 = *(uint *)(pauVar33[2] + 8);
                          if (*(uint *)(pauVar33[2] + 8) < *(uint *)(pauVar31[2] + 8)) {
                            uVar35 = *(uint *)(pauVar31[2] + 8);
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,uVar35);
                          if (uVar28 != 0xb) {
                            uVar1 = *(uint *)(pauVar33[2] + 0xc);
                            if (*(uint *)(pauVar33[2] + 0xc) < *(uint *)(pauVar31[2] + 0xc)) {
                              uVar1 = *(uint *)(pauVar31[2] + 0xc);
                            }
                            uStack_58 = CONCAT44(uVar1,uVar35);
                            if (uVar28 != 0xc) {
                              uVar35 = *(uint *)pauVar33[3];
                              if (*(uint *)pauVar33[3] < *(uint *)pauVar31[3]) {
                                uVar35 = *(uint *)pauVar31[3];
                              }
                              local_50 = CONCAT44(local_50._4_4_,uVar35);
                              if (uVar28 != 0xd) {
                                uVar1 = *(uint *)(pauVar33[3] + 4);
                                if (*(uint *)(pauVar33[3] + 4) < *(uint *)(pauVar31[3] + 4)) {
                                  uVar1 = *(uint *)(pauVar31[3] + 4);
                                }
                                local_50 = CONCAT44(uVar1,uVar35);
                                if (uVar28 != 0xe) {
                                  uVar35 = *(uint *)(pauVar33[3] + 8);
                                  if (*(uint *)(pauVar33[3] + 8) < *(uint *)(pauVar31[3] + 8)) {
                                    uVar35 = *(uint *)(pauVar31[3] + 8);
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,uVar35);
                                  if (uVar28 != 0xf) {
                                    uVar1 = *(uint *)(pauVar33[3] + 0xc);
                                    if (*(uint *)(pauVar33[3] + 0xc) < *(uint *)(pauVar31[3] + 0xc))
                                    {
                                      uVar1 = *(uint *)(pauVar31[3] + 0xc);
                                    }
                                    uStack_48 = CONCAT44(uVar1,uVar35);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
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
      iVar26 = (uVar28 - 4 >> 2) + 1;
      uVar35 = iVar26 * 4;
      auVar37 = NEON_umax(*pauVar33,*pauVar31,4);
      uStack_78 = auVar37._8_8_;
      local_80 = auVar37._0_8_;
      if (iVar26 != 1) {
        auVar37 = NEON_umax(pauVar33[1],pauVar31[1],4);
        uStack_68 = auVar37._8_8_;
        local_70 = auVar37._0_8_;
        if (iVar26 != 2) {
          auVar37 = NEON_umax(pauVar33[2],pauVar31[2],4);
          uStack_58 = auVar37._8_8_;
          local_60 = auVar37._0_8_;
          if (iVar26 != 3) {
            auVar37 = NEON_umax(pauVar33[3],pauVar31[3],4);
            uStack_48 = auVar37._8_8_;
            local_50 = auVar37._0_8_;
          }
        }
      }
      if (uVar28 != uVar35) {
        uVar1 = uVar35 + 1;
        uVar3 = *(uint *)(*pauVar33 + (ulong)uVar35 * 4);
        if (*(uint *)(*pauVar33 + (ulong)uVar35 * 4) < *(uint *)(*pauVar31 + (ulong)uVar35 * 4)) {
          uVar3 = *(uint *)(*pauVar31 + (ulong)uVar35 * 4);
        }
        *(uint *)((long)&local_80 + (ulong)uVar35 * 4) = uVar3;
        if (uVar1 < uVar28) {
          uVar35 = uVar35 + 2;
          uVar3 = *(uint *)(*pauVar33 + (ulong)uVar1 * 4);
          if (*(uint *)(*pauVar33 + (ulong)uVar1 * 4) < *(uint *)(*pauVar31 + (ulong)uVar1 * 4)) {
            uVar3 = *(uint *)(*pauVar31 + (ulong)uVar1 * 4);
          }
          *(uint *)((long)&local_80 + (ulong)uVar1 * 4) = uVar3;
          if (uVar35 < uVar28) {
            uVar1 = *(uint *)(*pauVar33 + (ulong)uVar35 * 4);
            if (*(uint *)(*pauVar33 + (ulong)uVar35 * 4) < *(uint *)(*pauVar31 + (ulong)uVar35 * 4))
            {
              uVar1 = *(uint *)(*pauVar31 + (ulong)uVar35 * 4);
            }
            *(uint *)((long)&local_80 + (ulong)uVar35 * 4) = uVar1;
          }
        }
      }
    }
  }
LAB_0046c32c:
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar28,
               &local_80);
  return;
}

