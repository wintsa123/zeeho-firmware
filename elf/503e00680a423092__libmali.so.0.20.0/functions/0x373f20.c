// 功能：功能未能确认；函数体调用了 FUN_00373f20、FUN_003837e0。
// rea decompile_all
// name: FUN_00373f20
// address: 0x373f20
// body: available
// range: 0x373f20-0x374b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373f20(long param_1,long param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  byte bVar23;
  undefined4 uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  int iVar37;
  uint uVar38;
  undefined8 uVar39;
  long lVar40;
  long lVar41;
  int iVar42;
  int iVar43;
  long lVar44;
  uint local_13c;
  int local_118;
  uint local_114;
  long local_110;
  long local_d0;
  uint local_b0;
  long local_98;
  uint local_80;
  long local_68;
  uint local_50;
  long local_38;
  uint local_10;
  
  iVar16 = *(int *)(param_1 + 0x3c);
  param_5 = param_5 + *(int *)(param_1 + 0x38);
  if (iVar16 == 6) {
    iVar16 = *(int *)(param_1 + 0x18);
    if (iVar16 != 0) {
      uVar25 = (ulong)param_6;
      local_38 = 0;
      local_10 = 0;
      bVar23 = (byte)(1 << (ulong)(param_6 & 0x1f));
      do {
        lVar6 = param_2 + (ulong)local_10 * 0x48;
        lVar26 = *(long *)(*(long *)(param_1 + 0x20) + local_38);
        piVar7 = param_3 + (ulong)local_10 * 3;
        iVar37 = *(int *)(lVar26 + 0x3c);
        iVar17 = param_5 + *(int *)(lVar26 + 0x38);
        if (iVar37 == 6) {
          iVar37 = *(int *)(lVar26 + 0x18);
          if (iVar37 != 0) {
            local_68 = 0;
            local_50 = 0;
            do {
              lVar8 = lVar6 + (ulong)local_50 * 0x48;
              lVar27 = *(long *)(*(long *)(lVar26 + 0x20) + local_68);
              piVar9 = piVar7 + (ulong)local_50 * 3;
              iVar33 = *(int *)(lVar27 + 0x3c);
              iVar1 = iVar17 + *(int *)(lVar27 + 0x38);
              if (iVar33 == 6) {
                iVar33 = *(int *)(lVar27 + 0x18);
                if (iVar33 != 0) {
                  local_98 = 0;
                  local_80 = 0;
                  do {
                    lVar10 = lVar8 + (ulong)local_80 * 0x48;
                    lVar28 = *(long *)(*(long *)(lVar27 + 0x20) + local_98);
                    piVar11 = piVar9 + (ulong)local_80 * 3;
                    iVar32 = *(int *)(lVar28 + 0x3c);
                    iVar2 = iVar1 + *(int *)(lVar28 + 0x38);
                    if (iVar32 == 6) {
                      iVar32 = *(int *)(lVar28 + 0x18);
                      if (iVar32 != 0) {
                        local_d0 = 0;
                        local_b0 = 0;
                        do {
                          lVar29 = *(long *)(*(long *)(lVar28 + 0x20) + local_d0);
                          lVar12 = lVar10 + (ulong)local_b0 * 0x48;
                          iVar31 = *(int *)(lVar29 + 0x3c);
                          iVar3 = iVar2 + *(int *)(lVar29 + 0x38);
                          piVar13 = piVar11 + (ulong)local_b0 * 3;
                          if (iVar31 == 6) {
                            iVar31 = *(int *)(lVar29 + 0x18);
                            if (iVar31 != 0) {
                              local_110 = 0;
                              local_114 = 0;
                              do {
                                lVar30 = *(long *)(*(long *)(lVar29 + 0x20) + local_110);
                                lVar36 = lVar12 + (ulong)local_114 * 0x48;
                                iVar18 = *(int *)(lVar30 + 0x3c);
                                iVar4 = iVar3 + *(int *)(lVar30 + 0x38);
                                piVar14 = piVar13 + (ulong)local_114 * 3;
                                if (iVar18 == 6) {
                                  iVar18 = *(int *)(lVar30 + 0x18);
                                  if (iVar18 != 0) {
                                    lVar35 = 0;
                                    uVar34 = 0;
                                    do {
                                      lVar40 = *(long *)(*(long *)(lVar30 + 0x20) + lVar35);
                                      lVar35 = lVar35 + 8;
                                      FUN_00373f20(lVar40,lVar36 + uVar34 * 0x48,
                                                   piVar14 + uVar34 * 3,param_4,iVar4,param_6);
                                      uVar34 = (ulong)(uint)((int)uVar34 + *(int *)(lVar40 + 0x74));
                                    } while (lVar35 != ((ulong)(iVar18 - 1) + 1) * 8);
                                  }
                                }
                                else if (iVar18 == 8) {
                                  local_13c = 0;
                                  local_118 = 0;
                                  iVar18 = *(int *)(lVar30 + 0x20);
                                  iVar19 = *(int *)(lVar30 + 0x28);
                                  lVar35 = *(long *)(lVar30 + 0x18);
                                  if (iVar18 != 0) {
                                    do {
                                      iVar42 = *(int *)(lVar35 + 0x3c);
                                      iVar43 = iVar4 + *(int *)(lVar35 + 0x38) + local_13c;
                                      lVar40 = lVar36 + (ulong)local_13c * 0x48;
                                      piVar15 = piVar14 + (ulong)local_13c * 3;
                                      if (iVar42 == 6) {
                                        iVar42 = *(int *)(lVar35 + 0x18);
                                        if (iVar42 != 0) {
                                          lVar44 = 0;
                                          uVar34 = 0;
                                          do {
                                            lVar41 = *(long *)(*(long *)(lVar35 + 0x20) + lVar44);
                                            lVar44 = lVar44 + 8;
                                            FUN_00373f20(lVar41,lVar40 + uVar34 * 0x48,
                                                         piVar15 + uVar34 * 3,param_4,iVar43,param_6
                                                        );
                                            uVar34 = (ulong)(uint)((int)uVar34 +
                                                                  *(int *)(lVar41 + 0x74));
                                          } while (lVar44 != ((ulong)(iVar42 - 1) + 1) * 8);
                                        }
                                      }
                                      else if (iVar42 == 8) {
                                        iVar20 = *(int *)(lVar35 + 0x28);
                                        iVar42 = 0;
                                        iVar21 = *(int *)(lVar35 + 0x20);
                                        uVar39 = *(undefined8 *)(lVar35 + 0x18);
                                        if (iVar21 != 0) {
                                          uVar38 = 0;
                                          do {
                                            iVar5 = uVar38 + iVar43;
                                            uVar34 = (ulong)uVar38;
                                            uVar22 = (ulong)uVar38;
                                            uVar38 = uVar38 + iVar20;
                                            iVar42 = iVar42 + 1;
                                            FUN_00373f20(uVar39,lVar40 + uVar22 * 0x48,
                                                         piVar15 + uVar34 * 3,param_4,iVar5,param_6)
                                            ;
                                          } while (iVar42 != iVar21);
                                        }
                                      }
                                      else if (iVar42 == 5) {
                                        piVar14[(ulong)local_13c * 3] = iVar43;
                                        piVar15[1] = *(int *)(lVar35 + 0x40);
                                        *(undefined1 *)(piVar15 + 2) =
                                             *(undefined1 *)(lVar35 + 0x93);
                                        *(int **)(lVar40 + uVar25 * 8) = piVar15;
                                        *(byte *)(lVar40 + 0x34) = *(byte *)(lVar40 + 0x34) | bVar23
                                        ;
                                        uVar24 = FUN_003837e0();
                                        *(undefined4 *)(lVar40 + 0x38) = uVar24;
                                        *param_4 = *param_4 + 1;
                                      }
                                      local_13c = local_13c + iVar19;
                                      local_118 = local_118 + 1;
                                    } while (local_118 != iVar18);
                                  }
                                }
                                else if (iVar18 == 5) {
                                  piVar13[(ulong)local_114 * 3] = iVar4;
                                  piVar14[1] = *(int *)(lVar30 + 0x40);
                                  *(undefined1 *)(piVar14 + 2) = *(undefined1 *)(lVar30 + 0x93);
                                  *(int **)(lVar36 + uVar25 * 8) = piVar14;
                                  *(byte *)(lVar36 + 0x34) = *(byte *)(lVar36 + 0x34) | bVar23;
                                  uVar24 = FUN_003837e0();
                                  *(undefined4 *)(lVar36 + 0x38) = uVar24;
                                  *param_4 = *param_4 + 1;
                                }
                                local_110 = local_110 + 8;
                                local_114 = local_114 + *(int *)(lVar30 + 0x74);
                              } while (local_110 != ((ulong)(iVar31 - 1) + 1) * 8);
                            }
                          }
                          else if (iVar31 == 8) {
                            iVar31 = 0;
                            iVar4 = *(int *)(lVar29 + 0x20);
                            iVar18 = *(int *)(lVar29 + 0x28);
                            lVar36 = *(long *)(lVar29 + 0x18);
                            if (iVar4 != 0) {
                              local_13c = 0;
                              do {
                                iVar43 = *(int *)(lVar36 + 0x3c);
                                iVar19 = iVar3 + *(int *)(lVar36 + 0x38) + local_13c;
                                lVar30 = lVar12 + (ulong)local_13c * 0x48;
                                piVar14 = piVar13 + (ulong)local_13c * 3;
                                if (iVar43 == 6) {
                                  iVar43 = *(int *)(lVar36 + 0x18);
                                  if (iVar43 != 0) {
                                    lVar35 = 0;
                                    uVar34 = 0;
                                    do {
                                      lVar40 = *(long *)(*(long *)(lVar36 + 0x20) + lVar35);
                                      lVar35 = lVar35 + 8;
                                      FUN_00373f20(lVar40,lVar30 + uVar34 * 0x48,
                                                   piVar14 + uVar34 * 3,param_4,iVar19,param_6);
                                      uVar34 = (ulong)(uint)((int)uVar34 + *(int *)(lVar40 + 0x74));
                                    } while (lVar35 != ((ulong)(iVar43 - 1) + 1) * 8);
                                  }
                                }
                                else if (iVar43 == 8) {
                                  iVar42 = *(int *)(lVar36 + 0x28);
                                  iVar43 = 0;
                                  iVar20 = *(int *)(lVar36 + 0x20);
                                  uVar39 = *(undefined8 *)(lVar36 + 0x18);
                                  if (iVar20 != 0) {
                                    uVar38 = 0;
                                    do {
                                      iVar21 = uVar38 + iVar19;
                                      uVar34 = (ulong)uVar38;
                                      uVar22 = (ulong)uVar38;
                                      uVar38 = uVar38 + iVar42;
                                      iVar43 = iVar43 + 1;
                                      FUN_00373f20(uVar39,lVar30 + uVar22 * 0x48,
                                                   piVar14 + uVar34 * 3,param_4,iVar21,param_6);
                                    } while (iVar43 != iVar20);
                                  }
                                }
                                else if (iVar43 == 5) {
                                  piVar13[(ulong)local_13c * 3] = iVar19;
                                  piVar14[1] = *(int *)(lVar36 + 0x40);
                                  *(undefined1 *)(piVar14 + 2) = *(undefined1 *)(lVar36 + 0x93);
                                  *(int **)(lVar30 + uVar25 * 8) = piVar14;
                                  *(byte *)(lVar30 + 0x34) = *(byte *)(lVar30 + 0x34) | bVar23;
                                  uVar24 = FUN_003837e0();
                                  *(undefined4 *)(lVar30 + 0x38) = uVar24;
                                  *param_4 = *param_4 + 1;
                                }
                                local_13c = local_13c + iVar18;
                                iVar31 = iVar31 + 1;
                              } while (iVar31 != iVar4);
                            }
                          }
                          else if (iVar31 == 5) {
                            piVar11[(ulong)local_b0 * 3] = iVar3;
                            piVar13[1] = *(int *)(lVar29 + 0x40);
                            *(undefined1 *)(piVar13 + 2) = *(undefined1 *)(lVar29 + 0x93);
                            *(int **)(lVar12 + uVar25 * 8) = piVar13;
                            *(byte *)(lVar12 + 0x34) = *(byte *)(lVar12 + 0x34) | bVar23;
                            uVar24 = FUN_003837e0();
                            *(undefined4 *)(lVar12 + 0x38) = uVar24;
                            *param_4 = *param_4 + 1;
                          }
                          local_d0 = local_d0 + 8;
                          local_b0 = local_b0 + *(int *)(lVar29 + 0x74);
                        } while (local_d0 != ((ulong)(iVar32 - 1) + 1) * 8);
                      }
                    }
                    else if (iVar32 == 8) {
                      iVar32 = *(int *)(lVar28 + 0x20);
                      iVar3 = *(int *)(lVar28 + 0x28);
                      uVar39 = *(undefined8 *)(lVar28 + 0x18);
                      if (iVar32 != 0) {
                        iVar31 = 0;
                        uVar38 = 0;
                        do {
                          uVar34 = (ulong)uVar38;
                          uVar22 = (ulong)uVar38;
                          iVar4 = uVar38 + iVar2;
                          iVar31 = iVar31 + 1;
                          uVar38 = uVar38 + iVar3;
                          FUN_00373f20(uVar39,lVar10 + uVar22 * 0x48,piVar11 + uVar34 * 3,param_4,
                                       iVar4,param_6);
                        } while (iVar31 != iVar32);
                      }
                    }
                    else if (iVar32 == 5) {
                      piVar9[(ulong)local_80 * 3] = iVar2;
                      piVar11[1] = *(int *)(lVar28 + 0x40);
                      *(undefined1 *)(piVar11 + 2) = *(undefined1 *)(lVar28 + 0x93);
                      *(int **)(lVar10 + uVar25 * 8) = piVar11;
                      *(byte *)(lVar10 + 0x34) = *(byte *)(lVar10 + 0x34) | bVar23;
                      uVar24 = FUN_003837e0();
                      *(undefined4 *)(lVar10 + 0x38) = uVar24;
                      *param_4 = *param_4 + 1;
                    }
                    local_98 = local_98 + 8;
                    local_80 = local_80 + *(int *)(lVar28 + 0x74);
                  } while (local_98 != ((ulong)(iVar33 - 1) + 1) * 8);
                }
              }
              else if (iVar33 == 8) {
                iVar33 = *(int *)(lVar27 + 0x20);
                iVar2 = *(int *)(lVar27 + 0x28);
                uVar39 = *(undefined8 *)(lVar27 + 0x18);
                if (iVar33 != 0) {
                  iVar32 = 0;
                  uVar38 = 0;
                  do {
                    uVar34 = (ulong)uVar38;
                    uVar22 = (ulong)uVar38;
                    iVar3 = uVar38 + iVar1;
                    iVar32 = iVar32 + 1;
                    uVar38 = uVar38 + iVar2;
                    FUN_00373f20(uVar39,lVar8 + uVar22 * 0x48,piVar9 + uVar34 * 3,param_4,iVar3,
                                 param_6);
                  } while (iVar32 != iVar33);
                }
              }
              else if (iVar33 == 5) {
                piVar7[(ulong)local_50 * 3] = iVar1;
                piVar9[1] = *(int *)(lVar27 + 0x40);
                *(undefined1 *)(piVar9 + 2) = *(undefined1 *)(lVar27 + 0x93);
                *(int **)(lVar8 + uVar25 * 8) = piVar9;
                *(byte *)(lVar8 + 0x34) = *(byte *)(lVar8 + 0x34) | bVar23;
                uVar24 = FUN_003837e0();
                *(undefined4 *)(lVar8 + 0x38) = uVar24;
                *param_4 = *param_4 + 1;
              }
              local_68 = local_68 + 8;
              local_50 = local_50 + *(int *)(lVar27 + 0x74);
            } while (local_68 != ((ulong)(iVar37 - 1) + 1) * 8);
          }
        }
        else if (iVar37 == 8) {
          iVar37 = *(int *)(lVar26 + 0x20);
          iVar1 = *(int *)(lVar26 + 0x28);
          uVar39 = *(undefined8 *)(lVar26 + 0x18);
          if (iVar37 != 0) {
            iVar33 = 0;
            uVar38 = 0;
            do {
              uVar34 = (ulong)uVar38;
              iVar2 = uVar38 + iVar17;
              uVar22 = (ulong)uVar38;
              iVar33 = iVar33 + 1;
              uVar38 = uVar38 + iVar1;
              FUN_00373f20(uVar39,lVar6 + uVar22 * 0x48,piVar7 + uVar34 * 3,param_4,iVar2,param_6);
            } while (iVar33 != iVar37);
          }
        }
        else if (iVar37 == 5) {
          param_3[(ulong)local_10 * 3] = iVar17;
          piVar7[1] = *(int *)(lVar26 + 0x40);
          *(undefined1 *)(piVar7 + 2) = *(undefined1 *)(lVar26 + 0x93);
          *(int **)(lVar6 + uVar25 * 8) = piVar7;
          *(byte *)(lVar6 + 0x34) = *(byte *)(lVar6 + 0x34) | bVar23;
          uVar24 = FUN_003837e0();
          *(undefined4 *)(lVar6 + 0x38) = uVar24;
          *param_4 = *param_4 + 1;
        }
        local_38 = local_38 + 8;
        local_10 = local_10 + *(int *)(lVar26 + 0x74);
      } while (local_38 != ((ulong)(iVar16 - 1) + 1) * 8);
    }
  }
  else if (iVar16 == 8) {
    uVar38 = 0;
    iVar16 = *(int *)(param_1 + 0x20);
    iVar17 = *(int *)(param_1 + 0x28);
    uVar39 = *(undefined8 *)(param_1 + 0x18);
    if (iVar16 != 0) {
      iVar37 = 0;
      do {
        iVar1 = uVar38 + param_5;
        uVar25 = (ulong)uVar38;
        uVar34 = (ulong)uVar38;
        iVar37 = iVar37 + 1;
        uVar38 = uVar38 + iVar17;
        FUN_00373f20(uVar39,param_2 + uVar34 * 0x48,param_3 + uVar25 * 3,param_4,iVar1,
                     (ulong)param_6);
      } while (iVar37 != iVar16);
      return;
    }
  }
  else if (iVar16 == 5) {
    *param_3 = param_5;
    param_3[1] = *(int *)(param_1 + 0x40);
    *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 0x93);
    *(int **)(param_2 + (ulong)param_6 * 8) = param_3;
    *(byte *)(param_2 + 0x34) = (byte)(1 << (ulong)(param_6 & 0x1f)) | *(byte *)(param_2 + 0x34);
    uVar24 = FUN_003837e0();
    *(undefined4 *)(param_2 + 0x38) = uVar24;
    *param_4 = *param_4 + 1;
    return;
  }
  return;
}

