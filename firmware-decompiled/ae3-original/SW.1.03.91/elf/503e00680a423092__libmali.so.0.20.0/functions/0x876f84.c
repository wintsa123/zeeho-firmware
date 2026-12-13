// 功能：功能未能确认；检查 *puVar26 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00876f84
// address: 0x876f84
// body: available
// range: 0x876f84-0x877997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00876f84(long *param_1,long param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  ulong uVar9;
  bool bVar10;
  char cVar11;
  bool bVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  uint uVar25;
  ulong *puVar26;
  ulong *puVar27;
  uint uVar28;
  long lVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  uint local_2f0;
  long local_298;
  long local_290;
  undefined8 local_288;
  long local_280;
  undefined4 local_278;
  undefined4 uStack_274;
  ulong local_270;
  ulong local_268;
  ulong local_260;
  ulong local_258;
  ulong local_250;
  ulong local_248;
  ulong local_240;
  ulong local_238;
  ulong local_230;
  ulong local_228;
  long local_220 [2];
  long local_210;
  int local_208;
  undefined1 local_1f0;
  undefined7 uStack_1ef;
  undefined8 local_1e8;
  long local_1e0;
  int local_1d8;
  undefined1 (*local_1c0) [16];
  uint local_1b8;
  uint local_1b4;
  long local_1b0 [16];
  long *local_130;
  uint local_128;
  uint local_124;
  long local_120;
  undefined8 uStack_118;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  auVar30._8_8_ = param_4;
  auVar30._0_8_ = param_3;
  if (*(int *)((long)param_1 + 0x14) != 0) {
    local_a0 = local_80;
    local_1c0 = (undefined1 (*) [16])local_1b0;
    local_130 = &local_120;
    local_1b8 = 0;
    local_1b4 = 8;
    local_124 = 8;
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_2f0 = 0;
    if (*(short *)(param_2 + 0x18) == 0xca) {
      local_2f0 = (uint)(((ulong)*(byte *)(param_2 + 0x1a) ^ 8) >> 3) & 1;
    }
    uVar28 = 0;
    local_128 = 1;
    local_290 = param_3;
    local_288 = param_4;
    uVar25 = local_128;
    local_120 = param_3;
    uStack_118 = param_4;
    local_98 = local_a0;
joined_r0x00877084:
    if (uVar25 != 0) {
      local_128 = uVar25 - 1;
      local_280 = local_130[(ulong)uVar25 * 2 + -2];
      local_278 = (undefined4)local_130[(ulong)uVar25 * 2 + -1];
      if (*(uint *)(param_1[1] + 0x16a28) < uVar28) {
        local_1b8 = 0;
        FUN_00623230(&local_1c0,&local_290);
        if (local_a0 == local_98) goto LAB_00877210;
        goto LAB_0087720c;
      }
      if (local_a0 == local_98) {
        plVar24 = local_a0 + local_8c;
        if (local_a0 == plVar24) {
LAB_008774e8:
          if (local_90 <= local_8c) goto LAB_008770d0;
          *plVar24 = local_280;
          uVar17 = 1;
          plVar21 = local_a0 + local_8c;
          local_8c = local_8c + 1;
          goto LAB_008770e0;
        }
        plVar21 = (long *)0x0;
        lVar29 = *local_a0;
        plVar14 = local_a0;
        while (local_280 != lVar29) {
          if (lVar29 == -2) {
            plVar21 = plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar24 == plVar14) {
            if (plVar21 == (long *)0x0) goto LAB_008774e8;
            *plVar21 = local_280;
            uVar17 = 1;
            local_88 = local_88 + -1;
            goto LAB_008770e0;
          }
          lVar29 = *plVar14;
        }
        uVar17 = 0;
      }
      else {
LAB_008770d0:
        auVar31 = FUN_00ffdf30(&local_a0);
        plVar21 = auVar31._0_8_;
        uVar17 = auVar31._8_4_ & 0xff;
LAB_008770e0:
        plVar14 = plVar21;
        if (local_98 == local_a0) {
          plVar24 = local_a0 + local_8c;
        }
        else {
          plVar24 = local_98 + local_90;
        }
      }
      lVar29 = local_280;
      if (plVar24 != plVar14) {
        lVar19 = *plVar14;
        while ((lVar19 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar24))) {
          lVar19 = *plVar14;
        }
      }
      uVar25 = local_128;
      if (uVar17 != 0) {
        uVar5 = *(ushort *)(local_280 + 0x18);
        if (uVar5 == 0x30) {
          plVar24 = *(long **)(local_280 + 0x20);
          if (local_124 <= local_128) {
            FUN_00ffe354(&local_130,&local_120,0);
          }
          lVar29 = plVar24[1];
          uVar28 = uVar28 + 1;
          local_130[(ulong)local_128 * 2] = *plVar24;
          (local_130 + (ulong)local_128 * 2)[1] = lVar29;
          uVar25 = local_128 + 1;
        }
        else {
          uVar17 = (uint)uVar5;
          if (uVar5 < 0x31) {
            if (uVar17 != 1) {
              if (uVar17 != 2) goto LAB_00877334;
              uVar5 = *(ushort *)(local_280 + 0x38);
              uVar25 = (uint)uVar5;
              if (0x10 < uVar5) goto LAB_00877318;
              if (uVar5 != 0) {
                do {
                  uVar25 = uVar25 - 1;
                  plVar24 = (long *)(*(long *)(local_280 + 0x20) + (ulong)uVar25 * 0x28);
                  if (local_124 <= local_128) {
                    FUN_00ffe354(&local_130,&local_120,0,0x10);
                  }
                  lVar29 = plVar24[1];
                  local_130[(ulong)local_128 * 2] = *plVar24;
                  (local_130 + (ulong)local_128 * 2)[1] = lVar29;
                  local_128 = local_128 + 1;
                } while (uVar25 != 0);
              }
              uVar28 = uVar28 + 1;
              uVar25 = local_128;
            }
          }
          else {
            if (uVar17 - 0xca < 2) {
              if (uVar5 == 0xca) {
                if (((*(byte *)(local_280 + 0x1a) >> 3 & 1) != 0) || (local_2f0 == 0)) {
                  if (*(short *)(param_2 + 0x18) == 0xcb) {
                    lVar19 = 0x28;
                    plVar24 = (long *)(*(long *)(param_2 + 0x20) + 0x50);
                  }
                  else {
                    lVar19 = 0x28;
                    plVar24 = (long *)(*(long *)(param_2 + 0x20) + 0x28);
                  }
                  goto LAB_008772f0;
                }
              }
              else {
                lVar19 = 0x28;
                if (*(short *)(param_2 + 0x18) == 0xcb) {
                  lVar19 = 0x50;
                }
                plVar24 = (long *)(*(long *)(param_2 + 0x20) + lVar19);
                lVar19 = 0x50;
                if (uVar5 != 0xcb) {
                  lVar19 = 0x28;
                }
LAB_008772f0:
                if (((*plVar24 == *(long *)(*(long *)(local_280 + 0x20) + lVar19)) &&
                    ((int)plVar24[1] == *(int *)(*(long *)(local_280 + 0x20) + lVar19 + 8))) ||
                   (((*(byte *)(param_2 + 0x1a) >> 3 & 1) != 0 &&
                    ((*(byte *)(local_280 + 0x1a) >> 3 & 1) != 0)))) goto LAB_00877318;
                if ((((*(byte *)(param_2 + 0x1a) >> 6 & 1) == 0) ||
                    ((*(ushort *)(*(long *)(local_280 + 0x60) + 0x20) >> 1 & 1) == 0)) &&
                   (((*(byte *)(local_280 + 0x1a) >> 6 & 1) == 0 ||
                    ((*(ushort *)(*(long *)(param_2 + 0x60) + 0x20) >> 1 & 1) == 0)))) {
                  local_1e8 = *(undefined8 *)(param_2 + 0x58);
                  local_1f0 = *(undefined1 *)(param_2 + 0x50);
                  iVar13 = FUN_0062f470(&local_1f0);
                  uVar25 = iVar13 + 7U >> 3;
                  local_1e8 = *(undefined8 *)(lVar29 + 0x58);
                  local_1f0 = *(undefined1 *)(lVar29 + 0x50);
                  iVar13 = FUN_0062f470(&local_1f0);
                  uVar17 = iVar13 + 7U >> 3;
                  uVar9 = (ulong)uVar17;
                  FUN_007edf84(local_220,param_2,*param_1);
                  FUN_007edf84(&local_1f0,lVar29,*param_1);
                  if ((local_220[0] == 0) || (CONCAT71(uStack_1ef,local_1f0) == 0)) {
LAB_00877758:
                    lVar19 = *(long *)(*(long *)(param_2 + 0x60) + 8);
                    uVar18 = (uint)(1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) &
                                                0x1f)) >> 1;
                    uVar15 = (ulong)uVar18;
                    uVar8 = (uint)(1 << (ulong)(*(ushort *)(*(long *)(lVar29 + 0x60) + 0x22) & 0x1f)
                                  ) >> 1;
                    uVar22 = (ulong)uVar8;
                    lVar20 = *(long *)(*(long *)(lVar29 + 0x60) + 8);
                    if ((((uVar18 == uVar8) && (lVar19 != lVar20)) && (uVar25 == uVar17)) &&
                       (uVar25 < uVar18)) {
                      lVar16 = 0;
                      if (uVar15 != 0) {
                        lVar16 = lVar19 / (long)uVar15;
                      }
                      lVar23 = 0;
                      if (uVar22 != 0) {
                        lVar23 = lVar20 / (long)uVar22;
                      }
                      lVar16 = lVar19 - lVar16 * uVar15;
                      lVar23 = lVar20 - lVar23 * uVar22;
                      if (((long)(lVar16 + (ulong)uVar25) <= lVar23) ||
                         ((long)(lVar23 + uVar9) <= lVar16)) goto LAB_0087752c;
                    }
                    if (DAT_013e6ae0 < 1) {
                      plVar24 = *(long **)(*(long *)(*param_1 + 0x20) + 0x10);
                      cVar11 = (**(code **)(*plVar24 + 0x130))(plVar24);
                    }
                    else {
                      cVar11 = DAT_013e6b70;
                    }
                    if ((cVar11 != '\0') && (param_1[0x6d] != 0)) {
                      puVar27 = *(ulong **)(param_2 + 0x60);
                      if ((((uint)*puVar27 >> 2 & 1) == 0) &&
                         (uVar15 = *puVar27 & 0xfffffffffffffff8, uVar15 != 0)) {
                        puVar26 = *(ulong **)(lVar29 + 0x60);
                        if ((((uint)*puVar26 >> 2 & 1) == 0) &&
                           ((*puVar26 & 0xfffffffffffffff8) != 0)) {
                          lVar29 = lVar19;
                          if (lVar20 < lVar19) {
                            lVar29 = lVar20;
                          }
                          local_268 = (lVar19 + (ulong)uVar25) - lVar29;
                          local_240 = (lVar20 + uVar9) - lVar29;
                          if (0x7ffffffffffffffc < local_268) {
                            local_268 = 0xffffffffffffffff;
                          }
                          if (DAT_013e6c28 == '\0') {
                            local_250 = 0;
                            local_258 = 0;
                            local_260 = 0;
                          }
                          else {
                            local_260 = puVar27[5];
                            local_258 = puVar27[6];
                            local_250 = puVar27[7];
                          }
                          local_248 = *puVar26 & 0xfffffffffffffff8;
                          if ((*puVar26 & 4) != 0) {
                            local_248 = 0;
                          }
                          if (0x7ffffffffffffffc < local_240) {
                            local_240 = 0xffffffffffffffff;
                          }
                          if (DAT_013e6c28 == '\0') {
                            local_228 = 0;
                            local_230 = 0;
                            local_238 = 0;
                          }
                          else {
                            local_238 = puVar26[5];
                            local_230 = puVar26[6];
                            local_228 = puVar26[7];
                          }
                          local_270 = uVar15;
                          cVar11 = FUN_00d3bde0(param_1[0x6d],&local_270,&local_248);
                          if (cVar11 == '\0') goto LAB_0087752c;
                        }
                      }
                    }
LAB_00877318:
                    FUN_00623230(&local_1c0,&local_280);
                    uVar25 = local_128;
                    goto joined_r0x00877084;
                  }
                  cVar11 = FUN_007edd70(local_220,&local_1f0,*param_1,&local_298);
                  if (cVar11 == '\0') {
                    sVar6 = *(short *)(local_220[0] + 0x18);
                    bVar10 = sVar6 == 0xe || sVar6 == 0x25;
                    if (bVar10) {
                      lVar19 = CONCAT71(uStack_1ef,local_1f0);
                      uVar18 = (uint)*(short *)(lVar19 + 0x18);
                      bVar12 = uVar18 == 0xe || uVar18 == 0x25;
                      if (((uVar18 == 0xe || uVar18 == 0x25) && (local_220[0] != lVar19)) &&
                         ((-1 < *(int *)(local_220[0] + 0x4c) ||
                          (((iVar13 = -*(int *)(*(long *)(*(long *)(*param_1 + 0x20) + 0x38) + 0x20)
                            , *(int *)(local_220[0] + 0x4c) < iVar13 ||
                            (-1 < *(int *)(lVar19 + 0x4c))) || (*(int *)(lVar19 + 0x4c) < iVar13))))
                         )) goto LAB_0087752c;
                    }
                    else {
                      sVar7 = *(short *)(CONCAT71(uStack_1ef,local_1f0) + 0x18);
                      uVar18 = (uint)sVar7;
                      bVar12 = sVar7 == 0xe || sVar7 == 0x25;
                    }
                    bVar1 = (ushort)(sVar6 - 0xcU) < 2;
                    bVar2 = (ushort)(sVar6 - 0x23U) < 2;
                    bVar3 = ((uVar18 & 0xffff) - 0xc & 0xffff) < 2;
                    bVar4 = ((uVar18 & 0xffff) - 0x23 & 0xffff) < 2;
                    if (((((local_210 != local_1e0) || (local_208 != local_1d8)) &&
                         ((bVar12 == bVar10 && (bVar3 || bVar4) == (bVar1 || bVar2) &&
                          ((sVar6 == 0x10 || sVar6 == 0x27) == (uVar18 == 0x10 || uVar18 == 0x27))))
                         ) || (((sVar6 != 0x10 && sVar6 != 0x27) && (sVar6 != 0xe && sVar6 != 0x25)
                               && (!bVar1 && !bVar2)))) ||
                       (((uVar18 != 0x10 && uVar18 != 0x27) && bVar12 == false && (!bVar3 && !bVar4)
                        ))) goto LAB_00877758;
                  }
                  else if ((local_298 < (long)(ulong)uVar25) && (0 < (long)(local_298 + uVar9)))
                  goto LAB_00877318;
                }
              }
LAB_0087752c:
              uVar28 = uVar28 + 1;
              FUN_00623230(&local_130,*(undefined8 *)(local_280 + 0x20));
              uVar25 = local_128;
              goto joined_r0x00877084;
            }
LAB_00877334:
            if (local_1b4 <= local_1b8) {
              FUN_00ffe354(&local_1c0,local_1b0,0);
            }
            *(long *)local_1c0[local_1b8] = local_280;
            *(ulong *)(local_1c0[local_1b8] + 8) = CONCAT44(uStack_274,local_278);
            local_1b8 = local_1b8 + 1;
            uVar25 = local_128;
          }
        }
      }
      goto joined_r0x00877084;
    }
    local_128 = 0;
    if (local_a0 != local_98) {
LAB_0087720c:
      free(local_98);
    }
LAB_00877210:
    if (local_130 != &local_120) {
      free(local_130);
    }
    if (local_1b8 == 0) {
      auVar30._8_8_ = 0;
      auVar30._0_8_ = *param_1 + 0x58;
    }
    else if (local_1b8 == 1) {
      auVar30 = *local_1c0;
    }
    else {
      local_a0 = *(long **)(param_2 + 0x40);
      lVar29 = *param_1;
      FUN_00620e6c(&local_a0);
      local_98 = (long *)CONCAT44(local_98._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar30 = FUN_007e1d48(lVar29,2,&local_a0,1,0,local_1c0,local_1b8,0);
      if (local_a0 != (long *)0x0) {
        FUN_00ef1b74(&local_a0);
      }
    }
    if (local_1c0 != (undefined1 (*) [16])local_1b0) {
      free(local_1c0);
    }
  }
  return auVar30;
}

