// 功能：功能未能确认；可见返回表达式 iVar5 * local_54。
// rea decompile_all
// name: FUN_003f80a0
// address: 0x3f80a0
// body: available
// range: 0x3f80a0-0x3f876f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003f80a0(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined **ppuVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  long *plVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  long *local_68;
  int local_5c;
  int local_58;
  uint local_54;
  long *local_50;
  long *local_40;
  long *local_38;
  uint local_30;
  long *local_28;
  uint local_20;
  long *local_18;
  uint local_10;
  uint local_8;
  
  iVar5 = 1;
  uVar16 = *param_1;
  do {
    if (uVar16 == 10) {
      local_50 = *(long **)(param_1 + 8);
      if (local_50 == (long *)0x0) {
        return 0;
      }
      local_54 = 0;
      do {
        puVar4 = (uint *)local_50[1];
        iVar6 = 1;
        uVar16 = *puVar4;
        while (uVar16 != 10) {
          if (uVar16 != 0xc) {
            if (uVar16 < 0xd) {
              ppuVar3 = &PTR_s_unknown_0134fef0 + (ulong)uVar16 * 2;
            }
            else if (uVar16 < 0x3f) {
              ppuVar3 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar16 - 0x1b) * 2;
            }
            else {
              ppuVar3 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar16 - 0x4e) * 2;
            }
            local_30 = (uint)*(byte *)(ppuVar3 + 1);
            goto LAB_003f84a8;
          }
          puVar1 = puVar4 + 4;
          puVar4 = *(uint **)(puVar4 + 2);
          iVar6 = iVar6 * *puVar1;
          uVar16 = *puVar4;
        }
        local_40 = *(long **)(puVar4 + 8);
        if (local_40 == (long *)0x0) {
          iVar6 = 0;
        }
        else {
          local_30 = 0;
          do {
            puVar4 = (uint *)local_40[1];
            iVar7 = 1;
            uVar16 = *puVar4;
            while (uVar16 != 10) {
              if (uVar16 != 0xc) {
                if (uVar16 < 0xd) {
                  ppuVar3 = &PTR_s_unknown_0134fef0 + (ulong)uVar16 * 2;
                }
                else if (uVar16 < 0x3f) {
                  ppuVar3 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar16 - 0x1b) * 2;
                }
                else {
                  ppuVar3 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar16 - 0x4e) * 2;
                }
                local_20 = (uint)*(byte *)(ppuVar3 + 1);
                goto LAB_003f8558;
              }
              puVar1 = puVar4 + 4;
              puVar4 = *(uint **)(puVar4 + 2);
              iVar7 = iVar7 * *puVar1;
              uVar16 = *puVar4;
            }
            local_28 = *(long **)(puVar4 + 8);
            if (local_28 == (long *)0x0) {
              iVar7 = 0;
            }
            else {
              local_20 = 0;
              do {
                puVar4 = (uint *)local_28[1];
                iVar8 = 1;
                uVar16 = *puVar4;
                while (uVar16 != 10) {
                  if (uVar16 != 0xc) {
                    if (uVar16 < 0xd) {
                      local_10 = (uint)(byte)(&DAT_0134fef8)[(ulong)uVar16 * 0x10];
                    }
                    else if (uVar16 < 0x3f) {
                      local_10 = (uint)(byte)(&DAT_0134ffc8)[(ulong)(uVar16 - 0x1b) * 0x10];
                    }
                    else {
                      local_10 = (uint)(byte)(&DAT_01350208)[(ulong)(uVar16 - 0x4e) * 0x10];
                    }
                    goto LAB_003f842c;
                  }
                  puVar1 = puVar4 + 4;
                  puVar4 = *(uint **)(puVar4 + 2);
                  iVar8 = iVar8 * *puVar1;
                  uVar16 = *puVar4;
                }
                local_18 = *(long **)(puVar4 + 8);
                if (local_18 == (long *)0x0) {
                  iVar8 = 0;
                }
                else {
                  local_10 = 0;
                  do {
                    puVar4 = (uint *)local_18[1];
                    iVar9 = 1;
                    uVar16 = *puVar4;
                    while (uVar16 != 10) {
                      if (uVar16 != 0xc) {
                        if (uVar16 < 0xd) {
                          local_8 = (uint)(byte)(&DAT_0134fef8)[(ulong)uVar16 * 0x10];
                        }
                        else if (uVar16 < 0x3f) {
                          local_8 = (uint)(byte)(&DAT_0134ffc8)[(ulong)(uVar16 - 0x1b) * 0x10];
                        }
                        else {
                          local_8 = (uint)(byte)(&DAT_01350208)[(ulong)(uVar16 - 0x4e) * 0x10];
                        }
                        goto LAB_003f8408;
                      }
                      puVar1 = puVar4 + 4;
                      puVar4 = *(uint **)(puVar4 + 2);
                      iVar9 = iVar9 * *puVar1;
                      uVar16 = *puVar4;
                    }
                    local_38 = *(long **)(puVar4 + 8);
                    if (local_38 == (long *)0x0) {
                      iVar9 = 0;
                    }
                    else {
                      local_8 = 0;
                      do {
                        puVar4 = (uint *)local_38[1];
                        iVar10 = 1;
                        uVar16 = *puVar4;
                        while (uVar16 != 10) {
                          if (uVar16 != 0xc) {
                            if (uVar16 < 0xd) {
                              ppuVar3 = &PTR_s_unknown_0134fef0 + (ulong)uVar16 * 2;
                            }
                            else if (uVar16 < 0x3f) {
                              ppuVar3 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar16 - 0x1b) * 2
                              ;
                            }
                            else {
                              ppuVar3 = &PTR_s_isamplerCubeArray_01350200 +
                                        (ulong)(uVar16 - 0x4e) * 2;
                            }
                            local_58 = iVar10 * (uint)*(byte *)(ppuVar3 + 1);
                            goto LAB_003f83ec;
                          }
                          puVar1 = puVar4 + 4;
                          puVar4 = *(uint **)(puVar4 + 2);
                          iVar10 = iVar10 * *puVar1;
                          uVar16 = *puVar4;
                        }
                        local_68 = *(long **)(puVar4 + 8);
                        if (local_68 == (long *)0x0) {
                          local_58 = 0;
                        }
                        else {
                          local_58 = 0;
                          do {
                            puVar4 = (uint *)local_68[1];
                            local_5c = 1;
                            uVar16 = *puVar4;
                            while (uVar16 != 10) {
                              if (uVar16 != 0xc) {
                                if (uVar16 < 0xd) {
                                  uVar16 = (uint)(byte)(&DAT_0134fef8)[(ulong)uVar16 * 0x10];
                                }
                                else if (uVar16 < 0x3f) {
                                  uVar16 = (uint)(byte)(&DAT_0134ffc8)
                                                       [(ulong)(uVar16 - 0x1b) * 0x10];
                                }
                                else {
                                  uVar16 = (uint)(byte)(&DAT_01350208)
                                                       [(ulong)(uVar16 - 0x4e) * 0x10];
                                }
                                goto LAB_003f83bc;
                              }
                              puVar1 = puVar4 + 4;
                              puVar4 = *(uint **)(puVar4 + 2);
                              local_5c = local_5c * *puVar1;
                              uVar16 = *puVar4;
                            }
                            plVar15 = *(long **)(puVar4 + 8);
                            if (plVar15 == (long *)0x0) {
                              local_5c = 0;
                            }
                            else {
                              uVar16 = 0;
                              do {
                                puVar4 = (uint *)plVar15[1];
                                iVar17 = 1;
                                uVar14 = *puVar4;
                                while (uVar14 != 10) {
                                  if (uVar14 != 0xc) {
                                    if (uVar14 < 0xd) {
                                      uVar14 = (uint)(byte)(&DAT_0134fef8)[(ulong)uVar14 * 0x10];
                                    }
                                    else if (uVar14 < 0x3f) {
                                      uVar14 = (uint)(byte)(&DAT_0134ffc8)
                                                           [(ulong)(uVar14 - 0x1b) * 0x10];
                                    }
                                    else {
                                      uVar14 = (uint)(byte)(&DAT_01350208)
                                                           [(ulong)(uVar14 - 0x4e) * 0x10];
                                    }
                                    goto LAB_003f83ac;
                                  }
                                  puVar1 = puVar4 + 4;
                                  puVar4 = *(uint **)(puVar4 + 2);
                                  iVar17 = iVar17 * *puVar1;
                                  uVar14 = *puVar4;
                                }
                                plVar13 = *(long **)(puVar4 + 8);
                                if (plVar13 == (long *)0x0) {
                                  iVar17 = 0;
                                }
                                else {
                                  uVar14 = 0;
                                  do {
                                    puVar4 = (uint *)plVar13[1];
                                    iVar18 = 1;
                                    uVar12 = *puVar4;
                                    while (uVar12 != 10) {
                                      if (uVar12 != 0xc) {
                                        if (uVar12 < 0xd) {
                                          uVar12 = (uint)(byte)(&DAT_0134fef8)[(ulong)uVar12 * 0x10]
                                          ;
                                        }
                                        else if (uVar12 < 0x3f) {
                                          uVar12 = (uint)(byte)(&DAT_0134ffc8)
                                                               [(ulong)(uVar12 - 0x1b) * 0x10];
                                        }
                                        else {
                                          uVar12 = (uint)(byte)(&DAT_01350208)
                                                               [(ulong)(uVar12 - 0x4e) * 0x10];
                                        }
                                        goto LAB_003f839c;
                                      }
                                      puVar1 = puVar4 + 4;
                                      puVar4 = *(uint **)(puVar4 + 2);
                                      iVar18 = iVar18 * *puVar1;
                                      uVar12 = *puVar4;
                                    }
                                    plVar11 = *(long **)(puVar4 + 8);
                                    if (plVar11 == (long *)0x0) {
                                      iVar18 = 0;
                                    }
                                    else {
                                      uVar12 = 0;
                                      do {
                                        iVar2 = FUN_003f80a0(plVar11[1]);
                                        plVar11 = (long *)*plVar11;
                                        uVar12 = uVar12 + iVar2;
                                      } while (plVar11 != (long *)0x0);
LAB_003f839c:
                                      iVar18 = iVar18 * uVar12;
                                    }
                                    plVar13 = (long *)*plVar13;
                                    uVar14 = uVar14 + iVar18;
                                  } while (plVar13 != (long *)0x0);
LAB_003f83ac:
                                  iVar17 = iVar17 * uVar14;
                                }
                                plVar15 = (long *)*plVar15;
                                uVar16 = uVar16 + iVar17;
                              } while (plVar15 != (long *)0x0);
LAB_003f83bc:
                              local_5c = local_5c * uVar16;
                            }
                            local_68 = (long *)*local_68;
                            local_58 = local_58 + local_5c;
                          } while (local_68 != (long *)0x0);
                          local_58 = local_58 * iVar10;
                        }
LAB_003f83ec:
                        local_38 = (long *)*local_38;
                        local_8 = local_8 + local_58;
                      } while (local_38 != (long *)0x0);
LAB_003f8408:
                      iVar9 = iVar9 * local_8;
                    }
                    local_18 = (long *)*local_18;
                    local_10 = local_10 + iVar9;
                  } while (local_18 != (long *)0x0);
LAB_003f842c:
                  iVar8 = iVar8 * local_10;
                }
                local_28 = (long *)*local_28;
                local_20 = local_20 + iVar8;
              } while (local_28 != (long *)0x0);
LAB_003f8558:
              iVar7 = iVar7 * local_20;
            }
            local_40 = (long *)*local_40;
            local_30 = local_30 + iVar7;
          } while (local_40 != (long *)0x0);
LAB_003f84a8:
          iVar6 = iVar6 * local_30;
        }
        local_50 = (long *)*local_50;
        local_54 = local_54 + iVar6;
      } while (local_50 != (long *)0x0);
LAB_003f8470:
      return iVar5 * local_54;
    }
    if (uVar16 != 0xc) {
      if (uVar16 < 0xd) {
        ppuVar3 = &PTR_s_unknown_0134fef0 + (ulong)uVar16 * 2;
      }
      else if (uVar16 < 0x3f) {
        ppuVar3 = &PTR_s_sampler1DShadow_0134ffc0 + (ulong)(uVar16 - 0x1b) * 2;
      }
      else {
        ppuVar3 = &PTR_s_isamplerCubeArray_01350200 + (ulong)(uVar16 - 0x4e) * 2;
      }
      local_54 = (uint)*(byte *)(ppuVar3 + 1);
      goto LAB_003f8470;
    }
    puVar4 = param_1 + 4;
    param_1 = *(uint **)(param_1 + 2);
    iVar5 = iVar5 * *puVar4;
    uVar16 = *param_1;
  } while( true );
}

