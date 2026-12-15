// 功能：功能未能确认；可见对 NEON_smin 的调用。
// rea decompile_all
// name: FUN_004662e0
// address: 0x4662e0
// body: available
// range: 0x4662e0-0x467a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004662e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  short sVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined7 uVar7;
  undefined6 uVar8;
  undefined5 uVar9;
  undefined3 uVar10;
  undefined7 uVar11;
  undefined6 uVar12;
  undefined5 uVar13;
  undefined4 uVar14;
  undefined3 uVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined6 uVar18;
  undefined4 uVar19;
  undefined2 uVar20;
  undefined6 uVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  bool bVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  undefined1 (*pauVar30) [16];
  long *plVar31;
  undefined1 (*pauVar32) [16];
  long *plVar33;
  uint uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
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
  
  iVar25 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  lVar28 = FUN_004c8ea0(param_2,1);
  iVar26 = FUN_0050b4a0(*(undefined4 *)(lVar28 + 0x44));
  bVar24 = iVar26 == 1;
  if (iVar25 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar28 = FUN_004c8ea0(param_2,0);
    lVar29 = FUN_004c8ea0(param_2,1);
    uVar27 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar27 != 0) {
      pauVar30 = *(undefined1 (**) [16])(lVar28 + 0x98);
      pauVar32 = *(undefined1 (**) [16])(lVar29 + 0x98);
      uVar8 = local_80._2_6_;
      uVar12 = uStack_78._2_6_;
      uVar18 = local_70._2_6_;
      uVar21 = uStack_68._2_6_;
      uVar5 = local_80._4_4_;
      uVar4 = local_80._6_2_;
      uVar14 = uStack_78._4_4_;
      uVar16 = uStack_78._6_2_;
      uVar19 = local_70._4_4_;
      uVar20 = local_70._6_2_;
      uVar22 = uStack_68._4_4_;
      uVar23 = uStack_68._6_2_;
      if (bVar24) {
        if ((uVar27 < 8 ||
             (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
             pauVar30 < (undefined1 (*) [16])&local_70) ||
           (pauVar32 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + (ulong)uVar27 * 2) &&
            (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar32 + 2))) {
          local_80._0_2_ = *(short *)*pauVar30;
          if (*(short *)*pauVar32 < *(short *)*pauVar30) {
            local_80._0_2_ = *(short *)*pauVar32;
          }
          local_80 = CONCAT62(uVar8,(short)local_80);
          if (1 < uVar27) {
            local_80._2_2_ = *(short *)(*pauVar30 + 2);
            if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 2)) {
              local_80._2_2_ = *(short *)*pauVar32;
            }
            local_80 = CONCAT44(uVar5,(int)local_80);
            if (uVar27 != 2) {
              local_80._4_2_ = *(short *)(*pauVar30 + 4);
              if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 4)) {
                local_80._4_2_ = *(short *)*pauVar32;
              }
              local_80 = CONCAT26(uVar4,(undefined6)local_80);
              if (uVar27 != 3) {
                local_80._6_2_ = *(short *)(*pauVar30 + 6);
                if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 6)) {
                  local_80._6_2_ = *(short *)*pauVar32;
                }
                if (uVar27 != 4) {
                  uStack_78._0_2_ = *(short *)(*pauVar30 + 8);
                  if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 8)) {
                    uStack_78._0_2_ = *(short *)*pauVar32;
                  }
                  uStack_78 = CONCAT62(uVar12,(short)uStack_78);
                  if (uVar27 != 5) {
                    uStack_78._2_2_ = *(short *)(*pauVar30 + 10);
                    if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 10)) {
                      uStack_78._2_2_ = *(short *)*pauVar32;
                    }
                    uStack_78 = CONCAT44(uVar14,(int)uStack_78);
                    if (uVar27 != 6) {
                      uStack_78._4_2_ = *(short *)(*pauVar30 + 0xc);
                      if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 0xc)) {
                        uStack_78._4_2_ = *(short *)*pauVar32;
                      }
                      uStack_78 = CONCAT26(uVar16,(undefined6)uStack_78);
                      if (uVar27 >= 8) {
                        uStack_78._6_2_ = *(short *)(*pauVar30 + 0xe);
                        if (*(short *)*pauVar32 < *(short *)(*pauVar30 + 0xe)) {
                          uStack_78._6_2_ = *(short *)*pauVar32;
                        }
                        if (8 < uVar27) {
                          local_70._0_2_ = *(short *)pauVar30[1];
                          if (*(short *)*pauVar32 < *(short *)pauVar30[1]) {
                            local_70._0_2_ = *(short *)*pauVar32;
                          }
                          local_70 = CONCAT62(uVar18,(short)local_70);
                          if (uVar27 != 9) {
                            local_70._2_2_ = *(short *)(pauVar30[1] + 2);
                            if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 2)) {
                              local_70._2_2_ = *(short *)*pauVar32;
                            }
                            local_70 = CONCAT44(uVar19,(int)local_70);
                            if (uVar27 != 10) {
                              local_70._4_2_ = *(short *)(pauVar30[1] + 4);
                              if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 4)) {
                                local_70._4_2_ = *(short *)*pauVar32;
                              }
                              local_70 = CONCAT26(uVar20,(undefined6)local_70);
                              if (uVar27 != 0xb) {
                                local_70._6_2_ = *(short *)(pauVar30[1] + 6);
                                if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 6)) {
                                  local_70._6_2_ = *(short *)*pauVar32;
                                }
                                if (uVar27 != 0xc) {
                                  uStack_68._0_2_ = *(short *)(pauVar30[1] + 8);
                                  if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 8)) {
                                    uStack_68._0_2_ = *(short *)*pauVar32;
                                  }
                                  uStack_68 = CONCAT62(uVar21,(short)uStack_68);
                                  if (uVar27 != 0xd) {
                                    uStack_68._2_2_ = *(short *)(pauVar30[1] + 10);
                                    if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 10)) {
                                      uStack_68._2_2_ = *(short *)*pauVar32;
                                    }
                                    uStack_68 = CONCAT44(uVar22,(int)uStack_68);
                                    if (uVar27 != 0xe) {
                                      uStack_68._4_2_ = *(short *)(pauVar30[1] + 0xc);
                                      if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 0xc)) {
                                        uStack_68._4_2_ = *(short *)*pauVar32;
                                      }
                                      uStack_68 = CONCAT26(uVar23,(undefined6)uStack_68);
                                      if (uVar27 != 0xf) {
                                        uStack_68._6_2_ = *(short *)(pauVar30[1] + 0xe);
                                        if (*(short *)*pauVar32 < *(short *)(pauVar30[1] + 0xe)) {
                                          uStack_68._6_2_ = *(short *)*pauVar32;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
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
          iVar25 = (uVar27 - 8 >> 3) + 1;
          uVar34 = iVar25 * 8;
          if (uVar27 - 1 < 7) {
            uVar34 = 0;
          }
          else {
            uVar4 = *(undefined2 *)*pauVar32;
            auVar36._2_2_ = uVar4;
            auVar36._0_2_ = uVar4;
            auVar36._4_2_ = uVar4;
            auVar36._6_2_ = uVar4;
            auVar36._8_2_ = uVar4;
            auVar36._10_2_ = uVar4;
            auVar36._12_2_ = uVar4;
            auVar36._14_2_ = uVar4;
            auVar36 = NEON_smin(*pauVar30,auVar36,2);
            uStack_78 = auVar36._8_8_;
            local_80 = auVar36._0_8_;
            if (iVar25 != 1) {
              auVar6._2_2_ = uVar4;
              auVar6._0_2_ = uVar4;
              auVar6._4_2_ = uVar4;
              auVar6._6_2_ = uVar4;
              auVar6._8_2_ = uVar4;
              auVar6._10_2_ = uVar4;
              auVar6._12_2_ = uVar4;
              auVar6._14_2_ = uVar4;
              auVar36 = NEON_smin(pauVar30[1],auVar6,2);
              uStack_68 = auVar36._8_8_;
              local_70 = auVar36._0_8_;
            }
            if (uVar27 == uVar34) goto LAB_00466d54;
          }
          lVar28 = (ulong)uVar34 * 2;
          sVar2 = *(short *)(*pauVar30 + lVar28);
          if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
            sVar2 = *(short *)*pauVar32;
          }
          *(short *)((long)&local_80 + lVar28) = sVar2;
          if (uVar34 + 1 < uVar27) {
            lVar28 = (ulong)(uVar34 + 1) * 2;
            sVar2 = *(short *)(*pauVar30 + lVar28);
            if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
              sVar2 = *(short *)*pauVar32;
            }
            *(short *)((long)&local_80 + lVar28) = sVar2;
            if (uVar34 + 2 < uVar27) {
              lVar28 = (ulong)(uVar34 + 2) * 2;
              sVar2 = *(short *)(*pauVar30 + lVar28);
              if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
                sVar2 = *(short *)*pauVar32;
              }
              *(short *)((long)&local_80 + lVar28) = sVar2;
              if (uVar34 + 3 < uVar27) {
                lVar28 = (ulong)(uVar34 + 3) * 2;
                sVar2 = *(short *)(*pauVar30 + lVar28);
                if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
                  sVar2 = *(short *)*pauVar32;
                }
                *(short *)((long)&local_80 + lVar28) = sVar2;
                if (uVar34 + 4 < uVar27) {
                  lVar28 = (ulong)(uVar34 + 4) * 2;
                  sVar2 = *(short *)(*pauVar30 + lVar28);
                  if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
                    sVar2 = *(short *)*pauVar32;
                  }
                  *(short *)((long)&local_80 + lVar28) = sVar2;
                  if (uVar34 + 5 < uVar27) {
                    lVar28 = (ulong)(uVar34 + 5) * 2;
                    sVar2 = *(short *)(*pauVar30 + lVar28);
                    if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
                      sVar2 = *(short *)*pauVar32;
                    }
                    *(short *)((long)&local_80 + lVar28) = sVar2;
                    if (uVar34 + 6 < uVar27) {
                      lVar28 = (ulong)(uVar34 + 6) * 2;
                      sVar2 = *(short *)(*pauVar30 + lVar28);
                      if (*(short *)*pauVar32 < *(short *)(*pauVar30 + lVar28)) {
                        sVar2 = *(short *)*pauVar32;
                      }
                      *(short *)((long)&local_80 + lVar28) = sVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (((undefined1 (*) [16])&local_80 < pauVar32 + 1 &&
                pauVar32 < (undefined1 (*) [16])&local_70 ||
                (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
                pauVar30 < (undefined1 (*) [16])&local_70) || (uVar27 < 8)) {
        local_80._0_2_ = *(short *)*pauVar32;
        if (*(short *)*pauVar30 < *(short *)*pauVar32) {
          local_80._0_2_ = *(short *)*pauVar30;
        }
        local_80 = CONCAT62(uVar8,(short)local_80);
        if (1 < uVar27) {
          local_80._2_2_ = *(short *)(*pauVar32 + 2);
          if (*(short *)(*pauVar30 + 2) < *(short *)(*pauVar32 + 2)) {
            local_80._2_2_ = *(short *)(*pauVar30 + 2);
          }
          local_80 = CONCAT44(uVar5,(int)local_80);
          if (uVar27 != 2) {
            local_80._4_2_ = *(short *)(*pauVar32 + 4);
            if (*(short *)(*pauVar30 + 4) < *(short *)(*pauVar32 + 4)) {
              local_80._4_2_ = *(short *)(*pauVar30 + 4);
            }
            local_80 = CONCAT26(uVar4,(undefined6)local_80);
            if (uVar27 != 3) {
              local_80._6_2_ = *(short *)(*pauVar32 + 6);
              if (*(short *)(*pauVar30 + 6) < *(short *)(*pauVar32 + 6)) {
                local_80._6_2_ = *(short *)(*pauVar30 + 6);
              }
              if (uVar27 != 4) {
                uStack_78._0_2_ = *(short *)(*pauVar32 + 8);
                if (*(short *)(*pauVar30 + 8) < *(short *)(*pauVar32 + 8)) {
                  uStack_78._0_2_ = *(short *)(*pauVar30 + 8);
                }
                uStack_78 = CONCAT62(uVar12,(short)uStack_78);
                if (uVar27 != 5) {
                  uStack_78._2_2_ = *(short *)(*pauVar32 + 10);
                  if (*(short *)(*pauVar30 + 10) < *(short *)(*pauVar32 + 10)) {
                    uStack_78._2_2_ = *(short *)(*pauVar30 + 10);
                  }
                  uStack_78 = CONCAT44(uVar14,(int)uStack_78);
                  if (uVar27 != 6) {
                    uStack_78._4_2_ = *(short *)(*pauVar32 + 0xc);
                    if (*(short *)(*pauVar30 + 0xc) < *(short *)(*pauVar32 + 0xc)) {
                      uStack_78._4_2_ = *(short *)(*pauVar30 + 0xc);
                    }
                    uStack_78 = CONCAT26(uVar16,(undefined6)uStack_78);
                    if (uVar27 >= 8) {
                      uStack_78._6_2_ = *(short *)(*pauVar32 + 0xe);
                      if (*(short *)(*pauVar30 + 0xe) < *(short *)(*pauVar32 + 0xe)) {
                        uStack_78._6_2_ = *(short *)(*pauVar30 + 0xe);
                      }
                      if (8 < uVar27) {
                        local_70._0_2_ = *(short *)pauVar32[1];
                        if (*(short *)pauVar30[1] < *(short *)pauVar32[1]) {
                          local_70._0_2_ = *(short *)pauVar30[1];
                        }
                        local_70 = CONCAT62(uVar18,(short)local_70);
                        if (uVar27 != 9) {
                          local_70._2_2_ = *(short *)(pauVar32[1] + 2);
                          if (*(short *)(pauVar30[1] + 2) < *(short *)(pauVar32[1] + 2)) {
                            local_70._2_2_ = *(short *)(pauVar30[1] + 2);
                          }
                          local_70 = CONCAT44(uVar19,(int)local_70);
                          if (uVar27 != 10) {
                            local_70._4_2_ = *(short *)(pauVar32[1] + 4);
                            if (*(short *)(pauVar30[1] + 4) < *(short *)(pauVar32[1] + 4)) {
                              local_70._4_2_ = *(short *)(pauVar30[1] + 4);
                            }
                            local_70 = CONCAT26(uVar20,(undefined6)local_70);
                            if (uVar27 != 0xb) {
                              local_70._6_2_ = *(short *)(pauVar32[1] + 6);
                              if (*(short *)(pauVar30[1] + 6) < *(short *)(pauVar32[1] + 6)) {
                                local_70._6_2_ = *(short *)(pauVar30[1] + 6);
                              }
                              if (uVar27 != 0xc) {
                                uStack_68._0_2_ = *(short *)(pauVar32[1] + 8);
                                if (*(short *)(pauVar30[1] + 8) < *(short *)(pauVar32[1] + 8)) {
                                  uStack_68._0_2_ = *(short *)(pauVar30[1] + 8);
                                }
                                uStack_68 = CONCAT62(uVar21,(short)uStack_68);
                                if (uVar27 != 0xd) {
                                  uStack_68._2_2_ = *(short *)(pauVar32[1] + 10);
                                  if (*(short *)(pauVar30[1] + 10) < *(short *)(pauVar32[1] + 10)) {
                                    uStack_68._2_2_ = *(short *)(pauVar30[1] + 10);
                                  }
                                  uStack_68 = CONCAT44(uVar22,(int)uStack_68);
                                  if (uVar27 != 0xe) {
                                    uStack_68._4_2_ = *(short *)(pauVar32[1] + 0xc);
                                    if (*(short *)(pauVar30[1] + 0xc) <
                                        *(short *)(pauVar32[1] + 0xc)) {
                                      uStack_68._4_2_ = *(short *)(pauVar30[1] + 0xc);
                                    }
                                    uStack_68 = CONCAT26(uVar23,(undefined6)uStack_68);
                                    if (uVar27 != 0xf) {
                                      uStack_68._6_2_ = *(short *)(pauVar32[1] + 0xe);
                                      if (*(short *)(pauVar30[1] + 0xe) <
                                          *(short *)(pauVar32[1] + 0xe)) {
                                        uStack_68._6_2_ = *(short *)(pauVar30[1] + 0xe);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        iVar25 = (uVar27 - 8 >> 3) + 1;
        uVar34 = iVar25 * 8;
        auVar36 = NEON_smin(*pauVar32,*pauVar30,2);
        uStack_78 = auVar36._8_8_;
        local_80 = auVar36._0_8_;
        if (iVar25 != 1) {
          auVar36 = NEON_smin(pauVar32[1],pauVar30[1],2);
          uStack_68 = auVar36._8_8_;
          local_70 = auVar36._0_8_;
        }
        if (uVar27 != uVar34) {
          lVar28 = (ulong)uVar34 * 2;
          sVar2 = *(short *)(*pauVar32 + lVar28);
          if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
            sVar2 = *(short *)(*pauVar30 + lVar28);
          }
          *(short *)((long)&local_80 + lVar28) = sVar2;
          if (uVar34 + 1 < uVar27) {
            lVar28 = (ulong)(uVar34 + 1) * 2;
            sVar2 = *(short *)(*pauVar32 + lVar28);
            if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
              sVar2 = *(short *)(*pauVar30 + lVar28);
            }
            *(short *)((long)&local_80 + lVar28) = sVar2;
            if (uVar34 + 2 < uVar27) {
              lVar28 = (ulong)(uVar34 + 2) * 2;
              sVar2 = *(short *)(*pauVar32 + lVar28);
              if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
                sVar2 = *(short *)(*pauVar30 + lVar28);
              }
              *(short *)((long)&local_80 + lVar28) = sVar2;
              if (uVar34 + 3 < uVar27) {
                lVar28 = (ulong)(uVar34 + 3) * 2;
                sVar2 = *(short *)(*pauVar32 + lVar28);
                if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
                  sVar2 = *(short *)(*pauVar30 + lVar28);
                }
                *(short *)((long)&local_80 + lVar28) = sVar2;
                if (uVar34 + 4 < uVar27) {
                  lVar28 = (ulong)(uVar34 + 4) * 2;
                  sVar2 = *(short *)(*pauVar32 + lVar28);
                  if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
                    sVar2 = *(short *)(*pauVar30 + lVar28);
                  }
                  *(short *)((long)&local_80 + lVar28) = sVar2;
                  if (uVar34 + 5 < uVar27) {
                    lVar28 = (ulong)(uVar34 + 5) * 2;
                    sVar2 = *(short *)(*pauVar32 + lVar28);
                    if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
                      sVar2 = *(short *)(*pauVar30 + lVar28);
                    }
                    *(short *)((long)&local_80 + lVar28) = sVar2;
                    if (uVar34 + 6 < uVar27) {
                      lVar28 = (ulong)(uVar34 + 6) * 2;
                      sVar2 = *(short *)(*pauVar32 + lVar28);
                      if (*(short *)(*pauVar30 + lVar28) < *(short *)(*pauVar32 + lVar28)) {
                        sVar2 = *(short *)(*pauVar30 + lVar28);
                      }
                      *(short *)((long)&local_80 + lVar28) = sVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00466d54:
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar27,
                 &local_80);
    return;
  }
  if (iVar25 == 0) {
    local_80 = 0;
    uStack_78 = 0;
    lVar28 = FUN_004c8ea0(param_2,0);
    lVar29 = FUN_004c8ea0(param_2,1);
    uVar27 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar27 != 0) {
      pauVar30 = *(undefined1 (**) [16])(lVar28 + 0x98);
      pauVar32 = *(undefined1 (**) [16])(lVar29 + 0x98);
      uVar7 = local_80._1_7_;
      uVar11 = uStack_78._1_7_;
      uVar8 = local_80._2_6_;
      uVar9 = local_80._3_5_;
      uVar5 = local_80._4_4_;
      uVar10 = local_80._5_3_;
      uVar4 = local_80._6_2_;
      uVar3 = local_80._7_1_;
      uVar12 = uStack_78._2_6_;
      uVar13 = uStack_78._3_5_;
      uVar14 = uStack_78._4_4_;
      uVar15 = uStack_78._5_3_;
      uVar16 = uStack_78._6_2_;
      uVar17 = uStack_78._7_1_;
      if (bVar24) {
        if ((uVar27 < 0x10 ||
             (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
             pauVar30 < (undefined1 (*) [16])&local_70) ||
           (pauVar32 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + uVar27) &&
            (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar32 + 1))) {
          local_80._0_1_ = (*pauVar30)[0];
          if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0]) {
            local_80._0_1_ = (*pauVar32)[0];
          }
          local_80 = CONCAT71(uVar7,(char)local_80);
          if (1 < uVar27) {
            local_80._1_1_ = (*pauVar30)[1];
            if ((char)(*pauVar32)[0] < (char)(*pauVar30)[1]) {
              local_80._1_1_ = (*pauVar32)[0];
            }
            local_80 = CONCAT62(uVar8,(short)local_80);
            if (uVar27 != 2) {
              local_80._2_1_ = (*pauVar30)[2];
              if ((char)(*pauVar32)[0] < (char)(*pauVar30)[2]) {
                local_80._2_1_ = (*pauVar32)[0];
              }
              local_80 = CONCAT53(uVar9,(undefined3)local_80);
              if (uVar27 != 3) {
                local_80._3_1_ = (*pauVar30)[3];
                if ((char)(*pauVar32)[0] < (char)(*pauVar30)[3]) {
                  local_80._3_1_ = (*pauVar32)[0];
                }
                local_80 = CONCAT44(uVar5,(int)local_80);
                if (uVar27 != 4) {
                  local_80._4_1_ = (*pauVar30)[4];
                  if ((char)(*pauVar32)[0] < (char)(*pauVar30)[4]) {
                    local_80._4_1_ = (*pauVar32)[0];
                  }
                  local_80 = CONCAT35(uVar10,(undefined5)local_80);
                  if (uVar27 != 5) {
                    local_80._5_1_ = (*pauVar30)[5];
                    if ((char)(*pauVar32)[0] < (char)(*pauVar30)[5]) {
                      local_80._5_1_ = (*pauVar32)[0];
                    }
                    local_80 = CONCAT26(uVar4,(undefined6)local_80);
                    if (uVar27 != 6) {
                      local_80._6_1_ = (*pauVar30)[6];
                      if ((char)(*pauVar32)[0] < (char)(*pauVar30)[6]) {
                        local_80._6_1_ = (*pauVar32)[0];
                      }
                      local_80 = CONCAT17(uVar3,(undefined7)local_80);
                      if (uVar27 != 7) {
                        local_80._7_1_ = (*pauVar30)[7];
                        if ((char)(*pauVar32)[0] < (char)(*pauVar30)[7]) {
                          local_80._7_1_ = (*pauVar32)[0];
                        }
                        if (uVar27 != 8) {
                          uStack_78._0_1_ = (*pauVar30)[8];
                          if ((char)(*pauVar32)[0] < (char)(*pauVar30)[8]) {
                            uStack_78._0_1_ = (*pauVar32)[0];
                          }
                          uStack_78 = CONCAT71(uVar11,(char)uStack_78);
                          if (uVar27 != 9) {
                            uStack_78._1_1_ = (*pauVar30)[9];
                            if ((char)(*pauVar32)[0] < (char)(*pauVar30)[9]) {
                              uStack_78._1_1_ = (*pauVar32)[0];
                            }
                            uStack_78 = CONCAT62(uVar12,(short)uStack_78);
                            if (uVar27 != 10) {
                              uStack_78._2_1_ = (*pauVar30)[10];
                              if ((char)(*pauVar32)[0] < (char)(*pauVar30)[10]) {
                                uStack_78._2_1_ = (*pauVar32)[0];
                              }
                              uStack_78 = CONCAT53(uVar13,(undefined3)uStack_78);
                              if (uVar27 != 0xb) {
                                uStack_78._3_1_ = (*pauVar30)[0xb];
                                if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0xb]) {
                                  uStack_78._3_1_ = (*pauVar32)[0];
                                }
                                uStack_78 = CONCAT44(uVar14,(int)uStack_78);
                                if (uVar27 != 0xc) {
                                  uStack_78._4_1_ = (*pauVar30)[0xc];
                                  if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0xc]) {
                                    uStack_78._4_1_ = (*pauVar32)[0];
                                  }
                                  uStack_78 = CONCAT35(uVar15,(undefined5)uStack_78);
                                  if (uVar27 != 0xd) {
                                    uStack_78._5_1_ = (*pauVar30)[0xd];
                                    if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0xd]) {
                                      uStack_78._5_1_ = (*pauVar32)[0];
                                    }
                                    uStack_78 = CONCAT26(uVar16,(undefined6)uStack_78);
                                    if (uVar27 != 0xe) {
                                      uStack_78._6_1_ = (*pauVar30)[0xe];
                                      if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0xe]) {
                                        uStack_78._6_1_ = (*pauVar32)[0];
                                      }
                                      uStack_78 = CONCAT17(uVar17,(undefined7)uStack_78);
                                      if (uVar27 >= 0x10) {
                                        uStack_78._7_1_ = (*pauVar30)[0xf];
                                        if ((char)(*pauVar32)[0] < (char)(*pauVar30)[0xf]) {
                                          uStack_78._7_1_ = (*pauVar32)[0];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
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
          uVar3 = (*pauVar32)[0];
          auVar37[1] = uVar3;
          auVar37[0] = uVar3;
          auVar37[2] = uVar3;
          auVar37[3] = uVar3;
          auVar37[4] = uVar3;
          auVar37[5] = uVar3;
          auVar37[6] = uVar3;
          auVar37[7] = uVar3;
          auVar37[8] = uVar3;
          auVar37[9] = uVar3;
          auVar37[10] = uVar3;
          auVar37[0xb] = uVar3;
          auVar37[0xc] = uVar3;
          auVar37[0xd] = uVar3;
          auVar37[0xe] = uVar3;
          auVar37[0xf] = uVar3;
          auVar36 = NEON_smin(*pauVar30,auVar37,1);
          uStack_78 = auVar36._8_8_;
          local_80 = auVar36._0_8_;
        }
      }
      else if (((undefined1 (*) [16])&local_80 < pauVar32 + 1 &&
                pauVar32 < (undefined1 (*) [16])&local_70 ||
                (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
                pauVar30 < (undefined1 (*) [16])&local_70) || (uVar27 < 0x10)) {
        local_80._0_1_ = (*pauVar32)[0];
        if ((char)(*pauVar30)[0] < (char)(*pauVar32)[0]) {
          local_80._0_1_ = (*pauVar30)[0];
        }
        local_80 = CONCAT71(uVar7,(char)local_80);
        if (1 < uVar27) {
          local_80._1_1_ = (*pauVar32)[1];
          if ((char)(*pauVar30)[1] < (char)(*pauVar32)[1]) {
            local_80._1_1_ = (*pauVar30)[1];
          }
          local_80 = CONCAT62(uVar8,(short)local_80);
          if (uVar27 != 2) {
            local_80._2_1_ = (*pauVar32)[2];
            if ((char)(*pauVar30)[2] < (char)(*pauVar32)[2]) {
              local_80._2_1_ = (*pauVar30)[2];
            }
            local_80 = CONCAT53(uVar9,(undefined3)local_80);
            if (uVar27 != 3) {
              local_80._3_1_ = (*pauVar32)[3];
              if ((char)(*pauVar30)[3] < (char)(*pauVar32)[3]) {
                local_80._3_1_ = (*pauVar30)[3];
              }
              local_80 = CONCAT44(uVar5,(int)local_80);
              if (uVar27 != 4) {
                local_80._4_1_ = (*pauVar32)[4];
                if ((char)(*pauVar30)[4] < (char)(*pauVar32)[4]) {
                  local_80._4_1_ = (*pauVar30)[4];
                }
                local_80 = CONCAT35(uVar10,(undefined5)local_80);
                if (uVar27 != 5) {
                  local_80._5_1_ = (*pauVar32)[5];
                  if ((char)(*pauVar30)[5] < (char)(*pauVar32)[5]) {
                    local_80._5_1_ = (*pauVar30)[5];
                  }
                  local_80 = CONCAT26(uVar4,(undefined6)local_80);
                  if (uVar27 != 6) {
                    local_80._6_1_ = (*pauVar32)[6];
                    if ((char)(*pauVar30)[6] < (char)(*pauVar32)[6]) {
                      local_80._6_1_ = (*pauVar30)[6];
                    }
                    local_80 = CONCAT17(uVar3,(undefined7)local_80);
                    if (uVar27 != 7) {
                      local_80._7_1_ = (*pauVar32)[7];
                      if ((char)(*pauVar30)[7] < (char)(*pauVar32)[7]) {
                        local_80._7_1_ = (*pauVar30)[7];
                      }
                      if (uVar27 != 8) {
                        uStack_78._0_1_ = (*pauVar32)[8];
                        if ((char)(*pauVar30)[8] < (char)(*pauVar32)[8]) {
                          uStack_78._0_1_ = (*pauVar30)[8];
                        }
                        uStack_78 = CONCAT71(uVar11,(char)uStack_78);
                        if (uVar27 != 9) {
                          uStack_78._1_1_ = (*pauVar32)[9];
                          if ((char)(*pauVar30)[9] < (char)(*pauVar32)[9]) {
                            uStack_78._1_1_ = (*pauVar30)[9];
                          }
                          uStack_78 = CONCAT62(uVar12,(short)uStack_78);
                          if (uVar27 != 10) {
                            uStack_78._2_1_ = (*pauVar32)[10];
                            if ((char)(*pauVar30)[10] < (char)(*pauVar32)[10]) {
                              uStack_78._2_1_ = (*pauVar30)[10];
                            }
                            uStack_78 = CONCAT53(uVar13,(undefined3)uStack_78);
                            if (uVar27 != 0xb) {
                              uStack_78._3_1_ = (*pauVar32)[0xb];
                              if ((char)(*pauVar30)[0xb] < (char)(*pauVar32)[0xb]) {
                                uStack_78._3_1_ = (*pauVar30)[0xb];
                              }
                              uStack_78 = CONCAT44(uVar14,(int)uStack_78);
                              if (uVar27 != 0xc) {
                                uStack_78._4_1_ = (*pauVar32)[0xc];
                                if ((char)(*pauVar30)[0xc] < (char)(*pauVar32)[0xc]) {
                                  uStack_78._4_1_ = (*pauVar30)[0xc];
                                }
                                uStack_78 = CONCAT35(uVar15,(undefined5)uStack_78);
                                if (uVar27 != 0xd) {
                                  uStack_78._5_1_ = (*pauVar32)[0xd];
                                  if ((char)(*pauVar30)[0xd] < (char)(*pauVar32)[0xd]) {
                                    uStack_78._5_1_ = (*pauVar30)[0xd];
                                  }
                                  uStack_78 = CONCAT26(uVar16,(undefined6)uStack_78);
                                  if (uVar27 != 0xe) {
                                    uStack_78._6_1_ = (*pauVar32)[0xe];
                                    if ((char)(*pauVar30)[0xe] < (char)(*pauVar32)[0xe]) {
                                      uStack_78._6_1_ = (*pauVar30)[0xe];
                                    }
                                    uStack_78 = CONCAT17(uVar17,(undefined7)uStack_78);
                                    if (uVar27 >= 0x10) {
                                      uStack_78._7_1_ = (*pauVar32)[0xf];
                                      if ((char)(*pauVar30)[0xf] < (char)(*pauVar32)[0xf]) {
                                        uStack_78._7_1_ = (*pauVar30)[0xf];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        auVar36 = NEON_smin(*pauVar32,*pauVar30,1);
        uStack_78 = auVar36._8_8_;
        local_80 = auVar36._0_8_;
      }
    }
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar27,
                 &local_80);
    return;
  }
  if (iVar25 != 2) {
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
    lVar28 = FUN_004c8ea0(param_2,0);
    lVar29 = FUN_004c8ea0(param_2,1);
    uVar27 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar27 != 0) {
      plVar31 = *(long **)(lVar28 + 0x98);
      plVar33 = *(long **)(lVar29 + 0x98);
      if (bVar24) {
        local_80 = *plVar31;
        if (*plVar33 < *plVar31) {
          local_80 = *plVar33;
        }
        if (1 < uVar27) {
          uStack_78 = plVar31[1];
          if (*plVar33 < plVar31[1]) {
            uStack_78 = *plVar33;
          }
          if (uVar27 != 2) {
            local_70 = plVar31[2];
            if (*plVar33 < plVar31[2]) {
              local_70 = *plVar33;
            }
            if (uVar27 != 3) {
              uStack_68 = plVar31[3];
              if (*plVar33 < plVar31[3]) {
                uStack_68 = *plVar33;
              }
              if (uVar27 != 4) {
                local_60 = plVar31[4];
                if (*plVar33 < plVar31[4]) {
                  local_60 = *plVar33;
                }
                if (uVar27 != 5) {
                  uStack_58 = plVar31[5];
                  if (*plVar33 < plVar31[5]) {
                    uStack_58 = *plVar33;
                  }
                  if (uVar27 != 6) {
                    local_50 = plVar31[6];
                    if (*plVar33 < plVar31[6]) {
                      local_50 = *plVar33;
                    }
                    if (uVar27 != 7) {
                      uStack_48 = plVar31[7];
                      if (*plVar33 < plVar31[7]) {
                        uStack_48 = *plVar33;
                      }
                      if (uVar27 != 8) {
                        local_40 = plVar31[8];
                        if (*plVar33 < plVar31[8]) {
                          local_40 = *plVar33;
                        }
                        if (uVar27 != 9) {
                          local_38 = plVar31[9];
                          if (*plVar33 < plVar31[9]) {
                            local_38 = *plVar33;
                          }
                          if (uVar27 != 10) {
                            local_30 = plVar31[10];
                            if (*plVar33 < plVar31[10]) {
                              local_30 = *plVar33;
                            }
                            if (uVar27 != 0xb) {
                              local_28 = plVar31[0xb];
                              if (*plVar33 < plVar31[0xb]) {
                                local_28 = *plVar33;
                              }
                              if (uVar27 != 0xc) {
                                local_20 = plVar31[0xc];
                                if (*plVar33 < plVar31[0xc]) {
                                  local_20 = *plVar33;
                                }
                                if (uVar27 != 0xd) {
                                  local_18 = plVar31[0xd];
                                  if (*plVar33 < plVar31[0xd]) {
                                    local_18 = *plVar33;
                                  }
                                  if (uVar27 != 0xe) {
                                    local_10 = plVar31[0xe];
                                    if (*plVar33 < plVar31[0xe]) {
                                      local_10 = *plVar33;
                                    }
                                    if (uVar27 != 0xf) {
                                      local_8 = plVar31[0xf];
                                      if (*plVar33 < plVar31[0xf]) {
                                        local_8 = *plVar33;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        local_80 = *plVar33;
        if (*plVar31 < *plVar33) {
          local_80 = *plVar31;
        }
        if (1 < uVar27) {
          uStack_78 = plVar33[1];
          if (plVar31[1] < plVar33[1]) {
            uStack_78 = plVar31[1];
          }
          if (uVar27 != 2) {
            local_70 = plVar33[2];
            if (plVar31[2] < plVar33[2]) {
              local_70 = plVar31[2];
            }
            if (uVar27 != 3) {
              uStack_68 = plVar33[3];
              if (plVar31[3] < plVar33[3]) {
                uStack_68 = plVar31[3];
              }
              if (uVar27 != 4) {
                local_60 = plVar33[4];
                if (plVar31[4] < plVar33[4]) {
                  local_60 = plVar31[4];
                }
                if (uVar27 != 5) {
                  uStack_58 = plVar33[5];
                  if (plVar31[5] < plVar33[5]) {
                    uStack_58 = plVar31[5];
                  }
                  if (uVar27 != 6) {
                    local_50 = plVar33[6];
                    if (plVar31[6] < plVar33[6]) {
                      local_50 = plVar31[6];
                    }
                    if (uVar27 != 7) {
                      uStack_48 = plVar33[7];
                      if (plVar31[7] < plVar33[7]) {
                        uStack_48 = plVar31[7];
                      }
                      if (uVar27 != 8) {
                        local_40 = plVar33[8];
                        if (plVar31[8] < plVar33[8]) {
                          local_40 = plVar31[8];
                        }
                        if (uVar27 != 9) {
                          local_38 = plVar33[9];
                          if (plVar31[9] < plVar33[9]) {
                            local_38 = plVar31[9];
                          }
                          if (uVar27 != 10) {
                            local_30 = plVar33[10];
                            if (plVar31[10] < plVar33[10]) {
                              local_30 = plVar31[10];
                            }
                            if (uVar27 != 0xb) {
                              local_28 = plVar33[0xb];
                              if (plVar31[0xb] < plVar33[0xb]) {
                                local_28 = plVar31[0xb];
                              }
                              if (uVar27 != 0xc) {
                                local_20 = plVar33[0xc];
                                if (plVar31[0xc] < plVar33[0xc]) {
                                  local_20 = plVar31[0xc];
                                }
                                if (uVar27 != 0xd) {
                                  local_18 = plVar33[0xd];
                                  if (plVar31[0xd] < plVar33[0xd]) {
                                    local_18 = plVar31[0xd];
                                  }
                                  if (uVar27 != 0xe) {
                                    local_10 = plVar33[0xe];
                                    if (plVar31[0xe] < plVar33[0xe]) {
                                      local_10 = plVar31[0xe];
                                    }
                                    if (uVar27 != 0xf) {
                                      local_8 = plVar33[0xf];
                                      if (plVar31[0xf] < plVar33[0xf]) {
                                        local_8 = plVar31[0xf];
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar27,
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
  lVar28 = FUN_004c8ea0(param_2,0);
  lVar29 = FUN_004c8ea0(param_2,1);
  uVar27 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar27 != 0) {
    pauVar30 = *(undefined1 (**) [16])(lVar28 + 0x98);
    pauVar32 = *(undefined1 (**) [16])(lVar29 + 0x98);
    if (bVar24) {
      if ((uVar27 < 4 ||
           (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
           pauVar30 < (undefined1 (*) [16])&local_70) ||
         (pauVar32 < (undefined1 (*) [16])(*(undefined1 (*) [16])&local_80 + (ulong)uVar27 * 4) &&
          (undefined1 (*) [16])&local_80 < (undefined1 (*) [16])(*pauVar32 + 4))) {
        local_80._0_4_ = *(int *)*pauVar30;
        if (*(int *)*pauVar32 < *(int *)*pauVar30) {
          local_80._0_4_ = *(int *)*pauVar32;
        }
        if (1 < uVar27) {
          local_80._4_4_ = *(int *)(*pauVar30 + 4);
          if (*(int *)*pauVar32 < *(int *)(*pauVar30 + 4)) {
            local_80._4_4_ = *(int *)*pauVar32;
          }
          if (uVar27 != 2) {
            uStack_78._0_4_ = *(int *)(*pauVar30 + 8);
            if (*(int *)*pauVar32 < *(int *)(*pauVar30 + 8)) {
              uStack_78._0_4_ = *(int *)*pauVar32;
            }
            if (uVar27 >= 4) {
              uStack_78._4_4_ = *(int *)(*pauVar30 + 0xc);
              if (*(int *)*pauVar32 < *(int *)(*pauVar30 + 0xc)) {
                uStack_78._4_4_ = *(int *)*pauVar32;
              }
              if (4 < uVar27) {
                local_70._0_4_ = *(int *)pauVar30[1];
                if (*(int *)*pauVar32 < *(int *)pauVar30[1]) {
                  local_70._0_4_ = *(int *)*pauVar32;
                }
                if (uVar27 != 5) {
                  local_70._4_4_ = *(int *)(pauVar30[1] + 4);
                  if (*(int *)*pauVar32 < *(int *)(pauVar30[1] + 4)) {
                    local_70._4_4_ = *(int *)*pauVar32;
                  }
                  if (uVar27 != 6) {
                    uStack_68._0_4_ = *(int *)(pauVar30[1] + 8);
                    if (*(int *)*pauVar32 < *(int *)(pauVar30[1] + 8)) {
                      uStack_68._0_4_ = *(int *)*pauVar32;
                    }
                    if (uVar27 != 7) {
                      uStack_68._4_4_ = *(int *)(pauVar30[1] + 0xc);
                      if (*(int *)*pauVar32 < *(int *)(pauVar30[1] + 0xc)) {
                        uStack_68._4_4_ = *(int *)*pauVar32;
                      }
                      if (uVar27 != 8) {
                        iVar25 = *(int *)pauVar30[2];
                        if (*(int *)*pauVar32 < *(int *)pauVar30[2]) {
                          iVar25 = *(int *)*pauVar32;
                        }
                        local_60 = CONCAT44(local_60._4_4_,iVar25);
                        if (uVar27 != 9) {
                          iVar26 = *(int *)(pauVar30[2] + 4);
                          if (*(int *)*pauVar32 < *(int *)(pauVar30[2] + 4)) {
                            iVar26 = *(int *)*pauVar32;
                          }
                          local_60 = CONCAT44(iVar26,iVar25);
                          if (uVar27 != 10) {
                            iVar25 = *(int *)(pauVar30[2] + 8);
                            if (*(int *)*pauVar32 < *(int *)(pauVar30[2] + 8)) {
                              iVar25 = *(int *)*pauVar32;
                            }
                            uStack_58 = CONCAT44(uStack_58._4_4_,iVar25);
                            if (uVar27 != 0xb) {
                              iVar26 = *(int *)(pauVar30[2] + 0xc);
                              if (*(int *)*pauVar32 < *(int *)(pauVar30[2] + 0xc)) {
                                iVar26 = *(int *)*pauVar32;
                              }
                              uStack_58 = CONCAT44(iVar26,iVar25);
                              if (uVar27 != 0xc) {
                                iVar25 = *(int *)pauVar30[3];
                                if (*(int *)*pauVar32 < *(int *)pauVar30[3]) {
                                  iVar25 = *(int *)*pauVar32;
                                }
                                local_50 = CONCAT44(local_50._4_4_,iVar25);
                                if (uVar27 != 0xd) {
                                  iVar26 = *(int *)(pauVar30[3] + 4);
                                  if (*(int *)*pauVar32 < *(int *)(pauVar30[3] + 4)) {
                                    iVar26 = *(int *)*pauVar32;
                                  }
                                  local_50 = CONCAT44(iVar26,iVar25);
                                  if (uVar27 != 0xe) {
                                    iVar25 = *(int *)(pauVar30[3] + 8);
                                    if (*(int *)*pauVar32 < *(int *)(pauVar30[3] + 8)) {
                                      iVar25 = *(int *)*pauVar32;
                                    }
                                    uStack_48 = CONCAT44(uStack_48._4_4_,iVar25);
                                    if (uVar27 != 0xf) {
                                      iVar26 = *(int *)(pauVar30[3] + 0xc);
                                      if (*(int *)*pauVar32 < *(int *)(pauVar30[3] + 0xc)) {
                                        iVar26 = *(int *)*pauVar32;
                                      }
                                      uStack_48 = CONCAT44(iVar26,iVar25);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        iVar25 = (uVar27 - 4 >> 2) + 1;
        uVar34 = iVar25 * 4;
        if (uVar27 - 1 < 3) {
          uVar34 = 0;
        }
        else {
          uVar5 = *(undefined4 *)*pauVar32;
          auVar35._4_4_ = uVar5;
          auVar35._0_4_ = uVar5;
          auVar35._8_4_ = uVar5;
          auVar35._12_4_ = uVar5;
          auVar36 = NEON_smin(*pauVar30,auVar35,4);
          uStack_78 = auVar36._8_8_;
          local_80 = auVar36._0_8_;
          if (iVar25 != 1) {
            auVar36 = NEON_smin(pauVar30[1],auVar35,4);
            uStack_68 = auVar36._8_8_;
            local_70 = auVar36._0_8_;
            if (iVar25 != 2) {
              auVar36 = NEON_smin(pauVar30[2],auVar35,4);
              uStack_58 = auVar36._8_8_;
              local_60 = auVar36._0_8_;
              if (iVar25 != 3) {
                auVar36 = NEON_smin(pauVar30[3],auVar35,4);
                uStack_48 = auVar36._8_8_;
                local_50 = auVar36._0_8_;
              }
            }
          }
          if (uVar27 == uVar34) goto LAB_00466f04;
        }
        uVar1 = uVar34 + 1;
        iVar25 = *(int *)(*pauVar30 + (ulong)uVar34 * 4);
        if (*(int *)*pauVar32 < *(int *)(*pauVar30 + (ulong)uVar34 * 4)) {
          iVar25 = *(int *)*pauVar32;
        }
        *(int *)((long)&local_80 + (ulong)uVar34 * 4) = iVar25;
        if (uVar1 < uVar27) {
          uVar34 = uVar34 + 2;
          iVar25 = *(int *)(*pauVar30 + (ulong)uVar1 * 4);
          if (*(int *)*pauVar32 < *(int *)(*pauVar30 + (ulong)uVar1 * 4)) {
            iVar25 = *(int *)*pauVar32;
          }
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar25;
          if (uVar34 < uVar27) {
            iVar25 = *(int *)(*pauVar30 + (ulong)uVar34 * 4);
            if (*(int *)*pauVar32 < *(int *)(*pauVar30 + (ulong)uVar34 * 4)) {
              iVar25 = *(int *)*pauVar32;
            }
            *(int *)((long)&local_80 + (ulong)uVar34 * 4) = iVar25;
          }
        }
      }
    }
    else if (((undefined1 (*) [16])&local_80 < pauVar32 + 1 &&
              pauVar32 < (undefined1 (*) [16])&local_70 ||
              (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
              pauVar30 < (undefined1 (*) [16])&local_70) || (uVar27 < 4)) {
      local_80._0_4_ = *(int *)*pauVar32;
      if (*(int *)*pauVar30 < *(int *)*pauVar32) {
        local_80._0_4_ = *(int *)*pauVar30;
      }
      if (1 < uVar27) {
        local_80._4_4_ = *(int *)(*pauVar32 + 4);
        if (*(int *)(*pauVar30 + 4) < *(int *)(*pauVar32 + 4)) {
          local_80._4_4_ = *(int *)(*pauVar30 + 4);
        }
        if (uVar27 != 2) {
          uStack_78._0_4_ = *(int *)(*pauVar32 + 8);
          if (*(int *)(*pauVar30 + 8) < *(int *)(*pauVar32 + 8)) {
            uStack_78._0_4_ = *(int *)(*pauVar30 + 8);
          }
          if (uVar27 >= 4) {
            uStack_78._4_4_ = *(int *)(*pauVar32 + 0xc);
            if (*(int *)(*pauVar30 + 0xc) < *(int *)(*pauVar32 + 0xc)) {
              uStack_78._4_4_ = *(int *)(*pauVar30 + 0xc);
            }
            if (4 < uVar27) {
              local_70._0_4_ = *(int *)pauVar32[1];
              if (*(int *)pauVar30[1] < *(int *)pauVar32[1]) {
                local_70._0_4_ = *(int *)pauVar30[1];
              }
              if (uVar27 != 5) {
                local_70._4_4_ = *(int *)(pauVar32[1] + 4);
                if (*(int *)(pauVar30[1] + 4) < *(int *)(pauVar32[1] + 4)) {
                  local_70._4_4_ = *(int *)(pauVar30[1] + 4);
                }
                if (uVar27 != 6) {
                  uStack_68._0_4_ = *(int *)(pauVar32[1] + 8);
                  if (*(int *)(pauVar30[1] + 8) < *(int *)(pauVar32[1] + 8)) {
                    uStack_68._0_4_ = *(int *)(pauVar30[1] + 8);
                  }
                  if (uVar27 != 7) {
                    uStack_68._4_4_ = *(int *)(pauVar32[1] + 0xc);
                    if (*(int *)(pauVar30[1] + 0xc) < *(int *)(pauVar32[1] + 0xc)) {
                      uStack_68._4_4_ = *(int *)(pauVar30[1] + 0xc);
                    }
                    if (uVar27 != 8) {
                      iVar25 = *(int *)pauVar32[2];
                      if (*(int *)pauVar30[2] < *(int *)pauVar32[2]) {
                        iVar25 = *(int *)pauVar30[2];
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar25);
                      if (uVar27 != 9) {
                        iVar26 = *(int *)(pauVar32[2] + 4);
                        if (*(int *)(pauVar30[2] + 4) < *(int *)(pauVar32[2] + 4)) {
                          iVar26 = *(int *)(pauVar30[2] + 4);
                        }
                        local_60 = CONCAT44(iVar26,iVar25);
                        if (uVar27 != 10) {
                          iVar25 = *(int *)(pauVar32[2] + 8);
                          if (*(int *)(pauVar30[2] + 8) < *(int *)(pauVar32[2] + 8)) {
                            iVar25 = *(int *)(pauVar30[2] + 8);
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar25);
                          if (uVar27 != 0xb) {
                            iVar26 = *(int *)(pauVar32[2] + 0xc);
                            if (*(int *)(pauVar30[2] + 0xc) < *(int *)(pauVar32[2] + 0xc)) {
                              iVar26 = *(int *)(pauVar30[2] + 0xc);
                            }
                            uStack_58 = CONCAT44(iVar26,iVar25);
                            if (uVar27 != 0xc) {
                              iVar25 = *(int *)pauVar32[3];
                              if (*(int *)pauVar30[3] < *(int *)pauVar32[3]) {
                                iVar25 = *(int *)pauVar30[3];
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar25);
                              if (uVar27 != 0xd) {
                                iVar26 = *(int *)(pauVar32[3] + 4);
                                if (*(int *)(pauVar30[3] + 4) < *(int *)(pauVar32[3] + 4)) {
                                  iVar26 = *(int *)(pauVar30[3] + 4);
                                }
                                local_50 = CONCAT44(iVar26,iVar25);
                                if (uVar27 != 0xe) {
                                  iVar25 = *(int *)(pauVar32[3] + 8);
                                  if (*(int *)(pauVar30[3] + 8) < *(int *)(pauVar32[3] + 8)) {
                                    iVar25 = *(int *)(pauVar30[3] + 8);
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar25);
                                  if (uVar27 != 0xf) {
                                    iVar26 = *(int *)(pauVar32[3] + 0xc);
                                    if (*(int *)(pauVar30[3] + 0xc) < *(int *)(pauVar32[3] + 0xc)) {
                                      iVar26 = *(int *)(pauVar30[3] + 0xc);
                                    }
                                    uStack_48 = CONCAT44(iVar26,iVar25);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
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
      iVar25 = (uVar27 - 4 >> 2) + 1;
      uVar34 = iVar25 * 4;
      auVar36 = NEON_smin(*pauVar32,*pauVar30,4);
      uStack_78 = auVar36._8_8_;
      local_80 = auVar36._0_8_;
      if (iVar25 != 1) {
        auVar36 = NEON_smin(pauVar32[1],pauVar30[1],4);
        uStack_68 = auVar36._8_8_;
        local_70 = auVar36._0_8_;
        if (iVar25 != 2) {
          auVar36 = NEON_smin(pauVar32[2],pauVar30[2],4);
          uStack_58 = auVar36._8_8_;
          local_60 = auVar36._0_8_;
          if (iVar25 != 3) {
            auVar36 = NEON_smin(pauVar32[3],pauVar30[3],4);
            uStack_48 = auVar36._8_8_;
            local_50 = auVar36._0_8_;
          }
        }
      }
      if (uVar27 != uVar34) {
        uVar1 = uVar34 + 1;
        iVar25 = *(int *)(*pauVar32 + (ulong)uVar34 * 4);
        if (*(int *)(*pauVar30 + (ulong)uVar34 * 4) < *(int *)(*pauVar32 + (ulong)uVar34 * 4)) {
          iVar25 = *(int *)(*pauVar30 + (ulong)uVar34 * 4);
        }
        *(int *)((long)&local_80 + (ulong)uVar34 * 4) = iVar25;
        if (uVar1 < uVar27) {
          uVar34 = uVar34 + 2;
          iVar25 = *(int *)(*pauVar32 + (ulong)uVar1 * 4);
          if (*(int *)(*pauVar30 + (ulong)uVar1 * 4) < *(int *)(*pauVar32 + (ulong)uVar1 * 4)) {
            iVar25 = *(int *)(*pauVar30 + (ulong)uVar1 * 4);
          }
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) = iVar25;
          if (uVar34 < uVar27) {
            iVar25 = *(int *)(*pauVar32 + (ulong)uVar34 * 4);
            if (*(int *)(*pauVar30 + (ulong)uVar34 * 4) < *(int *)(*pauVar32 + (ulong)uVar34 * 4)) {
              iVar25 = *(int *)(*pauVar30 + (ulong)uVar34 * 4);
            }
            *(int *)((long)&local_80 + (ulong)uVar34 * 4) = iVar25;
          }
        }
      }
    }
  }
LAB_00466f04:
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar27,
               &local_80);
  return;
}

