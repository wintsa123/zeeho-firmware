// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0075d0ac
// address: 0x75d0ac
// body: available
// range: 0x75d0ac-0x75d887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0075d0ac(long *param_1)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long local_c8;
  long local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  long local_90;
  long local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    plVar11 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar11 = (long *)param_1[-1];
  }
  lVar7 = *plVar11;
  bVar6 = *(byte *)(lVar7 + 0x10);
  if (bVar6 < 0x18) {
    return param_1;
  }
  lVar9 = lVar7;
  if (bVar6 == 0x56) {
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      uVar4 = (ulong)*(uint *)(lVar7 + 0x14);
      if (*(char *)(*(long *)(lVar7 + (uVar4 & 0xfffffff) * -0x18 + 0x18) + 0x10) == '\t')
      goto LAB_0075d128;
    }
    else {
      plVar11 = *(long **)(lVar7 + -8);
      if (*(char *)(plVar11[3] + 0x10) == '\t') goto LAB_0075d138;
    }
    bVar6 = 0x56;
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    if (bVar6 != 0x54) goto LAB_0075d0fc;
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      uVar4 = (ulong)*(uint *)(lVar7 + 0x14);
LAB_0075d128:
      plVar11 = (long *)(lVar7 + (uVar4 & 0xfffffff) * -0x18);
    }
    else {
      plVar11 = *(long **)(lVar7 + -8);
    }
LAB_0075d138:
    bVar6 = *(byte *)(*plVar11 + 0x10);
    lVar9 = *plVar11;
    lVar8 = lVar7;
    if (bVar6 < 0x18) {
      return param_1;
    }
  }
LAB_0075d0fc:
  if (bVar6 != 0x45) {
    return param_1;
  }
  if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
    puVar5 = (undefined8 *)(lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar5 = *(undefined8 **)(lVar9 + -8);
  }
  plVar11 = (long *)*puVar5;
  lVar10 = *param_1;
  lVar7 = *plVar11;
  if (lVar8 == 0) {
    if (lVar7 == lVar10) {
      return plVar11;
    }
  }
  else {
    lVar1 = lVar10;
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar1 = **(long **)(lVar10 + 0x10);
    }
    if (**(long **)(lVar7 + 0x10) == lVar1) {
      local_30 = FUN_00f0e9b0(lVar8);
      local_48 = 0;
      local_38 = (long *)(lVar8 + 0x18);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_40 = *(long *)(lVar8 + 0x28);
      local_90 = *(long *)(lVar8 + 0x30);
      if (local_90 == 0) {
        local_48 = 0;
      }
      else {
        FUN_00ef4498(&local_90,local_90,2);
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_90;
        if (local_90 != 0) {
          FUN_00ef4ba0(&local_90,local_90,&local_48);
        }
      }
      if (*(char *)(lVar8 + 0x10) == 'V') {
        lVar7 = FUN_00e939c8(*plVar11);
        lVar9 = *(long *)(lVar8 + -0x18);
        local_98 = 1;
        local_97 = 1;
        if (((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar7 + 0x10) < 0x11)) &&
           (*(byte *)(lVar9 + 0x10) < 0x11)) {
          plVar3 = (long *)FUN_00e9bc1c(plVar11,lVar7,lVar9,0);
        }
        else {
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          plVar3 = (long *)FUN_00f0bbf8(0x38,3);
          FUN_00ed36dc(plVar3,plVar11,lVar7,lVar9,&local_90,0);
          plVar11 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar3);
            lVar7 = *plVar11;
            plVar3[3] = lVar7;
            plVar3[4] = (long)plVar11;
            *(long **)(lVar7 + 8) = plVar3 + 3;
            *plVar11 = (long)(plVar3 + 3);
          }
          FUN_00f115ec(plVar3,local_a8,1);
          if (local_48 != 0) {
            plVar11 = plVar3 + 6;
            local_c0[0] = local_48;
            FUN_00ef4498(local_c0,local_48,2);
            if (plVar11 == local_c0) {
              if (local_c0[0] != 0) {
                FUN_00ef1b74(plVar11);
              }
            }
            else {
              if (plVar3[6] != 0) {
                FUN_00ef1b74(plVar11);
              }
              plVar3[6] = local_c0[0];
              if (local_c0[0] != 0) {
                FUN_00ef4ba0(local_c0,local_c0[0],plVar11);
              }
            }
          }
        }
      }
      else {
        plVar3 = (long *)FUN_007806b8(lVar8,plVar11);
        if (plVar3 == (long *)0x0) {
          local_80 = (long *)CONCAT62(local_80._2_6_,0x101);
          plVar3 = (long *)FUN_003c4820(&local_48,plVar11,*(undefined8 *)(lVar8 + -0x18),&local_90);
        }
      }
      if (local_48 == 0) {
        return plVar3;
      }
      FUN_00ef1b74(&local_48,local_48);
      return plVar3;
    }
    if (lVar7 == lVar10) {
      return param_1;
    }
  }
  local_78 = FUN_00f0e9b0(param_1);
  local_90 = 0;
  local_88 = param_1[5];
  local_48 = param_1[6];
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_80 = param_1 + 3;
  if (local_48 == 0) {
    local_90 = 0;
  }
  else {
    FUN_00ef4498(&local_48,local_48,2);
    if (local_90 != 0) {
      FUN_00ef1b74(&local_90);
    }
    local_90 = local_48;
    if (local_48 != 0) {
      FUN_00ef4ba0(&local_48,local_48,&local_90);
    }
  }
  if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
    puVar5 = (undefined8 *)(lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar5 = *(undefined8 **)(lVar9 + -8);
  }
  plVar11 = (long *)*puVar5;
  if (lVar8 != 0) {
    local_30 = FUN_00f0e9b0(lVar8);
    local_48 = 0;
    local_38 = (long *)(lVar8 + 0x18);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_40 = *(long *)(lVar8 + 0x28);
    local_a8[0] = *(long *)(lVar8 + 0x30);
    if (local_a8[0] == 0) {
      local_48 = 0;
    }
    else {
      FUN_00ef4498(local_a8,local_a8[0],2);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_a8[0];
      if (local_a8[0] != 0) {
        FUN_00ef4ba0(local_a8,local_a8[0],&local_48);
      }
    }
    if (*(char *)(lVar8 + 0x10) == 'V') {
      lVar7 = FUN_00e939c8(*plVar11);
      lVar9 = *(long *)(lVar8 + -0x18);
      local_b0 = 1;
      local_af = 1;
      if (((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar7 + 0x10) < 0x11)) &&
         (*(byte *)(lVar9 + 0x10) < 0x11)) {
        plVar3 = (long *)FUN_00e9bc1c(plVar11,lVar7,lVar9,0);
      }
      else {
        local_98 = 1;
        local_97 = 1;
        plVar3 = (long *)FUN_00f0bbf8(0x38,3);
        FUN_00ed36dc(plVar3,plVar11,lVar7,lVar9,local_a8,0);
        plVar11 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar3);
          lVar7 = *plVar11;
          plVar3[3] = lVar7;
          plVar3[4] = (long)plVar11;
          *(long **)(lVar7 + 8) = plVar3 + 3;
          *plVar11 = (long)(plVar3 + 3);
        }
        FUN_00f115ec(plVar3,local_c0,1);
        if (local_48 != 0) {
          plVar11 = plVar3 + 6;
          local_c8 = local_48;
          FUN_00ef4498(&local_c8,local_48,2);
          if (plVar11 == &local_c8) {
            if (local_c8 != 0) {
              FUN_00ef1b74(plVar11);
            }
          }
          else {
            if (plVar3[6] != 0) {
              FUN_00ef1b74(plVar11);
            }
            plVar3[6] = local_c8;
            if (local_c8 != 0) {
              FUN_00ef4ba0(&local_c8,local_c8,plVar11);
            }
          }
        }
      }
    }
    else {
      plVar3 = (long *)FUN_007806b8(lVar8,plVar11);
      if (plVar3 == (long *)0x0) {
        local_98 = 1;
        local_97 = 1;
        plVar3 = (long *)FUN_003c4820(&local_48,plVar11,*(undefined8 *)(lVar8 + -0x18),local_a8);
      }
    }
    plVar11 = plVar3;
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48,local_48);
    }
  }
  local_98 = 1;
  local_97 = 1;
  if (lVar10 != *plVar11) {
    if (*(byte *)(plVar11 + 2) < 0x11) {
      plVar11 = (long *)FUN_00e9acd4(0x2d,plVar11,lVar10,0);
    }
    else {
      local_38 = (long *)CONCAT62(local_38._2_6_,0x101);
      plVar11 = (long *)FUN_00ed54bc(0x2d,plVar11,lVar10,&local_48,0);
      plVar3 = local_80;
      if (local_88 != 0) {
        FUN_00e7cee0(local_88 + 0x28,plVar11);
        if (plVar11 == (long *)0x0) {
          _DAT_00000008 = plVar3;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x75d6e4);
          (*pcVar2)();
        }
        lVar7 = *plVar3;
        plVar11[4] = (long)plVar3;
        plVar11[3] = lVar7;
        *(long **)(lVar7 + 8) = plVar11 + 3;
        *plVar3 = (long)(plVar11 + 3);
      }
      FUN_00f115ec(plVar11,local_a8,1);
      if (local_90 != 0) {
        plVar3 = plVar11 + 6;
        local_c0[0] = local_90;
        FUN_00ef4498(local_c0,local_90,2);
        if (plVar3 == local_c0) {
          if (local_c0[0] != 0) {
            FUN_00ef1b74(plVar3);
          }
        }
        else {
          if (plVar11[6] != 0) {
            FUN_00ef1b74(plVar3);
          }
          plVar11[6] = local_c0[0];
          if (local_c0[0] != 0) {
            FUN_00ef4ba0(local_c0,local_c0[0],plVar3);
          }
        }
      }
    }
  }
  if (local_90 == 0) {
    return plVar11;
  }
  FUN_00ef1b74(&local_90,local_90);
  return plVar11;
}

