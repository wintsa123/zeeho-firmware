// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00374cc0
// address: 0x374cc0
// body: available
// range: 0x374cc0-0x37562f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374cc0(long param_1,long param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  int *piVar31;
  undefined8 uVar32;
  long lVar33;
  int *piVar34;
  long lVar35;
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
  uint local_1c;
  uint local_14;
  
  uVar9 = *(ushort *)(param_1 + 0x3a);
  if (*(int *)(param_1 + 0x3c) == 8) {
    iVar2 = *(int *)(param_1 + 0x20);
    lVar22 = *(long *)(param_1 + 0x18);
    if (iVar2 != 0) {
      uVar29 = (ulong)param_6;
      uVar16 = 1 << (ulong)(param_6 & 0x1f);
      bVar18 = (byte)uVar16;
      iVar20 = *(int *)(lVar22 + 0x3c);
      local_38 = 0;
      local_1c = (uint)*(ushort *)(lVar22 + 0x3a);
      local_90 = param_3;
      local_68 = param_2;
      if (iVar20 == 8) goto LAB_00374e90;
      do {
        if (iVar20 == 10) {
          *(long *)(local_90 + 2) = lVar22;
          if ((*(byte *)(lVar22 + 0x85) & uVar16) == 0) {
            *local_90 = -1;
            local_90[1] = -1;
          }
          else {
            *local_90 = *param_4;
            local_90[1] = local_1c + uVar9 + local_38;
          }
          *param_4 = *param_4 + 1;
          *(int **)(local_68 + uVar29 * 8) = local_90;
          *(byte *)(local_68 + 0x34) = *(byte *)(local_68 + 0x34) | bVar18;
          uVar19 = FUN_003837e0();
          *(undefined4 *)(local_68 + 0x38) = uVar19;
        }
        while( true ) {
          local_90 = local_90 + 4;
          local_38 = local_38 + 1;
          local_68 = local_68 + 0x48;
          if (local_38 == iVar2) {
            return;
          }
          iVar20 = *(int *)(lVar22 + 0x3c);
          local_1c = (uint)*(ushort *)(lVar22 + 0x3a);
          if (iVar20 != 8) break;
LAB_00374e90:
          iVar20 = *(int *)(lVar22 + 0x20);
          lVar23 = *(long *)(lVar22 + 0x18);
          if (iVar20 != 0) {
            local_60 = local_68;
            local_88 = local_90;
            local_34 = 0;
            do {
              uVar10 = *(ushort *)(lVar23 + 0x3a);
              if (*(int *)(lVar23 + 0x3c) == 8) {
                iVar3 = *(int *)(lVar23 + 0x20);
                lVar24 = *(long *)(lVar23 + 0x18);
                if (iVar3 != 0) {
                  local_50 = local_60;
                  local_80 = local_88;
                  iVar21 = *(int *)(lVar24 + 0x3c);
                  local_28 = 0;
                  local_14 = (uint)*(ushort *)(lVar24 + 0x3a);
                  if (iVar21 == 8) goto LAB_0037508c;
                  do {
                    if (iVar21 == 10) {
                      *(long *)(local_80 + 2) = lVar24;
                      if ((*(byte *)(lVar24 + 0x85) & uVar16) == 0) {
                        *local_80 = -1;
                        local_80[1] = -1;
                      }
                      else {
                        *local_80 = *param_4;
                        local_80[1] = local_14 + uVar10 + local_28;
                      }
                      *param_4 = *param_4 + 1;
                      *(int **)(local_50 + uVar29 * 8) = local_80;
                      *(byte *)(local_50 + 0x34) = *(byte *)(local_50 + 0x34) | bVar18;
                      uVar19 = FUN_003837e0();
                      *(undefined4 *)(local_50 + 0x38) = uVar19;
                    }
                    while( true ) {
                      local_80 = local_80 + 4;
                      local_28 = local_28 + 1;
                      local_50 = local_50 + 0x48;
                      if (local_28 == iVar3) goto LAB_00374f3c;
                      iVar21 = *(int *)(lVar24 + 0x3c);
                      local_14 = (uint)*(ushort *)(lVar24 + 0x3a);
                      if (iVar21 != 8) break;
LAB_0037508c:
                      iVar21 = *(int *)(lVar24 + 0x20);
                      lVar25 = *(long *)(lVar24 + 0x18);
                      if (iVar21 != 0) {
                        local_78 = local_50;
                        local_98 = local_80;
                        local_6c = 0;
                        do {
                          uVar11 = *(ushort *)(lVar25 + 0x3a);
                          if (*(int *)(lVar25 + 0x3c) == 8) {
                            iVar4 = *(int *)(lVar25 + 0x20);
                            lVar26 = *(long *)(lVar25 + 0x18);
                            if (iVar4 != 0) {
                              local_b0 = local_78;
                              local_b8 = local_98;
                              local_a0 = 0;
                              do {
                                uVar12 = *(ushort *)(lVar26 + 0x3a);
                                if (*(int *)(lVar26 + 0x3c) == 8) {
                                  iVar5 = *(int *)(lVar26 + 0x20);
                                  lVar27 = *(long *)(lVar26 + 0x18);
                                  if (iVar5 != 0) {
                                    local_d8 = local_b0;
                                    local_e0 = local_b8;
                                    local_cc = 0;
                                    do {
                                      uVar13 = *(ushort *)(lVar27 + 0x3a);
                                      if (*(int *)(lVar27 + 0x3c) == 8) {
                                        iVar6 = *(int *)(lVar27 + 0x20);
                                        lVar28 = *(long *)(lVar27 + 0x18);
                                        if (iVar6 != 0) {
                                          local_108 = local_d8;
                                          local_110 = local_e0;
                                          local_f8 = 0;
                                          do {
                                            uVar14 = *(ushort *)(lVar28 + 0x3a);
                                            if (*(int *)(lVar28 + 0x3c) == 8) {
                                              iVar7 = *(int *)(lVar28 + 0x20);
                                              lVar33 = *(long *)(lVar28 + 0x18);
                                              if (iVar7 != 0) {
                                                local_118 = 0;
                                                lVar30 = local_108;
                                                piVar31 = local_110;
                                                do {
                                                  uVar15 = *(ushort *)(lVar33 + 0x3a);
                                                  if (*(int *)(lVar33 + 0x3c) == 8) {
                                                    iVar8 = *(int *)(lVar33 + 0x20);
                                                    uVar32 = *(undefined8 *)(lVar33 + 0x18);
                                                    if (iVar8 != 0) {
                                                      piVar34 = piVar31;
                                                      lVar35 = lVar30;
                                                      uVar17 = (uint)uVar15;
                                                      do {
                                                        lVar1 = lVar35 + 0x48;
                                                        FUN_00374cc0(uVar32,lVar35,piVar34,param_4,
                                                                     uVar17,param_6);
                                                        piVar34 = piVar34 + 4;
                                                        lVar35 = lVar1;
                                                        uVar17 = uVar17 + 1;
                                                      } while (lVar1 != lVar30 + (ulong)(iVar8 - 1)
                                                                                 * 0x48 + 0x48);
                                                    }
                                                  }
                                                  else if (*(int *)(lVar33 + 0x3c) == 10) {
                                                    *(long *)(piVar31 + 2) = lVar33;
                                                    if ((*(byte *)(lVar33 + 0x85) & uVar16) == 0) {
                                                      *piVar31 = -1;
                                                      piVar31[1] = -1;
                                                    }
                                                    else {
                                                      *piVar31 = *param_4;
                                                      piVar31[1] = (uint)uVar15 + (uint)uVar14 +
                                                                   local_118;
                                                    }
                                                    *param_4 = *param_4 + 1;
                                                    *(int **)(lVar30 + uVar29 * 8) = piVar31;
                                                    *(byte *)(lVar30 + 0x34) =
                                                         *(byte *)(lVar30 + 0x34) | bVar18;
                                                    uVar19 = FUN_003837e0();
                                                    *(undefined4 *)(lVar30 + 0x38) = uVar19;
                                                  }
                                                  piVar31 = piVar31 + 4;
                                                  lVar30 = lVar30 + 0x48;
                                                  local_118 = local_118 + 1;
                                                } while (local_118 != iVar7);
                                              }
                                            }
                                            else if (*(int *)(lVar28 + 0x3c) == 10) {
                                              *(long *)(local_110 + 2) = lVar28;
                                              if ((*(byte *)(lVar28 + 0x85) & uVar16) == 0) {
                                                *local_110 = -1;
                                                local_110[1] = -1;
                                              }
                                              else {
                                                *local_110 = *param_4;
                                                local_110[1] = (uint)uVar14 + (uint)uVar13 +
                                                               local_f8;
                                              }
                                              *param_4 = *param_4 + 1;
                                              *(int **)(local_108 + uVar29 * 8) = local_110;
                                              *(byte *)(local_108 + 0x34) =
                                                   *(byte *)(local_108 + 0x34) | bVar18;
                                              uVar19 = FUN_003837e0();
                                              *(undefined4 *)(local_108 + 0x38) = uVar19;
                                            }
                                            local_110 = local_110 + 4;
                                            local_f8 = local_f8 + 1;
                                            local_108 = local_108 + 0x48;
                                          } while (local_f8 != iVar6);
                                        }
                                      }
                                      else if (*(int *)(lVar27 + 0x3c) == 10) {
                                        *(long *)(local_e0 + 2) = lVar27;
                                        if ((*(byte *)(lVar27 + 0x85) & uVar16) == 0) {
                                          *local_e0 = -1;
                                          local_e0[1] = -1;
                                        }
                                        else {
                                          *local_e0 = *param_4;
                                          local_e0[1] = (uint)uVar13 + (uint)uVar12 + local_cc;
                                        }
                                        *param_4 = *param_4 + 1;
                                        *(int **)(local_d8 + uVar29 * 8) = local_e0;
                                        *(byte *)(local_d8 + 0x34) =
                                             *(byte *)(local_d8 + 0x34) | bVar18;
                                        uVar19 = FUN_003837e0();
                                        *(undefined4 *)(local_d8 + 0x38) = uVar19;
                                      }
                                      local_e0 = local_e0 + 4;
                                      local_cc = local_cc + 1;
                                      local_d8 = local_d8 + 0x48;
                                    } while (local_cc != iVar5);
                                  }
                                }
                                else if (*(int *)(lVar26 + 0x3c) == 10) {
                                  *(long *)(local_b8 + 2) = lVar26;
                                  if ((*(byte *)(lVar26 + 0x85) & uVar16) == 0) {
                                    *local_b8 = -1;
                                    local_b8[1] = -1;
                                  }
                                  else {
                                    *local_b8 = *param_4;
                                    local_b8[1] = (uint)uVar12 + (uint)uVar11 + local_a0;
                                  }
                                  *param_4 = *param_4 + 1;
                                  *(int **)(local_b0 + uVar29 * 8) = local_b8;
                                  *(byte *)(local_b0 + 0x34) = *(byte *)(local_b0 + 0x34) | bVar18;
                                  uVar19 = FUN_003837e0();
                                  *(undefined4 *)(local_b0 + 0x38) = uVar19;
                                }
                                local_b8 = local_b8 + 4;
                                local_a0 = local_a0 + 1;
                                local_b0 = local_b0 + 0x48;
                              } while (local_a0 != iVar4);
                            }
                          }
                          else if (*(int *)(lVar25 + 0x3c) == 10) {
                            *(long *)(local_98 + 2) = lVar25;
                            if ((*(byte *)(lVar25 + 0x85) & uVar16) == 0) {
                              *local_98 = -1;
                              local_98[1] = -1;
                            }
                            else {
                              *local_98 = *param_4;
                              local_98[1] = uVar11 + local_14 + local_6c;
                            }
                            *param_4 = *param_4 + 1;
                            *(int **)(local_78 + uVar29 * 8) = local_98;
                            *(byte *)(local_78 + 0x34) = *(byte *)(local_78 + 0x34) | bVar18;
                            uVar19 = FUN_003837e0();
                            *(undefined4 *)(local_78 + 0x38) = uVar19;
                          }
                          local_98 = local_98 + 4;
                          local_6c = local_6c + 1;
                          local_78 = local_78 + 0x48;
                        } while (local_6c != iVar21);
                      }
                    }
                  } while( true );
                }
              }
              else if (*(int *)(lVar23 + 0x3c) == 10) {
                *(long *)(local_88 + 2) = lVar23;
                if ((*(byte *)(lVar23 + 0x85) & uVar16) == 0) {
                  *local_88 = -1;
                  local_88[1] = -1;
                }
                else {
                  *local_88 = *param_4;
                  local_88[1] = uVar10 + local_1c + local_34;
                }
                *param_4 = *param_4 + 1;
                *(int **)(local_60 + uVar29 * 8) = local_88;
                *(byte *)(local_60 + 0x34) = *(byte *)(local_60 + 0x34) | bVar18;
                uVar19 = FUN_003837e0();
                *(undefined4 *)(local_60 + 0x38) = uVar19;
              }
LAB_00374f3c:
              local_88 = local_88 + 4;
              local_34 = local_34 + 1;
              local_60 = local_60 + 0x48;
            } while (local_34 != iVar20);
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
      *param_3 = *param_4;
      param_3[1] = (uint)uVar9 + param_5;
    }
    *param_4 = *param_4 + 1;
    *(int **)(param_2 + (ulong)param_6 * 8) = param_3;
    *(byte *)(param_2 + 0x34) = (byte)(1 << (ulong)(param_6 & 0x1f)) | *(byte *)(param_2 + 0x34);
    uVar19 = FUN_003837e0();
    *(undefined4 *)(param_2 + 0x38) = uVar19;
  }
  return;
}

