// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00453ae0
// address: 0x453ae0
// body: available
// range: 0x453ae0-0x454c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453ae0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 (*pauVar15) [16];
  short sVar16;
  long *plVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar12 = FUN_004c8ea0(param_2,0);
  iVar9 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
  iVar10 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar9 == 2) {
    if (iVar10 != 0) {
      lVar12 = FUN_004c8ea0(param_2,0);
      local_30 = 0;
      uStack_28 = 0;
      local_40 = 0;
      uStack_38 = 0;
      uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar8 = uStack_28;
      uVar7 = local_30;
      uVar6 = uStack_38;
      uVar5 = local_40;
      if (uVar11 != 0) {
        pauVar15 = *(undefined1 (**) [16])(lVar12 + 0x98);
        if ((&local_40 < *pauVar15 + (ulong)uVar11 * 4 &&
             pauVar15 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar11 * 2)) || (uVar11 < 8))
        {
          iVar10 = *(int *)*pauVar15;
          iVar9 = iVar10;
          if (0x7fff < iVar10) {
            iVar9 = 0x7fff;
          }
          uVar20 = (undefined2)iVar9;
          if (iVar10 < -0x7fff) {
            uVar20 = 0x8000;
          }
          local_40 = CONCAT62(local_40._2_6_,uVar20);
          if (1 < uVar11) {
            iVar10 = *(int *)(*pauVar15 + 4);
            iVar9 = iVar10;
            if (0x7fff < iVar10) {
              iVar9 = 0x7fff;
            }
            uVar21 = (undefined2)iVar9;
            if (iVar10 < -0x7fff) {
              uVar21 = 0x8000;
            }
            local_40._4_4_ = SUB84(uVar5,4);
            local_40._0_4_ = CONCAT22(uVar21,uVar20);
            if (uVar11 != 2) {
              iVar10 = *(int *)(*pauVar15 + 8);
              iVar9 = iVar10;
              if (0x7fff < iVar10) {
                iVar9 = 0x7fff;
              }
              uVar20 = (undefined2)iVar9;
              if (iVar10 < -0x7fff) {
                uVar20 = 0x8000;
              }
              local_40._6_2_ = SUB82(uVar5,6);
              local_40._0_6_ = CONCAT24(uVar20,(undefined4)local_40);
              if (uVar11 != 3) {
                iVar10 = *(int *)(*pauVar15 + 0xc);
                iVar9 = iVar10;
                if (0x7fff < iVar10) {
                  iVar9 = 0x7fff;
                }
                uVar20 = (undefined2)iVar9;
                if (iVar10 < -0x7fff) {
                  uVar20 = 0x8000;
                }
                local_40 = CONCAT26(uVar20,(undefined6)local_40);
                if (uVar11 != 4) {
                  iVar10 = *(int *)pauVar15[1];
                  iVar9 = iVar10;
                  if (0x7fff < iVar10) {
                    iVar9 = 0x7fff;
                  }
                  uVar20 = (undefined2)iVar9;
                  if (iVar10 < -0x7fff) {
                    uVar20 = 0x8000;
                  }
                  uStack_38 = CONCAT62(uStack_38._2_6_,uVar20);
                  if (uVar11 != 5) {
                    iVar10 = *(int *)(pauVar15[1] + 4);
                    iVar9 = iVar10;
                    if (0x7fff < iVar10) {
                      iVar9 = 0x7fff;
                    }
                    uVar21 = (undefined2)iVar9;
                    if (iVar10 < -0x7fff) {
                      uVar21 = 0x8000;
                    }
                    uStack_38._4_4_ = SUB84(uVar6,4);
                    uStack_38._0_4_ = CONCAT22(uVar21,uVar20);
                    if (uVar11 != 6) {
                      iVar10 = *(int *)(pauVar15[1] + 8);
                      iVar9 = iVar10;
                      if (0x7fff < iVar10) {
                        iVar9 = 0x7fff;
                      }
                      uVar20 = (undefined2)iVar9;
                      if (iVar10 < -0x7fff) {
                        uVar20 = 0x8000;
                      }
                      uStack_38._6_2_ = SUB82(uVar6,6);
                      uStack_38._0_6_ = CONCAT24(uVar20,(undefined4)uStack_38);
                      if (uVar11 >= 8) {
                        iVar10 = *(int *)(pauVar15[1] + 0xc);
                        iVar9 = iVar10;
                        if (0x7fff < iVar10) {
                          iVar9 = 0x7fff;
                        }
                        uVar20 = (undefined2)iVar9;
                        if (iVar10 < -0x7fff) {
                          uVar20 = 0x8000;
                        }
                        uStack_38 = CONCAT26(uVar20,(undefined6)uStack_38);
                        if (8 < uVar11) {
                          iVar10 = *(int *)pauVar15[2];
                          iVar9 = iVar10;
                          if (0x7fff < iVar10) {
                            iVar9 = 0x7fff;
                          }
                          uVar20 = (undefined2)iVar9;
                          if (iVar10 < -0x7fff) {
                            uVar20 = 0x8000;
                          }
                          local_30 = CONCAT62(local_30._2_6_,uVar20);
                          if (uVar11 != 9) {
                            iVar10 = *(int *)(pauVar15[2] + 4);
                            iVar9 = iVar10;
                            if (0x7fff < iVar10) {
                              iVar9 = 0x7fff;
                            }
                            uVar21 = (undefined2)iVar9;
                            if (iVar10 < -0x7fff) {
                              uVar21 = 0x8000;
                            }
                            local_30._4_4_ = SUB84(uVar7,4);
                            local_30._0_4_ = CONCAT22(uVar21,uVar20);
                            if (uVar11 != 10) {
                              iVar10 = *(int *)(pauVar15[2] + 8);
                              iVar9 = iVar10;
                              if (0x7fff < iVar10) {
                                iVar9 = 0x7fff;
                              }
                              uVar20 = (undefined2)iVar9;
                              if (iVar10 < -0x7fff) {
                                uVar20 = 0x8000;
                              }
                              local_30._6_2_ = SUB82(uVar7,6);
                              local_30._0_6_ = CONCAT24(uVar20,(undefined4)local_30);
                              if (uVar11 != 0xb) {
                                iVar10 = *(int *)(pauVar15[2] + 0xc);
                                iVar9 = iVar10;
                                if (0x7fff < iVar10) {
                                  iVar9 = 0x7fff;
                                }
                                uVar20 = (undefined2)iVar9;
                                if (iVar10 < -0x7fff) {
                                  uVar20 = 0x8000;
                                }
                                local_30 = CONCAT26(uVar20,(undefined6)local_30);
                                if (uVar11 != 0xc) {
                                  iVar10 = *(int *)pauVar15[3];
                                  iVar9 = iVar10;
                                  if (0x7fff < iVar10) {
                                    iVar9 = 0x7fff;
                                  }
                                  uVar20 = (undefined2)iVar9;
                                  if (iVar10 < -0x7fff) {
                                    uVar20 = 0x8000;
                                  }
                                  uStack_28 = CONCAT62(uStack_28._2_6_,uVar20);
                                  if (uVar11 != 0xd) {
                                    iVar10 = *(int *)(pauVar15[3] + 4);
                                    iVar9 = iVar10;
                                    if (0x7fff < iVar10) {
                                      iVar9 = 0x7fff;
                                    }
                                    uVar21 = (undefined2)iVar9;
                                    if (iVar10 < -0x7fff) {
                                      uVar21 = 0x8000;
                                    }
                                    uStack_28._4_4_ = SUB84(uVar8,4);
                                    uStack_28._0_4_ = CONCAT22(uVar21,uVar20);
                                    if (uVar11 != 0xe) {
                                      iVar10 = *(int *)(pauVar15[3] + 8);
                                      iVar9 = iVar10;
                                      if (0x7fff < iVar10) {
                                        iVar9 = 0x7fff;
                                      }
                                      uVar20 = (undefined2)iVar9;
                                      if (iVar10 < -0x7fff) {
                                        uVar20 = 0x8000;
                                      }
                                      uStack_28._6_2_ = SUB82(uVar8,6);
                                      uStack_28._0_6_ = CONCAT24(uVar20,(undefined4)uStack_28);
                                      if (uVar11 != 0xf) {
                                        iVar10 = *(int *)(pauVar15[3] + 0xc);
                                        iVar9 = iVar10;
                                        if (0x7fff < iVar10) {
                                          iVar9 = 0x7fff;
                                        }
                                        uVar20 = (undefined2)iVar9;
                                        if (iVar10 < -0x7fff) {
                                          uVar20 = 0x8000;
                                        }
                                        uStack_28 = CONCAT26(uVar20,(undefined6)uStack_28);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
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
          auVar27 = *pauVar15;
          auVar28._8_4_ = 0x7fff;
          auVar28._0_8_ = 0x7fff00007fff;
          auVar28._12_4_ = 0x7fff;
          auVar31 = pauVar15[1];
          auVar38._8_4_ = 0x8000;
          auVar38._0_8_ = 0x800000008000;
          auVar38._12_4_ = 0x8000;
          iVar9 = (uVar11 - 8 >> 3) + 1;
          auVar39 = NEON_smin(auVar27,auVar28,4);
          auVar35 = NEON_smin(auVar31,auVar28,4);
          uVar4 = iVar9 * 8;
          auVar34._0_4_ = -(uint)(-0x8000 < auVar27._0_4_);
          auVar34._4_4_ = -(uint)(-0x8000 < auVar27._4_4_);
          auVar34._8_4_ = -(uint)(-0x8000 < auVar27._8_4_);
          auVar34._12_4_ = -(uint)(-0x8000 < auVar27._12_4_);
          auVar27._0_4_ = -(uint)(-0x8000 < auVar31._0_4_);
          auVar27._4_4_ = -(uint)(-0x8000 < auVar31._4_4_);
          auVar27._8_4_ = -(uint)(-0x8000 < auVar31._8_4_);
          auVar27._12_4_ = -(uint)(-0x8000 < auVar31._12_4_);
          auVar31 = auVar38 ^ (auVar38 ^ auVar39) & auVar34;
          auVar27 = auVar38 ^ (auVar38 ^ auVar35) & auVar27;
          uStack_38._0_4_ = CONCAT22(auVar27._4_2_,auVar27._0_2_);
          uStack_38._0_6_ = CONCAT24(auVar27._8_2_,(undefined4)uStack_38);
          uStack_38 = CONCAT26(auVar27._12_2_,(undefined6)uStack_38);
          local_40._0_4_ = CONCAT22(auVar31._4_2_,auVar31._0_2_);
          local_40._0_6_ = CONCAT24(auVar31._8_2_,(undefined4)local_40);
          local_40 = CONCAT26(auVar31._12_2_,(undefined6)local_40);
          if (iVar9 != 1) {
            auVar27 = pauVar15[2];
            auVar31 = pauVar15[3];
            auVar36 = NEON_smin(auVar27,auVar28,4);
            auVar34 = NEON_smin(auVar31,auVar28,4);
            auVar39._0_4_ = -(uint)(-0x8000 < auVar27._0_4_);
            auVar39._4_4_ = -(uint)(-0x8000 < auVar27._4_4_);
            auVar39._8_4_ = -(uint)(-0x8000 < auVar27._8_4_);
            auVar39._12_4_ = -(uint)(-0x8000 < auVar27._12_4_);
            auVar35._0_4_ = -(uint)(-0x8000 < auVar31._0_4_);
            auVar35._4_4_ = -(uint)(-0x8000 < auVar31._4_4_);
            auVar35._8_4_ = -(uint)(-0x8000 < auVar31._8_4_);
            auVar35._12_4_ = -(uint)(-0x8000 < auVar31._12_4_);
            auVar27 = auVar38 ^ (auVar38 ^ auVar36) & auVar39;
            auVar34 = auVar34 ^ (auVar34 ^ auVar38) & ~auVar35;
            auVar31._0_8_ =
                 CONCAT26(auVar27._12_2_,
                          CONCAT24(auVar27._8_2_,CONCAT22(auVar27._4_2_,auVar27._0_2_)));
            auVar31._8_2_ = auVar34._0_2_;
            auVar31._10_2_ = auVar34._4_2_;
            auVar31._12_2_ = auVar34._8_2_;
            auVar31._14_2_ = auVar34._12_2_;
            uStack_28 = auVar31._8_8_;
            local_30 = auVar31._0_8_;
          }
          if (uVar11 != uVar4) {
            iVar10 = *(int *)(*pauVar15 + (ulong)uVar4 * 4);
            iVar9 = iVar10;
            if (0x7fff < iVar10) {
              iVar9 = 0x7fff;
            }
            uVar20 = (undefined2)iVar9;
            uVar1 = uVar4 + 1;
            if (iVar10 < -0x7fff) {
              uVar20 = 0x8000;
            }
            *(undefined2 *)((long)&local_40 + (ulong)uVar4 * 2) = uVar20;
            if (uVar1 < uVar11) {
              iVar10 = *(int *)(*pauVar15 + (ulong)uVar1 * 4);
              uVar2 = uVar4 + 2;
              iVar9 = iVar10;
              if (0x7fff < iVar10) {
                iVar9 = 0x7fff;
              }
              uVar20 = (undefined2)iVar9;
              if (iVar10 < -0x7fff) {
                uVar20 = 0x8000;
              }
              *(undefined2 *)((long)&local_40 + (ulong)uVar1 * 2) = uVar20;
              if (uVar2 < uVar11) {
                iVar10 = *(int *)(*pauVar15 + (ulong)uVar2 * 4);
                uVar1 = uVar4 + 3;
                iVar9 = iVar10;
                if (0x7fff < iVar10) {
                  iVar9 = 0x7fff;
                }
                uVar20 = (undefined2)iVar9;
                if (iVar10 < -0x7fff) {
                  uVar20 = 0x8000;
                }
                *(undefined2 *)((long)&local_40 + (ulong)uVar2 * 2) = uVar20;
                if (uVar1 < uVar11) {
                  iVar10 = *(int *)(*pauVar15 + (ulong)uVar1 * 4);
                  uVar2 = uVar4 + 4;
                  iVar9 = iVar10;
                  if (0x7fff < iVar10) {
                    iVar9 = 0x7fff;
                  }
                  uVar20 = (undefined2)iVar9;
                  if (iVar10 < -0x7fff) {
                    uVar20 = 0x8000;
                  }
                  *(undefined2 *)((long)&local_40 + (ulong)uVar1 * 2) = uVar20;
                  if (uVar2 < uVar11) {
                    iVar10 = *(int *)(*pauVar15 + (ulong)uVar2 * 4);
                    uVar1 = uVar4 + 5;
                    iVar9 = iVar10;
                    if (0x7fff < iVar10) {
                      iVar9 = 0x7fff;
                    }
                    uVar20 = (undefined2)iVar9;
                    if (iVar10 < -0x7fff) {
                      uVar20 = 0x8000;
                    }
                    *(undefined2 *)((long)&local_40 + (ulong)uVar2 * 2) = uVar20;
                    if (uVar1 < uVar11) {
                      iVar10 = *(int *)(*pauVar15 + (ulong)uVar1 * 4);
                      uVar4 = uVar4 + 6;
                      iVar9 = iVar10;
                      if (0x7fff < iVar10) {
                        iVar9 = 0x7fff;
                      }
                      uVar20 = (undefined2)iVar9;
                      if (iVar10 < -0x7fff) {
                        uVar20 = 0x8000;
                      }
                      *(undefined2 *)((long)&local_40 + (ulong)uVar1 * 2) = uVar20;
                      if (uVar4 < uVar11) {
                        iVar10 = *(int *)(*pauVar15 + (ulong)uVar4 * 4);
                        iVar9 = iVar10;
                        if (0x7fff < iVar10) {
                          iVar9 = 0x7fff;
                        }
                        uVar20 = (undefined2)iVar9;
                        if (iVar10 < -0x7fff) {
                          uVar20 = 0x8000;
                        }
                        *(undefined2 *)((long)&local_40 + (ulong)uVar4 * 2) = uVar20;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                   &local_40);
      return;
    }
    lVar12 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar6 = uStack_38;
    uVar5 = local_40;
    if (uVar11 != 0) {
      pauVar15 = *(undefined1 (**) [16])(lVar12 + 0x98);
      if ((&local_40 < *pauVar15 + (ulong)uVar11 * 4 &&
           pauVar15 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar11)) || (uVar11 < 0x10)) {
        iVar10 = *(int *)*pauVar15;
        iVar9 = iVar10;
        if (0x7f < iVar10) {
          iVar9 = 0x7f;
        }
        uVar18 = (undefined1)iVar9;
        if (iVar10 < -0x7f) {
          uVar18 = 0x80;
        }
        local_40 = CONCAT71(local_40._1_7_,uVar18);
        if (1 < uVar11) {
          iVar10 = *(int *)(*pauVar15 + 4);
          iVar9 = iVar10;
          if (0x7f < iVar10) {
            iVar9 = 0x7f;
          }
          uVar19 = (undefined1)iVar9;
          if (iVar10 < -0x7f) {
            uVar19 = 0x80;
          }
          local_40._2_6_ = SUB86(uVar5,2);
          local_40._0_2_ = CONCAT11(uVar19,uVar18);
          if (uVar11 != 2) {
            iVar10 = *(int *)(*pauVar15 + 8);
            iVar9 = iVar10;
            if (0x7f < iVar10) {
              iVar9 = 0x7f;
            }
            uVar18 = (undefined1)iVar9;
            if (iVar10 < -0x7f) {
              uVar18 = 0x80;
            }
            local_40._3_5_ = SUB85(uVar5,3);
            local_40._0_3_ = CONCAT12(uVar18,(undefined2)local_40);
            if (uVar11 != 3) {
              iVar10 = *(int *)(*pauVar15 + 0xc);
              iVar9 = iVar10;
              if (0x7f < iVar10) {
                iVar9 = 0x7f;
              }
              uVar18 = (undefined1)iVar9;
              if (iVar10 < -0x7f) {
                uVar18 = 0x80;
              }
              local_40._4_4_ = SUB84(uVar5,4);
              local_40._0_4_ = CONCAT13(uVar18,(undefined3)local_40);
              if (uVar11 != 4) {
                iVar10 = *(int *)pauVar15[1];
                iVar9 = iVar10;
                if (0x7f < iVar10) {
                  iVar9 = 0x7f;
                }
                uVar18 = (undefined1)iVar9;
                if (iVar10 < -0x7f) {
                  uVar18 = 0x80;
                }
                local_40._5_3_ = SUB83(uVar5,5);
                local_40._0_5_ = CONCAT14(uVar18,(undefined4)local_40);
                if (uVar11 != 5) {
                  iVar10 = *(int *)(pauVar15[1] + 4);
                  iVar9 = iVar10;
                  if (0x7f < iVar10) {
                    iVar9 = 0x7f;
                  }
                  uVar18 = (undefined1)iVar9;
                  if (iVar10 < -0x7f) {
                    uVar18 = 0x80;
                  }
                  local_40._6_2_ = SUB82(uVar5,6);
                  local_40._0_6_ = CONCAT15(uVar18,(undefined5)local_40);
                  if (uVar11 != 6) {
                    iVar10 = *(int *)(pauVar15[1] + 8);
                    iVar9 = iVar10;
                    if (0x7f < iVar10) {
                      iVar9 = 0x7f;
                    }
                    uVar18 = (undefined1)iVar9;
                    if (iVar10 < -0x7f) {
                      uVar18 = 0x80;
                    }
                    local_40._7_1_ = SUB81(uVar5,7);
                    local_40._0_7_ = CONCAT16(uVar18,(undefined6)local_40);
                    if (uVar11 != 7) {
                      iVar10 = *(int *)(pauVar15[1] + 0xc);
                      iVar9 = iVar10;
                      if (0x7f < iVar10) {
                        iVar9 = 0x7f;
                      }
                      uVar18 = (undefined1)iVar9;
                      if (iVar10 < -0x7f) {
                        uVar18 = 0x80;
                      }
                      local_40 = CONCAT17(uVar18,(undefined7)local_40);
                      if (uVar11 != 8) {
                        iVar10 = *(int *)pauVar15[2];
                        iVar9 = iVar10;
                        if (0x7f < iVar10) {
                          iVar9 = 0x7f;
                        }
                        uVar18 = (undefined1)iVar9;
                        if (iVar10 < -0x7f) {
                          uVar18 = 0x80;
                        }
                        uStack_38 = CONCAT71(uStack_38._1_7_,uVar18);
                        if (uVar11 != 9) {
                          iVar10 = *(int *)(pauVar15[2] + 4);
                          iVar9 = iVar10;
                          if (0x7f < iVar10) {
                            iVar9 = 0x7f;
                          }
                          uVar19 = (undefined1)iVar9;
                          if (iVar10 < -0x7f) {
                            uVar19 = 0x80;
                          }
                          uStack_38._2_6_ = SUB86(uVar6,2);
                          uStack_38._0_2_ = CONCAT11(uVar19,uVar18);
                          if (uVar11 != 10) {
                            iVar10 = *(int *)(pauVar15[2] + 8);
                            iVar9 = iVar10;
                            if (0x7f < iVar10) {
                              iVar9 = 0x7f;
                            }
                            uVar18 = (undefined1)iVar9;
                            if (iVar10 < -0x7f) {
                              uVar18 = 0x80;
                            }
                            uStack_38._3_5_ = SUB85(uVar6,3);
                            uStack_38._0_3_ = CONCAT12(uVar18,(undefined2)uStack_38);
                            if (uVar11 != 0xb) {
                              iVar10 = *(int *)(pauVar15[2] + 0xc);
                              iVar9 = iVar10;
                              if (0x7f < iVar10) {
                                iVar9 = 0x7f;
                              }
                              uVar18 = (undefined1)iVar9;
                              if (iVar10 < -0x7f) {
                                uVar18 = 0x80;
                              }
                              uStack_38._4_4_ = SUB84(uVar6,4);
                              uStack_38._0_4_ = CONCAT13(uVar18,(undefined3)uStack_38);
                              if (uVar11 != 0xc) {
                                iVar10 = *(int *)pauVar15[3];
                                iVar9 = iVar10;
                                if (0x7f < iVar10) {
                                  iVar9 = 0x7f;
                                }
                                uVar18 = (undefined1)iVar9;
                                if (iVar10 < -0x7f) {
                                  uVar18 = 0x80;
                                }
                                uStack_38._5_3_ = SUB83(uVar6,5);
                                uStack_38._0_5_ = CONCAT14(uVar18,(undefined4)uStack_38);
                                if (uVar11 != 0xd) {
                                  iVar10 = *(int *)(pauVar15[3] + 4);
                                  iVar9 = iVar10;
                                  if (0x7f < iVar10) {
                                    iVar9 = 0x7f;
                                  }
                                  uVar18 = (undefined1)iVar9;
                                  if (iVar10 < -0x7f) {
                                    uVar18 = 0x80;
                                  }
                                  uStack_38._6_2_ = SUB82(uVar6,6);
                                  uStack_38._0_6_ = CONCAT15(uVar18,(undefined5)uStack_38);
                                  if (uVar11 != 0xe) {
                                    iVar10 = *(int *)(pauVar15[3] + 8);
                                    iVar9 = iVar10;
                                    if (0x7f < iVar10) {
                                      iVar9 = 0x7f;
                                    }
                                    uVar18 = (undefined1)iVar9;
                                    if (iVar10 < -0x7f) {
                                      uVar18 = 0x80;
                                    }
                                    uStack_38._7_1_ = SUB81(uVar6,7);
                                    uStack_38._0_7_ = CONCAT16(uVar18,(undefined6)uStack_38);
                                    if (uVar11 >= 0x10) {
                                      iVar10 = *(int *)(pauVar15[3] + 0xc);
                                      iVar9 = iVar10;
                                      if (0x7f < iVar10) {
                                        iVar9 = 0x7f;
                                      }
                                      uVar18 = (undefined1)iVar9;
                                      if (iVar10 < -0x7f) {
                                        uVar18 = 0x80;
                                      }
                                      uStack_38 = CONCAT17(uVar18,(undefined7)uStack_38);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        auVar27 = pauVar15[3];
        auVar37._8_4_ = 0x7f;
        auVar37._0_8_ = 0x7f0000007f;
        auVar37._12_4_ = 0x7f;
        auVar31 = *pauVar15;
        auVar34 = pauVar15[1];
        auVar25._8_4_ = 0x80;
        auVar25._0_8_ = 0x8000000080;
        auVar25._12_4_ = 0x80;
        auVar28 = pauVar15[2];
        auVar40 = NEON_smin(auVar31,auVar37,4);
        auVar39 = NEON_smin(auVar34,auVar37,4);
        auVar35 = NEON_smin(auVar28,auVar37,4);
        auVar33._0_4_ = -(uint)(-0x80 < auVar31._0_4_);
        auVar33._4_4_ = -(uint)(-0x80 < auVar31._4_4_);
        auVar33._8_4_ = -(uint)(-0x80 < auVar31._8_4_);
        auVar33._12_4_ = -(uint)(-0x80 < auVar31._12_4_);
        auVar38 = NEON_smin(auVar27,auVar37,4);
        auVar32._0_4_ = -(uint)(-0x80 < auVar34._0_4_);
        auVar32._4_4_ = -(uint)(-0x80 < auVar34._4_4_);
        auVar32._8_4_ = -(uint)(-0x80 < auVar34._8_4_);
        auVar32._12_4_ = -(uint)(-0x80 < auVar34._12_4_);
        auVar29._0_4_ = -(uint)(-0x80 < auVar28._0_4_);
        auVar29._4_4_ = -(uint)(-0x80 < auVar28._4_4_);
        auVar29._8_4_ = -(uint)(-0x80 < auVar28._8_4_);
        auVar29._12_4_ = -(uint)(-0x80 < auVar28._12_4_);
        auVar36._0_4_ = -(uint)(-0x80 < auVar27._0_4_);
        auVar36._4_4_ = -(uint)(-0x80 < auVar27._4_4_);
        auVar36._8_4_ = -(uint)(-0x80 < auVar27._8_4_);
        auVar36._12_4_ = -(uint)(-0x80 < auVar27._12_4_);
        auVar34 = auVar25 ^ (auVar25 ^ auVar40) & auVar33;
        auVar31 = auVar25 ^ (auVar25 ^ auVar39) & auVar32;
        auVar27 = auVar25 ^ (auVar25 ^ auVar35) & auVar29;
        auVar25 = auVar25 ^ (auVar25 ^ auVar38) & auVar36;
        auVar40._0_8_ =
             CONCAT17(auVar31[0xc],
                      CONCAT16(auVar31[8],
                               CONCAT15(auVar31[4],
                                        CONCAT14(auVar31[0],
                                                 CONCAT13(auVar34[0xc],
                                                          CONCAT12(auVar34[8],
                                                                   CONCAT11(auVar34[4],auVar34[0])))
                                                ))));
        auVar40[8] = auVar27[0];
        auVar40[9] = auVar27[4];
        auVar40[10] = auVar27[8];
        auVar40[0xb] = auVar27[0xc];
        auVar40[0xc] = auVar25[0];
        auVar40[0xd] = auVar25[4];
        auVar40[0xe] = auVar25[8];
        auVar40[0xf] = auVar25[0xc];
        uStack_38 = auVar40._8_8_;
        local_40 = auVar40._0_8_;
      }
    }
  }
  else {
    if (iVar9 == 3) {
      if (iVar10 == 0) {
        lVar12 = FUN_004c8ea0(param_2,0);
        local_40 = 0;
        uStack_38 = 0;
        uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar6 = uStack_38;
        uVar5 = local_40;
        if (uVar11 != 0) {
          plVar17 = *(long **)(lVar12 + 0x98);
          lVar22 = *plVar17;
          lVar12 = lVar22;
          if (0x7f < lVar22) {
            lVar12 = 0x7f;
          }
          uVar18 = (undefined1)lVar12;
          if (lVar22 < -0x7f) {
            uVar18 = 0x80;
          }
          local_40 = CONCAT71(local_40._1_7_,uVar18);
          if (1 < uVar11) {
            lVar22 = plVar17[1];
            lVar12 = lVar22;
            if (0x7f < lVar22) {
              lVar12 = 0x7f;
            }
            uVar19 = (undefined1)lVar12;
            if (lVar22 < -0x7f) {
              uVar19 = 0x80;
            }
            local_40._2_6_ = SUB86(uVar5,2);
            local_40._0_2_ = CONCAT11(uVar19,uVar18);
            if (uVar11 != 2) {
              lVar22 = plVar17[2];
              lVar12 = lVar22;
              if (0x7f < lVar22) {
                lVar12 = 0x7f;
              }
              uVar18 = (undefined1)lVar12;
              if (lVar22 < -0x7f) {
                uVar18 = 0x80;
              }
              local_40._3_5_ = SUB85(uVar5,3);
              local_40._0_3_ = CONCAT12(uVar18,(undefined2)local_40);
              if (uVar11 != 3) {
                lVar22 = plVar17[3];
                lVar12 = lVar22;
                if (0x7f < lVar22) {
                  lVar12 = 0x7f;
                }
                uVar18 = (undefined1)lVar12;
                if (lVar22 < -0x7f) {
                  uVar18 = 0x80;
                }
                local_40._4_4_ = SUB84(uVar5,4);
                local_40._0_4_ = CONCAT13(uVar18,(undefined3)local_40);
                if (uVar11 != 4) {
                  lVar22 = plVar17[4];
                  lVar12 = lVar22;
                  if (0x7f < lVar22) {
                    lVar12 = 0x7f;
                  }
                  uVar18 = (undefined1)lVar12;
                  if (lVar22 < -0x7f) {
                    uVar18 = 0x80;
                  }
                  local_40._5_3_ = SUB83(uVar5,5);
                  local_40._0_5_ = CONCAT14(uVar18,(undefined4)local_40);
                  if (uVar11 != 5) {
                    lVar22 = plVar17[5];
                    lVar12 = lVar22;
                    if (0x7f < lVar22) {
                      lVar12 = 0x7f;
                    }
                    uVar18 = (undefined1)lVar12;
                    if (lVar22 < -0x7f) {
                      uVar18 = 0x80;
                    }
                    local_40._6_2_ = SUB82(uVar5,6);
                    local_40._0_6_ = CONCAT15(uVar18,(undefined5)local_40);
                    if (uVar11 != 6) {
                      lVar22 = plVar17[6];
                      lVar12 = lVar22;
                      if (0x7f < lVar22) {
                        lVar12 = 0x7f;
                      }
                      uVar18 = (undefined1)lVar12;
                      if (lVar22 < -0x7f) {
                        uVar18 = 0x80;
                      }
                      local_40._7_1_ = SUB81(uVar5,7);
                      local_40._0_7_ = CONCAT16(uVar18,(undefined6)local_40);
                      if (uVar11 != 7) {
                        lVar22 = plVar17[7];
                        lVar12 = lVar22;
                        if (0x7f < lVar22) {
                          lVar12 = 0x7f;
                        }
                        uVar18 = (undefined1)lVar12;
                        if (lVar22 < -0x7f) {
                          uVar18 = 0x80;
                        }
                        local_40 = CONCAT17(uVar18,(undefined7)local_40);
                        if (uVar11 != 8) {
                          lVar22 = plVar17[8];
                          lVar12 = lVar22;
                          if (0x7f < lVar22) {
                            lVar12 = 0x7f;
                          }
                          uVar18 = (undefined1)lVar12;
                          if (lVar22 < -0x7f) {
                            uVar18 = 0x80;
                          }
                          uStack_38 = CONCAT71(uStack_38._1_7_,uVar18);
                          if (uVar11 != 9) {
                            lVar22 = plVar17[9];
                            lVar12 = lVar22;
                            if (0x7f < lVar22) {
                              lVar12 = 0x7f;
                            }
                            uVar19 = (undefined1)lVar12;
                            if (lVar22 < -0x7f) {
                              uVar19 = 0x80;
                            }
                            uStack_38._2_6_ = SUB86(uVar6,2);
                            uStack_38._0_2_ = CONCAT11(uVar19,uVar18);
                            if (uVar11 != 10) {
                              lVar22 = plVar17[10];
                              lVar12 = lVar22;
                              if (0x7f < lVar22) {
                                lVar12 = 0x7f;
                              }
                              uVar18 = (undefined1)lVar12;
                              if (lVar22 < -0x7f) {
                                uVar18 = 0x80;
                              }
                              uStack_38._3_5_ = SUB85(uVar6,3);
                              uStack_38._0_3_ = CONCAT12(uVar18,(undefined2)uStack_38);
                              if (uVar11 != 0xb) {
                                lVar22 = plVar17[0xb];
                                lVar12 = lVar22;
                                if (0x7f < lVar22) {
                                  lVar12 = 0x7f;
                                }
                                uVar18 = (undefined1)lVar12;
                                if (lVar22 < -0x7f) {
                                  uVar18 = 0x80;
                                }
                                uStack_38._4_4_ = SUB84(uVar6,4);
                                uStack_38._0_4_ = CONCAT13(uVar18,(undefined3)uStack_38);
                                if (uVar11 != 0xc) {
                                  lVar22 = plVar17[0xc];
                                  lVar12 = lVar22;
                                  if (0x7f < lVar22) {
                                    lVar12 = 0x7f;
                                  }
                                  uVar18 = (undefined1)lVar12;
                                  if (lVar22 < -0x7f) {
                                    uVar18 = 0x80;
                                  }
                                  uStack_38._5_3_ = SUB83(uVar6,5);
                                  uStack_38._0_5_ = CONCAT14(uVar18,(undefined4)uStack_38);
                                  if (uVar11 != 0xd) {
                                    lVar22 = plVar17[0xd];
                                    lVar12 = lVar22;
                                    if (0x7f < lVar22) {
                                      lVar12 = 0x7f;
                                    }
                                    uVar18 = (undefined1)lVar12;
                                    if (lVar22 < -0x7f) {
                                      uVar18 = 0x80;
                                    }
                                    uStack_38._6_2_ = SUB82(uVar6,6);
                                    uStack_38._0_6_ = CONCAT15(uVar18,(undefined5)uStack_38);
                                    if (uVar11 != 0xe) {
                                      lVar22 = plVar17[0xe];
                                      lVar12 = lVar22;
                                      if (0x7f < lVar22) {
                                        lVar12 = 0x7f;
                                      }
                                      uVar18 = (undefined1)lVar12;
                                      if (lVar22 < -0x7f) {
                                        uVar18 = 0x80;
                                      }
                                      uStack_38._7_1_ = SUB81(uVar6,7);
                                      uStack_38._0_7_ = CONCAT16(uVar18,(undefined6)uStack_38);
                                      if (uVar11 != 0xf) {
                                        lVar22 = plVar17[0xf];
                                        lVar12 = lVar22;
                                        if (0x7f < lVar22) {
                                          lVar12 = 0x7f;
                                        }
                                        uVar18 = (undefined1)lVar12;
                                        if (lVar22 < -0x7f) {
                                          uVar18 = 0x80;
                                        }
                                        uStack_38 = CONCAT17(uVar18,(undefined7)uStack_38);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                     &local_40);
        return;
      }
      if (iVar10 == 1) {
        lVar12 = FUN_004c8ea0(param_2,0);
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar8 = uStack_28;
        uVar7 = local_30;
        uVar6 = uStack_38;
        uVar5 = local_40;
        if (uVar11 != 0) {
          plVar17 = *(long **)(lVar12 + 0x98);
          lVar22 = *plVar17;
          lVar12 = lVar22;
          if (0x7fff < lVar22) {
            lVar12 = 0x7fff;
          }
          uVar20 = (undefined2)lVar12;
          if (lVar22 < -0x7fff) {
            uVar20 = 0x8000;
          }
          local_40 = CONCAT62(local_40._2_6_,uVar20);
          if (1 < uVar11) {
            lVar22 = plVar17[1];
            lVar12 = lVar22;
            if (0x7fff < lVar22) {
              lVar12 = 0x7fff;
            }
            uVar21 = (undefined2)lVar12;
            if (lVar22 < -0x7fff) {
              uVar21 = 0x8000;
            }
            local_40._4_4_ = SUB84(uVar5,4);
            local_40._0_4_ = CONCAT22(uVar21,uVar20);
            if (uVar11 != 2) {
              lVar22 = plVar17[2];
              lVar12 = lVar22;
              if (0x7fff < lVar22) {
                lVar12 = 0x7fff;
              }
              uVar20 = (undefined2)lVar12;
              if (lVar22 < -0x7fff) {
                uVar20 = 0x8000;
              }
              local_40._6_2_ = SUB82(uVar5,6);
              local_40._0_6_ = CONCAT24(uVar20,(undefined4)local_40);
              if (uVar11 != 3) {
                lVar22 = plVar17[3];
                lVar12 = lVar22;
                if (0x7fff < lVar22) {
                  lVar12 = 0x7fff;
                }
                uVar20 = (undefined2)lVar12;
                if (lVar22 < -0x7fff) {
                  uVar20 = 0x8000;
                }
                local_40 = CONCAT26(uVar20,(undefined6)local_40);
                if (uVar11 != 4) {
                  lVar22 = plVar17[4];
                  lVar12 = lVar22;
                  if (0x7fff < lVar22) {
                    lVar12 = 0x7fff;
                  }
                  uVar20 = (undefined2)lVar12;
                  if (lVar22 < -0x7fff) {
                    uVar20 = 0x8000;
                  }
                  uStack_38 = CONCAT62(uStack_38._2_6_,uVar20);
                  if (uVar11 != 5) {
                    lVar22 = plVar17[5];
                    lVar12 = lVar22;
                    if (0x7fff < lVar22) {
                      lVar12 = 0x7fff;
                    }
                    uVar21 = (undefined2)lVar12;
                    if (lVar22 < -0x7fff) {
                      uVar21 = 0x8000;
                    }
                    uStack_38._4_4_ = SUB84(uVar6,4);
                    uStack_38._0_4_ = CONCAT22(uVar21,uVar20);
                    if (uVar11 != 6) {
                      lVar22 = plVar17[6];
                      lVar12 = lVar22;
                      if (0x7fff < lVar22) {
                        lVar12 = 0x7fff;
                      }
                      uVar20 = (undefined2)lVar12;
                      if (lVar22 < -0x7fff) {
                        uVar20 = 0x8000;
                      }
                      uStack_38._6_2_ = SUB82(uVar6,6);
                      uStack_38._0_6_ = CONCAT24(uVar20,(undefined4)uStack_38);
                      if (uVar11 != 7) {
                        lVar22 = plVar17[7];
                        lVar12 = lVar22;
                        if (0x7fff < lVar22) {
                          lVar12 = 0x7fff;
                        }
                        uVar20 = (undefined2)lVar12;
                        if (lVar22 < -0x7fff) {
                          uVar20 = 0x8000;
                        }
                        uStack_38 = CONCAT26(uVar20,(undefined6)uStack_38);
                        if (uVar11 != 8) {
                          lVar22 = plVar17[8];
                          lVar12 = lVar22;
                          if (0x7fff < lVar22) {
                            lVar12 = 0x7fff;
                          }
                          uVar20 = (undefined2)lVar12;
                          if (lVar22 < -0x7fff) {
                            uVar20 = 0x8000;
                          }
                          local_30 = CONCAT62(local_30._2_6_,uVar20);
                          if (uVar11 != 9) {
                            lVar22 = plVar17[9];
                            lVar12 = lVar22;
                            if (0x7fff < lVar22) {
                              lVar12 = 0x7fff;
                            }
                            uVar21 = (undefined2)lVar12;
                            if (lVar22 < -0x7fff) {
                              uVar21 = 0x8000;
                            }
                            local_30._4_4_ = SUB84(uVar7,4);
                            local_30._0_4_ = CONCAT22(uVar21,uVar20);
                            if (uVar11 != 10) {
                              lVar22 = plVar17[10];
                              lVar12 = lVar22;
                              if (0x7fff < lVar22) {
                                lVar12 = 0x7fff;
                              }
                              uVar20 = (undefined2)lVar12;
                              if (lVar22 < -0x7fff) {
                                uVar20 = 0x8000;
                              }
                              local_30._6_2_ = SUB82(uVar7,6);
                              local_30._0_6_ = CONCAT24(uVar20,(undefined4)local_30);
                              if (uVar11 != 0xb) {
                                lVar22 = plVar17[0xb];
                                lVar12 = lVar22;
                                if (0x7fff < lVar22) {
                                  lVar12 = 0x7fff;
                                }
                                uVar20 = (undefined2)lVar12;
                                if (lVar22 < -0x7fff) {
                                  uVar20 = 0x8000;
                                }
                                local_30 = CONCAT26(uVar20,(undefined6)local_30);
                                if (uVar11 != 0xc) {
                                  lVar22 = plVar17[0xc];
                                  lVar12 = lVar22;
                                  if (0x7fff < lVar22) {
                                    lVar12 = 0x7fff;
                                  }
                                  uVar20 = (undefined2)lVar12;
                                  if (lVar22 < -0x7fff) {
                                    uVar20 = 0x8000;
                                  }
                                  uStack_28 = CONCAT62(uStack_28._2_6_,uVar20);
                                  if (uVar11 != 0xd) {
                                    lVar22 = plVar17[0xd];
                                    lVar12 = lVar22;
                                    if (0x7fff < lVar22) {
                                      lVar12 = 0x7fff;
                                    }
                                    uVar21 = (undefined2)lVar12;
                                    if (lVar22 < -0x7fff) {
                                      uVar21 = 0x8000;
                                    }
                                    uStack_28._4_4_ = SUB84(uVar8,4);
                                    uStack_28._0_4_ = CONCAT22(uVar21,uVar20);
                                    if (uVar11 != 0xe) {
                                      lVar22 = plVar17[0xe];
                                      lVar12 = lVar22;
                                      if (0x7fff < lVar22) {
                                        lVar12 = 0x7fff;
                                      }
                                      uVar20 = (undefined2)lVar12;
                                      if (lVar22 < -0x7fff) {
                                        uVar20 = 0x8000;
                                      }
                                      uStack_28._6_2_ = SUB82(uVar8,6);
                                      uStack_28._0_6_ = CONCAT24(uVar20,(undefined4)uStack_28);
                                      if (uVar11 != 0xf) {
                                        lVar22 = plVar17[0xf];
                                        lVar12 = lVar22;
                                        if (0x7fff < lVar22) {
                                          lVar12 = 0x7fff;
                                        }
                                        uVar20 = (undefined2)lVar12;
                                        if (lVar22 < -0x7fff) {
                                          uVar20 = 0x8000;
                                        }
                                        uStack_28 = CONCAT26(uVar20,(undefined6)uStack_28);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                     &local_40);
        return;
      }
      lVar12 = FUN_004c8ea0(param_2,0);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar11 != 0) {
        plVar17 = *(long **)(lVar12 + 0x98);
        lVar22 = *plVar17;
        lVar12 = lVar22;
        if (0x7fffffff < lVar22) {
          lVar12 = 0x7fffffff;
        }
        uVar13 = (undefined4)lVar12;
        if (lVar22 < -0x7fffffff) {
          uVar13 = 0x80000000;
        }
        local_40 = CONCAT44(local_40._4_4_,uVar13);
        if (1 < uVar11) {
          lVar22 = plVar17[1];
          lVar12 = lVar22;
          if (0x7fffffff < lVar22) {
            lVar12 = 0x7fffffff;
          }
          uVar14 = (undefined4)lVar12;
          if (lVar22 < -0x7fffffff) {
            uVar14 = 0x80000000;
          }
          local_40 = CONCAT44(uVar14,uVar13);
          if (uVar11 != 2) {
            lVar22 = plVar17[2];
            lVar12 = lVar22;
            if (0x7fffffff < lVar22) {
              lVar12 = 0x7fffffff;
            }
            uVar13 = (undefined4)lVar12;
            if (lVar22 < -0x7fffffff) {
              uVar13 = 0x80000000;
            }
            uStack_38 = CONCAT44(uStack_38._4_4_,uVar13);
            if (uVar11 != 3) {
              lVar22 = plVar17[3];
              lVar12 = lVar22;
              if (0x7fffffff < lVar22) {
                lVar12 = 0x7fffffff;
              }
              uVar14 = (undefined4)lVar12;
              if (lVar22 < -0x7fffffff) {
                uVar14 = 0x80000000;
              }
              uStack_38 = CONCAT44(uVar14,uVar13);
              if (uVar11 != 4) {
                lVar22 = plVar17[4];
                lVar12 = lVar22;
                if (0x7fffffff < lVar22) {
                  lVar12 = 0x7fffffff;
                }
                uVar13 = (undefined4)lVar12;
                if (lVar22 < -0x7fffffff) {
                  uVar13 = 0x80000000;
                }
                local_30 = CONCAT44(local_30._4_4_,uVar13);
                if (uVar11 != 5) {
                  lVar22 = plVar17[5];
                  lVar12 = lVar22;
                  if (0x7fffffff < lVar22) {
                    lVar12 = 0x7fffffff;
                  }
                  uVar14 = (undefined4)lVar12;
                  if (lVar22 < -0x7fffffff) {
                    uVar14 = 0x80000000;
                  }
                  local_30 = CONCAT44(uVar14,uVar13);
                  if (uVar11 != 6) {
                    lVar22 = plVar17[6];
                    lVar12 = lVar22;
                    if (0x7fffffff < lVar22) {
                      lVar12 = 0x7fffffff;
                    }
                    uVar13 = (undefined4)lVar12;
                    if (lVar22 < -0x7fffffff) {
                      uVar13 = 0x80000000;
                    }
                    uStack_28 = CONCAT44(uStack_28._4_4_,uVar13);
                    if (uVar11 != 7) {
                      lVar22 = plVar17[7];
                      lVar12 = lVar22;
                      if (0x7fffffff < lVar22) {
                        lVar12 = 0x7fffffff;
                      }
                      uVar14 = (undefined4)lVar12;
                      if (lVar22 < -0x7fffffff) {
                        uVar14 = 0x80000000;
                      }
                      uStack_28 = CONCAT44(uVar14,uVar13);
                      if (uVar11 != 8) {
                        lVar22 = plVar17[8];
                        lVar12 = lVar22;
                        if (0x7fffffff < lVar22) {
                          lVar12 = 0x7fffffff;
                        }
                        uVar13 = (undefined4)lVar12;
                        if (lVar22 < -0x7fffffff) {
                          uVar13 = 0x80000000;
                        }
                        local_20 = CONCAT44(local_20._4_4_,uVar13);
                        if (uVar11 != 9) {
                          lVar22 = plVar17[9];
                          lVar12 = lVar22;
                          if (0x7fffffff < lVar22) {
                            lVar12 = 0x7fffffff;
                          }
                          uVar14 = (undefined4)lVar12;
                          if (lVar22 < -0x7fffffff) {
                            uVar14 = 0x80000000;
                          }
                          local_20 = CONCAT44(uVar14,uVar13);
                          if (uVar11 != 10) {
                            lVar22 = plVar17[10];
                            lVar12 = lVar22;
                            if (0x7fffffff < lVar22) {
                              lVar12 = 0x7fffffff;
                            }
                            uVar13 = (undefined4)lVar12;
                            if (lVar22 < -0x7fffffff) {
                              uVar13 = 0x80000000;
                            }
                            local_18 = CONCAT44(local_18._4_4_,uVar13);
                            if (uVar11 != 0xb) {
                              lVar22 = plVar17[0xb];
                              lVar12 = lVar22;
                              if (0x7fffffff < lVar22) {
                                lVar12 = 0x7fffffff;
                              }
                              uVar14 = (undefined4)lVar12;
                              if (lVar22 < -0x7fffffff) {
                                uVar14 = 0x80000000;
                              }
                              local_18 = CONCAT44(uVar14,uVar13);
                              if (uVar11 != 0xc) {
                                lVar22 = plVar17[0xc];
                                lVar12 = lVar22;
                                if (0x7fffffff < lVar22) {
                                  lVar12 = 0x7fffffff;
                                }
                                uVar13 = (undefined4)lVar12;
                                if (lVar22 < -0x7fffffff) {
                                  uVar13 = 0x80000000;
                                }
                                local_10 = CONCAT44(local_10._4_4_,uVar13);
                                if (uVar11 != 0xd) {
                                  lVar22 = plVar17[0xd];
                                  lVar12 = lVar22;
                                  if (0x7fffffff < lVar22) {
                                    lVar12 = 0x7fffffff;
                                  }
                                  uVar14 = (undefined4)lVar12;
                                  if (lVar22 < -0x7fffffff) {
                                    uVar14 = 0x80000000;
                                  }
                                  local_10 = CONCAT44(uVar14,uVar13);
                                  if (uVar11 != 0xe) {
                                    lVar22 = plVar17[0xe];
                                    lVar12 = lVar22;
                                    if (0x7fffffff < lVar22) {
                                      lVar12 = 0x7fffffff;
                                    }
                                    uVar13 = (undefined4)lVar12;
                                    if (lVar22 < -0x7fffffff) {
                                      uVar13 = 0x80000000;
                                    }
                                    local_8 = CONCAT44(local_8._4_4_,uVar13);
                                    if (uVar11 != 0xf) {
                                      lVar22 = plVar17[0xf];
                                      lVar12 = lVar22;
                                      if (0x7fffffff < lVar22) {
                                        lVar12 = 0x7fffffff;
                                      }
                                      uVar14 = (undefined4)lVar12;
                                      if (lVar22 < -0x7fffffff) {
                                        uVar14 = 0x80000000;
                                      }
                                      local_8 = CONCAT44(uVar14,uVar13);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
                   &local_40);
      return;
    }
    lVar12 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    uStack_38 = 0;
    uVar11 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar6 = uStack_38;
    uVar5 = local_40;
    if (uVar11 != 0) {
      pauVar15 = *(undefined1 (**) [16])(lVar12 + 0x98);
      if ((&local_40 < *pauVar15 + (ulong)uVar11 * 2 &&
           pauVar15 < (undefined1 (*) [16])((long)&local_40 + (ulong)uVar11)) || (uVar11 < 0x10)) {
        sVar3 = *(short *)*pauVar15;
        sVar16 = sVar3;
        if (0x7f < sVar3) {
          sVar16 = 0x7f;
        }
        uVar18 = (undefined1)sVar16;
        if (sVar3 < -0x7f) {
          uVar18 = 0x80;
        }
        local_40 = CONCAT71(local_40._1_7_,uVar18);
        if (1 < uVar11) {
          sVar3 = *(short *)(*pauVar15 + 2);
          sVar16 = sVar3;
          if (0x7f < sVar3) {
            sVar16 = 0x7f;
          }
          uVar19 = (undefined1)sVar16;
          if (sVar3 < -0x7f) {
            uVar19 = 0x80;
          }
          local_40._2_6_ = SUB86(uVar5,2);
          local_40._0_2_ = CONCAT11(uVar19,uVar18);
          if (uVar11 != 2) {
            sVar3 = *(short *)(*pauVar15 + 4);
            sVar16 = sVar3;
            if (0x7f < sVar3) {
              sVar16 = 0x7f;
            }
            uVar18 = (undefined1)sVar16;
            if (sVar3 < -0x7f) {
              uVar18 = 0x80;
            }
            local_40._3_5_ = SUB85(uVar5,3);
            local_40._0_3_ = CONCAT12(uVar18,(undefined2)local_40);
            if (uVar11 != 3) {
              sVar3 = *(short *)(*pauVar15 + 6);
              sVar16 = sVar3;
              if (0x7f < sVar3) {
                sVar16 = 0x7f;
              }
              uVar18 = (undefined1)sVar16;
              if (sVar3 < -0x7f) {
                uVar18 = 0x80;
              }
              local_40._4_4_ = SUB84(uVar5,4);
              local_40._0_4_ = CONCAT13(uVar18,(undefined3)local_40);
              if (uVar11 != 4) {
                sVar3 = *(short *)(*pauVar15 + 8);
                sVar16 = sVar3;
                if (0x7f < sVar3) {
                  sVar16 = 0x7f;
                }
                uVar18 = (undefined1)sVar16;
                if (sVar3 < -0x7f) {
                  uVar18 = 0x80;
                }
                local_40._5_3_ = SUB83(uVar5,5);
                local_40._0_5_ = CONCAT14(uVar18,(undefined4)local_40);
                if (uVar11 != 5) {
                  sVar3 = *(short *)(*pauVar15 + 10);
                  sVar16 = sVar3;
                  if (0x7f < sVar3) {
                    sVar16 = 0x7f;
                  }
                  uVar18 = (undefined1)sVar16;
                  if (sVar3 < -0x7f) {
                    uVar18 = 0x80;
                  }
                  local_40._6_2_ = SUB82(uVar5,6);
                  local_40._0_6_ = CONCAT15(uVar18,(undefined5)local_40);
                  if (uVar11 != 6) {
                    sVar3 = *(short *)(*pauVar15 + 0xc);
                    sVar16 = sVar3;
                    if (0x7f < sVar3) {
                      sVar16 = 0x7f;
                    }
                    uVar18 = (undefined1)sVar16;
                    if (sVar3 < -0x7f) {
                      uVar18 = 0x80;
                    }
                    local_40._7_1_ = SUB81(uVar5,7);
                    local_40._0_7_ = CONCAT16(uVar18,(undefined6)local_40);
                    if (uVar11 != 7) {
                      sVar3 = *(short *)(*pauVar15 + 0xe);
                      sVar16 = sVar3;
                      if (0x7f < sVar3) {
                        sVar16 = 0x7f;
                      }
                      uVar18 = (undefined1)sVar16;
                      if (sVar3 < -0x7f) {
                        uVar18 = 0x80;
                      }
                      local_40 = CONCAT17(uVar18,(undefined7)local_40);
                      if (uVar11 != 8) {
                        sVar3 = *(short *)pauVar15[1];
                        sVar16 = sVar3;
                        if (0x7f < sVar3) {
                          sVar16 = 0x7f;
                        }
                        uVar18 = (undefined1)sVar16;
                        if (sVar3 < -0x7f) {
                          uVar18 = 0x80;
                        }
                        uStack_38 = CONCAT71(uStack_38._1_7_,uVar18);
                        if (uVar11 != 9) {
                          sVar3 = *(short *)(pauVar15[1] + 2);
                          sVar16 = sVar3;
                          if (0x7f < sVar3) {
                            sVar16 = 0x7f;
                          }
                          uVar19 = (undefined1)sVar16;
                          if (sVar3 < -0x7f) {
                            uVar19 = 0x80;
                          }
                          uStack_38._2_6_ = SUB86(uVar6,2);
                          uStack_38._0_2_ = CONCAT11(uVar19,uVar18);
                          if (uVar11 != 10) {
                            sVar3 = *(short *)(pauVar15[1] + 4);
                            sVar16 = sVar3;
                            if (0x7f < sVar3) {
                              sVar16 = 0x7f;
                            }
                            uVar18 = (undefined1)sVar16;
                            if (sVar3 < -0x7f) {
                              uVar18 = 0x80;
                            }
                            uStack_38._3_5_ = SUB85(uVar6,3);
                            uStack_38._0_3_ = CONCAT12(uVar18,(undefined2)uStack_38);
                            if (uVar11 != 0xb) {
                              sVar3 = *(short *)(pauVar15[1] + 6);
                              sVar16 = sVar3;
                              if (0x7f < sVar3) {
                                sVar16 = 0x7f;
                              }
                              uVar18 = (undefined1)sVar16;
                              if (sVar3 < -0x7f) {
                                uVar18 = 0x80;
                              }
                              uStack_38._4_4_ = SUB84(uVar6,4);
                              uStack_38._0_4_ = CONCAT13(uVar18,(undefined3)uStack_38);
                              if (uVar11 != 0xc) {
                                sVar3 = *(short *)(pauVar15[1] + 8);
                                sVar16 = sVar3;
                                if (0x7f < sVar3) {
                                  sVar16 = 0x7f;
                                }
                                uVar18 = (undefined1)sVar16;
                                if (sVar3 < -0x7f) {
                                  uVar18 = 0x80;
                                }
                                uStack_38._5_3_ = SUB83(uVar6,5);
                                uStack_38._0_5_ = CONCAT14(uVar18,(undefined4)uStack_38);
                                if (uVar11 != 0xd) {
                                  sVar3 = *(short *)(pauVar15[1] + 10);
                                  sVar16 = sVar3;
                                  if (0x7f < sVar3) {
                                    sVar16 = 0x7f;
                                  }
                                  uVar18 = (undefined1)sVar16;
                                  if (sVar3 < -0x7f) {
                                    uVar18 = 0x80;
                                  }
                                  uStack_38._6_2_ = SUB82(uVar6,6);
                                  uStack_38._0_6_ = CONCAT15(uVar18,(undefined5)uStack_38);
                                  if (uVar11 != 0xe) {
                                    sVar3 = *(short *)(pauVar15[1] + 0xc);
                                    sVar16 = sVar3;
                                    if (0x7f < sVar3) {
                                      sVar16 = 0x7f;
                                    }
                                    uVar18 = (undefined1)sVar16;
                                    if (sVar3 < -0x7f) {
                                      uVar18 = 0x80;
                                    }
                                    uStack_38._7_1_ = SUB81(uVar6,7);
                                    uStack_38._0_7_ = CONCAT16(uVar18,(undefined6)uStack_38);
                                    if (uVar11 >= 0x10) {
                                      sVar3 = *(short *)(pauVar15[1] + 0xe);
                                      sVar16 = sVar3;
                                      if (0x7f < sVar3) {
                                        sVar16 = 0x7f;
                                      }
                                      uVar18 = (undefined1)sVar16;
                                      if (sVar3 < -0x7f) {
                                        uVar18 = 0x80;
                                      }
                                      uStack_38 = CONCAT17(uVar18,(undefined7)uStack_38);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        auVar27 = pauVar15[1];
        auVar30._8_2_ = 0x7f;
        auVar30._0_8_ = 0x7f007f007f007f;
        auVar30._10_2_ = 0x7f;
        auVar30._12_2_ = 0x7f;
        auVar30._14_2_ = 0x7f;
        auVar31 = *pauVar15;
        auVar24._8_2_ = 0x80;
        auVar24._0_8_ = 0x80008000800080;
        auVar24._10_2_ = 0x80;
        auVar24._12_2_ = 0x80;
        auVar24._14_2_ = 0x80;
        auVar34 = NEON_smin(auVar31,auVar30,2);
        auVar26._0_2_ = -(ushort)(-0x80 < auVar31._0_2_);
        auVar26._2_2_ = -(ushort)(-0x80 < auVar31._2_2_);
        auVar26._4_2_ = -(ushort)(-0x80 < auVar31._4_2_);
        auVar26._6_2_ = -(ushort)(-0x80 < auVar31._6_2_);
        auVar26._8_2_ = -(ushort)(-0x80 < auVar31._8_2_);
        auVar26._10_2_ = -(ushort)(-0x80 < auVar31._10_2_);
        auVar26._12_2_ = -(ushort)(-0x80 < auVar31._12_2_);
        auVar26._14_2_ = -(ushort)(-0x80 < auVar31._14_2_);
        auVar31 = NEON_smin(auVar27,auVar30,2);
        auVar23._0_2_ = -(ushort)(-0x80 < auVar27._0_2_);
        auVar23._2_2_ = -(ushort)(-0x80 < auVar27._2_2_);
        auVar23._4_2_ = -(ushort)(-0x80 < auVar27._4_2_);
        auVar23._6_2_ = -(ushort)(-0x80 < auVar27._6_2_);
        auVar23._8_2_ = -(ushort)(-0x80 < auVar27._8_2_);
        auVar23._10_2_ = -(ushort)(-0x80 < auVar27._10_2_);
        auVar23._12_2_ = -(ushort)(-0x80 < auVar27._12_2_);
        auVar23._14_2_ = -(ushort)(-0x80 < auVar27._14_2_);
        auVar27 = auVar24 ^ (auVar24 ^ auVar34) & auVar26;
        auVar24 = auVar24 ^ (auVar24 ^ auVar31) & auVar23;
        uStack_38._0_2_ = CONCAT11(auVar24[2],auVar24[0]);
        uStack_38._0_3_ = CONCAT12(auVar24[4],(undefined2)uStack_38);
        uStack_38._0_4_ = CONCAT13(auVar24[6],(undefined3)uStack_38);
        uStack_38._0_5_ = CONCAT14(auVar24[8],(undefined4)uStack_38);
        uStack_38._0_6_ = CONCAT15(auVar24[10],(undefined5)uStack_38);
        uStack_38._0_7_ = CONCAT16(auVar24[0xc],(undefined6)uStack_38);
        uStack_38 = CONCAT17(auVar24[0xe],(undefined7)uStack_38);
        local_40._0_2_ = CONCAT11(auVar27[2],auVar27[0]);
        local_40._0_3_ = CONCAT12(auVar27[4],(undefined2)local_40);
        local_40._0_4_ = CONCAT13(auVar27[6],(undefined3)local_40);
        local_40._0_5_ = CONCAT14(auVar27[8],(undefined4)local_40);
        local_40._0_6_ = CONCAT15(auVar27[10],(undefined5)local_40);
        local_40._0_7_ = CONCAT16(auVar27[0xc],(undefined6)local_40);
        local_40 = CONCAT17(auVar27[0xe],(undefined7)local_40);
      }
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar11,
               &local_40);
  return;
}

