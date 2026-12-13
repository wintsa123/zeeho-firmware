// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00cc2a7c
// address: 0xcc2a7c
// body: available
// range: 0xcc2a7c-0xcc3387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00cc2a7c(undefined8 *param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long local_80;
  long local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  param_1[1] = 0;
  lVar2 = *(long *)(param_2 + 0x18);
  param_1[2] = 0;
  uVar3 = FUN_00ec4f80(*(undefined8 *)(lVar2 + 0x38));
  local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x38);
  pvVar4 = operator_new(0x40);
  FUN_00e7e364(pvVar4,uVar3,&local_48,uVar10,param_3);
  *param_1 = pvVar4;
  plVar9 = *(long **)((long)pvVar4 + 0x30);
  local_30 = FUN_00e7ced4(pvVar4);
  local_48 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = pvVar4;
  local_38 = plVar9;
  if (plVar9 == (long *)((long)pvVar4 + 0x28)) {
LAB_00cc32c0:
    local_48 = 0;
  }
  else {
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc2dd0);
      (*pcVar1)();
    }
    local_60[0] = plVar9[3];
    if (local_60[0] == 0) goto LAB_00cc32c0;
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  lVar2 = *(long *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) {
    lVar8 = *(long *)(param_2 + 0x10);
    puVar5 = (undefined8 *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
    plVar9 = (long *)puVar5[3];
    plVar12 = (long *)*puVar5;
    if (lVar8 != *plVar9) goto LAB_00cc2bb8;
  }
  else {
    lVar8 = *(long *)(param_2 + 0x10);
    plVar9 = (long *)(*(undefined8 **)(lVar2 + -8))[3];
    plVar12 = (long *)**(undefined8 **)(lVar2 + -8);
    if (lVar8 != *plVar9) {
LAB_00cc2bb8:
      local_67 = 1;
      local_68 = 1;
      if (*(byte *)(plVar9 + 2) < 0x11) {
        plVar9 = (long *)FUN_00e9acd4(0x25,plVar9,lVar8,0);
        lVar8 = *(long *)(param_2 + 0x10);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        plVar9 = (long *)FUN_00ed54bc(0x25,plVar9,lVar8,local_60,0);
        plVar11 = local_38;
        if (local_40 != (void *)0x0) {
          FUN_00e7cee0((long)local_40 + 0x28,plVar9);
          if (plVar9 == (long *)0x0) {
            _DAT_00000008 = plVar11;
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc32e8);
            (*pcVar1)();
          }
          lVar2 = *plVar11;
          plVar9[4] = (long)plVar11;
          plVar9[3] = lVar2;
          *(long **)(lVar2 + 8) = plVar9 + 3;
          *plVar11 = (long)(plVar9 + 3);
        }
        FUN_00f115ec(plVar9,local_78,1);
        if (local_48 != 0) {
          plVar11 = plVar9 + 6;
          local_80 = local_48;
          FUN_00ef4498(&local_80,local_48,2);
          if (plVar11 == &local_80) {
            if (local_80 != 0) {
              FUN_00ef1b74(plVar11);
              lVar8 = *(long *)(param_2 + 0x10);
              goto LAB_00cc2bd8;
            }
          }
          else {
            if (plVar9[6] != 0) {
              FUN_00ef1b74(plVar11);
            }
            plVar9[6] = local_80;
            if (local_80 != 0) {
              FUN_00ef4ba0(&local_80,local_80,plVar11);
            }
          }
        }
        lVar8 = *(long *)(param_2 + 0x10);
      }
    }
  }
LAB_00cc2bd8:
  local_68 = 1;
  local_67 = 1;
  if (*plVar12 != lVar8) {
    if (*(byte *)(plVar12 + 2) < 0x11) {
      plVar12 = (long *)FUN_00e9acd4(0x25,plVar12,lVar8,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar12 = (long *)FUN_00ed54bc(0x25,plVar12,lVar8,local_60,0);
      plVar11 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,plVar12);
        if (plVar12 == (long *)0x0) {
          _DAT_00000008 = plVar11;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc32e0);
          (*pcVar1)();
        }
        lVar2 = *plVar11;
        plVar12[4] = (long)plVar11;
        plVar12[3] = lVar2;
        *(long **)(lVar2 + 8) = plVar12 + 3;
        *plVar11 = (long)(plVar12 + 3);
      }
      FUN_00f115ec(plVar12,local_78,1);
      if (local_48 != 0) {
        plVar11 = plVar12 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar11 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar11);
          }
        }
        else {
          if (plVar12[6] != 0) {
            FUN_00ef1b74(plVar11);
          }
          plVar12[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar11);
          }
        }
      }
    }
  }
  local_68 = 1;
  local_67 = 1;
  if ((*(byte *)(plVar12 + 2) < 0x11) && (*(byte *)(plVar9 + 2) < 0x11)) {
    plVar6 = (long *)FUN_00e9b114(plVar12,plVar9,0);
  }
  else {
    local_50 = 1;
    local_4f = 1;
    plVar6 = (long *)FUN_00ed403c(0x12,plVar12,plVar9,local_60,0);
    plVar11 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,plVar6);
      if (plVar6 == (long *)0x0) goto LAB_00cc32c8;
      lVar2 = *plVar11;
      plVar6[4] = (long)plVar11;
      plVar6[3] = lVar2;
      *(long **)(lVar2 + 8) = plVar6 + 3;
      *plVar11 = (long)(plVar6 + 3);
    }
    FUN_00f115ec(plVar6,local_78,1);
    if (local_48 != 0) {
      plVar11 = plVar6 + 6;
      local_80 = local_48;
      FUN_00ef4498(&local_80,local_48,2);
      if (plVar11 == &local_80) {
        if (local_80 != 0) {
          FUN_00ef1b74(plVar11);
        }
      }
      else {
        if (plVar6[6] != 0) {
          FUN_00ef1b74(plVar11);
        }
        plVar6[6] = local_80;
        if (local_80 != 0) {
          FUN_00ef4ba0(&local_80,local_80,plVar11);
        }
      }
    }
  }
  local_68 = 1;
  local_67 = 1;
  if (((0x10 < *(byte *)(plVar12 + 2)) || (0x10 < *(byte *)(plVar9 + 2))) ||
     (plVar7 = (long *)FUN_00e9b02c(0x15,plVar12,plVar9,0,0), plVar7 == (long *)0x0)) {
    local_50 = 1;
    local_4f = 1;
    plVar7 = (long *)FUN_00ed403c(0x15,plVar12,plVar9,local_60,0);
    plVar9 = local_38;
    if (local_40 != (void *)0x0) {
      FUN_00e7cee0((long)local_40 + 0x28,plVar7);
      if (plVar7 == (long *)0x0) {
        _DAT_00000008 = plVar9;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc32f0);
        (*pcVar1)();
      }
      lVar2 = *plVar9;
      plVar7[4] = (long)plVar9;
      plVar7[3] = lVar2;
      *(long **)(lVar2 + 8) = plVar7 + 3;
      *plVar9 = (long)(plVar7 + 3);
    }
    FUN_00f115ec(plVar7,local_78,1);
    if (local_48 != 0) {
      plVar9 = plVar7 + 6;
      local_80 = local_48;
      FUN_00ef4498(&local_80,local_48,2);
      if (plVar9 == &local_80) {
        if (local_80 != 0) {
          FUN_00ef1b74(plVar9);
        }
      }
      else {
        if (plVar7[6] != 0) {
          FUN_00ef1b74(plVar9);
        }
        plVar7[6] = local_80;
        if (local_80 != 0) {
          FUN_00ef4ba0(&local_80,local_80,plVar9);
        }
      }
    }
  }
  plVar9 = *(long **)(param_2 + 8);
  lVar2 = *plVar9;
  local_68 = 1;
  local_67 = 1;
  if (lVar2 != *plVar6) {
    if (*(byte *)(plVar6 + 2) < 0x11) {
      plVar6 = (long *)FUN_00e9acd4(0x26,plVar6,lVar2,0);
      plVar9 = *(long **)(param_2 + 8);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar6 = (long *)FUN_00ed54bc(0x26,plVar6,lVar2,local_60,0);
      plVar11 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,plVar6);
        if (plVar6 == (long *)0x0) {
LAB_00cc32c8:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc32d0);
          _DAT_00000008 = plVar11;
          (*pcVar1)();
        }
        lVar2 = *plVar11;
        plVar6[4] = (long)plVar11;
        plVar6[3] = lVar2;
        *(long **)(lVar2 + 8) = plVar6 + 3;
        *plVar11 = (long)(plVar6 + 3);
      }
      FUN_00f115ec(plVar6,local_78,1);
      if (local_48 != 0) {
        plVar9 = plVar6 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar9 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar9);
            plVar9 = *(long **)(param_2 + 8);
            goto LAB_00cc2efc;
          }
        }
        else {
          if (plVar6[6] != 0) {
            FUN_00ef1b74(plVar9);
          }
          plVar6[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar9);
          }
        }
      }
      plVar9 = *(long **)(param_2 + 8);
    }
  }
LAB_00cc2efc:
  lVar2 = *plVar9;
  local_68 = 1;
  local_67 = 1;
  param_1[1] = plVar6;
  if (lVar2 != *plVar7) {
    if (*(byte *)(plVar7 + 2) < 0x11) {
      plVar7 = (long *)FUN_00e9acd4(0x26,plVar7,lVar2,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar7 = (long *)FUN_00ed54bc(0x26,plVar7,lVar2,local_60,0);
      plVar9 = local_38;
      if (local_40 != (void *)0x0) {
        FUN_00e7cee0((long)local_40 + 0x28,plVar7);
        if (plVar7 == (long *)0x0) {
          _DAT_00000008 = plVar9;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xcc32d8);
          (*pcVar1)();
        }
        lVar2 = *plVar9;
        plVar7[4] = (long)plVar9;
        plVar7[3] = lVar2;
        *(long **)(lVar2 + 8) = plVar7 + 3;
        *plVar9 = (long)(plVar7 + 3);
      }
      FUN_00f115ec(plVar7,local_78,1);
      if (local_48 != 0) {
        plVar9 = plVar7 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar9 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar9);
          }
        }
        else {
          if (plVar7[6] != 0) {
            FUN_00ef1b74(plVar9);
          }
          plVar7[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar9);
          }
        }
      }
    }
  }
  param_1[2] = plVar7;
  lVar2 = FUN_00f0bbf8(0x38,1);
  FUN_00ed25c8(lVar2,param_3,0);
  plVar9 = local_38;
  local_50 = 1;
  local_4f = 1;
  if (local_40 != (void *)0x0) {
    FUN_00e7cee0((long)local_40 + 0x28,lVar2);
    lVar8 = *plVar9;
    *(long *)(lVar2 + 0x18) = lVar8;
    *(long **)(lVar2 + 0x20) = plVar9;
    *(long *)(lVar8 + 8) = lVar2 + 0x18;
    *plVar9 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,local_60,1);
  if (local_48 != 0) {
    plVar9 = (long *)(lVar2 + 0x30);
    local_78[0] = local_48;
    FUN_00ef4498(local_78,local_48,2);
    if (plVar9 == local_78) {
      if (local_78[0] != 0) {
        FUN_00ef1b74(plVar9);
      }
    }
    else {
      if (*(long *)(lVar2 + 0x30) != 0) {
        FUN_00ef1b74(plVar9);
      }
      *(long *)(lVar2 + 0x30) = local_78[0];
      if (local_78[0] != 0) {
        FUN_00ef4ba0(local_78,local_78[0],plVar9);
      }
    }
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return param_1;
}

