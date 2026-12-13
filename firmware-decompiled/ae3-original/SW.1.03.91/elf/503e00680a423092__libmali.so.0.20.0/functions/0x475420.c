// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00475420
// address: 0x475420
// body: available
// range: 0x475420-0x476183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00475420(undefined8 param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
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
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined2 uVar45;
  short sVar46;
  undefined2 uVar47;
  short sVar48;
  undefined2 uVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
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
  
  iVar20 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar20 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar22 = FUN_004c8ea0(param_2,0);
    lVar23 = FUN_004c8ea0(param_2,1);
    lVar24 = FUN_004c8ea0(param_2,2);
    uVar21 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar19 = uStack_68;
    uVar18 = local_70;
    uVar12 = uStack_78;
    uVar11 = local_80;
    if (uVar21 != 0) {
      pauVar29 = *(undefined1 (**) [16])(lVar23 + 0x98);
      pauVar30 = *(undefined1 (**) [16])(lVar22 + 0x98);
      pauVar28 = *(undefined1 (**) [16])(lVar24 + 0x98);
      if ((((undefined1 (*) [16])&local_80 < pauVar29 + 1 &&
            pauVar29 < (undefined1 (*) [16])&local_70 ||
           (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
           pauVar30 < (undefined1 (*) [16])&local_70) ||
           (undefined1 (*) [16])&local_80 < pauVar28 + 1 &&
           pauVar28 < (undefined1 (*) [16])&local_70) || (uVar21 < 8)) {
        sVar48 = *(short *)*pauVar30;
        sVar46 = *(short *)*pauVar28;
        if (sVar48 < *(short *)*pauVar28) {
          sVar46 = sVar48;
        }
        if (sVar48 <= *(short *)*pauVar29) {
          sVar46 = *(short *)*pauVar29;
        }
        local_80._0_2_ = sVar46;
        if (1 < uVar21) {
          sVar48 = *(short *)(*pauVar30 + 2);
          local_80._2_2_ = *(short *)(*pauVar28 + 2);
          if (sVar48 < *(short *)(*pauVar28 + 2)) {
            local_80._2_2_ = sVar48;
          }
          if (sVar48 <= *(short *)(*pauVar29 + 2)) {
            local_80._2_2_ = *(short *)(*pauVar29 + 2);
          }
          local_80._4_4_ = SUB84(uVar11,4);
          if (uVar21 != 2) {
            sVar46 = *(short *)(*pauVar30 + 4);
            local_80._4_2_ = *(short *)(*pauVar28 + 4);
            if (sVar46 < *(short *)(*pauVar28 + 4)) {
              local_80._4_2_ = sVar46;
            }
            if (sVar46 <= *(short *)(*pauVar29 + 4)) {
              local_80._4_2_ = *(short *)(*pauVar29 + 4);
            }
            local_80._6_2_ = SUB82(uVar11,6);
            if (uVar21 != 3) {
              sVar46 = *(short *)(*pauVar30 + 6);
              local_80._6_2_ = *(short *)(*pauVar28 + 6);
              if (sVar46 < *(short *)(*pauVar28 + 6)) {
                local_80._6_2_ = sVar46;
              }
              if (sVar46 <= *(short *)(*pauVar29 + 6)) {
                local_80._6_2_ = *(short *)(*pauVar29 + 6);
              }
              if (uVar21 != 4) {
                sVar48 = *(short *)(*pauVar30 + 8);
                sVar46 = *(short *)(*pauVar28 + 8);
                if (sVar48 < *(short *)(*pauVar28 + 8)) {
                  sVar46 = sVar48;
                }
                if (sVar48 <= *(short *)(*pauVar29 + 8)) {
                  sVar46 = *(short *)(*pauVar29 + 8);
                }
                uStack_78._0_2_ = sVar46;
                if (uVar21 != 5) {
                  sVar48 = *(short *)(*pauVar30 + 10);
                  uStack_78._2_2_ = *(short *)(*pauVar28 + 10);
                  if (sVar48 < *(short *)(*pauVar28 + 10)) {
                    uStack_78._2_2_ = sVar48;
                  }
                  if (sVar48 <= *(short *)(*pauVar29 + 10)) {
                    uStack_78._2_2_ = *(short *)(*pauVar29 + 10);
                  }
                  uStack_78._4_4_ = SUB84(uVar12,4);
                  if (uVar21 != 6) {
                    sVar46 = *(short *)(*pauVar30 + 0xc);
                    uStack_78._4_2_ = *(short *)(*pauVar28 + 0xc);
                    if (sVar46 < *(short *)(*pauVar28 + 0xc)) {
                      uStack_78._4_2_ = sVar46;
                    }
                    if (sVar46 <= *(short *)(*pauVar29 + 0xc)) {
                      uStack_78._4_2_ = *(short *)(*pauVar29 + 0xc);
                    }
                    uStack_78._6_2_ = SUB82(uVar12,6);
                    if (uVar21 >= 8) {
                      sVar46 = *(short *)(*pauVar30 + 0xe);
                      uStack_78._6_2_ = *(short *)(*pauVar28 + 0xe);
                      if (sVar46 < *(short *)(*pauVar28 + 0xe)) {
                        uStack_78._6_2_ = sVar46;
                      }
                      if (sVar46 <= *(short *)(*pauVar29 + 0xe)) {
                        uStack_78._6_2_ = *(short *)(*pauVar29 + 0xe);
                      }
                      if (8 < uVar21) {
                        sVar48 = *(short *)pauVar30[1];
                        sVar46 = *(short *)pauVar28[1];
                        if (sVar48 < *(short *)pauVar28[1]) {
                          sVar46 = sVar48;
                        }
                        if (sVar48 <= *(short *)pauVar29[1]) {
                          sVar46 = *(short *)pauVar29[1];
                        }
                        local_70._0_2_ = sVar46;
                        if (uVar21 != 9) {
                          sVar48 = *(short *)(pauVar30[1] + 2);
                          local_70._2_2_ = *(short *)(pauVar28[1] + 2);
                          if (sVar48 < *(short *)(pauVar28[1] + 2)) {
                            local_70._2_2_ = sVar48;
                          }
                          if (sVar48 <= *(short *)(pauVar29[1] + 2)) {
                            local_70._2_2_ = *(short *)(pauVar29[1] + 2);
                          }
                          local_70._4_4_ = SUB84(uVar18,4);
                          if (uVar21 != 10) {
                            sVar46 = *(short *)(pauVar30[1] + 4);
                            local_70._4_2_ = *(short *)(pauVar28[1] + 4);
                            if (sVar46 < *(short *)(pauVar28[1] + 4)) {
                              local_70._4_2_ = sVar46;
                            }
                            if (sVar46 <= *(short *)(pauVar29[1] + 4)) {
                              local_70._4_2_ = *(short *)(pauVar29[1] + 4);
                            }
                            local_70._6_2_ = SUB82(uVar18,6);
                            if (uVar21 != 0xb) {
                              sVar46 = *(short *)(pauVar30[1] + 6);
                              local_70._6_2_ = *(short *)(pauVar28[1] + 6);
                              if (sVar46 < *(short *)(pauVar28[1] + 6)) {
                                local_70._6_2_ = sVar46;
                              }
                              if (sVar46 <= *(short *)(pauVar29[1] + 6)) {
                                local_70._6_2_ = *(short *)(pauVar29[1] + 6);
                              }
                              if (uVar21 != 0xc) {
                                sVar48 = *(short *)(pauVar30[1] + 8);
                                sVar46 = *(short *)(pauVar28[1] + 8);
                                if (sVar48 < *(short *)(pauVar28[1] + 8)) {
                                  sVar46 = sVar48;
                                }
                                if (sVar48 <= *(short *)(pauVar29[1] + 8)) {
                                  sVar46 = *(short *)(pauVar29[1] + 8);
                                }
                                uStack_68._0_2_ = sVar46;
                                if (uVar21 != 0xd) {
                                  sVar48 = *(short *)(pauVar30[1] + 10);
                                  uStack_68._2_2_ = *(short *)(pauVar28[1] + 10);
                                  if (sVar48 < *(short *)(pauVar28[1] + 10)) {
                                    uStack_68._2_2_ = sVar48;
                                  }
                                  if (sVar48 <= *(short *)(pauVar29[1] + 10)) {
                                    uStack_68._2_2_ = *(short *)(pauVar29[1] + 10);
                                  }
                                  uStack_68._4_4_ = SUB84(uVar19,4);
                                  if (uVar21 != 0xe) {
                                    sVar46 = *(short *)(pauVar30[1] + 0xc);
                                    uStack_68._4_2_ = *(short *)(pauVar28[1] + 0xc);
                                    if (sVar46 < *(short *)(pauVar28[1] + 0xc)) {
                                      uStack_68._4_2_ = sVar46;
                                    }
                                    if (sVar46 <= *(short *)(pauVar29[1] + 0xc)) {
                                      uStack_68._4_2_ = *(short *)(pauVar29[1] + 0xc);
                                    }
                                    uStack_68._6_2_ = SUB82(uVar19,6);
                                    if (uVar21 != 0xf) {
                                      sVar46 = *(short *)(pauVar30[1] + 0xe);
                                      uStack_68._6_2_ = *(short *)(pauVar28[1] + 0xe);
                                      if (sVar46 < *(short *)(pauVar28[1] + 0xe)) {
                                        uStack_68._6_2_ = sVar46;
                                      }
                                      if (sVar46 <= *(short *)(pauVar29[1] + 0xe)) {
                                        uStack_68._6_2_ = *(short *)(pauVar29[1] + 0xe);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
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
        uVar19 = *(undefined8 *)(*pauVar30 + 8);
        sVar51 = (short)((ulong)uVar19 >> 0x10);
        sVar52 = (short)((ulong)uVar19 >> 0x20);
        sVar53 = (short)((ulong)uVar19 >> 0x30);
        uVar18 = *(undefined8 *)*pauVar30;
        uVar12 = *(undefined8 *)(*pauVar29 + 8);
        sVar46 = (short)((ulong)uVar12 >> 0x10);
        sVar48 = (short)((ulong)uVar12 >> 0x20);
        sVar50 = (short)((ulong)uVar12 >> 0x30);
        uVar11 = *(undefined8 *)*pauVar29;
        iVar20 = (uVar21 - 8 >> 3) + 1;
        uVar5 = iVar20 * 8;
        auVar39._0_2_ = -(ushort)((short)uVar11 < (short)uVar18);
        auVar39._2_2_ = -(ushort)((short)((ulong)uVar11 >> 0x10) < (short)((ulong)uVar18 >> 0x10));
        auVar39._4_2_ = -(ushort)((short)((ulong)uVar11 >> 0x20) < (short)((ulong)uVar18 >> 0x20));
        auVar39._6_2_ = -(ushort)((short)((ulong)uVar11 >> 0x30) < (short)((ulong)uVar18 >> 0x30));
        auVar39._8_2_ = -(ushort)((short)uVar12 < (short)uVar19);
        auVar39._10_2_ = -(ushort)(sVar46 < sVar51);
        auVar39._12_2_ = -(ushort)(sVar48 < sVar52);
        auVar39._14_2_ = -(ushort)(sVar50 < sVar53);
        auVar44._10_2_ = sVar51;
        auVar44._0_10_ = *(unkbyte10 *)*pauVar30;
        auVar44._12_2_ = sVar52;
        auVar44._14_2_ = sVar53;
        auVar44 = NEON_smin(*pauVar28,auVar44,2);
        auVar43._10_2_ = sVar46;
        auVar43._0_10_ = *(unkbyte10 *)*pauVar29;
        auVar43._12_2_ = sVar48;
        auVar43._14_2_ = sVar50;
        auVar40._10_2_ = sVar46;
        auVar40._0_10_ = *(unkbyte10 *)*pauVar29;
        auVar40._12_2_ = sVar48;
        auVar40._14_2_ = sVar50;
        auVar40 = auVar40 ^ (auVar43 ^ auVar44) & auVar39;
        uStack_78 = auVar40._8_8_;
        local_80 = auVar40._0_8_;
        if (iVar20 != 1) {
          uVar19 = *(undefined8 *)(pauVar30[1] + 8);
          sVar51 = (short)((ulong)uVar19 >> 0x10);
          sVar52 = (short)((ulong)uVar19 >> 0x20);
          sVar53 = (short)((ulong)uVar19 >> 0x30);
          uVar18 = *(undefined8 *)pauVar30[1];
          pauVar1 = pauVar29 + 1;
          uVar12 = *(undefined8 *)(pauVar29[1] + 8);
          sVar46 = (short)((ulong)uVar12 >> 0x10);
          sVar48 = (short)((ulong)uVar12 >> 0x20);
          sVar50 = (short)((ulong)uVar12 >> 0x30);
          uVar11 = *(undefined8 *)*pauVar1;
          auVar41._0_2_ = -(ushort)((short)uVar11 < (short)uVar18);
          auVar41._2_2_ = -(ushort)((short)((ulong)uVar11 >> 0x10) < (short)((ulong)uVar18 >> 0x10))
          ;
          auVar41._4_2_ = -(ushort)((short)((ulong)uVar11 >> 0x20) < (short)((ulong)uVar18 >> 0x20))
          ;
          auVar41._6_2_ = -(ushort)((short)((ulong)uVar11 >> 0x30) < (short)((ulong)uVar18 >> 0x30))
          ;
          auVar41._8_2_ = -(ushort)((short)uVar12 < (short)uVar19);
          auVar41._10_2_ = -(ushort)(sVar46 < sVar51);
          auVar41._12_2_ = -(ushort)(sVar48 < sVar52);
          auVar41._14_2_ = -(ushort)(sVar50 < sVar53);
          auVar17._10_2_ = sVar51;
          auVar17._0_10_ = *(unkbyte10 *)pauVar30[1];
          auVar17._12_2_ = sVar52;
          auVar17._14_2_ = sVar53;
          auVar43 = NEON_smin(pauVar28[1],auVar17,2);
          auVar10._10_2_ = sVar46;
          auVar10._0_10_ = *(unkbyte10 *)*pauVar1;
          auVar10._12_2_ = sVar48;
          auVar10._14_2_ = sVar50;
          auVar42._10_2_ = sVar46;
          auVar42._0_10_ = *(unkbyte10 *)*pauVar1;
          auVar42._12_2_ = sVar48;
          auVar42._14_2_ = sVar50;
          auVar42 = auVar42 ^ (auVar10 ^ auVar43) & auVar41;
          uStack_68 = auVar42._8_8_;
          local_70 = auVar42._0_8_;
        }
        if (uVar21 != uVar5) {
          lVar22 = (ulong)uVar5 * 2;
          sVar48 = *(short *)(*pauVar30 + lVar22);
          sVar46 = *(short *)(*pauVar28 + lVar22);
          if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
            sVar46 = sVar48;
          }
          if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
            sVar46 = *(short *)(*pauVar29 + lVar22);
          }
          *(short *)((long)&local_80 + lVar22) = sVar46;
          if (uVar5 + 1 < uVar21) {
            lVar22 = (ulong)(uVar5 + 1) * 2;
            sVar48 = *(short *)(*pauVar30 + lVar22);
            sVar46 = *(short *)(*pauVar28 + lVar22);
            if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
              sVar46 = sVar48;
            }
            if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
              sVar46 = *(short *)(*pauVar29 + lVar22);
            }
            *(short *)((long)&local_80 + lVar22) = sVar46;
            if (uVar5 + 2 < uVar21) {
              lVar22 = (ulong)(uVar5 + 2) * 2;
              sVar48 = *(short *)(*pauVar30 + lVar22);
              sVar46 = *(short *)(*pauVar28 + lVar22);
              if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
                sVar46 = sVar48;
              }
              if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
                sVar46 = *(short *)(*pauVar29 + lVar22);
              }
              *(short *)((long)&local_80 + lVar22) = sVar46;
              if (uVar5 + 3 < uVar21) {
                lVar22 = (ulong)(uVar5 + 3) * 2;
                sVar48 = *(short *)(*pauVar30 + lVar22);
                sVar46 = *(short *)(*pauVar28 + lVar22);
                if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
                  sVar46 = sVar48;
                }
                if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
                  sVar46 = *(short *)(*pauVar29 + lVar22);
                }
                *(short *)((long)&local_80 + lVar22) = sVar46;
                if (uVar5 + 4 < uVar21) {
                  lVar22 = (ulong)(uVar5 + 4) * 2;
                  sVar48 = *(short *)(*pauVar30 + lVar22);
                  sVar46 = *(short *)(*pauVar28 + lVar22);
                  if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
                    sVar46 = sVar48;
                  }
                  if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
                    sVar46 = *(short *)(*pauVar29 + lVar22);
                  }
                  *(short *)((long)&local_80 + lVar22) = sVar46;
                  if (uVar5 + 5 < uVar21) {
                    lVar22 = (ulong)(uVar5 + 5) * 2;
                    sVar48 = *(short *)(*pauVar30 + lVar22);
                    sVar46 = *(short *)(*pauVar28 + lVar22);
                    if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
                      sVar46 = sVar48;
                    }
                    if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
                      sVar46 = *(short *)(*pauVar29 + lVar22);
                    }
                    *(short *)((long)&local_80 + lVar22) = sVar46;
                    if (uVar5 + 6 < uVar21) {
                      lVar22 = (ulong)(uVar5 + 6) * 2;
                      sVar48 = *(short *)(*pauVar30 + lVar22);
                      sVar46 = *(short *)(*pauVar28 + lVar22);
                      if (sVar48 < *(short *)(*pauVar28 + lVar22)) {
                        sVar46 = sVar48;
                      }
                      if (sVar48 <= *(short *)(*pauVar29 + lVar22)) {
                        sVar46 = *(short *)(*pauVar29 + lVar22);
                      }
                      *(short *)((long)&local_80 + lVar22) = sVar46;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar21,
                 &local_80);
    return;
  }
  if (iVar20 != 2) {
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
    lVar22 = FUN_004c8ea0(param_2,0);
    lVar23 = FUN_004c8ea0(param_2,1);
    lVar24 = FUN_004c8ea0(param_2,2);
    uVar21 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar21 != 0) {
      plVar27 = *(long **)(lVar22 + 0x98);
      plVar26 = *(long **)(lVar24 + 0x98);
      plVar25 = *(long **)(lVar23 + 0x98);
      lVar22 = *plVar27;
      local_80 = *plVar26;
      if (lVar22 < *plVar26) {
        local_80 = lVar22;
      }
      if (lVar22 <= *plVar25) {
        local_80 = *plVar25;
      }
      if (1 < uVar21) {
        lVar22 = plVar27[1];
        uStack_78 = plVar26[1];
        if (lVar22 < plVar26[1]) {
          uStack_78 = lVar22;
        }
        if (lVar22 <= plVar25[1]) {
          uStack_78 = plVar25[1];
        }
        if (uVar21 != 2) {
          lVar22 = plVar27[2];
          local_70 = plVar26[2];
          if (lVar22 < plVar26[2]) {
            local_70 = lVar22;
          }
          if (lVar22 <= plVar25[2]) {
            local_70 = plVar25[2];
          }
          if (uVar21 != 3) {
            lVar22 = plVar27[3];
            uStack_68 = plVar26[3];
            if (lVar22 < plVar26[3]) {
              uStack_68 = lVar22;
            }
            if (lVar22 <= plVar25[3]) {
              uStack_68 = plVar25[3];
            }
            if (uVar21 != 4) {
              lVar22 = plVar27[4];
              local_60 = plVar26[4];
              if (lVar22 < plVar26[4]) {
                local_60 = lVar22;
              }
              if (lVar22 <= plVar25[4]) {
                local_60 = plVar25[4];
              }
              if (uVar21 != 5) {
                lVar22 = plVar27[5];
                uStack_58 = plVar26[5];
                if (lVar22 < plVar26[5]) {
                  uStack_58 = lVar22;
                }
                if (lVar22 <= plVar25[5]) {
                  uStack_58 = plVar25[5];
                }
                if (uVar21 != 6) {
                  lVar22 = plVar27[6];
                  local_50 = plVar26[6];
                  if (lVar22 < plVar26[6]) {
                    local_50 = lVar22;
                  }
                  if (lVar22 <= plVar25[6]) {
                    local_50 = plVar25[6];
                  }
                  if (uVar21 != 7) {
                    lVar22 = plVar27[7];
                    uStack_48 = plVar26[7];
                    if (lVar22 < plVar26[7]) {
                      uStack_48 = lVar22;
                    }
                    if (lVar22 <= plVar25[7]) {
                      uStack_48 = plVar25[7];
                    }
                    if (uVar21 != 8) {
                      lVar22 = plVar27[8];
                      local_40 = plVar26[8];
                      if (lVar22 < plVar26[8]) {
                        local_40 = lVar22;
                      }
                      if (lVar22 <= plVar25[8]) {
                        local_40 = plVar25[8];
                      }
                      if (uVar21 != 9) {
                        lVar22 = plVar27[9];
                        local_38 = plVar26[9];
                        if (lVar22 < plVar26[9]) {
                          local_38 = lVar22;
                        }
                        if (lVar22 <= plVar25[9]) {
                          local_38 = plVar25[9];
                        }
                        if (uVar21 != 10) {
                          lVar22 = plVar27[10];
                          local_30 = plVar26[10];
                          if (lVar22 < plVar26[10]) {
                            local_30 = lVar22;
                          }
                          if (lVar22 <= plVar25[10]) {
                            local_30 = plVar25[10];
                          }
                          if (uVar21 != 0xb) {
                            lVar22 = plVar27[0xb];
                            local_28 = plVar26[0xb];
                            if (lVar22 < plVar26[0xb]) {
                              local_28 = lVar22;
                            }
                            if (lVar22 <= plVar25[0xb]) {
                              local_28 = plVar25[0xb];
                            }
                            if (uVar21 != 0xc) {
                              lVar22 = plVar27[0xc];
                              local_20 = plVar26[0xc];
                              if (lVar22 < plVar26[0xc]) {
                                local_20 = lVar22;
                              }
                              if (lVar22 <= plVar25[0xc]) {
                                local_20 = plVar25[0xc];
                              }
                              if (uVar21 != 0xd) {
                                lVar22 = plVar27[0xd];
                                local_18 = plVar26[0xd];
                                if (lVar22 < plVar26[0xd]) {
                                  local_18 = lVar22;
                                }
                                if (lVar22 <= plVar25[0xd]) {
                                  local_18 = plVar25[0xd];
                                }
                                if (uVar21 != 0xe) {
                                  lVar22 = plVar27[0xe];
                                  local_10 = plVar26[0xe];
                                  if (lVar22 < plVar26[0xe]) {
                                    local_10 = lVar22;
                                  }
                                  if (lVar22 <= plVar25[0xe]) {
                                    local_10 = plVar25[0xe];
                                  }
                                  if (uVar21 != 0xf) {
                                    lVar22 = plVar27[0xf];
                                    local_8 = plVar26[0xf];
                                    if (lVar22 < plVar26[0xf]) {
                                      local_8 = lVar22;
                                    }
                                    if (lVar22 <= plVar25[0xf]) {
                                      local_8 = plVar25[0xf];
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar21,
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
  lVar22 = FUN_004c8ea0(param_2,0);
  lVar23 = FUN_004c8ea0(param_2,1);
  lVar24 = FUN_004c8ea0(param_2,2);
  uVar21 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar21 != 0) {
    pauVar28 = *(undefined1 (**) [16])(lVar23 + 0x98);
    pauVar30 = *(undefined1 (**) [16])(lVar22 + 0x98);
    pauVar29 = *(undefined1 (**) [16])(lVar24 + 0x98);
    if ((((undefined1 (*) [16])&local_80 < pauVar28 + 1 && pauVar28 < (undefined1 (*) [16])&local_70
         || (undefined1 (*) [16])&local_80 < pauVar30 + 1 &&
            pauVar30 < (undefined1 (*) [16])&local_70) ||
         (undefined1 (*) [16])&local_80 < pauVar29 + 1 && pauVar29 < (undefined1 (*) [16])&local_70)
       || (uVar21 < 4)) {
      iVar4 = *(int *)*pauVar30;
      iVar20 = *(int *)*pauVar29;
      if (iVar4 < *(int *)*pauVar29) {
        iVar20 = iVar4;
      }
      if (iVar4 <= *(int *)*pauVar28) {
        iVar20 = *(int *)*pauVar28;
      }
      local_80._0_4_ = iVar20;
      if (1 < uVar21) {
        iVar4 = *(int *)(*pauVar30 + 4);
        local_80._4_4_ = *(int *)(*pauVar29 + 4);
        if (iVar4 < *(int *)(*pauVar29 + 4)) {
          local_80._4_4_ = iVar4;
        }
        if (iVar4 <= *(int *)(*pauVar28 + 4)) {
          local_80._4_4_ = *(int *)(*pauVar28 + 4);
        }
        if (uVar21 != 2) {
          iVar4 = *(int *)(*pauVar30 + 8);
          iVar20 = *(int *)(*pauVar29 + 8);
          if (iVar4 < *(int *)(*pauVar29 + 8)) {
            iVar20 = iVar4;
          }
          if (iVar4 <= *(int *)(*pauVar28 + 8)) {
            iVar20 = *(int *)(*pauVar28 + 8);
          }
          uStack_78._0_4_ = iVar20;
          if (uVar21 >= 4) {
            iVar4 = *(int *)(*pauVar30 + 0xc);
            uStack_78._4_4_ = *(int *)(*pauVar29 + 0xc);
            if (iVar4 < *(int *)(*pauVar29 + 0xc)) {
              uStack_78._4_4_ = iVar4;
            }
            if (iVar4 <= *(int *)(*pauVar28 + 0xc)) {
              uStack_78._4_4_ = *(int *)(*pauVar28 + 0xc);
            }
            if (4 < uVar21) {
              iVar4 = *(int *)pauVar30[1];
              iVar20 = *(int *)pauVar29[1];
              if (iVar4 < *(int *)pauVar29[1]) {
                iVar20 = iVar4;
              }
              if (iVar4 <= *(int *)pauVar28[1]) {
                iVar20 = *(int *)pauVar28[1];
              }
              local_70._0_4_ = iVar20;
              if (uVar21 != 5) {
                iVar4 = *(int *)(pauVar30[1] + 4);
                local_70._4_4_ = *(int *)(pauVar29[1] + 4);
                if (iVar4 < *(int *)(pauVar29[1] + 4)) {
                  local_70._4_4_ = iVar4;
                }
                if (iVar4 <= *(int *)(pauVar28[1] + 4)) {
                  local_70._4_4_ = *(int *)(pauVar28[1] + 4);
                }
                if (uVar21 != 6) {
                  iVar4 = *(int *)(pauVar30[1] + 8);
                  iVar20 = *(int *)(pauVar29[1] + 8);
                  if (iVar4 < *(int *)(pauVar29[1] + 8)) {
                    iVar20 = iVar4;
                  }
                  if (iVar4 <= *(int *)(pauVar28[1] + 8)) {
                    iVar20 = *(int *)(pauVar28[1] + 8);
                  }
                  uStack_68._0_4_ = iVar20;
                  if (uVar21 != 7) {
                    iVar4 = *(int *)(pauVar30[1] + 0xc);
                    uStack_68._4_4_ = *(int *)(pauVar29[1] + 0xc);
                    if (iVar4 < *(int *)(pauVar29[1] + 0xc)) {
                      uStack_68._4_4_ = iVar4;
                    }
                    if (iVar4 <= *(int *)(pauVar28[1] + 0xc)) {
                      uStack_68._4_4_ = *(int *)(pauVar28[1] + 0xc);
                    }
                    if (uVar21 != 8) {
                      iVar4 = *(int *)pauVar30[2];
                      iVar20 = *(int *)pauVar29[2];
                      if (iVar4 < *(int *)pauVar29[2]) {
                        iVar20 = iVar4;
                      }
                      if (iVar4 <= *(int *)pauVar28[2]) {
                        iVar20 = *(int *)pauVar28[2];
                      }
                      local_60 = CONCAT44(local_60._4_4_,iVar20);
                      if (uVar21 != 9) {
                        iVar3 = *(int *)(pauVar30[2] + 4);
                        iVar4 = *(int *)(pauVar29[2] + 4);
                        if (iVar3 < *(int *)(pauVar29[2] + 4)) {
                          iVar4 = iVar3;
                        }
                        if (iVar3 <= *(int *)(pauVar28[2] + 4)) {
                          iVar4 = *(int *)(pauVar28[2] + 4);
                        }
                        local_60 = CONCAT44(iVar4,iVar20);
                        if (uVar21 != 10) {
                          iVar4 = *(int *)(pauVar30[2] + 8);
                          iVar20 = *(int *)(pauVar29[2] + 8);
                          if (iVar4 < *(int *)(pauVar29[2] + 8)) {
                            iVar20 = iVar4;
                          }
                          if (iVar4 <= *(int *)(pauVar28[2] + 8)) {
                            iVar20 = *(int *)(pauVar28[2] + 8);
                          }
                          uStack_58 = CONCAT44(uStack_58._4_4_,iVar20);
                          if (uVar21 != 0xb) {
                            iVar3 = *(int *)(pauVar30[2] + 0xc);
                            iVar4 = *(int *)(pauVar29[2] + 0xc);
                            if (iVar3 < *(int *)(pauVar29[2] + 0xc)) {
                              iVar4 = iVar3;
                            }
                            if (iVar3 <= *(int *)(pauVar28[2] + 0xc)) {
                              iVar4 = *(int *)(pauVar28[2] + 0xc);
                            }
                            uStack_58 = CONCAT44(iVar4,iVar20);
                            if (uVar21 != 0xc) {
                              iVar4 = *(int *)pauVar30[3];
                              iVar20 = *(int *)pauVar29[3];
                              if (iVar4 < *(int *)pauVar29[3]) {
                                iVar20 = iVar4;
                              }
                              if (iVar4 <= *(int *)pauVar28[3]) {
                                iVar20 = *(int *)pauVar28[3];
                              }
                              local_50 = CONCAT44(local_50._4_4_,iVar20);
                              if (uVar21 != 0xd) {
                                iVar3 = *(int *)(pauVar30[3] + 4);
                                iVar4 = *(int *)(pauVar29[3] + 4);
                                if (iVar3 < *(int *)(pauVar29[3] + 4)) {
                                  iVar4 = iVar3;
                                }
                                if (iVar3 <= *(int *)(pauVar28[3] + 4)) {
                                  iVar4 = *(int *)(pauVar28[3] + 4);
                                }
                                local_50 = CONCAT44(iVar4,iVar20);
                                if (uVar21 != 0xe) {
                                  iVar4 = *(int *)(pauVar30[3] + 8);
                                  iVar20 = *(int *)(pauVar29[3] + 8);
                                  if (iVar4 < *(int *)(pauVar29[3] + 8)) {
                                    iVar20 = iVar4;
                                  }
                                  if (iVar4 <= *(int *)(pauVar28[3] + 8)) {
                                    iVar20 = *(int *)(pauVar28[3] + 8);
                                  }
                                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar20);
                                  if (uVar21 != 0xf) {
                                    iVar3 = *(int *)(pauVar30[3] + 0xc);
                                    iVar4 = *(int *)(pauVar29[3] + 0xc);
                                    if (iVar3 < *(int *)(pauVar29[3] + 0xc)) {
                                      iVar4 = iVar3;
                                    }
                                    if (iVar3 <= *(int *)(pauVar28[3] + 0xc)) {
                                      iVar4 = *(int *)(pauVar28[3] + 0xc);
                                    }
                                    uStack_48 = CONCAT44(iVar4,iVar20);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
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
      uVar12 = *(undefined8 *)(*pauVar30 + 8);
      uVar11 = *(undefined8 *)(*pauVar28 + 8);
      uVar45 = (undefined2)((ulong)uVar11 >> 0x10);
      uVar47 = (undefined2)((ulong)uVar11 >> 0x20);
      uVar49 = (undefined2)((ulong)uVar11 >> 0x30);
      iVar20 = (uVar21 - 4 >> 2) + 1;
      uVar5 = iVar20 * 4;
      auVar31._0_4_ = -(uint)((int)*(undefined8 *)*pauVar28 < (int)*(undefined8 *)*pauVar30);
      auVar31._4_4_ =
           -(uint)((int)((ulong)*(undefined8 *)*pauVar28 >> 0x20) <
                  (int)((ulong)*(undefined8 *)*pauVar30 >> 0x20));
      auVar31._8_4_ = -(uint)((int)uVar11 < (int)uVar12);
      auVar31._12_4_ = -(uint)((int)((ulong)uVar11 >> 0x20) < (int)((ulong)uVar12 >> 0x20));
      auVar13._10_2_ = (short)((ulong)uVar12 >> 0x10);
      auVar13._0_10_ = *(unkbyte10 *)*pauVar30;
      auVar13._12_2_ = (short)((ulong)uVar12 >> 0x20);
      auVar13._14_2_ = (short)((ulong)uVar12 >> 0x30);
      auVar43 = NEON_smin(*pauVar29,auVar13,4);
      auVar6._10_2_ = uVar45;
      auVar6._0_10_ = *(unkbyte10 *)*pauVar28;
      auVar6._12_2_ = uVar47;
      auVar6._14_2_ = uVar49;
      auVar32._10_2_ = uVar45;
      auVar32._0_10_ = *(unkbyte10 *)*pauVar28;
      auVar32._12_2_ = uVar47;
      auVar32._14_2_ = uVar49;
      auVar32 = auVar32 ^ (auVar6 ^ auVar43) & auVar31;
      uStack_78 = auVar32._8_8_;
      local_80 = auVar32._0_8_;
      if (iVar20 != 1) {
        uVar18 = *(undefined8 *)(pauVar30[1] + 8);
        uVar12 = *(undefined8 *)pauVar30[1];
        pauVar1 = pauVar28 + 1;
        uVar11 = *(undefined8 *)(pauVar28[1] + 8);
        uVar45 = (undefined2)((ulong)uVar11 >> 0x10);
        uVar47 = (undefined2)((ulong)uVar11 >> 0x20);
        uVar49 = (undefined2)((ulong)uVar11 >> 0x30);
        auVar33._0_4_ = -(uint)((int)*(undefined8 *)*pauVar1 < (int)uVar12);
        auVar33._4_4_ =
             -(uint)((int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) < (int)((ulong)uVar12 >> 0x20));
        auVar33._8_4_ = -(uint)((int)uVar11 < (int)uVar18);
        auVar33._12_4_ = -(uint)((int)((ulong)uVar11 >> 0x20) < (int)((ulong)uVar18 >> 0x20));
        auVar14._10_2_ = (short)((ulong)uVar18 >> 0x10);
        auVar14._0_10_ = *(unkbyte10 *)pauVar30[1];
        auVar14._12_2_ = (short)((ulong)uVar18 >> 0x20);
        auVar14._14_2_ = (short)((ulong)uVar18 >> 0x30);
        auVar43 = NEON_smin(pauVar29[1],auVar14,4);
        auVar7._10_2_ = uVar45;
        auVar7._0_10_ = *(unkbyte10 *)*pauVar1;
        auVar7._12_2_ = uVar47;
        auVar7._14_2_ = uVar49;
        auVar34._10_2_ = uVar45;
        auVar34._0_10_ = *(unkbyte10 *)*pauVar1;
        auVar34._12_2_ = uVar47;
        auVar34._14_2_ = uVar49;
        auVar34 = auVar34 ^ (auVar7 ^ auVar43) & auVar33;
        uStack_68 = auVar34._8_8_;
        local_70 = auVar34._0_8_;
        if (iVar20 != 2) {
          uVar18 = *(undefined8 *)(pauVar30[2] + 8);
          uVar12 = *(undefined8 *)pauVar30[2];
          pauVar1 = pauVar28 + 2;
          uVar11 = *(undefined8 *)(pauVar28[2] + 8);
          uVar45 = (undefined2)((ulong)uVar11 >> 0x10);
          uVar47 = (undefined2)((ulong)uVar11 >> 0x20);
          uVar49 = (undefined2)((ulong)uVar11 >> 0x30);
          auVar35._0_4_ = -(uint)((int)*(undefined8 *)*pauVar1 < (int)uVar12);
          auVar35._4_4_ =
               -(uint)((int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) < (int)((ulong)uVar12 >> 0x20))
          ;
          auVar35._8_4_ = -(uint)((int)uVar11 < (int)uVar18);
          auVar35._12_4_ = -(uint)((int)((ulong)uVar11 >> 0x20) < (int)((ulong)uVar18 >> 0x20));
          auVar15._10_2_ = (short)((ulong)uVar18 >> 0x10);
          auVar15._0_10_ = *(unkbyte10 *)pauVar30[2];
          auVar15._12_2_ = (short)((ulong)uVar18 >> 0x20);
          auVar15._14_2_ = (short)((ulong)uVar18 >> 0x30);
          auVar43 = NEON_smin(pauVar29[2],auVar15,4);
          auVar8._10_2_ = uVar45;
          auVar8._0_10_ = *(unkbyte10 *)*pauVar1;
          auVar8._12_2_ = uVar47;
          auVar8._14_2_ = uVar49;
          auVar36._10_2_ = uVar45;
          auVar36._0_10_ = *(unkbyte10 *)*pauVar1;
          auVar36._12_2_ = uVar47;
          auVar36._14_2_ = uVar49;
          auVar36 = auVar36 ^ (auVar8 ^ auVar43) & auVar35;
          uStack_58 = auVar36._8_8_;
          local_60 = auVar36._0_8_;
          if (iVar20 != 3) {
            uVar18 = *(undefined8 *)(pauVar30[3] + 8);
            uVar12 = *(undefined8 *)pauVar30[3];
            pauVar1 = pauVar28 + 3;
            uVar11 = *(undefined8 *)(pauVar28[3] + 8);
            uVar45 = (undefined2)((ulong)uVar11 >> 0x10);
            uVar47 = (undefined2)((ulong)uVar11 >> 0x20);
            uVar49 = (undefined2)((ulong)uVar11 >> 0x30);
            auVar37._0_4_ = -(uint)((int)*(undefined8 *)*pauVar1 < (int)uVar12);
            auVar37._4_4_ =
                 -(uint)((int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) <
                        (int)((ulong)uVar12 >> 0x20));
            auVar37._8_4_ = -(uint)((int)uVar11 < (int)uVar18);
            auVar37._12_4_ = -(uint)((int)((ulong)uVar11 >> 0x20) < (int)((ulong)uVar18 >> 0x20));
            auVar16._10_2_ = (short)((ulong)uVar18 >> 0x10);
            auVar16._0_10_ = *(unkbyte10 *)pauVar30[3];
            auVar16._12_2_ = (short)((ulong)uVar18 >> 0x20);
            auVar16._14_2_ = (short)((ulong)uVar18 >> 0x30);
            auVar43 = NEON_smin(pauVar29[3],auVar16,4);
            auVar9._10_2_ = uVar45;
            auVar9._0_10_ = *(unkbyte10 *)*pauVar1;
            auVar9._12_2_ = uVar47;
            auVar9._14_2_ = uVar49;
            auVar38._10_2_ = uVar45;
            auVar38._0_10_ = *(unkbyte10 *)*pauVar1;
            auVar38._12_2_ = uVar47;
            auVar38._14_2_ = uVar49;
            auVar38 = auVar38 ^ (auVar9 ^ auVar43) & auVar37;
            uStack_48 = auVar38._8_8_;
            local_50 = auVar38._0_8_;
          }
        }
      }
      if (uVar21 != uVar5) {
        iVar4 = *(int *)(*pauVar30 + (ulong)uVar5 * 4);
        uVar2 = uVar5 + 1;
        iVar20 = *(int *)(*pauVar29 + (ulong)uVar5 * 4);
        if (iVar4 < *(int *)(*pauVar29 + (ulong)uVar5 * 4)) {
          iVar20 = iVar4;
        }
        if (iVar4 <= *(int *)(*pauVar28 + (ulong)uVar5 * 4)) {
          iVar20 = *(int *)(*pauVar28 + (ulong)uVar5 * 4);
        }
        *(int *)((long)&local_80 + (ulong)uVar5 * 4) = iVar20;
        if (uVar2 < uVar21) {
          iVar4 = *(int *)(*pauVar30 + (ulong)uVar2 * 4);
          uVar5 = uVar5 + 2;
          iVar20 = *(int *)(*pauVar29 + (ulong)uVar2 * 4);
          if (iVar4 < *(int *)(*pauVar29 + (ulong)uVar2 * 4)) {
            iVar20 = iVar4;
          }
          if (iVar4 <= *(int *)(*pauVar28 + (ulong)uVar2 * 4)) {
            iVar20 = *(int *)(*pauVar28 + (ulong)uVar2 * 4);
          }
          *(int *)((long)&local_80 + (ulong)uVar2 * 4) = iVar20;
          if (uVar5 < uVar21) {
            iVar4 = *(int *)(*pauVar30 + (ulong)uVar5 * 4);
            iVar20 = *(int *)(*pauVar29 + (ulong)uVar5 * 4);
            if (iVar4 < *(int *)(*pauVar29 + (ulong)uVar5 * 4)) {
              iVar20 = iVar4;
            }
            if (iVar4 <= *(int *)(*pauVar28 + (ulong)uVar5 * 4)) {
              iVar20 = *(int *)(*pauVar28 + (ulong)uVar5 * 4);
            }
            *(int *)((long)&local_80 + (ulong)uVar5 * 4) = iVar20;
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar21,
               &local_80);
  return;
}

