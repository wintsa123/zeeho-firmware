// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00695ff8
// address: 0x695ff8
// body: available
// range: 0x695ff8-0x696a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00695ff8(long *param_1,long *param_2)

{
  long **pplVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *local_90;
  ulong *local_88;
  uint local_80;
  undefined1 auStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  long *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 == (long *)0x0) {
    return '\0';
  }
  lVar12 = *(long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
  if (*(char *)(lVar12 + 8) == '\x10') {
    uVar5 = *(uint *)(**(long **)(lVar12 + 0x10) + 8);
  }
  else {
    uVar5 = *(uint *)(lVar12 + 8);
  }
  if (uVar5 >> 8 != 2) {
    return '\0';
  }
  cVar3 = FUN_00ed34e8();
  if (cVar3 == '\0') {
    return '\0';
  }
  uVar6 = FUN_00efe4a4(*(undefined8 *)(*(long *)(param_1[5] + 0x38) + 0x28));
  iVar4 = FUN_00e9f3a8(uVar6,2);
  local_80 = iVar4 * 8;
  if (local_80 < 0x41) {
    local_88 = (ulong *)0x0;
    cVar3 = thunk_FUN_00eff770(param_1,uVar6,&local_88);
  }
  else {
    FUN_00fd8a88(&local_88,0,0);
    cVar3 = thunk_FUN_00eff770(param_1,uVar6,&local_88);
  }
  if (cVar3 != '\0') {
    local_30 = FUN_00f0e9b0(param_1);
    local_48 = (long *)0x0;
    local_40 = param_1[5];
    local_38 = param_1 + 3;
    local_60[0] = (long *)param_1[6];
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (local_60[0] == (long *)0x0) {
      local_48 = (long *)0x0;
    }
    else {
      FUN_00ef4498(local_60,local_60[0],2);
      if (local_48 != (long *)0x0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_60[0];
      if (local_60[0] != (long *)0x0) {
        FUN_00ef4ba0(local_60,local_60[0],&local_48);
      }
    }
    if (local_80 < 0x41) {
      uVar13 = ((long)local_88 << ((ulong)(0x40 - local_80) & 0x3f)) >>
               ((ulong)(0x40 - local_80) & 0x3f);
    }
    else {
      uVar13 = *local_88;
    }
    uVar6 = FUN_00f04f3c(local_30);
    lVar12 = FUN_00e9566c(uVar6,uVar13 & 0xffffffff,0);
    uVar6 = FUN_00f04f3c(local_30);
    lVar7 = FUN_00f04f48(local_30);
    lVar8 = FUN_00f08c08(uVar6,2);
    local_68 = 1;
    local_67 = 1;
    plVar11 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    if (*plVar11 != lVar7) {
      if (*(byte *)(plVar11 + 2) < 0x11) {
        plVar11 = (long *)FUN_00e9acd4(0x2e,plVar11,lVar7,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        plVar11 = (long *)FUN_00ed54bc(0x2e,plVar11,lVar7,local_60,0);
        plVar10 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar11);
          if (plVar11 == (long *)0x0) {
            _DAT_00000008 = plVar10;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x6969ec);
            (*pcVar2)();
          }
          lVar9 = *plVar10;
          plVar11[4] = (long)plVar10;
          plVar11[3] = lVar9;
          *(long **)(lVar9 + 8) = plVar11 + 3;
          *plVar10 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,auStack_78,1);
        if (local_48 != (long *)0x0) {
          pplVar1 = (long **)(plVar11 + 6);
          local_90 = local_48;
          FUN_00ef4498(&local_90,local_48,2);
          if (pplVar1 == &local_90) {
            if (local_90 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(pplVar1);
            }
            plVar11[6] = (long)local_90;
            if (local_90 != (long *)0x0) {
              FUN_00ef4ba0(&local_90,local_90,pplVar1);
            }
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    if (lVar8 != *plVar11) {
      if (*(byte *)(plVar11 + 2) < 0x11) {
        plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,lVar8,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        plVar11 = (long *)FUN_00ed54bc(0x30,plVar11,lVar8,local_60,0);
        plVar10 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar11);
          if (plVar11 == (long *)0x0) {
            _DAT_00000008 = plVar10;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x6969f4);
            (*pcVar2)();
          }
          lVar8 = *plVar10;
          plVar11[4] = (long)plVar10;
          plVar11[3] = lVar8;
          *(long **)(lVar8 + 8) = plVar11 + 3;
          *plVar10 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,auStack_78,1);
        if (local_48 != (long *)0x0) {
          pplVar1 = (long **)(plVar11 + 6);
          local_90 = local_48;
          FUN_00ef4498(&local_90,local_48,2);
          if (pplVar1 == &local_90) {
            if (local_90 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(pplVar1);
            }
            plVar11[6] = (long)local_90;
            if (local_90 != (long *)0x0) {
              FUN_00ef4ba0(&local_90,local_90,pplVar1);
            }
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    uVar6 = FUN_00f04f48(local_30);
    lVar8 = FUN_00e9566c(uVar6,0,0);
    if ((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) {
      lVar9 = FUN_00e9baa4(plVar11,lVar8,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      lVar9 = FUN_00f0bbf8(0x38,2);
      FUN_00ed3584(lVar9,plVar11,lVar8,local_60,0);
      plVar10 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar9);
        lVar8 = *plVar10;
        *(long *)(lVar9 + 0x18) = lVar8;
        *(long **)(lVar9 + 0x20) = plVar10;
        *(long *)(lVar8 + 8) = lVar9 + 0x18;
        *plVar10 = lVar9 + 0x18;
      }
      FUN_00f115ec(lVar9,auStack_78,1);
      if (local_48 != (long *)0x0) {
        pplVar1 = (long **)(lVar9 + 0x30);
        local_90 = local_48;
        FUN_00ef4498(&local_90,local_48,2);
        if (pplVar1 == &local_90) {
          if (local_90 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
          if (*(long *)(lVar9 + 0x30) != 0) {
            FUN_00ef1b74(pplVar1);
          }
          *(long **)(lVar9 + 0x30) = local_90;
          if (local_90 != (long *)0x0) {
            FUN_00ef4ba0(&local_90,local_90,pplVar1);
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    if ((*(byte *)(lVar9 + 0x10) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) {
      lVar12 = FUN_00e9b090(lVar9,lVar12,0,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      lVar12 = FUN_00ed403c(0xc,lVar9,lVar12,local_60,0);
      plVar10 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar12);
        if (lVar12 == 0) {
          _DAT_00000008 = plVar10;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x6969dc);
          (*pcVar2)();
        }
        lVar8 = *plVar10;
        *(long **)(lVar12 + 0x20) = plVar10;
        *(long *)(lVar12 + 0x18) = lVar8;
        *(long *)(lVar8 + 8) = lVar12 + 0x18;
        *plVar10 = lVar12 + 0x18;
      }
      FUN_00f115ec(lVar12,auStack_78,1);
      if (local_48 != (long *)0x0) {
        pplVar1 = (long **)(lVar12 + 0x30);
        local_90 = local_48;
        FUN_00ef4498(&local_90,local_48,2);
        if (pplVar1 == &local_90) {
          if (local_90 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
          if (*(long *)(lVar12 + 0x30) != 0) {
            FUN_00ef1b74(pplVar1);
          }
          *(long **)(lVar12 + 0x30) = local_90;
          if (local_90 != (long *)0x0) {
            FUN_00ef4ba0(&local_90,local_90,pplVar1);
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    uVar6 = FUN_00f04f48(local_30);
    lVar8 = FUN_00e9566c(uVar6,0,0);
    if (((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) &&
       (*(byte *)(lVar8 + 0x10) < 0x11)) {
      plVar10 = (long *)FUN_00e9bb60(plVar11,lVar12,lVar8,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar10 = (long *)FUN_00f0bbf8(0x38,3);
      FUN_00ed3620(plVar10,plVar11,lVar12,lVar8,local_60,0);
      plVar11 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar10);
        lVar12 = *plVar11;
        plVar10[3] = lVar12;
        plVar10[4] = (long)plVar11;
        *(long **)(lVar12 + 8) = plVar10 + 3;
        *plVar11 = (long)(plVar10 + 3);
      }
      FUN_00f115ec(plVar10,auStack_78,1);
      if (local_48 != (long *)0x0) {
        pplVar1 = (long **)(plVar10 + 6);
        local_90 = local_48;
        FUN_00ef4498(&local_90,local_48,2);
        if (pplVar1 == &local_90) {
          if (local_90 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
          if (plVar10[6] != 0) {
            FUN_00ef1b74(pplVar1);
          }
          plVar10[6] = (long)local_90;
          if (local_90 != (long *)0x0) {
            FUN_00ef4ba0(&local_90,local_90,pplVar1);
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    if (lVar7 != *plVar10) {
      if (*(byte *)(plVar10 + 2) < 0x11) {
        plVar10 = (long *)FUN_00e9acd4(0x30,plVar10,lVar7,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        plVar10 = (long *)FUN_00ed54bc(0x30,plVar10,lVar7,local_60,0);
        plVar11 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar10);
          if (plVar10 == (long *)0x0) goto LAB_006969dc;
          lVar12 = *plVar11;
          plVar10[4] = (long)plVar11;
          plVar10[3] = lVar12;
          *(long **)(lVar12 + 8) = plVar10 + 3;
          *plVar11 = (long)(plVar10 + 3);
        }
        FUN_00f115ec(plVar10,auStack_78,1);
        if (local_48 != (long *)0x0) {
          pplVar1 = (long **)(plVar10 + 6);
          local_90 = local_48;
          FUN_00ef4498(&local_90,local_48,2);
          if (pplVar1 == &local_90) {
            if (local_90 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(pplVar1);
            }
            plVar10[6] = (long)local_90;
            if (local_90 != (long *)0x0) {
              FUN_00ef4ba0(&local_90,local_90,pplVar1);
            }
          }
        }
      }
    }
    local_68 = 1;
    local_67 = 1;
    lVar12 = *param_1;
    if (lVar12 != *plVar10) {
      if (*(byte *)(plVar10 + 2) < 0x11) {
        plVar10 = (long *)FUN_00e9acd4(0x2f,plVar10,lVar12,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        plVar10 = (long *)FUN_00ed54bc(0x2f,plVar10,lVar12,local_60,0);
        plVar11 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar10);
          if (plVar10 == (long *)0x0) {
LAB_006969dc:
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x6969e4);
            _DAT_00000008 = plVar11;
            (*pcVar2)();
          }
          lVar12 = *plVar11;
          plVar10[4] = (long)plVar11;
          plVar10[3] = lVar12;
          *(long **)(lVar12 + 8) = plVar10 + 3;
          *plVar11 = (long)(plVar10 + 3);
        }
        FUN_00f115ec(plVar10,auStack_78,1);
        if (local_48 != (long *)0x0) {
          pplVar1 = (long **)(plVar10 + 6);
          local_90 = local_48;
          FUN_00ef4498(&local_90,local_48,2);
          if (pplVar1 == &local_90) {
            if (local_90 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(pplVar1);
            }
            plVar10[6] = (long)local_90;
            if (local_90 != (long *)0x0) {
              FUN_00ef4ba0(&local_90,local_90,pplVar1);
            }
          }
        }
      }
    }
    FUN_00f11284(param_1,plVar10);
    uVar5 = *(uint *)(param_2 + 1);
    local_60[0] = param_1;
    if (*(uint *)((long)param_2 + 0xc) <= uVar5) {
      FUN_00ffe354(param_2,param_2 + 2,0,8);
      uVar5 = *(uint *)(param_2 + 1);
    }
    *(long **)(*param_2 + (ulong)uVar5 * 8) = local_60[0];
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    if (local_48 != (long *)0x0) {
      FUN_00ef1b74(&local_48);
    }
  }
  if (local_80 < 0x41) {
    return cVar3;
  }
  if (local_88 == (ulong *)0x0) {
    return cVar3;
  }
  operator_delete__(local_88);
  return cVar3;
}

