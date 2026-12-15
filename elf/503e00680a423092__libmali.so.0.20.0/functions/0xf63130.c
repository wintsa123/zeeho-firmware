// 功能：功能未能确认；可见对 SUB81、memcpy 的调用。
// rea decompile_all
// name: FUN_00f63130
// address: 0xf63130
// body: available
// range: 0xf63130-0xf637bb inclusive
// range: 0xf6383c-0xf63ad7 inclusive
// range: 0xf63ae4-0xf63c5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf63210 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf633bc to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf63b78 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf63b98 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf63c5c to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still rec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00f63130(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  bool bVar6;
  long lVar7;
  undefined7 uVar8;
  undefined6 uVar9;
  undefined5 uVar10;
  undefined4 uVar11;
  undefined3 uVar12;
  undefined2 uVar13;
  uint7 uVar14;
  uint6 uVar15;
  uint5 uVar16;
  uint3 uVar17;
  ushort uVar18;
  byte bVar19;
  ulong uVar20;
  char cVar21;
  uint uVar22;
  uint uVar23;
  undefined **ppuVar24;
  undefined1 *puVar25;
  ulong uVar26;
  int iVar27;
  undefined1 uVar28;
  char *pcVar29;
  ulong uVar30;
  long *plVar31;
  undefined *puVar32;
  undefined *unaff_x28;
  undefined8 *local_120;
  ulong local_118;
  uint local_f4;
  undefined *local_f0;
  undefined *local_e8;
  ulong local_e0;
  char *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined **local_c0;
  undefined1 local_b0;
  undefined1 local_af;
  char *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  uint local_90;
  undefined1 local_80;
  undefined1 local_7f;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined **local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  long local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  char **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  cVar21 = (**(code **)(*param_3 + 0x10))(param_3);
  if (cVar21 == '\0') {
    (**(code **)(*param_2 + 0x40))(param_2);
    plVar31 = (long *)param_3[0xd];
    if (plVar31 != param_3 + 0xc) {
      do {
        local_f0 = (undefined *)FUN_00f6265c(param_1,param_4,plVar31);
        uVar2 = *(uint *)(*(long *)(param_1 + 8) + 0x10);
        switch((char)plVar31[2]) {
        case '\x01':
        case '\x02':
        case '\x04':
        case '\x06':
          FUN_00f62fb8(param_1,param_2,plVar31,local_f0);
        }
        (**(code **)(*param_2 + 0x40))(param_2);
        do {
          cVar21 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x13bc900,0x10);
          if (bVar6) {
            cVar21 = ExclusiveMonitorsStatus();
            DAT_013bc900 = DAT_013bc900 + 1;
          }
        } while (cVar21 != '\0');
        if (DAT_013bc904 == '\0') {
          FUN_01002ae4();
        }
        switch((char)plVar31[2]) {
        case '\0':
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bc940,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bc940 = DAT_013bc940 + 1;
            }
          } while (cVar21 != '\0');
          if (DAT_013bc944 == '\0') {
            FUN_01002ae4();
          }
          local_90 = *(uint *)(plVar31 + 8);
          uVar26 = (ulong)local_90;
          local_e8 = (undefined *)0x0;
          if (uVar26 != 0) {
            local_e8 = (undefined *)((ulong)local_f0 / uVar26);
          }
          if (local_f0 != (undefined *)((long)local_e8 * uVar26)) {
            local_78[0] = "undefined .align directive, value size \'";
            local_80 = 9;
            local_67 = 1;
            local_68 = 3;
            local_7f = 1;
            FUN_00711e40(local_60,local_78);
            local_a8[0] = "\' is not a divisor of padding size \'";
            local_97 = 1;
            local_98 = 3;
            FUN_00711e40(&local_48,local_60,local_a8);
            local_c0 = &local_f0;
            local_af = 1;
            local_b0 = 0xb;
            FUN_00711e40(&local_30,&local_48);
            local_c7 = 1;
            local_d8[0] = "\'";
            local_c8 = 3;
            FUN_00711e40(&local_18,&local_30,local_d8);
                    /* WARNING: Subroutine does not return */
            FUN_00fec1d0(&local_18,1);
          }
          if ((*(byte *)((long)plVar31 + 0x34) & 1) == 0) {
            if (local_e8 != (undefined *)0x0) {
              unaff_x28 = &DAT_01307abc;
              goto LAB_00f63760;
            }
          }
          else {
            cVar21 = (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8),param_2)
            ;
            if (cVar21 == '\0') {
              local_60[0] = &local_e8;
              goto LAB_00f63b0c;
            }
          }
          break;
        case '\x01':
          ppuVar24 = &PTR_s_assembler_013bc908;
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bc920,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bc920 = DAT_013bc920 + 1;
            }
          } while (cVar21 != '\0');
          goto LAB_00f63318;
        case '\x02':
          ppuVar24 = &PTR_s_assembler_013bc9e8;
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bca00,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bca00 = DAT_013bca00 + 1;
            }
          } while (cVar21 != '\0');
          goto LAB_00f63318;
        case '\x03':
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bc8e0,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bc8e0 = DAT_013bc8e0 + 1;
            }
          } while (cVar21 != '\0');
          if (DAT_013bc8e4 == '\0') {
            FUN_01002ae4();
          }
          bVar3 = *(byte *)(plVar31 + 7);
          uVar26 = plVar31[6];
          uVar22 = (uint)bVar3;
          if (bVar3 == 0) {
            uVar26 = 2;
LAB_00f63948:
            *(undefined1 *)((long)&local_18 + uVar26) = local_18._2_1_;
            if (uVar22 + 3 != 0x10) {
              *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 3)) = local_18._3_1_;
              if (uVar22 + 4 != 0x10) {
                *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 4)) = local_18._4_1_;
                if (uVar22 + 5 != 0x10) {
                  *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 5)) = local_18._5_1_;
                  if (uVar22 + 6 != 0x10) {
                    *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 6)) = local_18._6_1_;
                    if (uVar22 + 7 != 0x10) {
                      *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 7)) = local_18._7_1_;
                      if (uVar22 + 8 != 0x10) {
                        *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 8)) =
                             (undefined1)local_10;
                        if (uVar22 + 9 != 0x10) {
                          *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 9)) = local_10._1_1_;
                          if (uVar22 + 10 != 0x10) {
                            *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 10)) = local_10._2_1_
                            ;
                            if (uVar22 + 0xb != 0x10) {
                              *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 0xb)) =
                                   local_10._3_1_;
                              if (uVar22 + 0xc != 0x10) {
                                *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 0xc)) =
                                     local_10._4_1_;
                                if (uVar22 + 0xd != 0x10) {
                                  *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 0xd)) =
                                       local_10._5_1_;
                                  if (uVar22 + 0xe != 0x10) {
                                    *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 0xe)) =
                                         local_10._6_1_;
                                  }
                                }
                              }
                            }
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
            uVar23 = (uint)bVar3;
            uVar8 = local_18._1_7_;
            uVar14 = local_10._1_7_;
            uVar9 = local_18._2_6_;
            uVar10 = local_18._3_5_;
            uVar11 = local_18._4_4_;
            uVar12 = local_18._5_3_;
            uVar13 = local_18._6_2_;
            uVar5 = local_18._7_1_;
            bVar19 = local_10._7_1_;
            uVar18 = local_10._6_2_;
            uVar17 = local_10._5_3_;
            uVar4 = local_10._4_4_;
            uVar16 = local_10._3_5_;
            uVar15 = local_10._2_6_;
            if (uVar2 == 1) {
              uVar28 = (undefined1)uVar26;
              local_18 = (char **)CONCAT71(uVar8,uVar28);
              if (bVar3 == 1) goto LAB_00f63914;
              local_18._0_2_ = (undefined2)uVar26;
              local_18 = (char **)CONCAT62(uVar9,(undefined2)local_18);
              if (uVar22 != 2) {
                local_18._0_3_ = (undefined3)uVar26;
                local_18 = (char **)CONCAT53(uVar10,(undefined3)local_18);
                if (uVar22 != 3) {
                  local_18._0_4_ = (undefined4)uVar26;
                  local_18 = (char **)CONCAT44(uVar11,(undefined4)local_18);
                  if (uVar22 == 4) goto LAB_00f63918;
                  local_18._0_5_ = (undefined5)uVar26;
                  local_18 = (char **)CONCAT35(uVar12,(undefined5)local_18);
                  if (uVar22 != 5) {
                    local_18._0_6_ = (undefined6)uVar26;
                    local_18 = (char **)CONCAT26(uVar13,(undefined6)local_18);
                    if (uVar22 == 6) goto LAB_00f63918;
                    local_18._0_7_ = (undefined7)uVar26;
                    local_18 = (char **)CONCAT17(uVar5,(undefined7)local_18);
                    if (uVar22 != 7) {
                      local_18 = (char **)uVar26;
                      if (uVar22 == 8) goto LAB_00f63918;
                      local_10 = (char *)((ulong)uVar14 << 8);
                      if (uVar22 != 9) {
                        local_10 = (char *)((ulong)uVar15 << 0x10);
                        if (uVar23 == 10) goto LAB_00f63918;
                        local_10 = (char *)((ulong)uVar16 << 0x18);
                        if (uVar23 != 0xb) {
                          local_10 = (char *)((ulong)uVar4 << 0x20);
                          if (uVar23 == 0xc) goto LAB_00f63918;
                          local_10 = (char *)((ulong)uVar17 << 0x28);
                          if (uVar23 != 0xd) {
                            local_10 = (char *)((ulong)uVar18 << 0x30);
                            if (uVar22 == 0xe) goto LAB_00f63918;
                            local_10 = (char *)((ulong)bVar19 << 0x38);
                            uVar30 = 0x78;
                            if (uVar22 != 0xf) goto LAB_00f63654;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_00f63914;
              }
LAB_00f63918:
              *(undefined1 *)((long)&local_18 + (ulong)bVar3) = uVar28;
              if (uVar22 + 1 != 0x10) {
                uVar26 = (ulong)(uVar22 + 2);
                *(undefined1 *)((long)&local_18 + (ulong)(uVar22 + 1)) = local_18._1_1_;
                if (uVar22 + 2 != 0x10) goto LAB_00f63948;
              }
            }
            else {
              uVar2 = (uVar22 - 1) * 8;
              uVar28 = (undefined1)(uVar26 >> ((ulong)uVar2 & 0x3f));
              local_18 = (char **)CONCAT71(uVar8,uVar28);
              if (uVar22 == 1) {
LAB_00f63914:
                uVar28 = SUB81(local_18,0);
                goto LAB_00f63918;
              }
              local_18._0_2_ = CONCAT11((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),uVar28);
              local_18 = (char **)CONCAT62(uVar9,(undefined2)local_18);
              if (uVar23 == 2) goto LAB_00f63914;
              uVar2 = (uVar23 - 3) * 8;
              local_18._0_3_ =
                   CONCAT12((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined2)local_18);
              local_18 = (char **)CONCAT53(uVar10,(undefined3)local_18);
              if (uVar23 == 3) goto LAB_00f63914;
              local_18._0_4_ =
                   CONCAT13((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),(undefined3)local_18);
              local_18 = (char **)CONCAT44(uVar11,(undefined4)local_18);
              if (uVar23 == 4) goto LAB_00f63914;
              uVar2 = (uVar22 - 5) * 8;
              local_18._0_5_ =
                   CONCAT14((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined4)local_18);
              local_18 = (char **)CONCAT35(uVar12,(undefined5)local_18);
              if (uVar22 == 5) goto LAB_00f63914;
              local_18._0_6_ =
                   CONCAT15((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),(undefined5)local_18);
              local_18 = (char **)CONCAT26(uVar13,(undefined6)local_18);
              if (uVar22 == 6) goto LAB_00f63914;
              uVar2 = (uVar22 - 7) * 8;
              local_18._0_7_ =
                   CONCAT16((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined6)local_18);
              local_18 = (char **)CONCAT17(uVar5,(undefined7)local_18);
              if (uVar22 == 7) goto LAB_00f63914;
              local_18 = (char **)CONCAT17((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),
                                           (undefined7)local_18);
              if (uVar22 == 8) goto LAB_00f63914;
              uVar2 = (uVar22 - 9) * 8;
              uVar5 = (undefined1)(uVar26 >> ((ulong)uVar2 & 0x3f));
              local_10 = (char *)CONCAT71(uVar14,uVar5);
              if (uVar22 == 9) goto LAB_00f63914;
              local_10._0_2_ = CONCAT11((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),uVar5);
              local_10 = (char *)CONCAT62(uVar15,(undefined2)local_10);
              if (uVar22 == 10) goto LAB_00f63914;
              uVar2 = (uVar22 - 0xb) * 8;
              local_10._0_3_ =
                   CONCAT12((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined2)local_10);
              local_10 = (char *)CONCAT53(uVar16,(undefined3)local_10);
              if (uVar22 == 0xb) goto LAB_00f63914;
              local_10._0_4_ =
                   CONCAT13((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),(undefined3)local_10);
              local_10 = (char *)CONCAT44(uVar4,(undefined4)local_10);
              if (uVar22 == 0xc) goto LAB_00f63914;
              uVar2 = (uVar22 - 0xd) * 8;
              local_10._0_5_ =
                   CONCAT14((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined4)local_10);
              local_10 = (char *)CONCAT35(uVar17,(undefined5)local_10);
              if (uVar22 == 0xd) goto LAB_00f63914;
              local_10._0_6_ =
                   CONCAT15((char)(uVar26 >> ((ulong)(uVar2 - 8) & 0x3f)),(undefined5)local_10);
              local_10 = (char *)CONCAT26(uVar18,(undefined6)local_10);
              if (uVar22 == 0xe) goto LAB_00f63914;
              uVar2 = (uVar22 - 0xf) * 8;
              local_10._0_7_ =
                   CONCAT16((char)(uVar26 >> ((ulong)uVar2 & 0x3f)),(undefined6)local_10);
              local_10 = (char *)CONCAT17(bVar19,(undefined7)local_10);
              uVar30 = (ulong)(uVar2 - 8);
              if (uVar22 == 0xf) goto LAB_00f63914;
LAB_00f63654:
              local_10 = (char *)CONCAT17((char)(uVar26 >> (uVar30 & 0x3f)),(undefined7)local_10);
            }
          }
          uVar2 = 0;
          if (uVar22 != 0) {
            uVar2 = 0x10 / uVar22;
          }
          uVar2 = uVar2 * uVar22;
          uVar30 = (ulong)uVar2;
          uVar26 = 0;
          if (uVar30 != 0) {
            uVar26 = (ulong)local_f0 / uVar30;
          }
          unaff_x28 = (undefined *)0x0;
          if (uVar26 != 0) {
            if (uVar2 != 0) {
              local_120 = &local_18;
              uVar20 = 0;
              do {
                local_118 = uVar20;
                if ((ulong)(param_2[2] - param_2[3]) < uVar30) {
                  FUN_0101f278(param_2);
                }
                else {
                  memcpy((void *)param_2[3],local_120,uVar30);
                  param_2[3] = param_2[3] + uVar30;
                }
                uVar20 = local_118 + 1;
              } while (local_118 + 1 != uVar26);
            }
            unaff_x28 = (undefined *)0x0;
            if (uVar30 != 0) {
              unaff_x28 = (undefined *)((ulong)local_f0 / uVar30);
            }
          }
          iVar27 = (int)local_f0 - (int)unaff_x28 * uVar2;
          if (iVar27 != 0) {
            FUN_0101f278(param_2,&local_18,iVar27);
          }
          break;
        case '\x04':
          ppuVar24 = &PTR_s_assembler_013bc868;
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bc880,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bc880 = DAT_013bc880 + 1;
            }
          } while (cVar21 != '\0');
LAB_00f63318:
          if (*(char *)((long)ppuVar24 + 0x1c) == '\0') {
            FUN_01002ae4();
          }
switchD_00f632f8_caseD_6:
          FUN_0101f278(param_2,plVar31[8],(int)plVar31[9]);
          break;
        case '\x05':
          do {
            cVar21 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x13bc9a0,0x10);
            if (bVar6) {
              cVar21 = ExclusiveMonitorsStatus();
              DAT_013bc9a0 = DAT_013bc9a0 + 1;
            }
          } while (cVar21 != '\0');
          if (DAT_013bc9a4 == '\0') {
            FUN_01002ae4(&PTR_s_assembler_013bc988);
          }
          unaff_x28 = local_f0;
          if (local_f0 != (undefined *)0x0) {
            puVar32 = (undefined *)0x0;
            do {
              puVar25 = (undefined1 *)param_2[3];
              lVar7 = plVar31[7];
              if (puVar25 < (undefined1 *)param_2[2]) {
                param_2[3] = (long)(puVar25 + 1);
                *puVar25 = (char)lVar7;
              }
              else {
                FUN_0101f140(param_2);
              }
              puVar32 = puVar32 + 1;
            } while (puVar32 != unaff_x28);
          }
          break;
        case '\x06':
        case '\b':
        case '\f':
          goto switchD_00f632f8_caseD_6;
        case '\a':
          FUN_0101f278(param_2,plVar31[7],(int)plVar31[8]);
          break;
        case '\t':
          cVar21 = (**(code **)(**(long **)(param_1 + 8) + 0x78))
                             (*(long **)(param_1 + 8),param_2,local_f0);
          if (cVar21 == '\0') {
            local_60[0] = &local_f0;
LAB_00f63b0c:
            local_48 = "unable to write nop sequence of ";
            local_50 = 0xb;
            local_37 = 1;
            local_38 = 3;
            local_4f = 1;
            FUN_00711e40(&local_30,&local_48);
            local_67 = 1;
            local_78[0] = " bytes";
            local_68 = 3;
            FUN_00711e40(&local_18,&local_30,local_78);
                    /* WARNING: Subroutine does not return */
            FUN_00fec1d0(&local_18,1);
          }
          break;
        case '\n':
          uVar22 = *(uint *)(plVar31[6] + 0x10);
          uVar4 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
          local_f4 = uVar4 >> 0x10 | uVar4 << 0x10;
          if (uVar2 - 1 < 2) {
            local_f4 = uVar22;
          }
          FUN_0101f278(param_2,&local_f4,4);
          break;
        case '\v':
          FUN_0101f278(param_2,plVar31[10],(int)plVar31[0xb]);
          break;
        case '\r':
          uVar30 = plVar31[7];
          uVar26 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
          uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
          local_e0 = uVar26 >> 0x20 | uVar26 << 0x20;
          if ((uint)local_120 < 2) {
            local_e0 = uVar30;
          }
          FUN_0101f278(param_2,local_118,8);
          if ((undefined *)((ulong)uVar2 + 1) != local_e8) {
            local_90 = *(uint *)(plVar31 + 8);
LAB_00f63760:
                    /* WARNING: Could not recover jumptable at 0x00f63778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((long)(char)unaff_x28[local_90 - 1] * 4 + 0xf6377c))();
            return;
          }
        }
        plVar31 = (long *)plVar31[1];
        if (param_3 + 0xc == plVar31) {
          return;
        }
      } while( true );
    }
  }
  else {
    for (plVar31 = (long *)param_3[0xd]; param_3 + 0xc != plVar31; plVar31 = (long *)plVar31[1]) {
      if ((char)plVar31[2] == '\x01') {
        if ((ulong)*(uint *)(plVar31 + 0xf) * 0x18 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("cannot have fixups in virtual section!");
        }
        if ((int)plVar31[9] != 0) {
          pcVar29 = (char *)plVar31[8];
          if (*pcVar29 != '\0') {
LAB_00f631f8:
            if ((int)param_3[0x12] == 1) {
              local_40 = param_3[0x14];
              local_48 = (char *)param_3[0x13];
              local_28 = &local_48;
              local_18 = &local_30;
              local_20 = 3;
              local_1f = 5;
              local_30 = "non-zero initializer found in section \'";
              local_10 = "\'";
              local_8 = 2;
              local_7 = 3;
                    /* WARNING: Subroutine does not return */
              FUN_00fec1d0(&local_18);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00fec334("non-zero initializer found in virtual section",1);
          }
          pcVar1 = pcVar29 + (ulong)((int)plVar31[9] - 1) + 1;
          while (pcVar29 = pcVar29 + 1, pcVar29 != pcVar1) {
            if (*pcVar29 != '\0') goto LAB_00f631f8;
          }
        }
      }
    }
  }
  return;
}

