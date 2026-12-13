// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de218c
// address: 0xde218c
// body: available
// range: 0xde218c-0xde26a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00de218c(undefined8 param_1,ulong *param_2,undefined8 *param_3,long *param_4,undefined4 param_5,
            char param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  void **ppvVar6;
  uint uVar7;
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
  
  uVar4 = param_2[1];
  if ((uint)uVar4 < 0x41) {
    uVar4 = *param_2;
joined_r0x00de229c:
    if (uVar4 == 0) goto LAB_00de22a0;
  }
  else {
    iVar3 = FUN_00fd9f6c();
    if ((uint)uVar4 - iVar3 < 0x41) {
      uVar4 = *(ulong *)*param_2;
      goto joined_r0x00de229c;
    }
  }
  uVar7 = *(uint *)(param_4 + 1);
  if (uVar7 < 0x41) {
    lVar5 = *param_4;
joined_r0x00de22e4:
    if (lVar5 == 0) {
LAB_00de22a0:
      FUN_00de2124(param_1,param_3);
      return param_1;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c(param_4);
    if (uVar7 - iVar3 < 0x41) {
      lVar5 = *(long *)*param_4;
      goto joined_r0x00de22e4;
    }
  }
  cVar2 = FUN_00e86bf0(param_3);
  if (cVar2 != '\0') goto LAB_00de2440;
  if (param_6 == '\0') {
    local_18 = *(uint *)(param_3 + 1);
    bVar1 = false;
    if (0x40 < local_18) goto LAB_00de2304;
LAB_00de2268:
    local_20 = (void *)(0xffffffffffffffff >> (-local_18 & 0x3f));
  }
  else {
    uVar7 = (uint)param_2[1] - 1;
    if ((uint)param_2[1] < 0x41) {
      uVar4 = *param_2;
    }
    else {
      uVar4 = *(ulong *)(*param_2 + (ulong)(uVar7 >> 6) * 8);
    }
    FUN_007c49e4(&local_10,param_2);
    FUN_007c43d0(param_2,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    bVar1 = (uVar4 & 1L << (uVar7 & 0x3f)) != 0;
    local_18 = *(uint *)(param_3 + 1);
    if (local_18 < 0x41) goto LAB_00de2268;
LAB_00de2304:
    FUN_00fd8a88(&local_20,0xffffffffffffffff,1);
  }
  FUN_00fdad98(&local_10,&local_20,param_2);
  iVar3 = FUN_00fd9598(&local_10,param_4);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if (iVar3 < 0) {
LAB_00de2440:
    FUN_00e86600(param_1,param_5,1);
    return param_1;
  }
  FUN_00fdd888(&local_80,param_2,param_4);
  local_68 = *(uint *)(param_3 + 1);
  if (local_68 < 0x41) {
    local_70 = (void *)*param_3;
  }
  else {
    FUN_00fd8bd8(&local_70,param_3);
  }
  local_8 = *(uint *)(param_3 + 3);
  if (local_8 < 0x41) {
    local_10 = (void *)param_3[2];
  }
  else {
    FUN_00fd8bd8(&local_10);
  }
  FUN_00fd91b4(&local_10,1);
  local_58 = local_8;
  local_60 = local_10;
  if (bVar1) {
    if (local_78 < 0x41) {
      local_80 = (void *)(0xffffffffffffffffU >> (-local_78 & 0x3f) &
                         ((ulong)local_80 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd9788(&local_80);
    }
    FUN_00fd8e14(&local_80);
    FUN_00fd8f54(&local_80,&local_70);
    local_48 = local_78;
    local_50 = local_80;
    local_78 = 0;
    cVar2 = FUN_00e880ec(param_3,&local_50);
    uVar7 = local_48;
    if (cVar2 == '\0') {
      local_40 = local_50;
      ppvVar6 = &local_60;
      local_48 = 0;
      goto LAB_00de24bc;
    }
  }
  else {
    ppvVar6 = &local_50;
    FUN_00fd8f54(&local_80,&local_60);
    local_48 = local_78;
    local_50 = local_80;
    local_78 = 0;
    cVar2 = FUN_00e880ec(param_3,ppvVar6);
    uVar7 = local_68;
    if (cVar2 == '\0') {
      local_40 = local_70;
      local_68 = 0;
LAB_00de24bc:
      local_30 = *ppvVar6;
      local_28 = *(uint *)(ppvVar6 + 1);
      *(undefined4 *)(ppvVar6 + 1) = 0;
      local_38 = uVar7;
      FUN_00fd902c(&local_30,1);
      if (uVar7 < 0x41) {
        if (local_40 == local_30) goto LAB_00de24fc;
LAB_00de25d4:
        local_20 = local_40;
        local_38 = 0;
        local_8 = local_28;
        local_10 = local_30;
        local_28 = 0;
        local_18 = uVar7;
        FUN_00e86728(param_1,&local_20,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((local_28 < 0x41) || (uVar7 = 0, local_30 == (void *)0x0)) goto LAB_00de253c;
LAB_00de2524:
        operator_delete__(local_30);
      }
      else {
        cVar2 = FUN_00fd9568(&local_40,&local_30);
        if (cVar2 == '\0') goto LAB_00de25d4;
LAB_00de24fc:
        FUN_00e86600(param_1,param_5,1);
        uVar7 = local_38;
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) goto LAB_00de2524;
      }
      if ((0x40 < uVar7) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      goto LAB_00de253c;
    }
  }
  FUN_00e86600(param_1,param_5,1);
LAB_00de253c:
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((local_78 < 0x41) || (local_80 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_80);
  return param_1;
}

