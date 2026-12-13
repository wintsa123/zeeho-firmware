// 功能：功能未能确认；函数体调用了 FUN_00ecdef4、FUN_007c3f24。
// rea decompile_all
// name: FUN_00c596bc
// address: 0xc596bc
// body: available
// range: 0xc596bc-0xc59d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c596bc(long param_1,long param_2,long param_3,long *param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong **ppuVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong *local_68;
  long local_60;
  uint local_58;
  ulong **local_50;
  uint local_48;
  ulong **local_40;
  uint local_38;
  ulong **local_30;
  uint local_28;
  undefined1 local_20;
  undefined1 local_1f;
  ulong **local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  uVar10 = *(undefined8 *)(param_3 + -0x30);
  puVar11 = *(undefined8 **)(param_3 + -0x18);
  if (*(long *)(param_3 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_3 + 8) + 8) != 0) {
    return 0;
  }
  cVar4 = FUN_00ecdef4(param_3);
  if (cVar4 != '\0') {
    if (uVar1 == 0x26) {
      cVar4 = FUN_007c3f24(param_4);
      if (cVar4 != '\0') {
        local_8 = 1;
        local_7 = 1;
        uVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar7,0x27,uVar10,puVar11,&local_18);
        return uVar7;
      }
      uVar2 = *(uint *)(param_4 + 1);
      if (uVar2 < 0x41) {
        bVar3 = *param_4 == 0;
      }
      else {
        uVar6 = FUN_00fd9f6c(param_4);
        bVar3 = uVar2 == uVar6;
      }
      if (bVar3) {
        local_8 = 1;
        local_7 = 1;
        uVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar7,0x26,uVar10,puVar11,&local_18);
        return uVar7;
      }
LAB_00c59aec:
      local_18 = &local_68;
      FUN_00c15e98(&local_18,uVar10);
      return 0;
    }
    if (uVar1 == 0x28) {
      uVar2 = *(uint *)(param_4 + 1);
      if (uVar2 < 0x41) {
        bVar3 = *param_4 == 0;
      }
      else {
        uVar6 = FUN_00fd9f6c(param_4);
        bVar3 = uVar2 == uVar6;
      }
      if (bVar3) {
        local_8 = 1;
        local_7 = 1;
        uVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar7,0x28,uVar10,puVar11,&local_18);
        return uVar7;
      }
      cVar4 = FUN_00846f14(param_4);
      if (cVar4 != '\0') {
        local_8 = 1;
        local_7 = 1;
        uVar7 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar7,0x29,uVar10,puVar11,&local_18);
        return uVar7;
      }
      goto LAB_00c59aec;
    }
  }
  local_18 = &local_68;
  cVar4 = FUN_00c15e98(&local_18,uVar10);
  if (cVar4 == '\0') {
    return 0;
  }
  if (uVar1 == 0x24) {
    cVar4 = FUN_007c3f70(param_4);
    if (cVar4 == '\0') {
      return 0;
    }
    local_58 = *(uint *)(param_4 + 1);
    if (local_58 < 0x41) {
      local_60 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_60,param_4);
    }
    FUN_00868a74(&local_50,&local_60,1);
    if (local_48 < 0x41) {
      local_50 = (ulong **)((ulong)local_50 & *local_68);
      local_38 = local_48;
    }
    else {
      FUN_00fd925c(&local_50,local_68);
      local_38 = local_48;
    }
    local_28 = *(uint *)(param_4 + 1);
    local_40 = local_50;
    local_48 = 0;
    if (local_28 < 0x41) {
      local_30 = (ulong **)*param_4;
    }
    else {
      FUN_00fd8bd8(&local_30,param_4);
    }
    FUN_00868a74(&local_18,&local_30,1);
    if (local_38 < 0x41) {
      cVar4 = local_40 == local_18;
    }
    else {
      cVar4 = FUN_00fd9568(&local_40,&local_18);
    }
    if (0x40 < local_10) {
      FUN_00c572f0(&local_18);
    }
    if (0x40 < local_28) {
      FUN_00c572f0(&local_30);
    }
    if (0x40 < local_38) {
      FUN_00c572f0(&local_40);
    }
    if (0x40 < local_48) {
      FUN_00c572f0(&local_50);
    }
    if (0x40 < local_58) {
      FUN_00c572f0(&local_60);
    }
    if (cVar4 == '\0') {
      return 0;
    }
    local_48 = *(uint *)(param_4 + 1);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    if (local_48 < 0x41) {
      local_50 = (ulong **)*param_4;
    }
    else {
      FUN_00fd8bd8(&local_50,param_4);
    }
    FUN_00fd91b4(&local_50,1);
    local_20 = 1;
    local_38 = local_48;
    local_1f = 1;
    local_40 = local_50;
    local_48 = 0;
    uVar9 = FUN_00e9919c(*puVar11,&local_40);
    uVar7 = FUN_00c2b0c0(uVar7,puVar11,uVar9,&local_30);
    local_8 = 1;
    local_7 = 1;
    uVar9 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(uVar9,0x20,uVar7,uVar10,&local_18);
    if (0x40 < local_38) {
      FUN_00c572f0(&local_40);
    }
    if (0x40 < local_48) {
      FUN_00c572f0(&local_50);
    }
    return uVar9;
  }
  if (uVar1 != 0x22) {
    return 0;
  }
  local_48 = *(uint *)(param_4 + 1);
  if (local_48 < 0x41) {
    local_50 = (ulong **)*param_4;
  }
  else {
    FUN_00fd8bd8(&local_50,param_4);
  }
  FUN_0084721c(&local_40,&local_50,1);
  cVar5 = FUN_007c3f70(&local_40);
  cVar4 = '\0';
  if (cVar5 == '\0') goto LAB_00c59828;
  local_28 = (uint)local_68[1];
  if (local_28 < 0x41) {
    local_30 = (ulong **)*local_68;
LAB_00c59808:
    ppuVar8 = (ulong **)*param_4;
    local_18 = (ulong **)((ulong)local_30 & (ulong)ppuVar8);
  }
  else {
    FUN_00fd8bd8(&local_30);
    if (local_28 < 0x41) goto LAB_00c59808;
    FUN_00fd925c(&local_30,param_4);
    uVar2 = local_28;
    local_10 = local_28;
    local_18 = local_30;
    local_28 = 0;
    if (0x40 < uVar2) {
      cVar4 = FUN_00fd9568(&local_18,param_4);
      FUN_00c572f0(&local_18);
      if (0x40 < local_28) {
        FUN_00c572f0(&local_30);
      }
      goto LAB_00c59828;
    }
    ppuVar8 = (ulong **)*param_4;
  }
  cVar4 = local_18 == ppuVar8;
  local_30 = local_18;
LAB_00c59828:
  if (0x40 < local_38) {
    FUN_00c572f0(&local_40);
  }
  if (0x40 < local_48) {
    FUN_00c572f0(&local_50);
  }
  if (cVar4 == '\0') {
    return 0;
  }
  local_20 = 1;
  local_1f = 1;
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  uVar7 = FUN_00e9919c(*puVar11,param_4);
  uVar7 = FUN_00c2b0c0(uVar9,puVar11,uVar7,&local_30);
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00f0bbf8(0x38,2);
  FUN_00c4d84c(uVar9,0x21,uVar7,uVar10,&local_18);
  return uVar9;
}

