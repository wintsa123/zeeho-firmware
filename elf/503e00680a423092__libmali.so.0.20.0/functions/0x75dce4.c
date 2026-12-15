// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0075dce4
// address: 0x75dce4
// body: available
// range: 0x75dce4-0x75ee17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0075dce4(char *param_1,long *param_2)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  long local_80;
  undefined8 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if ((char)param_2[2] == 'O') {
    lVar15 = param_2[-3];
    if (((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\0')) &&
       ((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0)) {
      switch(*(undefined4 *)(lVar15 + 0x24)) {
      case 0x55c:
      case 0x560:
      case 0x562:
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar10 = (long *)param_2[-1];
        }
        lVar15 = *plVar10;
        if (*(char *)(lVar15 + 0x10) == '%') {
          if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
            lVar8 = lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar8 = *(long *)(lVar15 + -8);
          }
          plVar10 = *(long **)(lVar8 + 0x18);
          if (((char)plVar10[2] == '\x0e') && (*(byte *)(*plVar10 + 8) - 1 < 2)) {
            lVar8 = FUN_00fcdc28();
            if (plVar10[4] == lVar8) {
              FUN_00fd3790(&local_40,plVar10 + 4);
            }
            else {
              FUN_00fce17c(&local_40);
            }
            fVar20 = (float)FUN_0070e228(&local_48);
            plVar10 = local_38;
            if (lVar8 == local_40) {
              if (local_38 != (long *)0x0) {
                plVar12 = local_38 + local_38[-1] * 4;
                while (plVar10 != plVar12) {
                  plVar17 = plVar12 + -4;
                  if (lVar8 == plVar12[-3]) {
                    lVar18 = plVar12[-2];
                    plVar12 = plVar17;
                    if (lVar18 != 0) {
                      lVar11 = lVar18 + *(long *)(lVar18 + -8) * 0x20;
                      while (lVar13 = lVar11, lVar18 != lVar11) {
                        while (lVar11 = lVar13 + -0x20, lVar8 != *(long *)(lVar13 + -0x18)) {
                          FUN_00fce240(lVar13 + -0x18);
                          lVar13 = lVar11;
                          if (lVar18 == lVar11) goto LAB_0075e9f4;
                        }
                        lVar13 = *(long *)(lVar13 + -0x10);
                        if (lVar13 != 0) {
                          for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                              lVar19 = lVar19 + -0x20) {
                            FUN_005deeac(lVar19 + -0x18);
                          }
                          operator_delete__((void *)(lVar13 + -8));
                        }
                      }
LAB_0075e9f4:
                      operator_delete__((void *)(lVar18 + -8));
                    }
                  }
                  else {
                    FUN_00fce240(plVar12 + -3);
                    plVar12 = plVar17;
                  }
                }
                operator_delete__(plVar10 + -1);
              }
            }
            else {
              FUN_00fce240(&local_40);
            }
            if (((0.0 < fVar20) && (fVar20 < 1.0)) || (fVar20 == 0.0)) {
              if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
                puVar16 = (undefined8 *)
                          (lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                puVar16 = *(undefined8 **)(lVar15 + -8);
              }
              puVar16 = (undefined8 *)*puVar16;
              cVar1 = *(char *)(puVar16 + 2);
              if ((byte)(cVar1 - 0x3dU) < 0xd) {
                plVar10 = (long *)puVar16[-3];
                uVar4 = FUN_00f04d88(*plVar10);
                uVar5 = FUN_00f04d88(*puVar16);
                uVar6 = FUN_00f04d88(*param_2);
                if (((byte)(cVar1 + 0xbeU) < 2) && (uVar4 < uVar5)) {
                  if (uVar4 != uVar6) {
                    if (uVar6 <= uVar4) break;
                    if (cVar1 == 'B') {
LAB_0075e47c:
                      local_30 = FUN_00f0e9b0(param_2);
                      local_40 = param_2[5];
                      local_38 = param_2 + 3;
                      local_60 = param_2[6];
                      local_48 = 0;
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      local_10 = 0;
                      if (local_60 == 0) {
                        local_48 = 0;
                      }
                      else {
                        FUN_00ef4498(&local_60,local_60,2);
                        if (local_48 != 0) {
                          FUN_00ef1b74(&local_48);
                        }
                        local_48 = local_60;
                        if (local_60 != 0) {
                          FUN_00ef4ba0(&local_60,local_60,&local_48);
                        }
                      }
                      plVar10 = (long *)puVar16[-3];
                      local_68 = 1;
                      local_67 = 1;
                      lVar15 = *param_2;
                      if (lVar15 == *plVar10) goto LAB_0075df64;
                      if (*(byte *)(plVar10 + 2) < 0x11) goto LAB_0075eb74;
                      uVar9 = 0x26;
                    }
                    else {
                      if (cVar1 != 'C') break;
                      FUN_0075cbe8(&local_48,param_2,0,0,0);
LAB_0075e74c:
                      plVar10 = (long *)puVar16[-3];
                      local_68 = 1;
                      local_67 = 1;
                      lVar15 = *param_2;
                      if (lVar15 == *plVar10) goto LAB_0075df64;
                      if (*(byte *)(plVar10 + 2) < 0x11) goto LAB_0075e778;
                      uVar9 = 0x27;
                    }
                    local_67 = 1;
                    local_68 = 1;
                    local_50 = 1;
                    local_4f = 1;
                    plVar10 = (long *)FUN_00ed54bc(uVar9,plVar10,lVar15,&local_60,0);
                    plVar12 = local_38;
                    if (local_40 != 0) {
                      FUN_00e7cee0(local_40 + 0x28,plVar10);
                      if (plVar10 == (long *)0x0) {
LAB_0075ede0:
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0x75ede8);
                        _DAT_00000008 = plVar12;
                        (*pcVar3)();
                      }
LAB_0075e558:
                      lVar15 = *plVar12;
                      plVar10[4] = (long)plVar12;
                      plVar10[3] = lVar15;
                      *(long **)(lVar15 + 8) = plVar10 + 3;
                      *plVar12 = (long)(plVar10 + 3);
                    }
LAB_0075e570:
                    FUN_00f115ec(plVar10,local_78,1);
                    if (local_48 != 0) {
                      plVar12 = plVar10 + 6;
                      local_80 = local_48;
                      FUN_00ef4498(&local_80,local_48,2);
                      if (plVar12 != &local_80) {
                        if (plVar10[6] != 0) {
                          FUN_00ef1b74(plVar12);
                        }
                        plVar10[6] = local_80;
                        if (local_80 != 0) {
LAB_0075df54:
                          FUN_00ef4ba0(&local_80,local_80,plVar12);
                          goto LAB_0075df64;
                        }
                      }
                      if (local_80 != 0) {
LAB_0075e5d4:
                        FUN_00ef1b74(&local_80);
                      }
                      goto LAB_0075df64;
                    }
                  }
LAB_0075df74:
                  if (param_2 != plVar10) {
                    return plVar10;
                  }
                }
              }
            }
          }
        }
        break;
      case 0x55d:
      case 0x561:
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar10 = (long *)param_2[-1];
        }
        lVar15 = *plVar10;
        if (*(char *)(lVar15 + 0x10) == '%') {
          if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
            lVar8 = lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar8 = *(long *)(lVar15 + -8);
          }
          plVar10 = *(long **)(lVar8 + 0x18);
          if (((char)plVar10[2] == '\x0e') && (*(byte *)(*plVar10 + 8) - 1 < 2)) {
            lVar8 = FUN_00fcdc28();
            if (plVar10[4] == lVar8) {
              FUN_00fd3790(&local_40,plVar10 + 4);
            }
            else {
              FUN_00fce17c(&local_40);
            }
            fVar20 = (float)FUN_0070e228(&local_48);
            plVar10 = local_38;
            if (lVar8 == local_40) {
              if (local_38 != (long *)0x0) {
                plVar12 = local_38 + local_38[-1] * 4;
                while (plVar10 != plVar12) {
                  plVar17 = plVar12 + -4;
                  if (lVar8 == plVar12[-3]) {
                    lVar18 = plVar12[-2];
                    plVar12 = plVar17;
                    if (lVar18 != 0) {
                      lVar11 = lVar18 + *(long *)(lVar18 + -8) * 0x20;
                      while (lVar13 = lVar11, lVar18 != lVar11) {
                        while (lVar11 = lVar13 + -0x20, lVar8 != *(long *)(lVar13 + -0x18)) {
                          FUN_00fce240(lVar13 + -0x18);
                          lVar13 = lVar11;
                          if (lVar18 == lVar11) goto LAB_0075e874;
                        }
                        lVar13 = *(long *)(lVar13 + -0x10);
                        if (lVar13 != 0) {
                          for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                              lVar19 = lVar19 + -0x20) {
                            FUN_005deeac(lVar19 + -0x18);
                          }
                          operator_delete__((void *)(lVar13 + -8));
                        }
                      }
LAB_0075e874:
                      operator_delete__((void *)(lVar18 + -8));
                    }
                  }
                  else {
                    FUN_00fce240(plVar12 + -3);
                    plVar12 = plVar17;
                  }
                }
                operator_delete__(plVar10 + -1);
              }
            }
            else {
              FUN_00fce240(&local_40);
            }
            if (((-0.5 < fVar20) && (fVar20 < 0.5)) || (fVar20 == 0.0)) {
              if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
                puVar16 = (undefined8 *)
                          (lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                puVar16 = *(undefined8 **)(lVar15 + -8);
              }
              puVar16 = (undefined8 *)*puVar16;
              cVar1 = *(char *)(puVar16 + 2);
              if ((byte)(cVar1 - 0x3dU) < 0xd) {
                plVar10 = (long *)puVar16[-3];
                uVar4 = FUN_00f04d88(*plVar10);
                uVar5 = FUN_00f04d88(*puVar16);
                uVar6 = FUN_00f04d88(*param_2);
                if (((byte)(cVar1 + 0xbeU) < 2) && (uVar4 < uVar5)) {
                  if (uVar4 == uVar6) goto LAB_0075df74;
                  if (uVar4 < uVar6) {
                    if (cVar1 == 'B') goto LAB_0075e47c;
LAB_0075ebac:
                    if (cVar1 == 'C') {
                      local_30 = FUN_00f0e9b0(param_2);
                      local_40 = param_2[5];
                      local_38 = param_2 + 3;
                      local_60 = param_2[6];
                      local_48 = 0;
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      local_10 = 0;
                      if (local_60 == 0) {
                        local_48 = 0;
                      }
                      else {
                        FUN_00ef4498(&local_60,local_60,2);
                        if (local_48 != 0) {
                          FUN_00ef1b74(&local_48);
                        }
                        local_48 = local_60;
                        if (local_60 != 0) {
                          FUN_00ef4ba0(&local_60,local_60,&local_48);
                        }
                      }
                      goto LAB_0075e74c;
                    }
                  }
                }
              }
            }
          }
        }
        break;
      case 0x55f:
      case 0x563:
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar10 = (long *)param_2[-1];
        }
        lVar15 = *plVar10;
        if (*(char *)(lVar15 + 0x10) == '%') {
          if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
            lVar8 = lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar8 = *(long *)(lVar15 + -8);
          }
          plVar10 = *(long **)(lVar8 + 0x18);
          if (((char)plVar10[2] == '\x0e') && (*(byte *)(*plVar10 + 8) - 1 < 2)) {
            lVar8 = FUN_00fcdc28();
            if (plVar10[4] == lVar8) {
              FUN_00fd3790(&local_40,plVar10 + 4);
            }
            else {
              FUN_00fce17c(&local_40);
            }
            fVar20 = (float)FUN_0070e228(&local_48);
            plVar10 = local_38;
            if (lVar8 == local_40) {
              if (local_38 != (long *)0x0) {
                plVar12 = local_38 + local_38[-1] * 4;
                while (plVar10 != plVar12) {
                  plVar17 = plVar12 + -4;
                  if (lVar8 == plVar12[-3]) {
                    lVar18 = plVar12[-2];
                    plVar12 = plVar17;
                    if (lVar18 != 0) {
                      lVar11 = lVar18 + *(long *)(lVar18 + -8) * 0x20;
                      while (lVar13 = lVar11, lVar18 != lVar11) {
                        while (lVar11 = lVar13 + -0x20, lVar8 != *(long *)(lVar13 + -0x18)) {
                          FUN_00fce240(lVar13 + -0x18);
                          lVar13 = lVar11;
                          if (lVar18 == lVar11) goto LAB_0075e934;
                        }
                        lVar13 = *(long *)(lVar13 + -0x10);
                        if (lVar13 != 0) {
                          for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                              lVar19 = lVar19 + -0x20) {
                            FUN_005deeac(lVar19 + -0x18);
                          }
                          operator_delete__((void *)(lVar13 + -8));
                        }
                      }
LAB_0075e934:
                      operator_delete__((void *)(lVar18 + -8));
                    }
                  }
                  else {
                    FUN_00fce240(plVar12 + -3);
                    plVar12 = plVar17;
                  }
                }
                operator_delete__(plVar10 + -1);
              }
            }
            else {
              FUN_00fce240(&local_40);
            }
            if (((-1.0 < fVar20) && (fVar20 < 0.0)) || (fVar20 == 0.0)) {
              if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
                puVar16 = (undefined8 *)
                          (lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                puVar16 = *(undefined8 **)(lVar15 + -8);
              }
              puVar16 = (undefined8 *)*puVar16;
              cVar1 = *(char *)(puVar16 + 2);
              if ((byte)(cVar1 - 0x3dU) < 0xd) {
                plVar10 = (long *)puVar16[-3];
                uVar4 = FUN_00f04d88(*plVar10);
                uVar5 = FUN_00f04d88(*puVar16);
                uVar6 = FUN_00f04d88(*param_2);
                if (((byte)(cVar1 + 0xbeU) < 2) && (uVar4 < uVar5)) {
                  if (uVar4 == uVar6) goto LAB_0075df74;
                  if (uVar4 < uVar6) {
                    if (cVar1 != 'B') goto LAB_0075ebac;
                    FUN_0075cbe8(&local_48,param_2,0,0,0);
                    plVar10 = (long *)puVar16[-3];
                    local_68 = 1;
                    local_67 = 1;
                    lVar15 = *param_2;
                    if (lVar15 == *plVar10) goto LAB_0075df64;
                    if (*(byte *)(plVar10 + 2) < 0x11) goto LAB_0075eb74;
                    local_50 = 1;
                    local_4f = 1;
                    plVar10 = (long *)FUN_00ed54bc(0x26,plVar10,lVar15,&local_60,0);
                    plVar12 = local_38;
                    if (local_40 != 0) {
                      FUN_00e7cee0(local_40 + 0x28,plVar10);
                      if (plVar10 == (long *)0x0) goto LAB_0075e324;
                      goto LAB_0075e558;
                    }
                    goto LAB_0075e570;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if ((char)param_2[2] == '@') {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    lVar15 = *plVar10;
    if (*(char *)(lVar15 + 0x10) == '%') {
      if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
        lVar8 = lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar8 = *(long *)(lVar15 + -8);
      }
      plVar10 = *(long **)(lVar8 + 0x18);
      if (((char)plVar10[2] == '\x0e') && (*(byte *)(*plVar10 + 8) - 1 < 2)) {
        lVar8 = FUN_00fcdc28();
        if (plVar10[4] == lVar8) {
          FUN_00fd3790(&local_40,plVar10 + 4);
        }
        else {
          FUN_00fce17c(&local_40);
        }
        fVar20 = (float)FUN_0070e228(&local_48);
        plVar10 = local_38;
        if (lVar8 == local_40) {
          if (local_38 != (long *)0x0) {
            plVar12 = local_38 + local_38[-1] * 4;
            while (plVar10 != plVar12) {
              plVar17 = plVar12 + -4;
              if (lVar8 == plVar12[-3]) {
                lVar18 = plVar12[-2];
                plVar12 = plVar17;
                if (lVar18 != 0) {
                  lVar11 = lVar18 + *(long *)(lVar18 + -8) * 0x20;
                  while (lVar13 = lVar11, lVar18 != lVar11) {
                    while (lVar11 = lVar13 + -0x20, lVar8 != *(long *)(lVar13 + -0x18)) {
                      FUN_00fce240(lVar13 + -0x18);
                      lVar13 = lVar11;
                      if (lVar18 == lVar11) goto LAB_0075ecb4;
                    }
                    lVar13 = *(long *)(lVar13 + -0x10);
                    if (lVar13 != 0) {
                      for (lVar19 = lVar13 + *(long *)(lVar13 + -8) * 0x20; lVar13 != lVar19;
                          lVar19 = lVar19 + -0x20) {
                        FUN_005deeac(lVar19 + -0x18);
                      }
                      operator_delete__((void *)(lVar13 + -8));
                    }
                  }
LAB_0075ecb4:
                  operator_delete__((void *)(lVar18 + -8));
                }
              }
              else {
                FUN_00fce240(plVar12 + -3);
                plVar12 = plVar17;
              }
            }
            operator_delete__(plVar10 + -1);
          }
        }
        else {
          FUN_00fce240(&local_40);
        }
        if (((0.0 < fVar20) && (fVar20 < 1.0)) || (fVar20 == 0.0)) {
          if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
            puVar16 = (undefined8 *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          else {
            puVar16 = *(undefined8 **)(lVar15 + -8);
          }
          puVar16 = (undefined8 *)*puVar16;
          cVar1 = *(char *)(puVar16 + 2);
          if ((byte)(cVar1 - 0x3dU) < 0xd) {
            plVar10 = (long *)puVar16[-3];
            uVar4 = FUN_00f04d88(*plVar10);
            uVar5 = FUN_00f04d88(*puVar16);
            uVar6 = FUN_00f04d88(*param_2);
            if (((byte)(cVar1 + 0xbeU) < 2) && (uVar4 < uVar5)) {
              if (uVar4 == uVar6) goto LAB_0075df74;
              if (uVar4 < uVar6) {
                if (cVar1 == 'B') {
                  FUN_0075cbe8(&local_48,param_2,0,0,0);
                  plVar10 = (long *)puVar16[-3];
                  local_68 = 1;
                  local_67 = 1;
                  lVar15 = *param_2;
                  if (lVar15 != *plVar10) {
                    if (*(byte *)(plVar10 + 2) < 0x11) {
LAB_0075eb74:
                      local_67 = 1;
                      local_68 = 1;
                      plVar10 = (long *)FUN_00e9acd4(0x26,plVar10,lVar15,0);
                    }
                    else {
                      local_50 = 1;
                      local_4f = 1;
                      plVar10 = (long *)FUN_00ed54bc(0x26,plVar10,lVar15,&local_60,0);
                      plVar12 = local_38;
                      if (local_40 != 0) {
                        FUN_00e7cee0(local_40 + 0x28,plVar10);
                        if (plVar10 == (long *)0x0) {
LAB_0075e324:
                    /* WARNING: Does not return */
                          pcVar3 = (code *)SoftwareBreakpoint(1000,0x75e330);
                          _DAT_00000008 = plVar12;
                          (*pcVar3)();
                        }
LAB_0075dee4:
                        lVar15 = *plVar12;
                        plVar10[4] = (long)plVar12;
                        plVar10[3] = lVar15;
                        *(long **)(lVar15 + 8) = plVar10 + 3;
                        *plVar12 = (long)(plVar10 + 3);
                      }
LAB_0075defc:
                      FUN_00f115ec(plVar10,local_78,1);
                      if (local_48 == 0) goto LAB_0075df74;
                      plVar12 = plVar10 + 6;
                      local_80 = local_48;
                      FUN_00ef4498(&local_80,local_48,2);
                      if (plVar12 != &local_80) {
                        if (plVar10[6] != 0) {
                          FUN_00ef1b74(plVar12);
                        }
                        plVar10[6] = local_80;
                        if (local_80 != 0) goto LAB_0075df54;
                      }
                      if (local_80 != 0) goto LAB_0075e5d4;
                    }
                  }
                }
                else {
                  if (cVar1 != 'C') goto switchD_0075e158_caseD_55e;
                  FUN_0075cbe8(&local_48,param_2,0,0,0);
                  plVar10 = (long *)puVar16[-3];
                  local_68 = 1;
                  local_67 = 1;
                  lVar15 = *param_2;
                  if (lVar15 != *plVar10) {
                    if (0x10 < *(byte *)(plVar10 + 2)) {
                      local_50 = 1;
                      local_4f = 1;
                      plVar10 = (long *)FUN_00ed54bc(0x27,plVar10,lVar15,&local_60,0);
                      plVar12 = local_38;
                      if (local_40 != 0) {
                        FUN_00e7cee0(local_40 + 0x28,plVar10);
                        if (plVar10 == (long *)0x0) goto LAB_0075ede0;
                        goto LAB_0075dee4;
                      }
                      goto LAB_0075defc;
                    }
LAB_0075e778:
                    local_67 = 1;
                    local_68 = 1;
                    plVar10 = (long *)FUN_00e9acd4(0x27,plVar10,lVar15,0);
                  }
                }
LAB_0075df64:
                if (local_48 != 0) {
                  FUN_00ef1b74(&local_48,local_48);
                }
                goto LAB_0075df74;
              }
            }
          }
        }
      }
    }
  }
switchD_0075e158_caseD_55e:
  if (*param_1 == '\0') {
    return param_2;
  }
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar10 = (long *)param_2[-1];
  }
  puVar16 = (undefined8 *)*plVar10;
  bVar2 = *(byte *)(puVar16 + 2);
  if (bVar2 < 0x18) {
    return param_2;
  }
  if (bVar2 == 0x4f) {
    lVar15 = puVar16[-3];
    if (((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) ||
       ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0)) {
      if (puVar16 == (undefined8 *)0x0) {
        return param_2;
      }
LAB_0075e114:
      bVar2 = *(byte *)(puVar16 + 2);
      goto LAB_0075dfb8;
    }
    if (4 < *(int *)(lVar15 + 0x24) - 0x564U) goto LAB_0075e114;
    if (puVar16 == (undefined8 *)0x0) {
      return param_2;
    }
  }
  else {
LAB_0075dfb8:
    if (bVar2 != 0x44) {
      return param_2;
    }
  }
  if ((*(byte *)((long)puVar16 + 0x17) >> 6 & 1) == 0) {
    puVar14 = puVar16 + ((ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar14 = (undefined8 *)puVar16[-1];
  }
  puVar14 = (undefined8 *)*puVar14;
  if (puVar14 == (undefined8 *)0x0) {
    return param_2;
  }
  iVar7 = FUN_00f04d88(*puVar14);
  if (iVar7 != 0x20) {
    return param_2;
  }
  iVar7 = FUN_00f04d88(*puVar16);
  if (iVar7 != 0x10) {
    return param_2;
  }
  iVar7 = FUN_00f04d88(*param_2);
  if (iVar7 != 0x20) {
    return param_2;
  }
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = 0;
  local_40 = param_2[5];
  local_38 = param_2 + 3;
  local_60 = param_2[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_60 == 0) {
    local_48 = 0;
LAB_0075ea8c:
    cVar1 = (char)param_2[2];
  }
  else {
    FUN_00ef4498(&local_60,local_60,2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60;
    if (local_60 == 0) goto LAB_0075ea8c;
    FUN_00ef4ba0(&local_60,local_60,&local_48);
    cVar1 = (char)param_2[2];
  }
  if (cVar1 == 'O') {
    lVar15 = param_2[-3];
    if (((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) ||
       ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0)) {
LAB_0075e0a8:
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      return param_2;
    }
    uVar9 = FUN_00ecdb60(param_2);
    lVar15 = param_2[-3];
    if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x75eb44);
      (*pcVar3)();
    }
    local_60 = *param_2;
    local_58 = *puVar14;
    lVar15 = FUN_00ec6cdc(uVar9,*(undefined4 *)(lVar15 + 0x24),&local_60,2);
    local_50 = 1;
    local_4f = 1;
    local_78[0] = puVar14;
    plVar10 = (long *)FUN_0075d9d0(&local_48,*(undefined8 *)(lVar15 + 0x18),lVar15,local_78,1,
                                   &local_60,0);
  }
  else {
    if (cVar1 == 'A') {
      lVar15 = *param_2;
      uVar9 = 0x29;
    }
    else {
      if (cVar1 != '@') goto LAB_0075e0a8;
      lVar15 = *param_2;
      uVar9 = 0x28;
    }
    local_50 = 1;
    local_4f = 1;
    plVar10 = (long *)FUN_003c55a0(&local_48,uVar9,puVar14,lVar15,&local_60);
  }
  if (local_48 == 0) {
    return plVar10;
  }
  FUN_00ef1b74(&local_48);
  return plVar10;
}

