// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003f32a0
// address: 0x3f32a0
// body: available
// range: 0x3f32a0-0x3f3a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_003f32a0(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  long local_40;
  long *local_28;
  long local_20;
  
  iVar2 = *param_1;
  if (iVar2 == 0xc) {
    local_20 = FUN_003f32a0(*(undefined8 *)(param_1 + 2));
    if ((0xf < local_20) || (param_4 != 2)) goto LAB_003f380c;
  }
  else {
    bVar1 = iVar2 == 0x2d || iVar2 == 10;
    if (iVar2 != 0x2d && iVar2 != 10) {
      if (iVar2 == 0xb) {
        if (param_4 == 2) {
          return 0x10;
        }
        if (param_3 == 0) {
          local_20 = FUN_003f32a0(*(undefined8 *)(param_1 + 2));
        }
        else {
          uVar7 = FUN_003f87c0();
          uVar7 = uVar7 & 0xffffffff;
          if (uVar7 == 3) {
            uVar7 = 4;
          }
          local_20 = 2;
          if (*(int *)(*(long *)(param_1 + 2) + 0x18) != 2) {
            local_20 = 4;
          }
          local_20 = uVar7 * local_20;
        }
      }
      else {
        switch(param_2) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x19:
          return 1;
        }
        uVar7 = (ulong)*(byte *)(param_1 + 5);
        if (uVar7 == 3) {
          uVar7 = 4;
        }
        else if (uVar7 - 5 < 3) {
          uVar7 = 8;
        }
        else if (uVar7 - 9 < 7) {
          uVar7 = 0x10;
        }
        local_20 = 2;
        if (param_1[6] != 2) {
          local_20 = 4;
        }
        local_20 = uVar7 * local_20;
      }
      goto LAB_003f380c;
    }
    bVar4 = param_4 == 2;
    local_28 = *(long **)(param_1 + 8);
    if (local_28 == (long *)0x0) {
      local_20 = 1;
    }
    else {
      local_20 = 1;
      iVar2 = param_2 + -5;
      do {
        piVar5 = (int *)local_28[1];
        iVar3 = *piVar5;
        if (iVar3 == 0xc) {
          lVar11 = FUN_003f32a0(*(undefined8 *)(piVar5 + 2),param_2,param_3,param_4);
          if (lVar11 < 0x10) {
LAB_003f3860:
            if (bVar4) {
              lVar11 = 0x10;
            }
          }
LAB_003f37a4:
          if (*(byte *)((long)piVar5 + 5) != 0) {
            lVar6 = 1L << ((ulong)*(byte *)((long)piVar5 + 5) & 0x3f);
            if (lVar11 < lVar6) {
              lVar11 = lVar6;
            }
          }
        }
        else {
          bVar1 = iVar3 == 0x2d || iVar3 == 10;
          if (iVar3 == 0x2d || iVar3 == 10) {
            plVar13 = *(long **)(piVar5 + 8);
            if (plVar13 != (long *)0x0) {
              piVar12 = (int *)plVar13[1];
              local_40 = 1;
              iVar3 = *piVar12;
              if (iVar3 == 0xc) goto LAB_003f3694;
LAB_003f3390:
              bVar1 = iVar3 == 0x2d || iVar3 == 10;
              if (iVar3 != 0x2d && iVar3 != 10) {
                if (iVar3 != 0xb) {
                  switch(iVar2) {
                  case 0:
                  case 1:
                  case 2:
                  case 3:
                  case 0xb:
                  case 0xc:
                  case 0xd:
                  case 0xf:
                  case 0x10:
                  case 0x11:
                  case 0x14:
                    lVar11 = 1;
                    goto LAB_003f365c;
                  }
                  uVar7 = (ulong)*(byte *)(piVar12 + 5);
                  if (uVar7 == 3) {
                    uVar7 = 4;
                  }
                  else if (uVar7 - 5 < 3) {
                    uVar7 = 8;
                  }
                  else if (uVar7 - 9 < 7) {
                    uVar7 = 0x10;
                  }
                  lVar11 = 2;
                  if (piVar12[6] != 2) {
                    lVar11 = 4;
                  }
                  lVar11 = uVar7 * lVar11;
                  goto LAB_003f3644;
                }
                lVar11 = 0x10;
                if (bVar4) goto LAB_003f365c;
                if (param_3 == 0) {
                  lVar11 = FUN_003f32a0(*(undefined8 *)(piVar12 + 2),param_2,0,param_4);
                  goto LAB_003f3644;
                }
                uVar7 = FUN_003f87c0(piVar12);
                uVar7 = uVar7 & 0xffffffff;
                if (uVar7 == 3) {
                  uVar7 = 4;
                }
                lVar11 = 2;
                if (*(int *)(*(long *)(piVar12 + 2) + 0x18) != 2) {
                  lVar11 = 4;
                }
                lVar11 = uVar7 * lVar11;
                goto LAB_003f3644;
              }
              plVar10 = *(long **)(piVar12 + 8);
              if (plVar10 != (long *)0x0) {
                piVar9 = (int *)plVar10[1];
                lVar11 = 1;
                iVar3 = *piVar9;
                if (iVar3 == 0xc) goto LAB_003f3480;
                do {
                  bVar1 = iVar3 == 0x2d || iVar3 == 10;
                  if (iVar3 == 0x2d || iVar3 == 10) {
                    plVar14 = *(long **)(piVar9 + 8);
                    if (plVar14 == (long *)0x0) {
                      lVar6 = 1;
                    }
                    else {
                      lVar8 = 1;
                      while( true ) {
                        lVar6 = FUN_003f32a0(plVar14[1],param_2,param_3,param_4);
                        plVar14 = (long *)*plVar14;
                        if ((lVar8 < lVar6) <= *(byte *)(piVar9 + 10)) {
                          lVar6 = lVar8;
                        }
                        if (plVar14 == (long *)0x0) break;
                        lVar8 = lVar6;
                      }
                      bVar1 = lVar6 < 0x10;
                    }
                    if (bVar1) goto LAB_003f342c;
                    goto LAB_003f3438;
                  }
                  if (iVar3 == 0xb) {
                    lVar6 = 0x10;
                    if (bVar4) goto LAB_003f3450;
                    if (param_3 == 0) {
                      lVar6 = FUN_003f32a0(*(undefined8 *)(piVar9 + 2),param_2,0,param_4);
                      goto LAB_003f3438;
                    }
                    uVar7 = FUN_003f87c0(piVar9);
                    uVar7 = uVar7 & 0xffffffff;
                    if (uVar7 == 3) {
                      uVar7 = 4;
                    }
                    lVar6 = 2;
                    if (*(int *)(*(long *)(piVar9 + 2) + 0x18) != 2) {
                      lVar6 = 4;
                    }
                    lVar6 = uVar7 * lVar6;
                    goto LAB_003f3438;
                  }
                  switch(iVar2) {
                  case 0:
                  case 1:
                  case 2:
                  case 3:
                  case 0xb:
                  case 0xc:
                  case 0xd:
                  case 0xf:
                  case 0x10:
                  case 0x11:
                  case 0x14:
                    plVar10 = (long *)*plVar10;
                    lVar6 = 1;
                    if ((lVar11 < 1) <= *(byte *)(piVar12 + 10)) {
                      lVar6 = lVar11;
                    }
                    break;
                  default:
                    uVar7 = (ulong)*(byte *)(piVar9 + 5);
                    if (uVar7 == 3) {
                      uVar7 = 4;
                    }
                    else if (uVar7 - 5 < 3) {
                      uVar7 = 8;
                    }
                    else if (uVar7 - 9 < 7) {
                      uVar7 = 0x10;
                    }
                    lVar6 = 2;
                    if (piVar9[6] != 2) {
                      lVar6 = 4;
                    }
                    lVar6 = uVar7 * lVar6;
                    goto LAB_003f3438;
                  }
                  while( true ) {
                    lVar11 = lVar6;
                    if (plVar10 == (long *)0x0) {
                      bVar1 = lVar11 < 0x10;
                      goto LAB_003f359c;
                    }
                    piVar9 = (int *)plVar10[1];
                    iVar3 = *piVar9;
                    if (iVar3 != 0xc) break;
LAB_003f3480:
                    lVar6 = FUN_003f32a0(*(undefined8 *)(piVar9 + 2),param_2,param_3,param_4);
                    if (lVar6 < 0x10) {
LAB_003f342c:
                      if (bVar4) {
                        lVar6 = 0x10;
                      }
                    }
LAB_003f3438:
                    if (*(byte *)((long)piVar9 + 5) != 0) {
                      lVar8 = 1L << ((ulong)*(byte *)((long)piVar9 + 5) & 0x3f);
                      if (lVar6 < lVar8) {
                        lVar6 = lVar8;
                      }
                    }
LAB_003f3450:
                    plVar10 = (long *)*plVar10;
                    if ((lVar11 < lVar6) <= *(byte *)(piVar12 + 10)) {
                      lVar6 = lVar11;
                    }
                  }
                } while( true );
              }
              lVar11 = 1;
LAB_003f359c:
              if (!bVar1) goto LAB_003f3644;
              do {
                if (bVar4) {
                  lVar11 = 0x10;
                }
LAB_003f3644:
                do {
                  if (*(byte *)((long)piVar12 + 5) != 0) {
                    lVar6 = 1L << ((ulong)*(byte *)((long)piVar12 + 5) & 0x3f);
                    if (lVar11 < lVar6) {
                      lVar11 = lVar6;
                    }
                  }
LAB_003f365c:
                  plVar13 = (long *)*plVar13;
                  if ((local_40 < lVar11) <= *(byte *)(piVar5 + 10)) {
                    lVar11 = local_40;
                  }
                  if (plVar13 == (long *)0x0) {
                    bVar1 = lVar11 < 0x10;
                    goto LAB_003f385c;
                  }
                  piVar12 = (int *)plVar13[1];
                  iVar3 = *piVar12;
                  local_40 = lVar11;
                  if (iVar3 != 0xc) goto LAB_003f3390;
LAB_003f3694:
                  lVar11 = FUN_003f32a0(*(undefined8 *)(piVar12 + 2),param_2,param_3,param_4);
                } while (0xf < lVar11);
              } while( true );
            }
            lVar11 = 1;
LAB_003f385c:
            if (bVar1) goto LAB_003f3860;
            goto LAB_003f37a4;
          }
          if (iVar3 == 0xb) {
            lVar11 = 0x10;
            if (!bVar4) {
              if (param_3 == 0) {
                lVar11 = FUN_003f32a0(*(undefined8 *)(piVar5 + 2),param_2,0,param_4);
              }
              else {
                uVar7 = FUN_003f87c0(piVar5);
                uVar7 = uVar7 & 0xffffffff;
                if (uVar7 == 3) {
                  uVar7 = 4;
                }
                lVar11 = 2;
                if (*(int *)(*(long *)(piVar5 + 2) + 0x18) != 2) {
                  lVar11 = 4;
                }
                lVar11 = uVar7 * lVar11;
              }
              goto LAB_003f37a4;
            }
          }
          else {
            switch(iVar2) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x14:
              lVar11 = 1;
              break;
            default:
              uVar7 = (ulong)*(byte *)(piVar5 + 5);
              if (uVar7 == 3) {
                uVar7 = 4;
              }
              else if (uVar7 - 5 < 3) {
                uVar7 = 8;
              }
              else if (uVar7 - 9 < 7) {
                uVar7 = 0x10;
              }
              lVar11 = 2;
              if (piVar5[6] != 2) {
                lVar11 = 4;
              }
              lVar11 = uVar7 * lVar11;
              goto LAB_003f37a4;
            }
          }
        }
        local_28 = (long *)*local_28;
        if ((char)param_1[10] != '\0') {
          lVar11 = 1;
        }
        if (local_20 < lVar11) {
          local_20 = lVar11;
        }
      } while (local_28 != (long *)0x0);
      bVar1 = local_20 < 0x10;
    }
    if ((!bVar4) || (!bVar1)) goto LAB_003f380c;
  }
  local_20 = 0x10;
LAB_003f380c:
  if (*(byte *)((long)param_1 + 5) != 0) {
    lVar11 = 1L << ((ulong)*(byte *)((long)param_1 + 5) & 0x3f);
    if (local_20 < lVar11) {
      local_20 = lVar11;
    }
  }
  return local_20;
}

