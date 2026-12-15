// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0075b9f8
// address: 0x75b9f8
// body: available
// range: 0x75b9f8-0x75bd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0075b9f8(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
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
  
  if (param_2 == 0) {
    return param_1;
  }
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = 0;
  local_40 = *(long *)(param_2 + 0x28);
  local_38 = (long *)(param_2 + 0x18);
  local_60[0] = *(long *)(param_2 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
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
  if (*(char *)(param_2 + 0x10) == 'V') {
    lVar3 = FUN_00e939c8(*param_1);
    local_68 = 1;
    local_67 = 1;
    lVar4 = *(long *)(param_2 + -0x18);
    if (((*(byte *)(param_1 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) &&
       (*(byte *)(lVar4 + 0x10) < 0x11)) {
      puVar2 = (undefined8 *)FUN_00e9bc1c(param_1,lVar3,lVar4,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      puVar2 = (undefined8 *)FUN_00f0bbf8(0x38,3);
      FUN_00ed36dc(puVar2,param_1,lVar3,lVar4,local_60,0);
      plVar1 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,puVar2);
        lVar3 = *plVar1;
        puVar2[3] = lVar3;
        puVar2[4] = plVar1;
        *(undefined8 **)(lVar3 + 8) = puVar2 + 3;
        *plVar1 = (long)(puVar2 + 3);
      }
      FUN_00f115ec(puVar2,auStack_78,1);
      if (local_48 != 0) {
        plVar1 = puVar2 + 6;
        local_80 = local_48;
        FUN_00ef4498(&local_80,local_48,2);
        if (plVar1 == &local_80) {
          if (local_80 != 0) {
            FUN_00ef1b74(plVar1);
          }
        }
        else {
          if (puVar2[6] != 0) {
            FUN_00ef1b74(plVar1);
          }
          puVar2[6] = local_80;
          if (local_80 != 0) {
            FUN_00ef4ba0(&local_80,local_80,plVar1);
          }
        }
      }
    }
  }
  else {
    puVar2 = (undefined8 *)FUN_007806b8(param_2,param_1);
    if (puVar2 == (undefined8 *)0x0) {
      local_68 = 1;
      local_67 = 1;
      lVar3 = *(long *)(param_2 + -0x18);
      if ((*(byte *)(param_1 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
        puVar2 = (undefined8 *)FUN_00e9baa4(param_1,lVar3,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        puVar2 = (undefined8 *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(puVar2,param_1,lVar3,local_60,0);
        plVar1 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,puVar2);
          lVar3 = *plVar1;
          puVar2[3] = lVar3;
          puVar2[4] = plVar1;
          *(undefined8 **)(lVar3 + 8) = puVar2 + 3;
          *plVar1 = (long)(puVar2 + 3);
        }
        FUN_00f115ec(puVar2,auStack_78,1);
        if (local_48 != 0) {
          plVar1 = puVar2 + 6;
          local_80 = local_48;
          FUN_00ef4498(&local_80,local_48,2);
          if (plVar1 == &local_80) {
            if (local_80 != 0) {
              FUN_00ef1b74(plVar1);
            }
          }
          else {
            if (puVar2[6] != 0) {
              FUN_00ef1b74(plVar1);
            }
            puVar2[6] = local_80;
            if (local_80 != 0) {
              FUN_00ef4ba0(&local_80,local_80,plVar1);
            }
          }
        }
      }
    }
  }
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48,local_48);
  }
  return puVar2;
}

