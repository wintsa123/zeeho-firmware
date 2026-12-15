// 功能：功能未能确认；可见将 0 写入 puVar12 偏移 8 处的操作。
// rea decompile_all
// name: FUN_009bbda0
// address: 0x9bbda0
// body: available
// range: 0x9bbda0-0x9bc9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009bbda0(long param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  int iVar14;
  long *plVar15;
  uint uVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  long *plVar25;
  undefined1 auVar26 [16];
  long local_380;
  long local_378 [3];
  undefined1 *local_360;
  uint local_358;
  undefined4 local_354;
  undefined1 auStack_350 [128];
  undefined1 *local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  uint local_2bc;
  undefined4 local_2b8;
  undefined1 auStack_2b0 [128];
  long *local_230;
  long *local_228;
  undefined8 local_220;
  undefined4 local_218;
  long local_210 [16];
  undefined1 *local_190;
  uint local_188;
  uint local_184;
  undefined1 auStack_180 [384];
  
  local_2d0 = auStack_2b0;
  local_2b8 = 0;
  local_360 = auStack_350;
  local_2c0 = 0x10;
  local_354 = 0x10;
  local_2bc = 0;
  local_358 = 0;
  local_2c8 = local_2d0;
  FUN_009bb800(&local_360,*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x18),
               *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x20));
  while (uVar7 = (ulong)local_358, local_358 != 0) {
    local_358 = local_358 - 1;
    lVar20 = *(long *)(local_360 + uVar7 * 8 + -8);
    FUN_009bb800(&local_360,*(undefined8 *)(lVar20 + 8),*(undefined8 *)(lVar20 + 0x10));
    lVar20 = FUN_00db1a10(lVar20);
    if (lVar20 != 0) {
      FUN_009b8034(&local_190,&local_2d0,lVar20);
    }
  }
  local_190 = auStack_180;
  local_188 = 0;
  local_184 = 0x10;
  lVar20 = *(long *)(*(long *)(param_2 + 0x50) + 8);
  if (param_2 + 0x48 != lVar20) {
    do {
      if (lVar20 == 0) {
        local_220 = 0;
      }
      else {
        local_220 = lVar20 - 0x18;
      }
      local_230 = (long *)&DAT_00000006;
      local_228 = (long *)0x0;
      if ((local_220 != 0 && local_220 != 0xfffffffffffffff8) && (local_220 != 0xfffffffffffffff0))
      {
        FUN_00f0ea28(&local_230);
      }
      if (local_184 <= local_188) {
        FUN_009bb630(&local_190,0);
      }
      puVar12 = local_190 + (ulong)local_188 * 0x18;
      if (puVar12 != (undefined1 *)0x0) {
        *(undefined8 *)(local_190 + (ulong)local_188 * 0x18) = 6;
        *(undefined8 *)(puVar12 + 8) = 0;
        *(ulong *)(puVar12 + 0x10) = local_220;
        if ((!(local_220 == 0 || local_220 == 0xfffffffffffffff8)) &&
           (local_220 != 0xfffffffffffffff0)) {
          FUN_00f0e9ec(puVar12,(ulong)local_230 & 0xfffffffffffffff8);
        }
      }
      local_188 = local_188 + 1;
      FUN_0066f890(&local_230);
      lVar20 = *(long *)(lVar20 + 8);
    } while (param_2 + 0x48 != lVar20);
    puVar12 = local_190 + (ulong)local_188 * 0x18;
    if (puVar12 != local_190) {
      uVar21 = 0;
      puVar17 = local_190;
      do {
        lVar20 = *(long *)(puVar17 + 0x10);
        if ((lVar20 != 0) && (lVar8 = FUN_009bb8f4(lVar20), lVar8 != 0)) {
          plVar9 = (long *)FUN_009b6720(&local_2d0,lVar20);
          if (local_2d0 == local_2c8) {
            plVar15 = (long *)(local_2d0 + (ulong)local_2bc * 8);
            if (plVar9 == plVar15) goto LAB_009bc708;
            if (*plVar9 + 2U < 2) goto LAB_009bc1a0;
LAB_009bc568:
            plVar15 = (long *)(local_2d0 + (ulong)local_2bc * 8);
          }
          else {
            plVar15 = (long *)(local_2c8 + (ulong)local_2c0 * 8);
            if (plVar9 == plVar15) {
LAB_009bc708:
              plVar15 = plVar9;
            }
            else {
              if (*plVar9 + 2U < 2) {
LAB_009bc1a0:
                do {
                  plVar9 = plVar9 + 1;
                  if (plVar9 == plVar15) break;
                } while (*plVar9 + 2U < 2);
                if (local_2d0 == local_2c8) goto LAB_009bc568;
              }
              plVar15 = (long *)(local_2c8 + (ulong)local_2c0 * 8);
            }
          }
          if ((plVar15 == plVar9) || (DAT_013e9420 != '\0')) {
LAB_009bc040:
            lVar10 = FUN_00e7d608(lVar20);
            if ((lVar10 != 0) &&
               (lVar11 = FUN_00e7d0bc(), (byte)(*(char *)(lVar11 + 0x10) - 0x1bU) < 2)) {
              lVar11 = FUN_00e7d0bc(lVar20);
              lVar24 = FUN_00e7d1c8(lVar20);
              if (lVar11 == lVar24) {
                if (*(long *)(lVar8 + 0x30) == 0) {
LAB_009bc75c:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x9bc764);
                  (*pcVar4)();
                }
                if (*(char *)(*(long *)(lVar8 + 0x30) + -8) == 'N') {
                  local_220 = 0x10;
                  local_218 = 0;
                  local_378[0] = *(long *)(lVar8 + 8);
                  local_230 = local_210;
                  local_228 = local_210;
                  FUN_009bb0e4(local_378);
                  lVar11 = local_378[0];
                  while (local_380 = lVar11, lVar11 != 0) {
                    lVar24 = FUN_00f0b6b8(lVar11);
                    lVar24 = *(long *)(lVar24 + 0x28);
                    if (lVar20 != lVar24) {
                      auVar26 = FUN_00e7d928(lVar8);
                      lVar11 = auVar26._0_8_;
                      while (lVar11 != auVar26._8_8_) {
                        uVar7 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                        uVar5 = (uint)uVar7;
                        if (uVar5 == 0) {
                          if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                            lVar13 = *(long *)(lVar11 + 0x17ffffffe8);
                            lVar22 = 0x17ffffffe8;
                            lVar18 = lVar11;
                          }
                          else {
                            lVar22 = 0x17ffffffe8;
                            lVar13 = *(long *)(*(long *)(lVar11 + -8) + 0x17ffffffe8);
                            lVar18 = *(long *)(lVar11 + -8);
                          }
                        }
                        else {
                          uVar23 = *(uint *)(lVar11 + 0x38);
                          bVar2 = *(byte *)(lVar11 + 0x17) & 0x40;
                          if (bVar2 == 0) {
                            uVar16 = 0;
                            lVar18 = lVar11 + (ulong)uVar23 * 0x18 + uVar7 * -0x18;
                            do {
                              if (lVar20 == *(long *)(lVar18 + 8)) {
                                lVar22 = (ulong)uVar16 * 0x18;
                                goto LAB_009bc670;
                              }
                              uVar16 = uVar16 + 1;
                              lVar18 = lVar18 + 8;
                            } while (uVar16 != uVar5);
                          }
                          else {
                            uVar16 = 0;
                            lVar18 = *(long *)(lVar11 + -8) + (ulong)uVar23 * 0x18;
                            do {
                              if (lVar20 == *(long *)(lVar18 + 8)) {
                                lVar22 = (ulong)uVar16 * 0x18;
                                goto LAB_009bc670;
                              }
                              uVar16 = uVar16 + 1;
                              lVar18 = lVar18 + 8;
                            } while (uVar5 != uVar16);
                          }
                          lVar22 = 0x17ffffffe8;
LAB_009bc670:
                          if (bVar2 == 0) {
                            uVar16 = 0;
                            lVar13 = *(long *)(lVar11 + lVar22 + uVar7 * -0x18);
                            do {
                              if (lVar24 == *(long *)(lVar11 + (ulong)uVar23 * 0x18 + 8 +
                                                               (ulong)uVar16 * 8 + uVar7 * -0x18)) {
                                lVar22 = (ulong)uVar16 * 0x18;
                                lVar18 = lVar11 + uVar7 * -0x18;
                                goto LAB_009bc6a8;
                              }
                              uVar16 = uVar16 + 1;
                            } while (uVar5 != uVar16);
                            lVar22 = 0x17ffffffe8;
                            lVar18 = lVar11 + uVar7 * -0x18;
                          }
                          else {
                            lVar18 = *(long *)(lVar11 + -8);
                            uVar16 = 0;
                            lVar13 = *(long *)(lVar18 + lVar22);
                            do {
                              if (lVar24 == *(long *)(lVar18 + (ulong)uVar23 * 0x18 + 8 +
                                                               (ulong)uVar16 * 8)) {
                                lVar22 = (ulong)uVar16 * 0x18;
                                goto LAB_009bc6a8;
                              }
                              uVar16 = uVar16 + 1;
                            } while (uVar5 != uVar16);
                            lVar22 = 0x17ffffffe8;
                          }
                        }
LAB_009bc6a8:
                        if (lVar13 != *(long *)(lVar18 + lVar22)) {
                          if (auVar26._8_8_ != lVar11) goto LAB_009bc6bc;
                          break;
                        }
                        lVar18 = *(long *)(lVar11 + 0x20);
                        if (lVar18 == 0) goto LAB_009bc75c;
                        lVar11 = 0;
                        if (*(char *)(lVar18 + -8) == 'N') {
                          lVar11 = lVar18 + -0x18;
                        }
                      }
                      FUN_009b8034(local_378,&local_230,lVar24);
LAB_009bc6bc:
                      lVar11 = local_380;
                    }
                    local_380 = *(long *)(lVar11 + 8);
                    FUN_009bb0e4(&local_380);
                    lVar11 = local_380;
                  }
                  iVar6 = FUN_009b80e4(&local_230,lVar10);
                  if (iVar6 == 0) {
                    uVar7 = FUN_00d4bff8(*(undefined8 *)(param_1 + 0x60),lVar10);
                    local_378[0] = FUN_00d4bff8(*(undefined8 *)(param_1 + 0x60),lVar20);
                    if (local_228 == local_230) {
                      plVar9 = local_228 + local_220._4_4_;
                      plVar15 = plVar9;
                      uVar5 = local_220._4_4_;
                      if (local_228 != plVar9) goto LAB_009bc8dc;
LAB_009bc9dc:
                      plVar15 = plVar9;
                      plVar25 = plVar9;
                    }
                    else {
                      plVar9 = local_228 + (local_220 & 0xffffffff);
                      plVar15 = plVar9;
                      uVar5 = (uint)local_220;
                      if (local_228 == plVar9) goto LAB_009bc9dc;
LAB_009bc8dc:
                      plVar25 = local_228;
                      if (*local_228 + 2U < 2) {
                        do {
                          plVar25 = plVar25 + 1;
                          if (plVar15 == plVar25) break;
                        } while (*plVar25 + 2U < 2);
                        if (local_228 == local_230) {
                          uVar5 = local_220._4_4_;
                        }
                        else {
                          uVar5 = (uint)local_220;
                        }
                      }
                      else {
                      }
                      plVar9 = local_228 + uVar5;
                    }
LAB_009bc8f4:
                    if (plVar9 != plVar25) {
                      lVar24 = *plVar25;
                      lVar11 = FUN_00e7d608(lVar24);
                      if ((lVar10 == lVar11) && (lVar11 = FUN_009bb8f4(lVar24), lVar8 == lVar11)) {
                        uVar19 = FUN_00d4bff8(*(undefined8 *)(param_1 + 0x60),lVar24);
                        FUN_00fe3480(local_378,uVar19);
                      }
                      do {
                        plVar25 = plVar25 + 1;
                        if (plVar15 == plVar25) break;
                      } while (*plVar25 + 2U < 2);
                      goto LAB_009bc8f4;
                    }
                    bVar1 = uVar7 <= (ulong)DAT_013e8c38 * local_378[0];
                    if (local_230 != local_228) {
                      free(local_228);
                    }
                  }
                  else {
                    bVar1 = true;
                    if (local_230 == local_228) goto LAB_009bc068;
                    free(local_228);
                  }
                  if (!bVar1) goto LAB_009bc0a8;
                }
              }
            }
LAB_009bc068:
            lVar8 = FUN_00e7d0bc(lVar20);
            lVar8 = *(long *)(lVar8 + -0x18);
            lVar10 = FUN_00e7d574();
            if ((lVar8 == lVar10) || (lVar10 == 0)) {
              auVar26 = FUN_00e7d928(lVar8);
              lVar10 = auVar26._0_8_;
              while (lVar10 != auVar26._8_8_) {
                uVar7 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                iVar6 = (int)uVar7;
                if (iVar6 != 0) {
                  lVar11 = (ulong)*(uint *)(lVar10 + 0x38) * 0x18;
                  if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                    iVar14 = 0;
                    lVar11 = lVar10 + lVar11 + uVar7 * -0x18;
                    do {
                      if (lVar20 == *(long *)(lVar11 + 8)) goto LAB_009bc274;
                      iVar14 = iVar14 + 1;
                      lVar11 = lVar11 + 8;
                    } while (iVar14 != iVar6);
                  }
                  else {
                    iVar14 = 0;
                    lVar11 = *(long *)(lVar10 + -8) + lVar11;
                    do {
                      if (lVar20 == *(long *)(lVar11 + 8)) goto LAB_009bc274;
                      iVar14 = iVar14 + 1;
                      lVar11 = lVar11 + 8;
                    } while (iVar6 != iVar14);
                  }
                }
                iVar14 = -1;
LAB_009bc274:
                lVar11 = FUN_00ed0ec4(lVar10,iVar14,0);
                if ((*(char *)(lVar11 + 0x10) == 'N') && (lVar20 == *(long *)(lVar11 + 0x28))) {
                  uVar5 = *(uint *)(lVar11 + 0x14) & 0xfffffff;
                  if (uVar5 != 0) {
                    lVar18 = 0;
                    lVar24 = 0;
                    uVar23 = 0;
                    do {
                      if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                        uVar7 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                        lVar22 = lVar11 + uVar7 * -0x18;
                        uVar21 = *(undefined8 *)(lVar11 + lVar18 + uVar7 * -0x18);
                      }
                      else {
                        lVar22 = *(long *)(lVar11 + -8);
                        uVar21 = *(undefined8 *)(lVar22 + lVar18);
                      }
                      uVar16 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                      uVar19 = *(undefined8 *)
                                (lVar22 + lVar24 + (ulong)*(uint *)(lVar11 + 0x38) * 0x18 + 8);
                      if (uVar16 == *(uint *)(lVar10 + 0x38)) {
                        FUN_00ed10c4(lVar10);
                        uVar16 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                      }
                      uVar16 = uVar16 + 1 & 0xfffffff;
                      *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar16;
                      if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                        lVar22 = lVar10 + (ulong)uVar16 * -0x18;
                      }
                      else {
                        lVar22 = *(long *)(lVar10 + -8);
                      }
                      FUN_00780f44(lVar22 + (ulong)(uVar16 - 1) * 0x18,uVar21);
                      uVar7 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                      if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                        lVar22 = lVar10 + uVar7 * -0x18;
                      }
                      else {
                        lVar22 = *(long *)(lVar10 + -8);
                      }
                      uVar23 = uVar23 + 1;
                      lVar24 = lVar24 + 8;
                      lVar18 = lVar18 + 0x18;
                      *(undefined8 *)
                       (lVar22 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 +
                                 (ulong)((int)uVar7 - 1) * 8) = uVar19;
                    } while (uVar5 != uVar23);
                  }
                }
                else {
                  lVar24 = *(long *)(lVar20 + 0x30);
                  if (lVar24 == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0x9bc564);
                    (*pcVar4)();
                  }
                  if ((*(char *)(lVar24 + -8) == 'N') && (lVar24 + -0x18 != 0)) {
                    uVar5 = *(uint *)(lVar24 + -4) & 0xfffffff;
                    if (uVar5 != 0) {
                      lVar18 = 0;
                      lVar22 = ((ulong)(uVar5 - 1) + 1) * 8;
                      do {
                        while( true ) {
                          if ((*(byte *)(lVar24 + -1) >> 6 & 1) == 0) {
                            lVar13 = lVar24 + -0x18 +
                                     ((ulong)*(uint *)(lVar24 + -4) & 0xfffffff) * -0x18;
                          }
                          else {
                            lVar13 = *(long *)(lVar24 + -0x20);
                          }
                          uVar5 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                          uVar21 = *(undefined8 *)
                                    (lVar13 + lVar18 + (ulong)*(uint *)(lVar24 + 0x20) * 0x18 + 8);
                          if (uVar5 == *(uint *)(lVar10 + 0x38)) {
                            FUN_00ed10c4(lVar10);
                            uVar5 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                          }
                          uVar5 = uVar5 + 1 & 0xfffffff;
                          *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar5;
                          if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                            lVar13 = lVar10 + (ulong)uVar5 * -0x18;
                          }
                          else {
                            lVar13 = *(long *)(lVar10 + -8);
                          }
                          FUN_00780f44(lVar13 + (ulong)(uVar5 - 1) * 0x18,lVar11);
                          uVar7 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                          uVar5 = (int)uVar7 - 1;
                          if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) != 0) break;
                          lVar18 = lVar18 + 8;
                          *(undefined8 *)
                           (lVar10 + uVar7 * -0x18 +
                           (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)uVar5 * 8) = uVar21;
                          if (lVar18 == lVar22) goto LAB_009bc3a0;
                        }
                        lVar18 = lVar18 + 8;
                        *(undefined8 *)
                         (*(long *)(lVar10 + -8) +
                         (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)uVar5 * 8) = uVar21;
                      } while (lVar18 != lVar22);
                    }
                  }
                  else {
                    local_230 = *(long **)(lVar20 + 8);
                    FUN_009bb0e4(&local_230);
                    while (local_230 != (long *)0x0) {
                      lVar24 = FUN_00f0b6b8();
                      FUN_0078117c(lVar10,lVar11,*(undefined8 *)(lVar24 + 0x28));
                      local_230 = (long *)local_230[1];
                      FUN_009bb0e4(&local_230);
                    }
                  }
                }
LAB_009bc3a0:
                lVar11 = *(long *)(lVar10 + 0x20);
                if (lVar11 == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x9bc55c);
                  (*pcVar4)();
                }
                lVar10 = 0;
                if (*(char *)(lVar11 + -8) == 'N') {
                  lVar10 = lVar11 + -0x18;
                }
              }
              uVar21 = 1;
              FUN_00f11284(lVar20,lVar8);
              FUN_00e7e2e0(lVar20);
              FUN_007a21bc(&PTR_s_codegenprepare_013babe0);
            }
            else {
              uVar21 = 1;
              FUN_00cb3aa0(lVar8,0,0,0,0);
            }
          }
          else {
            lVar10 = FUN_00e7d574(lVar20);
            if (lVar10 != 0) {
              FUN_00e7d574(lVar20);
              lVar10 = FUN_00e7d818();
              if (lVar10 != 0) goto LAB_009bc040;
            }
          }
        }
LAB_009bc0a8:
        puVar3 = local_190;
        puVar17 = puVar17 + 0x18;
      } while (puVar17 != puVar12);
      puVar12 = local_190 + (ulong)local_188 * 0x18;
      if (puVar12 == local_190) {
      }
      else {
        do {
          puVar17 = puVar12 + -0x18;
          lVar20 = *(long *)(puVar12 + -8);
          if ((lVar20 != 0 && lVar20 != -8) && (lVar20 != -0x10)) {
            FUN_00f0f6e0(puVar17);
          }
          puVar12 = puVar17;
        } while (puVar17 != puVar3);
        puVar12 = local_190;
      }
      goto LAB_009bc118;
    }
  }
  uVar21 = 0;
  puVar12 = local_190;
LAB_009bc118:
  if (puVar12 != auStack_180) {
    free(puVar12);
  }
  if (local_360 != auStack_350) {
    free(local_360);
  }
  if (local_2d0 != local_2c8) {
    free(local_2c8);
  }
  return uVar21;
}

