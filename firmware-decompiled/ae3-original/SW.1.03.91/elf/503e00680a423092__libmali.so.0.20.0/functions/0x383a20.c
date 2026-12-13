// 功能：功能未能确认；函数体调用了 FUN_00383a20。
// rea decompile_all
// name: FUN_00383a20
// address: 0x383a20
// body: available
// range: 0x383a20-0x384443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00383a20(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long local_88;
  long local_70;
  uint local_68;
  uint local_58;
  uint local_54;
  long local_50;
  uint local_3c;
  long local_38;
  uint local_30;
  long local_20;
  
  iVar9 = *(int *)(param_1 + 0x3c);
  if (iVar9 == 8) {
    iVar9 = FUN_00383a20(*(undefined8 *)(param_1 + 0x18));
    return iVar9 * *(int *)(param_1 + 0x20);
  }
  if (iVar9 == 6) {
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 == 0) {
      return 0;
    }
    lVar18 = *(long *)(param_1 + 0x20);
    local_20 = 0;
    local_30 = 0;
    do {
      lVar20 = *(long *)(lVar18 + local_20 * 8);
      iVar9 = *(int *)(lVar20 + 0x3c);
      if (iVar9 == 8) {
        iVar9 = FUN_00383a20(*(undefined8 *)(lVar20 + 0x18));
        local_3c = iVar9 * *(int *)(lVar20 + 0x20);
      }
      else if (iVar9 == 6) {
        uVar21 = *(uint *)(lVar20 + 0x18);
        if (uVar21 == 0) {
LAB_0038443c:
          local_3c = 0;
        }
        else {
          lVar20 = *(long *)(lVar20 + 0x20);
          local_38 = 0;
          local_3c = 0;
          do {
            lVar10 = *(long *)(lVar20 + local_38 * 8);
            iVar9 = *(int *)(lVar10 + 0x3c);
            if (iVar9 == 8) {
              iVar9 = FUN_00383a20(*(undefined8 *)(lVar10 + 0x18));
              local_54 = iVar9 * *(int *)(lVar10 + 0x20);
            }
            else if (iVar9 == 6) {
              uVar3 = *(uint *)(lVar10 + 0x18);
              if (uVar3 == 0) {
LAB_00384388:
                local_54 = 0;
              }
              else {
                lVar10 = *(long *)(lVar10 + 0x20);
                local_50 = 0;
                local_54 = 0;
                do {
                  lVar12 = *(long *)(lVar10 + local_50 * 8);
                  iVar9 = *(int *)(lVar12 + 0x3c);
                  if (iVar9 == 8) {
                    iVar9 = FUN_00383a20(*(undefined8 *)(lVar12 + 0x18));
                    local_58 = iVar9 * *(int *)(lVar12 + 0x20);
                  }
                  else if (iVar9 == 6) {
                    uVar4 = *(uint *)(lVar12 + 0x18);
                    if (uVar4 == 0) {
LAB_00384364:
                      local_58 = 0;
                    }
                    else {
                      lVar12 = *(long *)(lVar12 + 0x20);
                      local_70 = 0;
                      local_58 = 0;
                      do {
                        lVar13 = *(long *)(lVar12 + local_70 * 8);
                        iVar9 = *(int *)(lVar13 + 0x3c);
                        if (iVar9 == 8) {
                          iVar9 = FUN_00383a20(*(undefined8 *)(lVar13 + 0x18));
                          local_68 = iVar9 * *(int *)(lVar13 + 0x20);
                        }
                        else if (iVar9 == 6) {
                          uVar5 = *(uint *)(lVar13 + 0x18);
                          if (uVar5 == 0) {
LAB_0038430c:
                            local_68 = 0;
                          }
                          else {
                            lVar13 = *(long *)(lVar13 + 0x20);
                            local_88 = 0;
                            local_68 = 0;
                            do {
                              lVar14 = *(long *)(lVar13 + local_88 * 8);
                              iVar9 = *(int *)(lVar14 + 0x3c);
                              if (iVar9 == 8) {
                                iVar9 = FUN_00383a20(*(undefined8 *)(lVar14 + 0x18));
                                uVar22 = iVar9 * *(int *)(lVar14 + 0x20);
                              }
                              else if (iVar9 == 6) {
                                uVar6 = *(uint *)(lVar14 + 0x18);
                                if (uVar6 == 0) {
LAB_003842b4:
                                  uVar22 = 0;
                                }
                                else {
                                  lVar11 = *(long *)(lVar14 + 0x20);
                                  lVar14 = 0;
                                  uVar22 = 0;
                                  do {
                                    lVar15 = *(long *)(lVar11 + lVar14 * 8);
                                    iVar9 = *(int *)(lVar15 + 0x3c);
                                    if (iVar9 == 8) {
                                      iVar9 = FUN_00383a20(*(undefined8 *)(lVar15 + 0x18));
                                      uVar17 = iVar9 * *(int *)(lVar15 + 0x20);
                                    }
                                    else if (iVar9 == 6) {
                                      uVar7 = *(uint *)(lVar15 + 0x18);
                                      if (uVar7 == 0) {
LAB_00384258:
                                        uVar17 = 0;
                                      }
                                      else {
                                        lVar23 = *(long *)(lVar15 + 0x20);
                                        lVar15 = 0;
                                        uVar17 = 0;
                                        do {
                                          lVar16 = *(long *)(lVar23 + lVar15 * 8);
                                          iVar9 = *(int *)(lVar16 + 0x3c);
                                          if (iVar9 == 8) {
                                            iVar9 = FUN_00383a20(*(undefined8 *)(lVar16 + 0x18));
                                            uVar19 = iVar9 * *(int *)(lVar16 + 0x20);
                                          }
                                          else if (iVar9 == 6) {
                                            uVar8 = *(uint *)(lVar16 + 0x18);
                                            if (uVar8 == 0) {
LAB_00383fe8:
                                              uVar19 = 0;
                                            }
                                            else {
                                              lVar24 = *(long *)(lVar16 + 0x20);
                                              lVar16 = 0;
                                              uVar19 = 0;
                                              do {
                                                lVar1 = lVar16 * 8;
                                                lVar16 = lVar16 + 1;
                                                iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1)
                                                                    );
                                                uVar19 = uVar19 + iVar9;
                                              } while ((uint)lVar16 < uVar8);
                                            }
                                          }
                                          else if (iVar9 == 10) {
                                            uVar8 = *(uint *)(lVar16 + 0x18);
                                            if (uVar8 == 0) goto LAB_00383fe8;
                                            lVar24 = *(long *)(lVar16 + 0x20);
                                            lVar16 = 0;
                                            uVar19 = 0;
                                            do {
                                              lVar1 = lVar16 * 8;
                                              lVar16 = lVar16 + 1;
                                              iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                              uVar19 = uVar19 + iVar9;
                                            } while ((uint)lVar16 < uVar8);
                                          }
                                          else {
                                            uVar19 = 1;
                                            if (iVar9 == 5) {
                                              uVar19 = (uint)(*(char *)(lVar16 + 0x84) != '\0');
                                            }
                                          }
                                          lVar15 = lVar15 + 1;
                                          uVar17 = uVar17 + uVar19;
                                        } while ((uint)lVar15 < uVar7);
                                      }
                                    }
                                    else if (iVar9 == 10) {
                                      uVar7 = *(uint *)(lVar15 + 0x18);
                                      if (uVar7 == 0) goto LAB_00384258;
                                      lVar23 = *(long *)(lVar15 + 0x20);
                                      lVar15 = 0;
                                      uVar17 = 0;
                                      do {
                                        lVar16 = *(long *)(lVar23 + lVar15 * 8);
                                        iVar9 = *(int *)(lVar16 + 0x3c);
                                        if (iVar9 == 8) {
                                          iVar9 = FUN_00383a20(*(undefined8 *)(lVar16 + 0x18));
                                          uVar19 = iVar9 * *(int *)(lVar16 + 0x20);
                                        }
                                        else if (iVar9 == 6) {
                                          uVar8 = *(uint *)(lVar16 + 0x18);
                                          if (uVar8 == 0) {
LAB_00384008:
                                            uVar19 = 0;
                                          }
                                          else {
                                            lVar24 = *(long *)(lVar16 + 0x20);
                                            lVar16 = 0;
                                            uVar19 = 0;
                                            do {
                                              lVar1 = lVar16 * 8;
                                              lVar16 = lVar16 + 1;
                                              iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                              uVar19 = uVar19 + iVar9;
                                            } while ((uint)lVar16 < uVar8);
                                          }
                                        }
                                        else if (iVar9 == 10) {
                                          uVar8 = *(uint *)(lVar16 + 0x18);
                                          if (uVar8 == 0) goto LAB_00384008;
                                          lVar24 = *(long *)(lVar16 + 0x20);
                                          lVar16 = 0;
                                          uVar19 = 0;
                                          do {
                                            lVar1 = lVar16 * 8;
                                            lVar16 = lVar16 + 1;
                                            iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                            uVar19 = uVar19 + iVar9;
                                          } while ((uint)lVar16 < uVar8);
                                        }
                                        else {
                                          uVar19 = 1;
                                          if (iVar9 == 5) {
                                            uVar19 = (uint)(*(char *)(lVar16 + 0x84) != '\0');
                                          }
                                        }
                                        lVar15 = lVar15 + 1;
                                        uVar17 = uVar17 + uVar19;
                                      } while ((uint)lVar15 < uVar7);
                                    }
                                    else {
                                      uVar17 = 1;
                                      if (iVar9 == 5) {
                                        uVar17 = (uint)(*(char *)(lVar15 + 0x84) != '\0');
                                      }
                                    }
                                    lVar14 = lVar14 + 1;
                                    uVar22 = uVar22 + uVar17;
                                  } while ((uint)lVar14 < uVar6);
                                }
                              }
                              else if (iVar9 == 10) {
                                uVar6 = *(uint *)(lVar14 + 0x18);
                                if (uVar6 == 0) goto LAB_003842b4;
                                lVar11 = *(long *)(lVar14 + 0x20);
                                lVar14 = 0;
                                uVar22 = 0;
                                do {
                                  lVar15 = *(long *)(lVar11 + lVar14 * 8);
                                  iVar9 = *(int *)(lVar15 + 0x3c);
                                  if (iVar9 == 8) {
                                    iVar9 = FUN_00383a20(*(undefined8 *)(lVar15 + 0x18));
                                    uVar17 = iVar9 * *(int *)(lVar15 + 0x20);
                                  }
                                  else if (iVar9 == 6) {
                                    uVar7 = *(uint *)(lVar15 + 0x18);
                                    if (uVar7 == 0) {
LAB_00384278:
                                      uVar17 = 0;
                                    }
                                    else {
                                      lVar23 = *(long *)(lVar15 + 0x20);
                                      lVar15 = 0;
                                      uVar17 = 0;
                                      do {
                                        lVar16 = *(long *)(lVar23 + lVar15 * 8);
                                        iVar9 = *(int *)(lVar16 + 0x3c);
                                        if (iVar9 == 8) {
                                          iVar9 = FUN_00383a20(*(undefined8 *)(lVar16 + 0x18));
                                          uVar19 = iVar9 * *(int *)(lVar16 + 0x20);
                                        }
                                        else if (iVar9 == 6) {
                                          uVar8 = *(uint *)(lVar16 + 0x18);
                                          if (uVar8 == 0) {
LAB_00384230:
                                            uVar19 = 0;
                                          }
                                          else {
                                            lVar24 = *(long *)(lVar16 + 0x20);
                                            lVar16 = 0;
                                            uVar19 = 0;
                                            do {
                                              lVar1 = lVar16 * 8;
                                              lVar16 = lVar16 + 1;
                                              iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                              uVar19 = uVar19 + iVar9;
                                            } while ((uint)lVar16 < uVar8);
                                          }
                                        }
                                        else if (iVar9 == 10) {
                                          uVar8 = *(uint *)(lVar16 + 0x18);
                                          if (uVar8 == 0) goto LAB_00384230;
                                          lVar24 = *(long *)(lVar16 + 0x20);
                                          lVar16 = 0;
                                          uVar19 = 0;
                                          do {
                                            lVar1 = lVar16 * 8;
                                            lVar16 = lVar16 + 1;
                                            iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                            uVar19 = uVar19 + iVar9;
                                          } while ((uint)lVar16 < uVar8);
                                        }
                                        else {
                                          uVar19 = 1;
                                          if (iVar9 == 5) {
                                            uVar19 = (uint)(*(char *)(lVar16 + 0x84) != '\0');
                                          }
                                        }
                                        lVar15 = lVar15 + 1;
                                        uVar17 = uVar17 + uVar19;
                                      } while ((uint)lVar15 < uVar7);
                                    }
                                  }
                                  else if (iVar9 == 10) {
                                    uVar7 = *(uint *)(lVar15 + 0x18);
                                    if (uVar7 == 0) goto LAB_00384278;
                                    lVar23 = *(long *)(lVar15 + 0x20);
                                    lVar15 = 0;
                                    uVar17 = 0;
                                    do {
                                      lVar16 = *(long *)(lVar23 + lVar15 * 8);
                                      iVar9 = *(int *)(lVar16 + 0x3c);
                                      if (iVar9 == 8) {
                                        iVar9 = FUN_00383a20(*(undefined8 *)(lVar16 + 0x18));
                                        uVar19 = iVar9 * *(int *)(lVar16 + 0x20);
                                      }
                                      else if (iVar9 == 6) {
                                        uVar8 = *(uint *)(lVar16 + 0x18);
                                        if (uVar8 == 0) {
LAB_00384250:
                                          uVar19 = 0;
                                        }
                                        else {
                                          lVar24 = *(long *)(lVar16 + 0x20);
                                          lVar16 = 0;
                                          uVar19 = 0;
                                          do {
                                            lVar1 = lVar16 * 8;
                                            lVar16 = lVar16 + 1;
                                            iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                            uVar19 = uVar19 + iVar9;
                                          } while ((uint)lVar16 < uVar8);
                                        }
                                      }
                                      else if (iVar9 == 10) {
                                        uVar8 = *(uint *)(lVar16 + 0x18);
                                        if (uVar8 == 0) goto LAB_00384250;
                                        lVar24 = *(long *)(lVar16 + 0x20);
                                        lVar16 = 0;
                                        uVar19 = 0;
                                        do {
                                          lVar1 = lVar16 * 8;
                                          lVar16 = lVar16 + 1;
                                          iVar9 = FUN_00383a20(*(undefined8 *)(lVar24 + lVar1));
                                          uVar19 = uVar19 + iVar9;
                                        } while ((uint)lVar16 < uVar8);
                                      }
                                      else {
                                        uVar19 = 1;
                                        if (iVar9 == 5) {
                                          uVar19 = (uint)(*(char *)(lVar16 + 0x84) != '\0');
                                        }
                                      }
                                      lVar15 = lVar15 + 1;
                                      uVar17 = uVar17 + uVar19;
                                    } while ((uint)lVar15 < uVar7);
                                  }
                                  else {
                                    uVar17 = 1;
                                    if (iVar9 == 5) {
                                      uVar17 = (uint)(*(char *)(lVar15 + 0x84) != '\0');
                                    }
                                  }
                                  lVar14 = lVar14 + 1;
                                  uVar22 = uVar22 + uVar17;
                                } while ((uint)lVar14 < uVar6);
                              }
                              else {
                                uVar22 = 1;
                                if (iVar9 == 5) {
                                  uVar22 = (uint)(*(char *)(lVar14 + 0x84) != '\0');
                                }
                              }
                              local_68 = local_68 + uVar22;
                              local_88 = local_88 + 1;
                            } while ((uint)local_88 < uVar5);
                          }
                        }
                        else if (iVar9 == 10) {
                          uVar5 = *(uint *)(lVar13 + 0x18);
                          if (uVar5 == 0) goto LAB_0038430c;
                          lVar14 = *(long *)(lVar13 + 0x20);
                          lVar13 = 0;
                          local_68 = 0;
                          do {
                            lVar11 = lVar13 * 8;
                            lVar13 = lVar13 + 1;
                            iVar9 = FUN_00383a20(*(undefined8 *)(lVar14 + lVar11));
                            local_68 = local_68 + iVar9;
                          } while ((uint)lVar13 < uVar5);
                        }
                        else {
                          local_68 = 1;
                          if (iVar9 == 5) {
                            local_68 = (uint)(*(char *)(lVar13 + 0x84) != '\0');
                          }
                        }
                        local_58 = local_58 + local_68;
                        local_70 = local_70 + 1;
                      } while ((uint)local_70 < uVar4);
                    }
                  }
                  else if (iVar9 == 10) {
                    uVar4 = *(uint *)(lVar12 + 0x18);
                    if (uVar4 == 0) goto LAB_00384364;
                    lVar13 = *(long *)(lVar12 + 0x20);
                    lVar12 = 0;
                    local_58 = 0;
                    do {
                      lVar14 = lVar12 * 8;
                      lVar12 = lVar12 + 1;
                      iVar9 = FUN_00383a20(*(undefined8 *)(lVar13 + lVar14));
                      local_58 = local_58 + iVar9;
                    } while ((uint)lVar12 < uVar4);
                  }
                  else {
                    local_58 = 1;
                    if (iVar9 == 5) {
                      local_58 = (uint)(*(char *)(lVar12 + 0x84) != '\0');
                    }
                  }
                  local_54 = local_54 + local_58;
                  local_50 = local_50 + 1;
                } while ((uint)local_50 < uVar3);
              }
            }
            else if (iVar9 == 10) {
              uVar3 = *(uint *)(lVar10 + 0x18);
              if (uVar3 == 0) goto LAB_00384388;
              lVar12 = *(long *)(lVar10 + 0x20);
              lVar10 = 0;
              local_54 = 0;
              do {
                lVar13 = lVar10 * 8;
                lVar10 = lVar10 + 1;
                iVar9 = FUN_00383a20(*(undefined8 *)(lVar12 + lVar13));
                local_54 = local_54 + iVar9;
              } while ((uint)lVar10 < uVar3);
            }
            else {
              local_54 = 1;
              if (iVar9 == 5) {
                local_54 = (uint)(*(char *)(lVar10 + 0x84) != '\0');
              }
            }
            local_3c = local_3c + local_54;
            local_38 = local_38 + 1;
          } while ((uint)local_38 < uVar21);
        }
      }
      else if (iVar9 == 10) {
        uVar21 = *(uint *)(lVar20 + 0x18);
        if (uVar21 == 0) goto LAB_0038443c;
        lVar10 = *(long *)(lVar20 + 0x20);
        lVar20 = 0;
        local_3c = 0;
        do {
          lVar12 = lVar20 * 8;
          lVar20 = lVar20 + 1;
          iVar9 = FUN_00383a20(*(undefined8 *)(lVar10 + lVar12));
          local_3c = local_3c + iVar9;
        } while ((uint)lVar20 < uVar21);
      }
      else {
        local_3c = 1;
        if (iVar9 == 5) {
          local_3c = (uint)(*(char *)(lVar20 + 0x84) != '\0');
        }
      }
      local_30 = local_30 + local_3c;
      local_20 = local_20 + 1;
    } while ((uint)local_20 < uVar2);
  }
  else {
    if (iVar9 == 10) {
      uVar2 = *(uint *)(param_1 + 0x18);
      if (uVar2 == 0) {
        return 0;
      }
      lVar20 = *(long *)(param_1 + 0x20);
      lVar18 = 0;
      uVar21 = 0;
      do {
        lVar10 = lVar18 * 8;
        lVar18 = lVar18 + 1;
        iVar9 = FUN_00383a20(*(undefined8 *)(lVar20 + lVar10));
        uVar21 = uVar21 + iVar9;
      } while ((uint)lVar18 < uVar2);
      return uVar21;
    }
    local_30 = 1;
    if (iVar9 == 5) {
      return (uint)(*(char *)(param_1 + 0x84) != '\0');
    }
  }
  return local_30;
}

