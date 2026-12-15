// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2b608
// address: 0xc2b608
// body: available
// range: 0xc2b608-0xc2bcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c2b608(undefined8 *param_1,undefined8 param_2,byte param_3,undefined8 param_4,
            undefined8 *param_5,long param_6,long param_7,long param_8,int param_9,
            undefined8 param_10)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_68;
  uint local_60;
  void *local_58;
  uint local_50;
  void *local_48;
  uint local_40;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if ((((*(char *)(param_5 + 2) != '\r') || (*(char *)(param_6 + 0x10) != '\r')) ||
      (*(char *)(param_7 + 0x10) != '\r')) || (*(char *)(param_8 + 0x10) != '\r')) {
    return 0;
  }
  iVar8 = 0x20;
  if (param_3 == 0) {
    iVar8 = 0x21;
  }
  if (iVar8 != param_9) {
    param_8 = FUN_00e9b2dc(param_7,param_8);
  }
  puVar1 = param_5 + 3;
  cVar6 = FUN_007c4698(puVar1,0);
  if (cVar6 != '\0') {
    return 0;
  }
  lVar2 = param_7 + 0x18;
  cVar6 = FUN_007c4698(lVar2,0);
  if (cVar6 != '\0') {
    return 0;
  }
  local_20 = *(uint *)(param_5 + 4);
  if (local_20 < 0x41) {
    local_28 = (void *)param_5[3];
  }
  else {
    FUN_00fd8bd8(&local_28,puVar1);
  }
  FUN_007c4b68(&local_18,&local_28,lVar2);
  cVar6 = FUN_007c4698(&local_18,0);
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
  if (cVar6 != '\0') {
    return 0;
  }
  local_30 = *(uint *)(param_5 + 4);
  if (local_30 < 0x41) {
    local_38 = (void *)param_5[3];
  }
  else {
    FUN_00fd8bd8(&local_38,puVar1);
  }
  lVar3 = param_8 + 0x18;
  FUN_007c4b68(&local_28,&local_38,lVar2);
  FUN_007c4b68(&local_18,&local_28,lVar3);
  cVar7 = FUN_007c4698(&local_18,0);
  cVar6 = '\0';
  if (cVar7 != '\0') {
    local_60 = *(uint *)(param_5 + 4);
    if (local_60 < 0x41) {
      local_68 = (void *)param_5[3];
    }
    else {
      FUN_00fd8bd8(&local_68,puVar1);
    }
    FUN_00c2a8bc(&local_58,&local_68,lVar2);
    if (local_50 < 0x41) {
      local_40 = local_50;
      local_58 = (void *)((ulong)local_58 & param_5[3]);
      local_50 = 0;
      local_48 = local_58;
      cVar6 = FUN_007c3f70(&local_48);
    }
    else {
      FUN_00fd925c(&local_58,puVar1);
      uVar9 = local_50;
      pvVar4 = local_58;
      local_40 = local_50;
      local_48 = local_58;
      local_50 = 0;
      cVar6 = FUN_007c3f70(&local_48);
      if ((((0x40 < uVar9) && (pvVar4 != (void *)0x0)) &&
          (operator_delete__(pvVar4), 0x40 < local_50)) && (local_58 != (void *)0x0)) {
        operator_delete__(local_58);
      }
    }
    if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
      operator_delete__(local_68);
    }
  }
  if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
  }
  if (cVar6 == '\0') {
    cVar6 = FUN_00c2a3d4(param_5,param_7);
    if ((cVar6 == '\0') && (cVar6 = FUN_00c2a4d4(param_5,param_7), cVar6 == '\0')) {
      return 0;
    }
    uVar9 = *(uint *)(param_8 + 0x20);
    if (uVar9 < 0x41) {
      bVar5 = *(long *)(param_8 + 0x18) == 0;
    }
    else {
      uVar10 = FUN_00fd9f6c(lVar3);
      bVar5 = uVar9 == uVar10;
    }
    if (bVar5) {
      cVar6 = FUN_00c2a3d4(param_5);
      if (cVar6 == '\0') {
        return 0;
      }
LAB_00c2ba30:
      uVar11 = FUN_00e985c8(*param_1,param_3 ^ 1,0);
      return uVar11;
    }
    cVar6 = FUN_00c2a4d4(param_5,param_7);
    if (cVar6 == '\0') {
      local_20 = *(uint *)(param_5 + 4);
      if (local_20 < 0x41) {
        local_28 = (void *)param_5[3];
      }
      else {
        FUN_00fd8bd8(&local_28,puVar1);
      }
      FUN_007c4b68(&local_18,&local_28,lVar3);
      cVar6 = FUN_007c4698(&local_18,0);
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      if (cVar6 != '\0') goto LAB_00c2ba30;
    }
    return param_2;
  }
  local_10 = *(uint *)(param_5 + 4);
  if (local_10 < 0x41) {
    local_18 = (void *)param_5[3];
LAB_00c2b894:
    local_18 = (void *)((ulong)local_18 | *(ulong *)(param_7 + 0x18));
  }
  else {
    FUN_00fd8bd8(&local_18,puVar1);
    if (local_10 < 0x41) goto LAB_00c2b894;
    FUN_00fd9360(&local_18,lVar2);
  }
  local_30 = *(uint *)(param_5 + 4);
  local_58 = local_18;
  local_50 = local_10;
  if (local_30 < 0x41) {
    local_18 = (void *)param_5[3];
    local_38 = local_18;
LAB_00c2b8d0:
    local_28 = (void *)((ulong)local_38 ^ *(ulong *)(param_7 + 0x18));
    uVar9 = local_30;
LAB_00c2b8e4:
    local_30 = 0;
    local_18 = (void *)((ulong)local_28 & (ulong)local_18);
    local_38 = local_28;
  }
  else {
    FUN_00fd8bd8(&local_38,puVar1);
    if (local_30 < 0x41) {
      local_18 = (void *)param_5[3];
      goto LAB_00c2b8d0;
    }
    FUN_00fd9464(&local_38,lVar2);
    uVar9 = local_30;
    local_20 = local_30;
    local_28 = local_38;
    local_30 = 0;
    if (uVar9 < 0x41) {
      local_18 = (void *)param_5[3];
      goto LAB_00c2b8e4;
    }
    FUN_00fd925c(&local_28,puVar1);
    uVar9 = local_20;
    local_10 = local_20;
    local_18 = local_28;
    local_20 = 0;
    if (0x40 < uVar9) {
      FUN_00fd9360(&local_18,lVar3);
      local_40 = local_10;
      local_48 = local_18;
      if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      goto LAB_00c2b90c;
    }
  }
  local_48 = (void *)((ulong)local_18 | *(ulong *)(param_8 + 0x18));
  local_40 = uVar9;
  local_28 = local_18;
  local_18 = local_48;
LAB_00c2b90c:
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
  }
  uVar11 = FUN_00e9919c(*param_5,&local_58);
  uVar12 = FUN_00e9919c(*param_5,&local_48);
  local_8 = 1;
  local_7 = 1;
  uVar11 = FUN_00c2b224(param_10,param_4,uVar11,&local_18);
  local_8 = 1;
  local_7 = 1;
  uVar11 = FUN_00c23da8(param_10,iVar8,uVar11,uVar12,&local_18);
  if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  if (local_50 < 0x41) {
    return uVar11;
  }
  if (local_58 == (void *)0x0) {
    return uVar11;
  }
  operator_delete__(local_58);
  return uVar11;
}

