// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_0044d900
// address: 0x44d900
// body: available
// range: 0x44d900-0x44df07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044d900(long param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_18;
  long local_10;
  long local_8;
  
  iVar6 = *(int *)(param_3 + 0x48);
  if (iVar6 == 0xff) {
    iVar6 = FUN_00513ea0(param_1 + 0x48,param_3);
    if (iVar6 == 0) {
      return false;
    }
    iVar6 = FUN_00513ea0(param_1 + 200,*(undefined8 *)(param_3 + 0x50));
    return iVar6 != 0;
  }
  if (iVar6 == 0x108) {
    if (param_4 == 0) {
      iVar6 = FUN_00513ea0(param_1 + 8,param_3);
      if (iVar6 == 0) {
        return false;
      }
      iVar6 = FUN_00513ea0(param_1 + 0x88,*(undefined8 *)(param_3 + 0x50));
      return iVar6 != 0;
    }
  }
  else if (iVar6 == 0) {
    local_8 = *(long *)(param_3 + 0x28);
    if (local_8 != 0) {
      lVar1 = param_1 + 8;
      lVar2 = param_1 + 0x88;
      lVar3 = param_1 + 200;
      lVar4 = param_1 + 0x48;
      do {
        lVar7 = *(long *)(local_8 + 0x10);
        iVar6 = *(int *)(lVar7 + 0x48);
        if (iVar6 == 0xff) {
          iVar6 = FUN_00513ea0(lVar4,lVar7);
          if (iVar6 == 0) {
            return false;
          }
          iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar7 + 0x50));
joined_r0x0044de94:
          if (iVar6 == 0) {
            return false;
          }
        }
        else {
          if (iVar6 == 0x108) {
            if (*(int *)(local_8 + 0x40) == 0) {
              iVar6 = FUN_00513ea0(lVar1,lVar7);
              if (iVar6 == 0) {
                return false;
              }
              iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar7 + 0x50));
              goto joined_r0x0044de94;
            }
          }
          else if (iVar6 == 0) {
            local_10 = *(long *)(lVar7 + 0x28);
            if (local_10 != 0) {
              lVar7 = *(long *)(local_10 + 0x10);
              iVar6 = *(int *)(local_10 + 0x40);
              iVar5 = *(int *)(lVar7 + 0x48);
              if (iVar5 == 0xff) goto LAB_0044da24;
LAB_0044d9f0:
              if (iVar5 == 0x108) {
                if (iVar6 == 0) {
                  iVar6 = FUN_00513ea0(lVar1,lVar7);
                  if (iVar6 == 0) {
                    return false;
                  }
                  iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar7 + 0x50));
                  if (iVar6 == 0) {
                    return false;
                  }
                  goto LAB_0044da00;
                }
              }
              else if (iVar5 == 0) {
                local_18 = *(long *)(lVar7 + 0x28);
                if (local_18 != 0) {
                  lVar7 = *(long *)(local_18 + 0x10);
                  iVar6 = *(int *)(local_18 + 0x40);
                  iVar5 = *(int *)(lVar7 + 0x48);
                  if (iVar5 == 0xff) goto LAB_0044dab8;
LAB_0044da84:
                  if (iVar5 == 0x108) {
                    if (iVar6 == 0) {
                      iVar6 = FUN_00513ea0(lVar1,lVar7);
                      if (iVar6 == 0) {
                        return false;
                      }
                      iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar7 + 0x50));
                      if (iVar6 == 0) {
                        return false;
                      }
                      goto LAB_0044da94;
                    }
                  }
                  else if (iVar5 == 0) {
                    lVar7 = *(long *)(lVar7 + 0x28);
                    if (lVar7 != 0) {
                      lVar8 = *(long *)(lVar7 + 0x10);
                      iVar6 = *(int *)(lVar7 + 0x40);
                      iVar5 = *(int *)(lVar8 + 0x48);
                      if (iVar5 == 0xff) goto LAB_0044db28;
LAB_0044dafc:
                      if (iVar5 == 0x108) {
                        if (iVar6 == 0) {
                          iVar6 = FUN_00513ea0(lVar1,lVar8);
                          if (iVar6 == 0) {
                            return false;
                          }
                          iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar8 + 0x50));
                          if (iVar6 == 0) {
                            return false;
                          }
                          goto LAB_0044db0c;
                        }
                      }
                      else if (iVar5 == 0) {
                        lVar8 = *(long *)(lVar8 + 0x28);
                        if (lVar8 != 0) {
                          lVar9 = *(long *)(lVar8 + 0x10);
                          iVar6 = *(int *)(lVar8 + 0x40);
                          iVar5 = *(int *)(lVar9 + 0x48);
                          if (iVar5 == 0xff) goto LAB_0044db98;
LAB_0044db6c:
                          if (iVar5 == 0x108) {
                            if (iVar6 == 0) {
                              iVar6 = FUN_00513ea0(lVar1,lVar9);
                              if (iVar6 == 0) {
                                return false;
                              }
                              iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar9 + 0x50));
                              if (iVar6 == 0) {
                                return false;
                              }
                              goto LAB_0044db7c;
                            }
                          }
                          else if (iVar5 == 0) {
                            lVar9 = *(long *)(lVar9 + 0x28);
                            if (lVar9 != 0) {
                              lVar10 = *(long *)(lVar9 + 0x10);
                              iVar6 = *(int *)(lVar9 + 0x40);
                              iVar5 = *(int *)(lVar10 + 0x48);
                              if (iVar5 == 0xff) goto LAB_0044dc08;
LAB_0044dbdc:
                              if (iVar5 == 0x108) {
                                if (iVar6 == 0) {
                                  iVar6 = FUN_00513ea0(lVar1,lVar10);
                                  if (iVar6 == 0) {
                                    return false;
                                  }
                                  iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar10 + 0x50));
                                  if (iVar6 == 0) {
                                    return false;
                                  }
                                  goto LAB_0044dbec;
                                }
                              }
                              else if (iVar5 == 0) {
                                lVar10 = *(long *)(lVar10 + 0x28);
                                if (lVar10 != 0) {
                                  lVar11 = *(long *)(lVar10 + 0x10);
                                  iVar6 = *(int *)(lVar10 + 0x40);
                                  iVar5 = *(int *)(lVar11 + 0x48);
                                  if (iVar5 == 0xff) goto LAB_0044dc74;
LAB_0044dc48:
                                  if (iVar5 == 0x108) {
                                    if (iVar6 == 0) {
                                      iVar6 = FUN_00513ea0(lVar1,lVar11);
                                      if (iVar6 == 0) {
                                        return false;
                                      }
                                      iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)(lVar11 + 0x50));
                                      if (iVar6 == 0) {
                                        return false;
                                      }
                                      goto LAB_0044dc58;
                                    }
                                  }
                                  else if (iVar5 == 0) {
                                    lVar11 = *(long *)(lVar11 + 0x28);
                                    if (lVar11 != 0) {
                                      lVar12 = *(long *)(lVar11 + 0x10);
                                      iVar6 = *(int *)(lVar11 + 0x40);
                                      iVar5 = *(int *)(lVar12 + 0x48);
                                      if (iVar5 == 0xff) goto LAB_0044dce0;
                                      do {
                                        if (iVar5 == 0x108) {
                                          if (iVar6 == 0) {
                                            iVar6 = FUN_00513ea0(lVar1,lVar12);
                                            if (iVar6 == 0) {
                                              return false;
                                            }
                                            iVar6 = FUN_00513ea0(lVar2,*(undefined8 *)
                                                                        (lVar12 + 0x50));
                                            goto joined_r0x0044dd58;
                                          }
LAB_0044dcc0:
                                          *(undefined1 *)(param_1 + 0x108) = 1;
                                        }
                                        else {
                                          if (iVar5 != 0) goto LAB_0044dcc0;
                                          for (lVar12 = *(long *)(lVar12 + 0x28); lVar12 != 0;
                                              lVar12 = *(long *)(lVar12 + 0x20)) {
                                            iVar6 = FUN_0044d900(param_1,param_2,
                                                                 *(undefined8 *)(lVar12 + 0x10),
                                                                 *(undefined4 *)(lVar12 + 0x40),0);
                                            if (iVar6 == 0) {
                                              return false;
                                            }
                                          }
                                        }
                                        while( true ) {
                                          lVar11 = *(long *)(lVar11 + 0x20);
                                          if (lVar11 == 0) goto LAB_0044dc58;
                                          lVar12 = *(long *)(lVar11 + 0x10);
                                          iVar6 = *(int *)(lVar11 + 0x40);
                                          iVar5 = *(int *)(lVar12 + 0x48);
                                          if (iVar5 != 0xff) break;
LAB_0044dce0:
                                          iVar6 = FUN_00513ea0(lVar4,lVar12);
                                          if (iVar6 == 0) {
                                            return false;
                                          }
                                          iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar12 + 0x50))
                                          ;
joined_r0x0044dd58:
                                          if (iVar6 == 0) {
                                            return false;
                                          }
                                        }
                                      } while( true );
                                    }
                                    goto LAB_0044dc58;
                                  }
                                  *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044dc58:
                                  do {
                                    lVar10 = *(long *)(lVar10 + 0x20);
                                    if (lVar10 == 0) break;
                                    lVar11 = *(long *)(lVar10 + 0x10);
                                    iVar6 = *(int *)(lVar10 + 0x40);
                                    iVar5 = *(int *)(lVar11 + 0x48);
                                    if (iVar5 != 0xff) goto LAB_0044dc48;
LAB_0044dc74:
                                    iVar6 = FUN_00513ea0(lVar4,lVar11);
                                    if (iVar6 == 0) {
                                      return false;
                                    }
                                    iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar11 + 0x50));
                                    if (iVar6 == 0) {
                                      return false;
                                    }
                                  } while( true );
                                }
                                goto LAB_0044dbec;
                              }
                              *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044dbec:
                              do {
                                lVar9 = *(long *)(lVar9 + 0x20);
                                if (lVar9 == 0) break;
                                lVar10 = *(long *)(lVar9 + 0x10);
                                iVar6 = *(int *)(lVar9 + 0x40);
                                iVar5 = *(int *)(lVar10 + 0x48);
                                if (iVar5 != 0xff) goto LAB_0044dbdc;
LAB_0044dc08:
                                iVar6 = FUN_00513ea0(lVar4,lVar10);
                                if (iVar6 == 0) {
                                  return false;
                                }
                                iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar10 + 0x50));
                                if (iVar6 == 0) {
                                  return false;
                                }
                              } while( true );
                            }
                            goto LAB_0044db7c;
                          }
                          *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044db7c:
                          do {
                            lVar8 = *(long *)(lVar8 + 0x20);
                            if (lVar8 == 0) break;
                            lVar9 = *(long *)(lVar8 + 0x10);
                            iVar6 = *(int *)(lVar8 + 0x40);
                            iVar5 = *(int *)(lVar9 + 0x48);
                            if (iVar5 != 0xff) goto LAB_0044db6c;
LAB_0044db98:
                            iVar6 = FUN_00513ea0(lVar4,lVar9);
                            if (iVar6 == 0) {
                              return false;
                            }
                            iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar9 + 0x50));
                            if (iVar6 == 0) {
                              return false;
                            }
                          } while( true );
                        }
                        goto LAB_0044db0c;
                      }
                      *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044db0c:
                      do {
                        lVar7 = *(long *)(lVar7 + 0x20);
                        if (lVar7 == 0) break;
                        lVar8 = *(long *)(lVar7 + 0x10);
                        iVar6 = *(int *)(lVar7 + 0x40);
                        iVar5 = *(int *)(lVar8 + 0x48);
                        if (iVar5 != 0xff) goto LAB_0044dafc;
LAB_0044db28:
                        iVar6 = FUN_00513ea0(lVar4,lVar8);
                        if (iVar6 == 0) {
                          return false;
                        }
                        iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar8 + 0x50));
                        if (iVar6 == 0) {
                          return false;
                        }
                      } while( true );
                    }
                    goto LAB_0044da94;
                  }
                  *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044da94:
                  do {
                    local_18 = *(long *)(local_18 + 0x20);
                    if (local_18 == 0) break;
                    lVar7 = *(long *)(local_18 + 0x10);
                    iVar6 = *(int *)(local_18 + 0x40);
                    iVar5 = *(int *)(lVar7 + 0x48);
                    if (iVar5 != 0xff) goto LAB_0044da84;
LAB_0044dab8:
                    iVar6 = FUN_00513ea0(lVar4,lVar7);
                    if (iVar6 == 0) {
                      return false;
                    }
                    iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar7 + 0x50));
                    if (iVar6 == 0) {
                      return false;
                    }
                  } while( true );
                }
                goto LAB_0044da00;
              }
              *(undefined1 *)(param_1 + 0x108) = 1;
LAB_0044da00:
              do {
                local_10 = *(long *)(local_10 + 0x20);
                if (local_10 == 0) break;
                lVar7 = *(long *)(local_10 + 0x10);
                iVar6 = *(int *)(local_10 + 0x40);
                iVar5 = *(int *)(lVar7 + 0x48);
                if (iVar5 != 0xff) goto LAB_0044d9f0;
LAB_0044da24:
                iVar6 = FUN_00513ea0(lVar4,lVar7);
                if (iVar6 == 0) {
                  return false;
                }
                iVar6 = FUN_00513ea0(lVar3,*(undefined8 *)(lVar7 + 0x50));
                if (iVar6 == 0) {
                  return false;
                }
              } while( true );
            }
            goto LAB_0044d9b8;
          }
          *(undefined1 *)(param_1 + 0x108) = 1;
        }
LAB_0044d9b8:
        local_8 = *(long *)(local_8 + 0x20);
      } while (local_8 != 0);
    }
    return true;
  }
  *(undefined1 *)(param_1 + 0x108) = 1;
  return true;
}

