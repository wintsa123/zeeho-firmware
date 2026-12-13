// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0061a778
// address: 0x61a778
// body: available
// range: 0x61a778-0x61ac53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0061a778(undefined8 *param_1,long *param_2,undefined4 param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_20 = 1;
  lVar2 = param_1[1];
  lVar3 = *param_2;
  local_1f = 1;
  plVar4 = (long *)*param_1;
  if (lVar2 != lVar3) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      param_2 = (long *)FUN_00e9acd4(0x30,param_2,lVar2,0);
      plVar4 = (long *)*param_1;
      lVar3 = param_1[1];
    }
    else {
      local_8 = 1;
      local_7 = 1;
      param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar2,auStack_18,0);
      plVar6 = (long *)plVar4[2];
      if (plVar4[1] != 0) {
        FUN_00e7cee0(plVar4[1] + 0x28,param_2);
        if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x61abe4);
          _DAT_00000008 = plVar6;
          (*pcVar1)();
        }
        lVar2 = *plVar6;
        param_2[4] = (long)plVar6;
        param_2[3] = lVar2;
        *(long **)(lVar2 + 8) = param_2 + 3;
        *plVar6 = (long)(param_2 + 3);
      }
      FUN_00f115ec(param_2,auStack_30,1);
      lVar2 = *plVar4;
      if (lVar2 != 0) {
        plVar4 = param_2 + 6;
        local_38 = lVar2;
        FUN_00ef4498(&local_38,lVar2,2);
        if (plVar4 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar4);
            plVar4 = (long *)*param_1;
            lVar3 = param_1[1];
            goto LAB_0061a880;
          }
        }
        else {
          if (param_2[6] != 0) {
            FUN_00ef1b74(plVar4);
          }
          param_2[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar4);
          }
        }
      }
      plVar4 = (long *)*param_1;
      lVar3 = param_1[1];
    }
  }
LAB_0061a880:
  lVar2 = FUN_00e985c8(lVar3,param_3,0);
  local_20 = 1;
  local_1f = 1;
  if ((*(byte *)(param_4 + 0x10) < 0x11) && (*(byte *)(lVar2 + 0x10) < 0x11)) {
    plVar6 = (long *)FUN_00e9baa4(param_4,lVar2,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    plVar6 = (long *)FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(plVar6,param_4,lVar2,auStack_18,0);
    plVar5 = (long *)plVar4[2];
    if (plVar4[1] != 0) {
      FUN_00e7cee0(plVar4[1] + 0x28,plVar6);
      lVar2 = *plVar5;
      plVar6[3] = lVar2;
      plVar6[4] = (long)plVar5;
      *(long **)(lVar2 + 8) = plVar6 + 3;
      *plVar5 = (long)(plVar6 + 3);
    }
    FUN_00f115ec(plVar6,auStack_30,1);
    lVar2 = *plVar4;
    if (lVar2 != 0) {
      plVar4 = plVar6 + 6;
      local_38 = lVar2;
      FUN_00ef4498(&local_38,lVar2,2);
      if (plVar4 == &local_38) {
        if (local_38 != 0) {
          FUN_00ef1b74(plVar4);
        }
      }
      else {
        if (plVar6[6] != 0) {
          FUN_00ef1b74(plVar4);
        }
        plVar6[6] = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,plVar4);
        }
      }
    }
  }
  local_20 = 1;
  local_1f = 1;
  lVar2 = param_1[1];
  plVar4 = (long *)*param_1;
  if (lVar2 != *plVar6) {
    if (*(byte *)(plVar6 + 2) < 0x11) {
      plVar6 = (long *)FUN_00e9acd4(0x27,plVar6,lVar2,0);
      plVar4 = (long *)*param_1;
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar6 = (long *)FUN_00ed54bc(0x27,plVar6,lVar2,auStack_18,0);
      plVar5 = (long *)plVar4[2];
      if (plVar4[1] != 0) {
        FUN_00e7cee0(plVar4[1] + 0x28,plVar6);
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x61abec);
          _DAT_00000008 = plVar5;
          (*pcVar1)();
        }
        lVar2 = *plVar5;
        plVar6[4] = (long)plVar5;
        plVar6[3] = lVar2;
        *(long **)(lVar2 + 8) = plVar6 + 3;
        *plVar5 = (long)(plVar6 + 3);
      }
      FUN_00f115ec(plVar6,auStack_30,1);
      lVar2 = *plVar4;
      if (lVar2 != 0) {
        plVar4 = plVar6 + 6;
        local_38 = lVar2;
        FUN_00ef4498(&local_38,lVar2,2);
        if (plVar4 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar4);
            plVar4 = (long *)*param_1;
            goto LAB_0061a9d8;
          }
        }
        else {
          if (plVar6[6] != 0) {
            FUN_00ef1b74(plVar4);
          }
          plVar6[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar4);
          }
        }
      }
      plVar4 = (long *)*param_1;
    }
  }
LAB_0061a9d8:
  local_20 = 1;
  local_1f = 1;
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(plVar6 + 2) < 0x11)) {
    lVar2 = FUN_00e9b090(param_2,plVar6,0,0);
    return lVar2;
  }
  local_8 = 1;
  local_7 = 1;
  lVar2 = FUN_00ed403c(0xc,param_2,plVar6,auStack_18,0);
  plVar6 = (long *)plVar4[2];
  if (plVar4[1] != 0) {
    FUN_00e7cee0(plVar4[1] + 0x28,lVar2);
    if (lVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x61abdc);
      _DAT_00000008 = plVar6;
      (*pcVar1)();
    }
    lVar3 = *plVar6;
    *(long **)(lVar2 + 0x20) = plVar6;
    *(long *)(lVar2 + 0x18) = lVar3;
    *(long *)(lVar3 + 8) = lVar2 + 0x18;
    *plVar6 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,auStack_30,1);
  local_38 = *plVar4;
  if (local_38 != 0) {
    plVar4 = (long *)(lVar2 + 0x30);
    FUN_00ef4498(&local_38,local_38,2);
    if (plVar4 == &local_38) {
      if (local_38 != 0) {
        FUN_00ef1b74(plVar4);
      }
    }
    else {
      if (*(long *)(lVar2 + 0x30) != 0) {
        FUN_00ef1b74(plVar4);
      }
      *(long *)(lVar2 + 0x30) = local_38;
      if (local_38 != 0) {
        FUN_00ef4ba0(&local_38,local_38,plVar4);
      }
    }
  }
  return lVar2;
}

