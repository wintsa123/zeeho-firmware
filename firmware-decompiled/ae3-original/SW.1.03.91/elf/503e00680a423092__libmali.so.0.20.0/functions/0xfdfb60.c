// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fdfb60
// address: 0xfdfb60
// body: available
// range: 0xfdfb60-0xfe0897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fdfb60(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  void *local_d0;
  uint local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  *(undefined4 *)(param_1 + 1) = 1;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = *(uint *)(param_2 + 1);
  local_d0 = (void *)0x0;
  local_c8 = 1;
  local_b8 = 1;
  local_c0 = (void *)0x0;
  local_a8 = 1;
  local_b0 = (void *)0x0;
  local_98 = 1;
  local_a0 = (void *)0x0;
  local_88 = 1;
  local_90 = (void *)0x0;
  local_78 = 1;
  local_80 = (void *)0x0;
  if (local_8 < 0x41) {
    local_10 = (void *)0xffffffffffffffff;
    FUN_00620e88(&local_10);
  }
  else {
    FUN_00fd8a88(&local_10,0xffffffffffffffff);
  }
  FUN_007c44f4(&local_70,&local_10,param_3);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  FUN_007c3ff4(&local_60,*(undefined4 *)(param_2 + 1));
  FUN_00846fc8(&local_50,*(undefined4 *)(param_2 + 1));
  local_38 = local_68;
  if (local_68 < 0x41) {
    local_40 = local_70;
  }
  else {
    FUN_00fd8bd8(&local_40,&local_70);
  }
  FUN_00fd90d4(&local_40,param_2);
  local_28 = local_38;
  local_30 = local_40;
  local_38 = 0;
  FUN_00fdb3c8(&local_20,&local_30,param_2);
  FUN_00de206c(&local_10,&local_70,&local_20);
  FUN_007c43d0(&local_d0,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  iVar5 = *(int *)(param_2 + 1);
  FUN_00fdad98(&local_10,&local_60,&local_d0);
  uVar6 = iVar5 - 1;
  FUN_007c43d0(&local_b0,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  FUN_00fdd888(&local_20,&local_b0,&local_d0);
  FUN_00de206c(&local_10,&local_60,&local_20);
  FUN_007c43d0(&local_a0,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  FUN_00fdad98(&local_10,&local_50,param_2);
  FUN_007c43d0(&local_90,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  FUN_00fdd888(&local_20,&local_90,param_2);
  FUN_00de206c(&local_10,&local_50,&local_20);
  FUN_007c43d0(&local_80,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  do {
    do {
      uVar6 = uVar6 + 1;
      local_18 = local_c8;
      if (local_c8 < 0x41) {
        local_20 = local_d0;
      }
      else {
        FUN_00fd8bd8(&local_20,&local_d0);
      }
      FUN_00fd90d4(&local_20,&local_a0);
      uVar2 = local_18;
      pvVar1 = local_20;
      local_10 = local_20;
      local_8 = local_18;
      local_18 = 0;
      iVar5 = FUN_00fd9598(&local_a0,&local_10);
      if ((((0x40 < uVar2) && (pvVar1 != (void *)0x0)) &&
          (operator_delete__(pvVar1), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if (iVar5 < 0) {
        local_18 = local_a8;
        if (local_a8 < 0x41) {
          local_20 = local_b0;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_b0);
        }
        FUN_00fd8f54(&local_20,&local_b0);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_b0,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        local_18 = local_98;
        if (local_98 < 0x41) {
          local_20 = local_a0;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_a0);
        }
        FUN_00fd8f54(&local_20,&local_a0);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_a0,&local_10);
        pvVar1 = local_20;
        uVar2 = local_18;
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
          pvVar1 = local_20;
          uVar2 = local_18;
        }
      }
      else {
        local_28 = local_a8;
        if (local_a8 < 0x41) {
          local_30 = local_b0;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_b0);
        }
        FUN_00fd8f54(&local_30,&local_b0);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd902c(&local_20,1);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_b0,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_28 = local_98;
        if (local_98 < 0x41) {
          local_30 = local_a0;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_a0);
        }
        FUN_00fd8f54(&local_30,&local_a0);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd90d4(&local_20,&local_d0);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_a0,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        pvVar1 = local_30;
        uVar2 = local_28;
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
          pvVar1 = local_30;
          uVar2 = local_28;
        }
      }
      if ((0x40 < uVar2) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
      local_38 = local_78;
      if (local_78 < 0x41) {
        local_40 = local_80;
      }
      else {
        FUN_00fd8bd8(&local_40,&local_80);
      }
      FUN_00fd902c(&local_40,1);
      uVar2 = local_38;
      local_18 = *(uint *)(param_2 + 1);
      local_28 = local_38;
      local_30 = local_40;
      local_38 = 0;
      if (local_18 < 0x41) {
        local_20 = (void *)*param_2;
      }
      else {
        FUN_00fd8bd8(&local_20,param_2);
      }
      FUN_00fd90d4(&local_20,&local_80);
      uVar3 = local_18;
      pvVar1 = local_20;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      iVar5 = FUN_00fd9598(&local_30,&local_10);
      if ((((0x40 < uVar3) && (pvVar1 != (void *)0x0)) &&
          (operator_delete__(pvVar1), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < uVar2) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if (iVar5 < 0) {
        iVar5 = FUN_00fd9598(&local_90,&local_60);
        if (-1 < iVar5) {
          *(undefined1 *)(param_1 + 2) = 1;
        }
        local_18 = local_88;
        if (local_88 < 0x41) {
          local_20 = local_90;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_90);
        }
        FUN_00fd8f54(&local_20,&local_90);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_90,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        local_28 = local_78;
        if (local_78 < 0x41) {
          local_30 = local_80;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_80);
        }
        FUN_00fd8f54(&local_30,&local_80);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd902c(&local_20,1);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_80,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        pvVar1 = local_30;
        uVar2 = local_28;
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
          pvVar1 = local_30;
          uVar2 = local_28;
        }
      }
      else {
        iVar5 = FUN_00fd9598(&local_90,&local_50);
        if (-1 < iVar5) {
          *(undefined1 *)(param_1 + 2) = 1;
        }
        local_28 = local_88;
        if (local_88 < 0x41) {
          local_30 = local_90;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_90);
        }
        FUN_00fd8f54(&local_30,&local_90);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd902c(&local_20,1);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_90,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_38 = local_78;
        if (local_78 < 0x41) {
          local_40 = local_80;
        }
        else {
          FUN_00fd8bd8(&local_40,&local_80);
        }
        FUN_00fd8f54(&local_40,&local_80);
        local_28 = local_38;
        local_30 = local_40;
        local_38 = 0;
        FUN_00fd902c(&local_30,1);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd90d4(&local_20,param_2);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        FUN_007c43d0(&local_80,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        pvVar1 = local_40;
        uVar2 = local_38;
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
          pvVar1 = local_40;
          uVar2 = local_38;
        }
      }
      if ((0x40 < uVar2) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
      local_28 = *(uint *)(param_2 + 1);
      if (local_28 < 0x41) {
        local_30 = (void *)*param_2;
      }
      else {
        FUN_00fd8bd8(&local_30,param_2);
      }
      FUN_00fd91b4(&local_30,1);
      local_18 = local_28;
      local_20 = local_30;
      local_28 = 0;
      FUN_00fd90d4(&local_20,&local_80);
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      FUN_007c43d0(&local_c0,&local_10);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((uint)(*(int *)(param_2 + 1) * 2) <= uVar6) goto LAB_00fe03e4;
      iVar5 = FUN_00fd9598(&local_b0,&local_c0);
    } while (iVar5 < 0);
    if (local_a8 < 0x41) {
      cVar4 = local_b0 == local_c0;
    }
    else {
      cVar4 = FUN_00fd9568(&local_b0,&local_c0);
    }
  } while ((cVar4 != '\0') && (cVar4 = FUN_00fd9ff8(&local_a0), cVar4 != '\0'));
LAB_00fe03e4:
  local_18 = local_88;
  if (local_88 < 0x41) {
    local_20 = local_90;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_90);
  }
  FUN_00fd902c(&local_20,1);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  FUN_007c43d0(param_1,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  *(uint *)((long)param_1 + 0x14) = uVar6 - *(int *)(param_2 + 1);
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
    operator_delete__(local_b0);
  }
  if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
    operator_delete__(local_c0);
  }
  if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
    operator_delete__(local_d0);
  }
  return param_1;
}

