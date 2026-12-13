// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007a0310
// address: 0x7a0310
// body: available
// range: 0x7a0310-0x7a0767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a0310(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  ushort uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long local_80;
  long local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long local_60 [2];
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
  
  lVar5 = param_2[1];
  local_30 = FUN_00f0e9b0(lVar5);
  local_18 = 0;
  local_10 = 0;
  local_38 = (long *)(lVar5 + 0x18);
  local_20 = 0;
  local_60[0] = *(long *)(lVar5 + 0x30);
  local_40 = *(long *)(lVar5 + 0x28);
  local_48 = 0;
  local_28 = 0;
  if (local_60[0] == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  lVar8 = param_2[1];
  plVar7 = *(long **)(lVar8 + -0x18);
  plVar6 = *(long **)(lVar8 + -0x30);
  lVar5 = FUN_00f08c08(*param_2,3);
  lVar4 = *plVar7;
  if (*(char *)(lVar4 + 8) == '\x10') {
    lVar4 = **(long **)(lVar4 + 0x10);
  }
  lVar4 = FUN_00f09308(lVar5,*(uint *)(lVar4 + 8) >> 8);
  local_68 = 1;
  local_67 = 1;
  if (lVar4 != *plVar7) {
    if (*(byte *)(plVar7 + 2) < 0x11) {
      plVar7 = (long *)FUN_00e9acd4(0x30,plVar7,lVar4,0);
      lVar4 = *plVar6;
      goto joined_r0x007a062c;
    }
    local_50 = 1;
    local_4f = 1;
    plVar7 = (long *)FUN_00ed54bc(0x30,plVar7,lVar4,local_60,0);
    plVar1 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,plVar7);
      if (plVar7 == (long *)0x0) {
        _DAT_00000008 = plVar1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x7a0724);
        (*pcVar3)();
      }
      lVar4 = *plVar1;
      plVar7[4] = (long)plVar1;
      plVar7[3] = lVar4;
      *(long **)(lVar4 + 8) = plVar7 + 3;
      *plVar1 = (long)(plVar7 + 3);
    }
    FUN_00f115ec(plVar7,local_78,1);
    if (local_48 != 0) {
      plVar1 = plVar7 + 6;
      local_80 = local_48;
      FUN_00ef4498(&local_80,local_48,2);
      if (plVar1 == &local_80) {
        if (local_80 != 0) {
          FUN_00ef1b74(plVar1);
        }
      }
      else {
        if (plVar7[6] != 0) {
          FUN_00ef1b74(plVar1);
        }
        plVar7[6] = local_80;
        if (local_80 != 0) {
          FUN_00ef4ba0(&local_80,local_80,plVar1);
        }
      }
    }
  }
  lVar4 = *plVar6;
joined_r0x007a062c:
  local_67 = 1;
  local_68 = 1;
  if (lVar5 != lVar4) {
    local_67 = 1;
    local_68 = 1;
    if (*(byte *)(plVar6 + 2) < 0x11) {
      plVar6 = (long *)FUN_00e9acd4(0x30,plVar6,lVar5,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar6 = (long *)FUN_00ed54bc(0x30,plVar6,lVar5,local_60,0);
      plVar1 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar6);
        if (plVar6 == (long *)0x0) {
          _DAT_00000008 = plVar1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x7a071c);
          (*pcVar3)();
        }
        lVar5 = *plVar1;
        plVar6[4] = (long)plVar1;
        plVar6[3] = lVar5;
        *(long **)(lVar5 + 8) = plVar6 + 3;
        *plVar1 = (long)(plVar6 + 3);
      }
      FUN_00f115ec(plVar6,local_78,1);
      if (local_48 != 0) {
        plVar1 = plVar6 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar1 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar1);
          }
        }
        else {
          if (plVar6[6] != 0) {
            FUN_00ef1b74(plVar1);
          }
          plVar6[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar1);
          }
        }
      }
    }
  }
  uVar2 = *(ushort *)(lVar8 + 0x12);
  lVar5 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar5,plVar6,plVar7,uVar2 & 1,0);
  plVar7 = local_38;
  local_50 = 1;
  local_4f = 1;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,lVar5);
    lVar4 = *plVar7;
    *(long *)(lVar5 + 0x18) = lVar4;
    *(long **)(lVar5 + 0x20) = plVar7;
    *(long *)(lVar4 + 8) = lVar5 + 0x18;
    *plVar7 = lVar5 + 0x18;
  }
  FUN_00f115ec(lVar5,local_60,1);
  if (local_48 != 0) {
    plVar7 = (long *)(lVar5 + 0x30);
    local_78[0] = local_48;
    FUN_00ef4498(local_78,local_48,2);
    if (plVar7 == local_78) {
      if (local_78[0] != 0) {
        FUN_00ef1b74(plVar7);
      }
    }
    else {
      if (*(long *)(lVar5 + 0x30) != 0) {
        FUN_00ef1b74(plVar7);
      }
      *(long *)(lVar5 + 0x30) = local_78[0];
      if (local_78[0] != 0) {
        FUN_00ef4ba0(local_78,local_78[0],plVar7);
      }
    }
  }
  FUN_00ed2c88(lVar5,(1 << ((ulong)(uVar2 >> 1) & 0x1f)) >> 1);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

