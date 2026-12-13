// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007a0768
// address: 0x7a0768
// body: available
// range: 0x7a0768-0x7a0bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a0768(undefined8 param_1,undefined8 *param_2)

{
  ushort uVar1;
  code *pcVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long local_80;
  undefined1 auStack_78 [16];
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
  plVar8 = (long *)param_2[1];
  plVar6 = (long *)plVar8[-3];
  uVar3 = FUN_00f08c08(*param_2,3);
  lVar5 = *plVar6;
  if (*(char *)(lVar5 + 8) == '\x10') {
    lVar5 = **(long **)(lVar5 + 0x10);
  }
  lVar5 = FUN_00f09308(uVar3,*(uint *)(lVar5 + 8) >> 8);
  local_68 = 1;
  local_67 = 1;
  if (lVar5 != *plVar6) {
    if (*(byte *)(plVar6 + 2) < 0x11) {
      plVar6 = (long *)FUN_00e9acd4(0x30,plVar6,lVar5,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar6 = (long *)FUN_00ed54bc(0x30,plVar6,lVar5,local_60,0);
      plVar7 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar6);
        if (plVar6 == (long *)0x0) goto LAB_007a0b7c;
        lVar5 = *plVar7;
        plVar6[4] = (long)plVar7;
        plVar6[3] = lVar5;
        *(long **)(lVar5 + 8) = plVar6 + 3;
        *plVar7 = (long)(plVar6 + 3);
      }
      FUN_00f115ec(plVar6,auStack_78,1);
      if (local_48 != 0) {
        plVar7 = plVar6 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar7 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar7);
          }
        }
        else {
          if (plVar6[6] != 0) {
            FUN_00ef1b74(plVar7);
          }
          plVar6[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar7);
          }
        }
      }
    }
  }
  uVar1 = *(ushort *)((long)plVar8 + 0x12);
  local_68 = 1;
  local_67 = 1;
  uVar3 = **(undefined8 **)(*plVar6 + 0x10);
  local_50 = 1;
  local_4f = 1;
  plVar4 = (long *)FUN_00f0bbf8(0x40,1);
  FUN_00ed2af8(plVar4,uVar3,plVar6,local_60,uVar1 & 1,0);
  plVar6 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar4);
    lVar5 = *plVar6;
    plVar4[3] = lVar5;
    plVar4[4] = (long)plVar6;
    *(long **)(lVar5 + 8) = plVar4 + 3;
    *plVar6 = (long)(plVar4 + 3);
  }
  FUN_00f115ec(plVar4,auStack_78,1);
  if (local_48 != 0) {
    plVar6 = plVar4 + 6;
    local_80 = local_48;
    FUN_00ef4498(&local_80,local_48,2);
    if (plVar6 == &local_80) {
      if (local_80 != 0) {
        FUN_00ef1b74(plVar6);
      }
    }
    else {
      if (plVar4[6] != 0) {
        FUN_00ef1b74(plVar6);
      }
      plVar4[6] = local_80;
      if (local_80 != 0) {
        FUN_00ef4ba0(&local_80,local_80,plVar6);
      }
    }
  }
  FUN_00ed2b20(plVar4,(1 << ((ulong)(uVar1 >> 1) & 0x1f)) >> 1);
  lVar5 = *plVar8;
  local_68 = 1;
  local_67 = 1;
  if (lVar5 != *plVar4) {
    if (*(byte *)(plVar4 + 2) < 0x11) {
      plVar4 = (long *)FUN_00e9acd4(0x30,plVar4,lVar5,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar4 = (long *)FUN_00ed54bc(0x30,plVar4,lVar5,local_60,0);
      plVar7 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar4);
        if (plVar4 == (long *)0x0) {
LAB_007a0b7c:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x7a0b84);
          _DAT_00000008 = plVar7;
          (*pcVar2)();
        }
        lVar5 = *plVar7;
        plVar4[4] = (long)plVar7;
        plVar4[3] = lVar5;
        *(long **)(lVar5 + 8) = plVar4 + 3;
        *plVar7 = (long)(plVar4 + 3);
      }
      FUN_00f115ec(plVar4,auStack_78,1);
      if (local_48 != 0) {
        plVar6 = plVar4 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar6 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar6);
          }
        }
        else {
          if (plVar4[6] != 0) {
            FUN_00ef1b74(plVar6);
          }
          plVar4[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar6);
          }
        }
      }
    }
  }
  FUN_00f11284(param_2[1],plVar4);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

