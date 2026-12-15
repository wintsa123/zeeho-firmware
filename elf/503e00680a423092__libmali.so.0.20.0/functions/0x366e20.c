// 功能：功能未能确认；函数体调用了 FUN_00386200、FUN_00384480。
// rea decompile_all
// name: FUN_00366e20
// address: 0x366e20
// body: available
// range: 0x366e20-0x367643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366e20(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar16;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong uVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  undefined8 uVar23;
  int *piVar24;
  undefined1 auVar25 [16];
  uint local_78;
  uint local_74;
  uint local_50;
  uint local_4c;
  uint local_20;
  uint local_1c;
  
  if (*param_2 != -1) {
    *param_1 = *param_2;
  }
  if (param_2[1] != -1) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] != -1) {
    param_1[2] = param_2[2];
  }
  if (param_2[3] != -1) {
    param_1[3] = param_2[3];
  }
  if (param_2[4] != -1) {
    param_1[4] = param_2[4];
  }
  if (param_2[5] != -1) {
    param_1[5] = param_2[5];
  }
  lVar3 = FUN_00386200(param_2);
  if ((lVar3 != 0) && (param_1[6] != 0)) {
    local_1c = 0;
    do {
      piVar4 = *(int **)(*(long *)(param_1 + 8) + (ulong)local_1c * 8);
      iVar2 = FUN_00384480();
      if ((iVar2 != 0) && (piVar5 = (int *)FUN_003861a0(param_2,iVar2), piVar5 != (int *)0x0)) {
        if (*piVar5 != -1) {
          *piVar4 = *piVar5;
        }
        if (piVar5[1] != -1) {
          piVar4[1] = piVar5[1];
        }
        if (piVar5[2] != -1) {
          piVar4[2] = piVar5[2];
        }
        if (piVar5[3] != -1) {
          piVar4[3] = piVar5[3];
        }
        if (piVar5[4] != -1) {
          piVar4[4] = piVar5[4];
        }
        if (piVar5[5] != -1) {
          piVar4[5] = piVar5[5];
        }
        lVar3 = FUN_00386200(piVar5);
        if ((lVar3 != 0) && (piVar4[6] != 0)) {
          local_20 = 0;
          do {
            piVar6 = *(int **)(*(long *)(piVar4 + 8) + (ulong)local_20 * 8);
            iVar2 = FUN_00384480();
            if ((iVar2 != 0) && (piVar7 = (int *)FUN_003861a0(piVar5,iVar2), piVar7 != (int *)0x0))
            {
              if (*piVar7 != -1) {
                *piVar6 = *piVar7;
              }
              if (piVar7[1] != -1) {
                piVar6[1] = piVar7[1];
              }
              if (piVar7[2] != -1) {
                piVar6[2] = piVar7[2];
              }
              if (piVar7[3] != -1) {
                piVar6[3] = piVar7[3];
              }
              if (piVar7[4] != -1) {
                piVar6[4] = piVar7[4];
              }
              if (piVar7[5] != -1) {
                piVar6[5] = piVar7[5];
              }
              lVar3 = FUN_00386200(piVar7);
              if ((lVar3 != 0) && (piVar6[6] != 0)) {
                local_4c = 0;
                do {
                  piVar8 = *(int **)(*(long *)(piVar6 + 8) + (ulong)local_4c * 8);
                  iVar2 = FUN_00384480();
                  if ((iVar2 != 0) &&
                     (piVar9 = (int *)FUN_003861a0(piVar7,iVar2), piVar9 != (int *)0x0)) {
                    if (*piVar9 != -1) {
                      *piVar8 = *piVar9;
                    }
                    if (piVar9[1] != -1) {
                      piVar8[1] = piVar9[1];
                    }
                    if (piVar9[2] != -1) {
                      piVar8[2] = piVar9[2];
                    }
                    if (piVar9[3] != -1) {
                      piVar8[3] = piVar9[3];
                    }
                    if (piVar9[4] != -1) {
                      piVar8[4] = piVar9[4];
                    }
                    if (piVar9[5] != -1) {
                      piVar8[5] = piVar9[5];
                    }
                    lVar3 = FUN_00386200(piVar9);
                    if ((lVar3 != 0) && (piVar8[6] != 0)) {
                      local_50 = 0;
                      do {
                        piVar10 = *(int **)(*(long *)(piVar8 + 8) + (ulong)local_50 * 8);
                        iVar2 = FUN_00384480();
                        if ((iVar2 != 0) &&
                           (piVar11 = (int *)FUN_003861a0(piVar9,iVar2), piVar11 != (int *)0x0)) {
                          if (*piVar11 != -1) {
                            *piVar10 = *piVar11;
                          }
                          if (piVar11[1] != -1) {
                            piVar10[1] = piVar11[1];
                          }
                          if (piVar11[2] != -1) {
                            piVar10[2] = piVar11[2];
                          }
                          if (piVar11[3] != -1) {
                            piVar10[3] = piVar11[3];
                          }
                          if (piVar11[4] != -1) {
                            piVar10[4] = piVar11[4];
                          }
                          if (piVar11[5] != -1) {
                            piVar10[5] = piVar11[5];
                          }
                          lVar3 = FUN_00386200(piVar11);
                          if ((lVar3 != 0) && (piVar10[6] != 0)) {
                            local_74 = 0;
                            do {
                              piVar24 = *(int **)(*(long *)(piVar10 + 8) + (ulong)local_74 * 8);
                              iVar2 = FUN_00384480(piVar24);
                              if ((iVar2 != 0) &&
                                 (piVar12 = (int *)FUN_003861a0(piVar11,iVar2),
                                 piVar12 != (int *)0x0)) {
                                if (*piVar12 != -1) {
                                  *piVar24 = *piVar12;
                                }
                                if (piVar12[1] != -1) {
                                  piVar24[1] = piVar12[1];
                                }
                                if (piVar12[2] != -1) {
                                  piVar24[2] = piVar12[2];
                                }
                                if (piVar12[3] != -1) {
                                  piVar24[3] = piVar12[3];
                                }
                                if (piVar12[4] != -1) {
                                  piVar24[4] = piVar12[4];
                                }
                                if (piVar12[5] != -1) {
                                  piVar24[5] = piVar12[5];
                                }
                                lVar3 = FUN_00386200(piVar12);
                                if ((lVar3 != 0) && (piVar24[6] != 0)) {
                                  local_78 = 0;
                                  do {
                                    piVar22 = *(int **)(*(long *)(piVar24 + 8) + (ulong)local_78 * 8
                                                       );
                                    iVar2 = FUN_00384480(piVar22);
                                    if ((iVar2 != 0) &&
                                       (piVar13 = (int *)FUN_003861a0(piVar12,iVar2),
                                       piVar13 != (int *)0x0)) {
                                      if (*piVar13 != -1) {
                                        *piVar22 = *piVar13;
                                      }
                                      if (piVar13[1] != -1) {
                                        piVar22[1] = piVar13[1];
                                      }
                                      if (piVar13[2] != -1) {
                                        piVar22[2] = piVar13[2];
                                      }
                                      if (piVar13[3] != -1) {
                                        piVar22[3] = piVar13[3];
                                      }
                                      if (piVar13[4] != -1) {
                                        piVar22[4] = piVar13[4];
                                      }
                                      if (piVar13[5] != -1) {
                                        piVar22[5] = piVar13[5];
                                      }
                                      auVar25 = FUN_00386200(piVar13);
                                      uVar16 = auVar25._8_8_;
                                      if ((auVar25._0_8_ != 0) && (piVar22[6] != 0)) {
                                        uVar21 = 0;
                                        do {
                                          piVar20 = *(int **)(*(long *)(piVar22 + 8) +
                                                             (ulong)uVar21 * 8);
                                          iVar2 = FUN_00384480(piVar20,uVar16);
                                          uVar16 = extraout_x1;
                                          if (iVar2 != 0) {
                                            auVar25 = FUN_003861a0(piVar13,iVar2);
                                            uVar16 = auVar25._8_8_;
                                            piVar14 = auVar25._0_8_;
                                            if (piVar14 != (int *)0x0) {
                                              if (*piVar14 != -1) {
                                                *piVar20 = *piVar14;
                                              }
                                              if (piVar14[1] != -1) {
                                                piVar20[1] = piVar14[1];
                                              }
                                              if (piVar14[2] != -1) {
                                                piVar20[2] = piVar14[2];
                                              }
                                              if (piVar14[3] != -1) {
                                                piVar20[3] = piVar14[3];
                                              }
                                              if (piVar14[4] != -1) {
                                                piVar20[4] = piVar14[4];
                                              }
                                              if (piVar14[5] != -1) {
                                                piVar20[5] = piVar14[5];
                                              }
                                              auVar25 = FUN_00386200(piVar14);
                                              uVar16 = auVar25._8_8_;
                                              if ((auVar25._0_8_ != 0) && (piVar20[6] != 0)) {
                                                uVar19 = 0;
                                                do {
                                                  piVar18 = *(int **)(*(long *)(piVar20 + 8) +
                                                                     (ulong)uVar19 * 8);
                                                  iVar2 = FUN_00384480(piVar18,uVar16);
                                                  uVar16 = extraout_x1_00;
                                                  if (iVar2 != 0) {
                                                    auVar25 = FUN_003861a0(piVar14,iVar2);
                                                    uVar16 = auVar25._8_8_;
                                                    piVar15 = auVar25._0_8_;
                                                    if (piVar15 != (int *)0x0) {
                                                      if (*piVar15 != -1) {
                                                        *piVar18 = *piVar15;
                                                      }
                                                      if (piVar15[1] != -1) {
                                                        piVar18[1] = piVar15[1];
                                                      }
                                                      if (piVar15[2] != -1) {
                                                        piVar18[2] = piVar15[2];
                                                      }
                                                      if (piVar15[3] != -1) {
                                                        piVar18[3] = piVar15[3];
                                                      }
                                                      if (piVar15[4] != -1) {
                                                        piVar18[4] = piVar15[4];
                                                      }
                                                      if (piVar15[5] != -1) {
                                                        piVar18[5] = piVar15[5];
                                                      }
                                                      auVar25 = FUN_00386200(piVar15);
                                                      uVar16 = auVar25._8_8_;
                                                      if ((auVar25._0_8_ != 0) && (piVar18[6] != 0))
                                                      {
                                                        uVar17 = 0;
                                                        do {
                                                          uVar23 = *(undefined8 *)
                                                                    (*(long *)(piVar18 + 8) +
                                                                    uVar17 * 8);
                                                          uVar1 = (int)uVar17 + 1;
                                                          uVar17 = (ulong)uVar1;
                                                          iVar2 = FUN_00384480(uVar23,uVar16);
                                                          uVar16 = extraout_x1_01;
                                                          if (iVar2 != 0) {
                                                            lVar3 = FUN_003861a0(piVar15,iVar2);
                                                            uVar16 = 0;
                                                            if (lVar3 != 0) {
                                                              FUN_00366e20(uVar23);
                                                              uVar16 = extraout_x1_02;
                                                            }
                                                          }
                                                        } while (uVar1 < (uint)piVar18[6]);
                                                      }
                                                    }
                                                  }
                                                  uVar19 = uVar19 + 1;
                                                } while (uVar19 < (uint)piVar20[6]);
                                              }
                                            }
                                          }
                                          uVar21 = uVar21 + 1;
                                        } while (uVar21 < (uint)piVar22[6]);
                                      }
                                    }
                                    local_78 = local_78 + 1;
                                  } while (local_78 < (uint)piVar24[6]);
                                }
                              }
                              local_74 = local_74 + 1;
                            } while (local_74 < (uint)piVar10[6]);
                          }
                        }
                        local_50 = local_50 + 1;
                      } while (local_50 < (uint)piVar8[6]);
                    }
                  }
                  local_4c = local_4c + 1;
                } while (local_4c < (uint)piVar6[6]);
              }
            }
            local_20 = local_20 + 1;
          } while (local_20 < (uint)piVar4[6]);
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < (uint)param_1[6]);
  }
  return;
}

