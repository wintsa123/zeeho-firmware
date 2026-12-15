// 功能：功能未能确认；检查 uVar12 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009d6a44
// address: 0x9d6a44
// body: available
// range: 0x9d6a44-0x9d7b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_009d6a44(long *param_1,ulong param_2,uint *param_3)

{
  undefined8 **ppuVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined8 *puVar21;
  uint uVar22;
  long *local_a0;
  long *local_70;
  long local_68;
  void *local_60;
  long *local_58;
  long *local_50;
  undefined8 *local_48;
  long *local_40;
  long *local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_60 = (void *)0x0;
  uVar15 = (ulong)*(uint *)(param_1 + 0x19) - (ulong)*param_3;
  if ((ulong)param_1[7] < (ulong)*(uint *)(param_1 + 0x19) - (ulong)*param_3) {
    uVar15 = param_1[7];
  }
  local_58 = (long *)0x0;
  local_50 = (long *)0x0;
  uVar5 = (uint)uVar15;
  if (param_1[8] == param_1[9]) {
    plVar17 = param_1 + 0xf;
    lVar6 = *param_1;
    param_1[0x10] = *(long *)(lVar6 + 0x28);
    param_1[0x11] = lVar6 + 0x18;
    local_18[0] = *(long *)(lVar6 + 0x30);
    if (local_18[0] == 0) {
      if (plVar17 != local_18) goto LAB_009d75ac;
    }
    else {
      FUN_00ef4498(local_18,local_18[0],2);
      if (plVar17 == local_18) {
        if (local_18[0] == 0) goto LAB_009d6ab8;
        FUN_00ef1b74(plVar17);
        lVar6 = *param_1;
      }
      else {
LAB_009d75ac:
        if (param_1[0xf] != 0) {
          FUN_00ef1b74(plVar17);
        }
        param_1[0xf] = local_18[0];
        if (local_18[0] == 0) goto LAB_009d6ab8;
        FUN_00ef4ba0(local_18,local_18[0],plVar17);
        lVar6 = *param_1;
      }
    }
  }
  else {
    lVar6 = *(long *)(param_1[8] + (param_2 & 0xffffffff) * 8);
    param_1[0x10] = lVar6;
    param_1[0x11] = lVar6 + 0x28;
LAB_009d6ab8:
    lVar6 = *param_1;
  }
  plVar17 = param_1 + 0xf;
  if (uVar5 == 1) {
    lVar8 = 0;
LAB_009d6ae4:
    uVar2 = *param_3;
    uVar22 = 0;
    while( true ) {
      lVar18 = param_1[0x18];
      uVar7 = FUN_00f0e9b0(lVar6);
      lVar6 = lVar18 + (ulong)uVar2 * 0x10;
      lVar18 = FUN_00f06fbc(uVar7,*(int *)(lVar18 + (ulong)uVar2 * 0x10) << 3);
      lVar9 = FUN_009d5074(param_1,*(undefined8 *)
                                    (*param_1 +
                                    ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18),lVar18,
                           *(undefined8 *)(lVar6 + 8));
      lVar6 = FUN_009d5074(param_1,*(undefined8 *)
                                    (*param_1 +
                                    ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18),
                           lVar18,*(undefined8 *)(lVar6 + 8));
      if ((0x10 < *(byte *)(lVar9 + 0x10)) ||
         (plVar10 = (long *)FUN_00d814dc(lVar9,lVar18,param_1[0xe]), plVar10 == (long *)0x0)) {
        local_20 = 1;
        local_1f = 1;
        local_8 = 1;
        local_7 = 1;
        plVar10 = (long *)FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(plVar10,lVar18,lVar9,local_18,0);
        plVar20 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar10);
          lVar9 = *plVar20;
          plVar10[3] = lVar9;
          plVar10[4] = (long)plVar20;
          *(long **)(lVar9 + 8) = plVar10 + 3;
          *plVar20 = (long)(plVar10 + 3);
        }
        FUN_00f115ec(plVar10,auStack_30,1);
        puVar13 = (undefined8 *)*plVar17;
        if (puVar13 != (undefined8 *)0x0) {
          ppuVar1 = (undefined8 **)(plVar10 + 6);
          local_48 = puVar13;
          FUN_00ef4498(&local_48,puVar13,2);
          if (ppuVar1 == &local_48) {
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef1b74(&local_48);
            }
          }
          else {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(ppuVar1);
            }
            *ppuVar1 = local_48;
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            }
          }
        }
      }
      if ((0x10 < *(byte *)(lVar6 + 0x10)) ||
         (plVar20 = (long *)FUN_00d814dc(lVar6,lVar18,param_1[0xe]), plVar20 == (long *)0x0)) {
        local_20 = 1;
        local_1f = 1;
        local_8 = 1;
        local_7 = 1;
        plVar20 = (long *)FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(plVar20,lVar18,lVar6,local_18,0);
        plVar19 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar20);
          lVar6 = *plVar19;
          plVar20[3] = lVar6;
          plVar20[4] = (long)plVar19;
          *(long **)(lVar6 + 8) = plVar20 + 3;
          *plVar19 = (long)(plVar20 + 3);
        }
        FUN_00f115ec(plVar20,auStack_30,1);
        puVar13 = (undefined8 *)*plVar17;
        if (puVar13 != (undefined8 *)0x0) {
          ppuVar1 = (undefined8 **)(plVar20 + 6);
          local_48 = puVar13;
          FUN_00ef4498(&local_48,puVar13,2);
          if (ppuVar1 == &local_48) {
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef1b74(&local_48);
            }
          }
          else {
            if (plVar20[6] != 0) {
              FUN_00ef1b74(ppuVar1);
            }
            *ppuVar1 = local_48;
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            }
          }
        }
      }
      if (uVar5 == 1) break;
      if (lVar8 != lVar18) {
        local_20 = 1;
        local_1f = 1;
        if (lVar8 != *plVar10) {
          if (*(byte *)(plVar10 + 2) < 0x11) {
            plVar10 = (long *)FUN_00e9acd4(0x26,plVar10,lVar8,0);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            plVar10 = (long *)FUN_00ed54bc(0x26,plVar10,lVar8,local_18,0);
            plVar19 = (long *)param_1[0x11];
            if (param_1[0x10] != 0) {
              FUN_00e7cee0(param_1[0x10] + 0x28,plVar10);
              if (plVar10 == (long *)0x0) goto LAB_009d73b0;
              lVar6 = *plVar19;
              plVar10[4] = (long)plVar19;
              plVar10[3] = lVar6;
              *(long **)(lVar6 + 8) = plVar10 + 3;
              *plVar19 = (long)(plVar10 + 3);
            }
            FUN_00f115ec(plVar10,auStack_30,1);
            puVar13 = (undefined8 *)*plVar17;
            if (puVar13 != (undefined8 *)0x0) {
              ppuVar1 = (undefined8 **)(plVar10 + 6);
              local_48 = puVar13;
              FUN_00ef4498(&local_48,puVar13,2);
              if (ppuVar1 == &local_48) {
                if (local_48 != (undefined8 *)0x0) {
                  FUN_00ef1b74(&local_48);
                }
              }
              else {
                if (plVar10[6] != 0) {
                  FUN_00ef1b74(ppuVar1);
                }
                *ppuVar1 = local_48;
                if (local_48 != (undefined8 *)0x0) {
                  FUN_00ef4ba0(&local_48,local_48,ppuVar1);
                }
              }
            }
          }
        }
        local_20 = 1;
        local_1f = 1;
        if (lVar8 != *plVar20) {
          if (*(byte *)(plVar20 + 2) < 0x11) {
            plVar20 = (long *)FUN_00e9acd4(0x26,plVar20,lVar8,0);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            plVar20 = (long *)FUN_00ed54bc(0x26,plVar20,lVar8,local_18,0);
            plVar19 = (long *)param_1[0x11];
            if (param_1[0x10] != 0) {
              FUN_00e7cee0(param_1[0x10] + 0x28,plVar20);
              if (plVar20 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0x9d7570);
                _DAT_00000008 = plVar19;
                (*pcVar3)();
              }
              lVar6 = *plVar19;
              plVar20[4] = (long)plVar19;
              plVar20[3] = lVar6;
              *(long **)(lVar6 + 8) = plVar20 + 3;
              *plVar19 = (long)(plVar20 + 3);
            }
            FUN_00f115ec(plVar20,auStack_30,1);
            puVar13 = (undefined8 *)*plVar17;
            if (puVar13 != (undefined8 *)0x0) {
              ppuVar1 = (undefined8 **)(plVar20 + 6);
              local_48 = puVar13;
              FUN_00ef4498(&local_48,puVar13,2);
              if (ppuVar1 == &local_48) {
                if (local_48 != (undefined8 *)0x0) {
                  FUN_00ef1b74(&local_48);
                }
              }
              else {
                if (plVar20[6] != 0) {
                  FUN_00ef1b74(ppuVar1);
                }
                *ppuVar1 = local_48;
                if (local_48 != (undefined8 *)0x0) {
                  FUN_00ef4ba0(&local_48,local_48,ppuVar1);
                }
              }
            }
          }
        }
      }
      local_20 = 1;
      local_1f = 1;
      if (((0x10 < *(byte *)(plVar10 + 2)) || (0x10 < *(byte *)(plVar20 + 2))) ||
         (plVar11 = (long *)FUN_00e9b02c(0x1d,plVar10,plVar20,0,0), plVar11 == (long *)0x0)) {
        local_8 = 1;
        local_7 = 1;
        plVar11 = (long *)FUN_00ed403c(0x1d,plVar10,plVar20,local_18,0);
        plVar19 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar11);
          if (plVar11 == (long *)0x0) goto LAB_009d73b0;
          lVar6 = *plVar19;
          plVar11[4] = (long)plVar19;
          plVar11[3] = lVar6;
          *(long **)(lVar6 + 8) = plVar11 + 3;
          *plVar19 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,auStack_30,1);
        puVar13 = (undefined8 *)*plVar17;
        if (puVar13 != (undefined8 *)0x0) {
          ppuVar1 = (undefined8 **)(plVar11 + 6);
          local_48 = puVar13;
          FUN_00ef4498(&local_48,puVar13,2);
          if (ppuVar1 == &local_48) {
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef1b74(&local_48);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(ppuVar1);
            }
            plVar11[6] = (long)local_48;
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            }
          }
        }
      }
      local_20 = 1;
      local_1f = 1;
      if (lVar8 == *plVar11) {
LAB_009d6f20:
        local_70 = plVar11;
        if (local_58 != local_50) goto LAB_009d6f34;
LAB_009d717c:
        FUN_003cd920(&local_60,&local_70);
      }
      else {
        local_70 = plVar11;
        if (*(byte *)(plVar11 + 2) < 0x11) {
          plVar11 = (long *)FUN_00e9acd4(0x26,plVar11,lVar8,0);
          goto LAB_009d6f20;
        }
        local_8 = 1;
        local_7 = 1;
        plVar10 = (long *)FUN_00ed54bc(0x26,plVar11,lVar8,local_18,0);
        plVar19 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar10);
          if (plVar10 == (long *)0x0) {
LAB_009d73b0:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x9d73b8);
            _DAT_00000008 = plVar19;
            (*pcVar3)();
          }
          lVar6 = *plVar19;
          plVar10[4] = (long)plVar19;
          plVar10[3] = lVar6;
          *(long **)(lVar6 + 8) = plVar10 + 3;
          *plVar19 = (long)(plVar10 + 3);
        }
        FUN_00f115ec(plVar10,auStack_30,1);
        puVar13 = (undefined8 *)*plVar17;
        if (puVar13 != (undefined8 *)0x0) {
          ppuVar1 = (undefined8 **)(plVar10 + 6);
          local_48 = puVar13;
          FUN_00ef4498(&local_48,puVar13,2);
          if (ppuVar1 == &local_48) {
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef1b74(&local_48);
            }
          }
          else {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(ppuVar1);
            }
            plVar10[6] = (long)local_48;
            if (local_48 != (undefined8 *)0x0) {
              FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            }
          }
        }
        local_70 = plVar10;
        if (local_58 == local_50) goto LAB_009d717c;
LAB_009d6f34:
        if (local_58 != (long *)0x0) {
          *local_58 = (long)local_70;
        }
        local_58 = local_58 + 1;
      }
      uVar22 = uVar22 + 1;
      uVar2 = *param_3 + 1;
      *param_3 = uVar2;
      if (uVar5 <= uVar22) goto LAB_009d73b8;
      lVar6 = *param_1;
    }
    local_20 = (undefined1)uVar15;
    local_1f = local_20;
    if ((*(byte *)(plVar10 + 2) < 0x11) && (*(byte *)(plVar20 + 2) < 0x11)) {
      lVar6 = FUN_00e9ba8c(0x21,plVar10,plVar20,0);
      puVar13 = local_48;
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar6 = FUN_00f0bbf8(0x38,2);
      puVar13 = (undefined8 *)*plVar10;
      if (*(char *)(puVar13 + 1) == '\x10') {
        uVar7 = FUN_00f04f18(*puVar13);
        uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar13 + 4));
      }
      else {
        uVar7 = FUN_00f04f18(*puVar13);
      }
      FUN_00ed5bb0(lVar6,uVar7,0x34,0x21,plVar10,plVar20,local_18,0,0);
      plVar10 = (long *)param_1[0x11];
      if (param_1[0x10] == 0) {
        FUN_00f115ec(lVar6,auStack_30,1);
        puVar16 = (undefined8 *)param_1[0xf];
        puVar13 = local_48;
      }
      else {
        FUN_00e7cee0(param_1[0x10] + 0x28,lVar6);
        lVar8 = *plVar10;
        *(long *)(lVar6 + 0x18) = lVar8;
        *(long **)(lVar6 + 0x20) = plVar10;
        *(long *)(lVar8 + 8) = lVar6 + 0x18;
        *plVar10 = lVar6 + 0x18;
        FUN_00f115ec(lVar6,auStack_30,1);
        puVar16 = (undefined8 *)param_1[0xf];
        puVar13 = local_48;
      }
      local_48 = puVar16;
      if (local_48 != (undefined8 *)0x0) {
        ppuVar1 = (undefined8 **)(lVar6 + 0x30);
        FUN_00ef4498(&local_48,local_48,2);
        if (ppuVar1 == &local_48) {
          puVar13 = local_48;
          if (local_48 != (undefined8 *)0x0) {
            FUN_00ef1b74(ppuVar1);
            puVar13 = local_48;
          }
        }
        else {
          if (*(long *)(lVar6 + 0x30) != 0) {
            FUN_00ef1b74(ppuVar1);
          }
          *(undefined8 **)(lVar6 + 0x30) = local_48;
          puVar13 = local_48;
          if (local_48 != (undefined8 *)0x0) {
            FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            puVar13 = local_48;
          }
        }
      }
    }
    local_48 = puVar13;
    *param_3 = *param_3 + 1;
    if (lVar6 != 0) goto LAB_009d705c;
  }
  else {
    uVar7 = FUN_00f0e9b0(lVar6);
    lVar8 = FUN_00f06fbc(uVar7,(int)param_1[5] << 3);
    if (uVar5 != 0) {
      lVar6 = *param_1;
      goto LAB_009d6ae4;
    }
  }
LAB_009d73b8:
  uVar15 = 0;
  local_48 = (undefined8 *)0x0;
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  if ((long)local_58 - (long)local_60 >> 3 != 1) {
    do {
      lVar6 = *(long *)((long)local_60 + uVar15 * 8);
      lVar8 = *(long *)((long)local_60 + (ulong)((int)uVar15 + 1) * 8);
      local_20 = 1;
      local_1f = 1;
      if (*(byte *)(lVar8 + 0x10) < 0x11) {
        cVar4 = FUN_00e8e9b0(lVar8);
        if (cVar4 == '\0') {
          if (0x10 < *(byte *)(lVar6 + 0x10)) goto LAB_009d7494;
          lVar6 = FUN_00e9b2cc(lVar6,lVar8);
        }
      }
      else {
LAB_009d7494:
        local_8 = 1;
        local_7 = 1;
        lVar6 = FUN_00ed403c(0x1c,lVar6,lVar8,local_18,0);
        plVar10 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,lVar6);
          if (lVar6 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x9d7a1c);
            _DAT_00000008 = plVar10;
            (*pcVar3)();
          }
          lVar8 = *plVar10;
          *(long **)(lVar6 + 0x20) = plVar10;
          *(long *)(lVar6 + 0x18) = lVar8;
          *(long *)(lVar8 + 8) = lVar6 + 0x18;
          *plVar10 = lVar6 + 0x18;
        }
        FUN_00f115ec(lVar6,auStack_30,1);
        lVar8 = *plVar17;
        if (lVar8 != 0) {
          plVar10 = (long *)(lVar6 + 0x30);
          local_68 = lVar8;
          FUN_00ef4498(&local_68,lVar8,2);
          if (plVar10 == &local_68) {
            if (local_68 != 0) {
              FUN_00ef1b74(&local_68);
            }
          }
          else {
            if (*(long *)(lVar6 + 0x30) != 0) {
              FUN_00ef1b74(plVar10);
            }
            *(long *)(lVar6 + 0x30) = local_68;
            if (local_68 != 0) {
              FUN_00ef4ba0(&local_68,local_68,plVar10);
            }
          }
        }
      }
      local_18[0] = lVar6;
      if (local_40 == local_38) {
        FUN_003cd920(&local_48,local_18);
      }
      else {
        if (local_40 != (long *)0x0) {
          *local_40 = lVar6;
        }
        local_40 = local_40 + 1;
      }
      uVar15 = (ulong)((int)uVar15 + 2);
      uVar12 = (long)local_58 - (long)local_60 >> 3;
    } while (uVar15 < uVar12 - 1);
    local_a0 = local_40;
    if ((uVar12 & 1) == 0) goto LAB_009d75e8;
    if (local_38 != local_40) {
      if (local_40 != (long *)0x0) {
        *local_40 = local_58[-1];
      }
      local_a0 = local_40 + 1;
      goto LAB_009d75e8;
    }
  }
  FUN_003cd920(&local_48,local_58 + -1);
  local_a0 = local_40;
LAB_009d75e8:
  lVar6 = (long)local_a0 - (long)local_48;
  puVar13 = local_48;
  if (lVar6 >> 3 == 1) {
LAB_009d7838:
    puVar16 = (undefined8 *)*puVar13;
    lVar8 = FUN_00e985c8(*local_70,0,0);
    local_20 = 1;
    local_1f = 1;
    if ((*(byte *)(puVar16 + 2) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) {
      lVar6 = FUN_00e9ba8c(0x21,puVar16,lVar8,0);
      puVar16 = local_48;
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar6 = FUN_00f0bbf8(0x38,2);
      puVar21 = (undefined8 *)*puVar16;
      if (*(char *)(puVar21 + 1) == '\x10') {
        uVar7 = FUN_00f04f18(*puVar21);
        uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar21 + 4));
      }
      else {
        uVar7 = FUN_00f04f18(*puVar21);
      }
      FUN_00ed5bb0(lVar6,uVar7,0x34,0x21,puVar16,lVar8,local_18,0,0);
      plVar17 = (long *)param_1[0x11];
      if (param_1[0x10] == 0) {
        FUN_00f115ec(lVar6,auStack_30,1);
        puVar21 = (undefined8 *)param_1[0xf];
        puVar16 = local_48;
      }
      else {
        FUN_00e7cee0(param_1[0x10] + 0x28,lVar6);
        lVar8 = *plVar17;
        *(long *)(lVar6 + 0x18) = lVar8;
        *(long **)(lVar6 + 0x20) = plVar17;
        *(long *)(lVar8 + 8) = lVar6 + 0x18;
        *plVar17 = lVar6 + 0x18;
        FUN_00f115ec(lVar6,auStack_30,1);
        puVar21 = (undefined8 *)param_1[0xf];
        puVar16 = local_48;
      }
      local_48 = puVar21;
      if (local_48 != (undefined8 *)0x0) {
        ppuVar1 = (undefined8 **)(lVar6 + 0x30);
        FUN_00ef4498(&local_48,local_48,2);
        if (ppuVar1 == &local_48) {
          puVar16 = local_48;
          if (local_48 != (undefined8 *)0x0) {
            FUN_00ef1b74(ppuVar1);
            puVar16 = local_48;
          }
        }
        else {
          if (*(long *)(lVar6 + 0x30) != 0) {
            FUN_00ef1b74(ppuVar1);
          }
          *(undefined8 **)(lVar6 + 0x30) = local_48;
          puVar16 = local_48;
          if (local_48 != (undefined8 *)0x0) {
            FUN_00ef4ba0(&local_48,local_48,ppuVar1);
            puVar16 = local_48;
          }
        }
      }
    }
    local_48 = puVar16;
    operator_delete(puVar13);
LAB_009d705c:
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    return lVar6;
  }
  puVar16 = local_48;
  do {
    uVar15 = lVar6 >> 3;
    local_48 = (undefined8 *)0x0;
    local_40 = (long *)0x0;
    local_38 = (long *)0x0;
    if (uVar15 != 1) {
      uVar12 = 0;
      do {
        while( true ) {
          iVar14 = (int)uVar12;
          lVar6 = puVar16[uVar12];
          lVar8 = puVar16[iVar14 + 1];
          local_20 = 1;
          local_1f = 1;
          if (*(byte *)(lVar8 + 0x10) < 0x11) break;
LAB_009d76c8:
          local_8 = 1;
          local_7 = 1;
          lVar6 = FUN_00ed403c(0x1c,lVar6,lVar8,local_18,0);
          plVar10 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,lVar6);
            if (lVar6 == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x9d780c);
              _DAT_00000008 = plVar10;
              (*pcVar3)();
            }
            lVar8 = *plVar10;
            *(long **)(lVar6 + 0x20) = plVar10;
            *(long *)(lVar6 + 0x18) = lVar8;
            *(long *)(lVar8 + 8) = lVar6 + 0x18;
            *plVar10 = lVar6 + 0x18;
          }
          FUN_00f115ec(lVar6,auStack_30,1);
          lVar8 = *plVar17;
          if (lVar8 == 0) goto LAB_009d7670;
          plVar10 = (long *)(lVar6 + 0x30);
          local_68 = lVar8;
          FUN_00ef4498(&local_68,lVar8,2);
          if (plVar10 == &local_68) {
            if (local_68 != 0) {
              FUN_00ef1b74(&local_68);
            }
            goto LAB_009d7670;
          }
          if (*(long *)(lVar6 + 0x30) != 0) {
            FUN_00ef1b74(plVar10);
          }
          *(long *)(lVar6 + 0x30) = local_68;
          if (local_68 == 0) goto LAB_009d7670;
          FUN_00ef4ba0(&local_68,local_68,plVar10);
          local_18[0] = lVar6;
          if (local_40 != local_38) goto LAB_009d7684;
LAB_009d7794:
          FUN_003cd920(&local_48,local_18);
          uVar12 = (ulong)(iVar14 + 2);
          if (uVar15 - 1 <= uVar12) goto LAB_009d77b4;
        }
        cVar4 = FUN_00e8e9b0(lVar8);
        if (cVar4 == '\0') {
          if (0x10 < *(byte *)(lVar6 + 0x10)) goto LAB_009d76c8;
          lVar6 = FUN_00e9b2cc(lVar6,lVar8);
        }
LAB_009d7670:
        local_18[0] = lVar6;
        if (local_40 == local_38) goto LAB_009d7794;
LAB_009d7684:
        if (local_40 != (long *)0x0) {
          *local_40 = local_18[0];
        }
        uVar12 = (ulong)(iVar14 + 2);
        local_40 = local_40 + 1;
      } while (uVar12 < uVar15 - 1);
    }
LAB_009d77b4:
    if ((uVar15 & 1) == 0) {
      local_a0 = local_40;
    }
    else if (local_38 == local_40) {
      FUN_003cd920(&local_48,local_a0 + -1);
      local_a0 = local_40;
    }
    else {
      if (local_40 != (long *)0x0) {
        *local_40 = local_a0[-1];
      }
      local_a0 = local_40 + 1;
    }
    puVar13 = local_48;
    local_40 = (long *)0x0;
    local_48 = (undefined8 *)0x0;
    local_38 = (long *)0x0;
    if ((puVar16 != (undefined8 *)0x0) && (operator_delete(puVar16), local_48 != (undefined8 *)0x0))
    {
      operator_delete(local_48);
    }
    lVar6 = (long)local_a0 - (long)puVar13;
    if (lVar6 >> 3 == 1) goto LAB_009d7838;
    puVar16 = puVar13;
  } while( true );
}

