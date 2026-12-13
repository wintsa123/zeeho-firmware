// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00375640
// address: 0x375640
// body: available
// range: 0x375640-0x375f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00375640(long param_1,long param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  int *piVar29;
  undefined8 uVar30;
  long lVar31;
  int iVar32;
  int *piVar33;
  long lVar34;
  int local_118;
  int *local_110;
  long local_108;
  int local_f8;
  int *local_e0;
  long local_d8;
  int local_cc;
  int *local_b8;
  long local_b0;
  int local_a0;
  int *local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  long local_78;
  int local_6c;
  long local_68;
  long local_60;
  long local_50;
  int local_38;
  int local_34;
  int local_28;
  int local_18;
  int local_14;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x3c) == 8) {
    iVar3 = *(int *)(param_1 + 0x20);
    lVar20 = *(long *)(param_1 + 0x18);
    if (iVar3 != 0) {
      uVar27 = (ulong)param_6;
      uVar15 = 1 << (ulong)(param_6 & 0x1f);
      bVar16 = (byte)uVar15;
      iVar18 = *(int *)(lVar20 + 0x3c);
      local_18 = *(int *)(lVar20 + 0x38);
      local_38 = 0;
      local_90 = param_3;
      local_68 = param_2;
      if (iVar18 == 8) goto LAB_00375808;
      do {
        if (iVar18 == 10) {
          *(long *)(local_90 + 2) = lVar20;
          if ((*(byte *)(lVar20 + 0x85) & uVar15) == 0) {
            *local_90 = -1;
            local_90[1] = -1;
          }
          else {
            iVar18 = local_18 + iVar2 + local_38;
            *local_90 = iVar18;
            local_90[1] = iVar18;
          }
          *(int **)(local_68 + uVar27 * 8) = local_90;
          *(byte *)(local_68 + 0x34) = *(byte *)(local_68 + 0x34) | bVar16;
          uVar17 = FUN_003837e0();
          *(undefined4 *)(local_68 + 0x38) = uVar17;
          *param_4 = *param_4 + 1;
        }
        while( true ) {
          local_90 = local_90 + 4;
          local_38 = local_38 + 1;
          local_68 = local_68 + 0x48;
          if (local_38 == iVar3) {
            return;
          }
          iVar18 = *(int *)(lVar20 + 0x3c);
          local_18 = *(int *)(lVar20 + 0x38);
          if (iVar18 != 8) break;
LAB_00375808:
          iVar18 = *(int *)(lVar20 + 0x20);
          lVar21 = *(long *)(lVar20 + 0x18);
          if (iVar18 != 0) {
            local_60 = local_68;
            local_88 = local_90;
            local_34 = 0;
            do {
              iVar4 = *(int *)(lVar21 + 0x38);
              if (*(int *)(lVar21 + 0x3c) == 8) {
                iVar5 = *(int *)(lVar21 + 0x20);
                lVar22 = *(long *)(lVar21 + 0x18);
                if (iVar5 != 0) {
                  local_50 = local_60;
                  local_80 = local_88;
                  iVar19 = *(int *)(lVar22 + 0x3c);
                  local_14 = *(int *)(lVar22 + 0x38);
                  local_28 = 0;
                  if (iVar19 == 8) goto LAB_003759fc;
                  do {
                    if (iVar19 == 10) {
                      *(long *)(local_80 + 2) = lVar22;
                      if ((*(byte *)(lVar22 + 0x85) & uVar15) == 0) {
                        *local_80 = -1;
                        local_80[1] = -1;
                      }
                      else {
                        iVar19 = local_14 + iVar4 + local_28;
                        *local_80 = iVar19;
                        local_80[1] = iVar19;
                      }
                      *(int **)(local_50 + uVar27 * 8) = local_80;
                      *(byte *)(local_50 + 0x34) = *(byte *)(local_50 + 0x34) | bVar16;
                      uVar17 = FUN_003837e0();
                      *(undefined4 *)(local_50 + 0x38) = uVar17;
                      *param_4 = *param_4 + 1;
                    }
                    while( true ) {
                      local_80 = local_80 + 4;
                      local_28 = local_28 + 1;
                      local_50 = local_50 + 0x48;
                      if (local_28 == iVar5) goto LAB_003758b0;
                      iVar19 = *(int *)(lVar22 + 0x3c);
                      local_14 = *(int *)(lVar22 + 0x38);
                      if (iVar19 != 8) break;
LAB_003759fc:
                      iVar19 = *(int *)(lVar22 + 0x20);
                      lVar23 = *(long *)(lVar22 + 0x18);
                      if (iVar19 != 0) {
                        local_78 = local_50;
                        local_98 = local_80;
                        local_6c = 0;
                        do {
                          iVar6 = *(int *)(lVar23 + 0x38);
                          if (*(int *)(lVar23 + 0x3c) == 8) {
                            iVar7 = *(int *)(lVar23 + 0x20);
                            lVar24 = *(long *)(lVar23 + 0x18);
                            if (iVar7 != 0) {
                              local_b0 = local_78;
                              local_b8 = local_98;
                              local_a0 = 0;
                              do {
                                iVar8 = *(int *)(lVar24 + 0x38);
                                if (*(int *)(lVar24 + 0x3c) == 8) {
                                  iVar9 = *(int *)(lVar24 + 0x20);
                                  lVar25 = *(long *)(lVar24 + 0x18);
                                  if (iVar9 != 0) {
                                    local_d8 = local_b0;
                                    local_e0 = local_b8;
                                    local_cc = 0;
                                    do {
                                      iVar10 = *(int *)(lVar25 + 0x38);
                                      if (*(int *)(lVar25 + 0x3c) == 8) {
                                        iVar11 = *(int *)(lVar25 + 0x20);
                                        lVar26 = *(long *)(lVar25 + 0x18);
                                        if (iVar11 != 0) {
                                          local_108 = local_d8;
                                          local_110 = local_e0;
                                          local_f8 = 0;
                                          do {
                                            iVar12 = *(int *)(lVar26 + 0x38);
                                            if (*(int *)(lVar26 + 0x3c) == 8) {
                                              iVar13 = *(int *)(lVar26 + 0x20);
                                              lVar31 = *(long *)(lVar26 + 0x18);
                                              if (iVar13 != 0) {
                                                local_118 = 0;
                                                lVar28 = local_108;
                                                piVar29 = local_110;
                                                do {
                                                  iVar32 = *(int *)(lVar31 + 0x38);
                                                  if (*(int *)(lVar31 + 0x3c) == 8) {
                                                    iVar14 = *(int *)(lVar31 + 0x20);
                                                    uVar30 = *(undefined8 *)(lVar31 + 0x18);
                                                    if (iVar14 != 0) {
                                                      piVar33 = piVar29;
                                                      lVar34 = lVar28;
                                                      do {
                                                        lVar1 = lVar34 + 0x48;
                                                        FUN_00375640(uVar30,lVar34,piVar33,param_4,
                                                                     iVar32,param_6);
                                                        piVar33 = piVar33 + 4;
                                                        lVar34 = lVar1;
                                                        iVar32 = iVar32 + 1;
                                                      } while (lVar1 != lVar28 + (ulong)(iVar14 - 1)
                                                                                 * 0x48 + 0x48);
                                                    }
                                                  }
                                                  else if (*(int *)(lVar31 + 0x3c) == 10) {
                                                    *(long *)(piVar29 + 2) = lVar31;
                                                    if ((*(byte *)(lVar31 + 0x85) & uVar15) == 0) {
                                                      *piVar29 = -1;
                                                      piVar29[1] = -1;
                                                    }
                                                    else {
                                                      iVar32 = iVar32 + iVar12 + local_118;
                                                      *piVar29 = iVar32;
                                                      piVar29[1] = iVar32;
                                                    }
                                                    *(int **)(lVar28 + uVar27 * 8) = piVar29;
                                                    *(byte *)(lVar28 + 0x34) =
                                                         *(byte *)(lVar28 + 0x34) | bVar16;
                                                    uVar17 = FUN_003837e0();
                                                    *(undefined4 *)(lVar28 + 0x38) = uVar17;
                                                    *param_4 = *param_4 + 1;
                                                  }
                                                  piVar29 = piVar29 + 4;
                                                  lVar28 = lVar28 + 0x48;
                                                  local_118 = local_118 + 1;
                                                } while (local_118 != iVar13);
                                              }
                                            }
                                            else if (*(int *)(lVar26 + 0x3c) == 10) {
                                              *(long *)(local_110 + 2) = lVar26;
                                              if ((*(byte *)(lVar26 + 0x85) & uVar15) == 0) {
                                                *local_110 = -1;
                                                local_110[1] = -1;
                                              }
                                              else {
                                                iVar12 = iVar12 + iVar10 + local_f8;
                                                *local_110 = iVar12;
                                                local_110[1] = iVar12;
                                              }
                                              *(int **)(local_108 + uVar27 * 8) = local_110;
                                              *(byte *)(local_108 + 0x34) =
                                                   *(byte *)(local_108 + 0x34) | bVar16;
                                              uVar17 = FUN_003837e0();
                                              *(undefined4 *)(local_108 + 0x38) = uVar17;
                                              *param_4 = *param_4 + 1;
                                            }
                                            local_110 = local_110 + 4;
                                            local_f8 = local_f8 + 1;
                                            local_108 = local_108 + 0x48;
                                          } while (local_f8 != iVar11);
                                        }
                                      }
                                      else if (*(int *)(lVar25 + 0x3c) == 10) {
                                        *(long *)(local_e0 + 2) = lVar25;
                                        if ((*(byte *)(lVar25 + 0x85) & uVar15) == 0) {
                                          *local_e0 = -1;
                                          local_e0[1] = -1;
                                        }
                                        else {
                                          iVar10 = iVar10 + iVar8 + local_cc;
                                          *local_e0 = iVar10;
                                          local_e0[1] = iVar10;
                                        }
                                        *(int **)(local_d8 + uVar27 * 8) = local_e0;
                                        *(byte *)(local_d8 + 0x34) =
                                             *(byte *)(local_d8 + 0x34) | bVar16;
                                        uVar17 = FUN_003837e0();
                                        *(undefined4 *)(local_d8 + 0x38) = uVar17;
                                        *param_4 = *param_4 + 1;
                                      }
                                      local_e0 = local_e0 + 4;
                                      local_cc = local_cc + 1;
                                      local_d8 = local_d8 + 0x48;
                                    } while (local_cc != iVar9);
                                  }
                                }
                                else if (*(int *)(lVar24 + 0x3c) == 10) {
                                  *(long *)(local_b8 + 2) = lVar24;
                                  if ((*(byte *)(lVar24 + 0x85) & uVar15) == 0) {
                                    *local_b8 = -1;
                                    local_b8[1] = -1;
                                  }
                                  else {
                                    iVar8 = iVar8 + iVar6 + local_a0;
                                    *local_b8 = iVar8;
                                    local_b8[1] = iVar8;
                                  }
                                  *(int **)(local_b0 + uVar27 * 8) = local_b8;
                                  *(byte *)(local_b0 + 0x34) = *(byte *)(local_b0 + 0x34) | bVar16;
                                  uVar17 = FUN_003837e0();
                                  *(undefined4 *)(local_b0 + 0x38) = uVar17;
                                  *param_4 = *param_4 + 1;
                                }
                                local_b8 = local_b8 + 4;
                                local_a0 = local_a0 + 1;
                                local_b0 = local_b0 + 0x48;
                              } while (local_a0 != iVar7);
                            }
                          }
                          else if (*(int *)(lVar23 + 0x3c) == 10) {
                            *(long *)(local_98 + 2) = lVar23;
                            if ((*(byte *)(lVar23 + 0x85) & uVar15) == 0) {
                              *local_98 = -1;
                              local_98[1] = -1;
                            }
                            else {
                              iVar6 = iVar6 + local_14 + local_6c;
                              *local_98 = iVar6;
                              local_98[1] = iVar6;
                            }
                            *(int **)(local_78 + uVar27 * 8) = local_98;
                            *(byte *)(local_78 + 0x34) = *(byte *)(local_78 + 0x34) | bVar16;
                            uVar17 = FUN_003837e0();
                            *(undefined4 *)(local_78 + 0x38) = uVar17;
                            *param_4 = *param_4 + 1;
                          }
                          local_98 = local_98 + 4;
                          local_6c = local_6c + 1;
                          local_78 = local_78 + 0x48;
                        } while (local_6c != iVar19);
                      }
                    }
                  } while( true );
                }
              }
              else if (*(int *)(lVar21 + 0x3c) == 10) {
                *(long *)(local_88 + 2) = lVar21;
                if ((*(byte *)(lVar21 + 0x85) & uVar15) == 0) {
                  *local_88 = -1;
                  local_88[1] = -1;
                }
                else {
                  iVar4 = iVar4 + local_18 + local_34;
                  *local_88 = iVar4;
                  local_88[1] = iVar4;
                }
                *(int **)(local_60 + uVar27 * 8) = local_88;
                *(byte *)(local_60 + 0x34) = *(byte *)(local_60 + 0x34) | bVar16;
                uVar17 = FUN_003837e0();
                *(undefined4 *)(local_60 + 0x38) = uVar17;
                *param_4 = *param_4 + 1;
              }
LAB_003758b0:
              local_88 = local_88 + 4;
              local_34 = local_34 + 1;
              local_60 = local_60 + 0x48;
            } while (local_34 != iVar18);
          }
        }
      } while( true );
    }
  }
  else if (*(int *)(param_1 + 0x3c) == 10) {
    *(long *)(param_3 + 2) = param_1;
    if (((int)(uint)*(byte *)(param_1 + 0x85) >> (param_6 & 0x1f) & 1U) == 0) {
      *param_3 = -1;
      param_3[1] = -1;
    }
    else {
      iVar2 = iVar2 + param_5;
      *param_3 = iVar2;
      param_3[1] = iVar2;
    }
    *(int **)(param_2 + (ulong)param_6 * 8) = param_3;
    *(byte *)(param_2 + 0x34) = (byte)(1 << (ulong)(param_6 & 0x1f)) | *(byte *)(param_2 + 0x34);
    uVar17 = FUN_003837e0();
    *(undefined4 *)(param_2 + 0x38) = uVar17;
    *param_4 = *param_4 + 1;
  }
  return;
}

