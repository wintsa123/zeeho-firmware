// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009d5074
// address: 0x9d5074
// body: available
// range: 0x9d5074-0x9d5557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_009d5074(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  uint5 *puVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *local_58;
  uint5 local_50;
  undefined3 uStack_4b;
  long local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  long local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_4 != 0) {
    FUN_00f0e9b0(*param_1);
    lVar3 = FUN_00f04f24();
    lVar5 = thunk_FUN_00f09308(lVar3,0);
    local_38 = 1;
    local_37 = 1;
    if (lVar5 == *param_2) {
      plVar4 = param_2;
    }
    else if (*(byte *)(param_2 + 2) < 0x11) {
      plVar4 = (long *)FUN_00e9acd4(0x30,param_2,lVar5,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar4 = (long *)FUN_00ed54bc(0x30,param_2,lVar5,local_18,0);
      plVar7 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,plVar4);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x9d5518);
          _DAT_00000008 = plVar7;
          (*pcVar2)();
        }
        lVar5 = *plVar7;
        plVar4[4] = (long)plVar7;
        plVar4[3] = lVar5;
        *(long **)(lVar5 + 8) = plVar4 + 3;
        *plVar7 = (long)(plVar4 + 3);
      }
      FUN_00f115ec(plVar4,local_48,1);
      lVar5 = param_1[0xf];
      if (lVar5 != 0) {
        plVar7 = plVar4 + 6;
        local_30[0] = lVar5;
        FUN_00ef4498(local_30,lVar5,2);
        if (plVar7 == local_30) {
          if (local_30[0] != 0) {
            FUN_00ef1b74(plVar7);
          }
        }
        else {
          if (plVar4[6] != 0) {
            FUN_00ef1b74(plVar7);
          }
          plVar4[6] = local_30[0];
          if (local_30[0] != 0) {
            FUN_00ef4ba0(local_30,local_30[0],plVar7);
          }
        }
      }
    }
    local_58 = (long *)FUN_00e9566c(lVar3,param_4,0);
    local_20 = 1;
    local_1f = 1;
    if ((*(byte *)(plVar4 + 2) < 0x11) && (*(byte *)(local_58 + 2) < 0x11)) {
      local_50 = (uint5)(uint)local_50;
      local_18[0] = local_58;
      param_2 = (long *)FUN_00e9b3a8(lVar3,plVar4,local_18,1,0,&local_50,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      if (lVar3 == 0) {
        lVar3 = *plVar4;
        if (*(char *)(lVar3 + 8) == '\x10') {
          lVar3 = *(long *)(**(long **)(lVar3 + 0x10) + 0x18);
        }
        else {
          lVar3 = *(long *)(lVar3 + 0x18);
        }
      }
      param_2 = (long *)FUN_00f0bbf8(0x48,2);
      uVar6 = FUN_00ed321c(lVar3,&local_58,1);
      lVar5 = *plVar4;
      if (*(char *)(lVar5 + 8) == '\x10') {
        lVar5 = **(long **)(lVar5 + 0x10);
      }
      uVar6 = FUN_00f09308(uVar6,*(uint *)(lVar5 + 8) >> 8);
      lVar5 = *plVar4;
      if ((*(char *)(lVar5 + 8) == '\x10') || (lVar5 = *local_58, *(char *)(lVar5 + 8) == '\x10')) {
        uVar6 = FUN_00f08c08(uVar6,*(undefined4 *)(lVar5 + 0x20));
      }
      FUN_00ecda34(param_2,uVar6,0x21,param_2 + -6,2,0);
      param_2[7] = lVar3;
      lVar3 = FUN_00ed321c(lVar3,&local_58,1);
      param_2[8] = lVar3;
      FUN_00ed2fec(param_2,plVar4,&local_58,1,local_18);
      plVar4 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,param_2);
        lVar3 = *plVar4;
        param_2[3] = lVar3;
        param_2[4] = (long)plVar4;
        *(long **)(lVar3 + 8) = param_2 + 3;
        *plVar4 = (long)(param_2 + 3);
      }
      FUN_00f115ec(param_2,local_30,1);
      lVar3 = param_1[0xf];
      if (lVar3 != 0) {
        puVar1 = (uint5 *)(param_2 + 6);
        _local_50 = lVar3;
        FUN_00ef4498(&local_50,lVar3,2);
        if (puVar1 == &local_50) {
          if (_local_50 != 0) {
            FUN_00ef1b74(puVar1);
          }
        }
        else {
          if (param_2[6] != 0) {
            FUN_00ef1b74(puVar1);
          }
          param_2[6] = _local_50;
          if (_local_50 != 0) {
            FUN_00ef4ba0(&local_50,_local_50,puVar1);
          }
        }
      }
    }
  }
  lVar3 = thunk_FUN_00f09308(param_3,0);
  local_20 = 1;
  local_1f = 1;
  if (lVar3 != *param_2) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      plVar4 = (long *)FUN_00e9acd4(0x30,param_2,lVar3,0);
      return plVar4;
    }
    local_8 = 1;
    local_7 = 1;
    param_2 = (long *)FUN_00ed54bc(0x30,param_2,lVar3,local_18,0);
    plVar4 = (long *)param_1[0x11];
    if (param_1[0x10] != 0) {
      FUN_00e7cee0(param_1[0x10] + 0x28,param_2);
      if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x9d54cc);
        _DAT_00000008 = plVar4;
        (*pcVar2)();
      }
      lVar3 = *plVar4;
      param_2[4] = (long)plVar4;
      param_2[3] = lVar3;
      *(long **)(lVar3 + 8) = param_2 + 3;
      *plVar4 = (long)(param_2 + 3);
    }
    FUN_00f115ec(param_2,local_30,1);
    local_48[0] = param_1[0xf];
    if (local_48[0] != 0) {
      plVar4 = param_2 + 6;
      FUN_00ef4498(local_48,local_48[0],2);
      if (plVar4 == local_48) {
        if (local_48[0] != 0) {
          FUN_00ef1b74(plVar4);
          return param_2;
        }
      }
      else {
        if (param_2[6] != 0) {
          FUN_00ef1b74(plVar4);
        }
        param_2[6] = local_48[0];
        if (local_48[0] != 0) {
          FUN_00ef4ba0(local_48,local_48[0],plVar4);
        }
      }
    }
  }
  return param_2;
}

