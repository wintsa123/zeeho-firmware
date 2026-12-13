// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8a5f8
// address: 0xe8a5f8
// body: available
// range: 0xe8a5f8-0xe8a983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e8a5f8(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar2 = (uint)param_2[1];
  puVar1 = param_2 + 2;
  local_18 = uVar2;
  if (uVar2 < 0x41) {
    pvVar6 = (void *)*param_2;
    pvVar7 = (void *)param_2[2];
    if (pvVar6 == pvVar7) {
      bVar3 = pvVar6 == (void *)0x0;
LAB_00e8a63c:
      if ((!bVar3) && (cVar4 = FUN_00e86c7c(param_3), cVar4 == '\0')) {
        if (0x40 < uVar2) goto LAB_00e8a6a8;
        pvVar6 = (void *)*param_2;
        if (pvVar6 == (void *)param_2[2]) goto LAB_00e8a914;
LAB_00e8a6fc:
        cVar4 = FUN_00e86bf0(param_3);
        if (cVar4 != '\0') goto LAB_00e8a738;
LAB_00e8a788:
        local_20 = pvVar6;
        goto LAB_00e8a790;
      }
    }
    else {
      cVar4 = FUN_00e86c7c(param_3);
      if (cVar4 == '\0') {
        if (pvVar6 != pvVar7) goto LAB_00e8a6fc;
LAB_00e8a914:
        bVar3 = pvVar6 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f));
        goto LAB_00e8a724;
      }
    }
LAB_00e8a650:
    FUN_00e85e24(param_1,uVar2);
  }
  else {
    cVar4 = FUN_00fd9568(param_2,puVar1);
    if (cVar4 != '\0') {
      uVar5 = FUN_00fd9f6c(param_2);
      bVar3 = uVar2 == uVar5;
      goto LAB_00e8a63c;
    }
    cVar4 = FUN_00e86c7c(param_3);
    if (cVar4 != '\0') goto LAB_00e8a650;
LAB_00e8a6a8:
    cVar4 = FUN_00fd9568(param_2,puVar1);
    if (cVar4 == '\0') {
      cVar4 = FUN_00e86bf0(param_3);
      if (cVar4 != '\0') goto LAB_00e8a738;
    }
    else {
      uVar5 = FUN_00fda17c(param_2);
      bVar3 = uVar2 == uVar5;
LAB_00e8a724:
      if ((bVar3) || (cVar4 = FUN_00e86bf0(param_3), cVar4 != '\0')) {
LAB_00e8a738:
        FUN_00e85e7c(param_1,uVar2);
        return param_1;
      }
      if (uVar2 < 0x41) {
        pvVar6 = (void *)*param_2;
        goto LAB_00e8a788;
      }
    }
    FUN_00fd8bd8(&local_20,param_2);
LAB_00e8a790:
    FUN_00fd8f54(&local_20,param_3);
    uVar2 = local_18;
    local_28 = (uint)param_2[3];
    local_58 = local_18;
    local_60 = local_20;
    if (local_28 < 0x41) {
      local_30 = (void *)param_2[2];
    }
    else {
      FUN_00fd8bd8(&local_30,puVar1);
    }
    FUN_00fd8f54(&local_30,param_3 + 0x10);
    local_18 = local_28;
    local_20 = local_30;
    local_28 = 0;
    FUN_00fd91b4(&local_20,1);
    uVar5 = local_18;
    local_48 = local_18;
    local_50 = local_20;
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    if (uVar2 < 0x41) {
      cVar4 = local_60 == local_50;
    }
    else {
      cVar4 = FUN_00fd9568(&local_60,&local_50);
    }
    if (cVar4 == '\0') {
      local_40 = local_60;
      local_58 = 0;
      local_30 = local_50;
      local_48 = 0;
      local_20 = local_60;
      local_8 = uVar5;
      local_10 = local_50;
      local_18 = uVar2;
      cVar4 = FUN_00e86d14(&local_20,param_2);
      if ((cVar4 == '\0') && (cVar4 = FUN_00e86d14(&local_20,param_3), cVar4 == '\0')) {
        *(uint *)(param_1 + 1) = local_18;
        *param_1 = (ulong)local_20;
        local_18 = 0;
        *(uint *)(param_1 + 3) = local_8;
        param_1[2] = (ulong)local_10;
      }
      else {
        FUN_00e85e7c(param_1,(int)param_2[1]);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
        return param_1;
      }
    }
    else {
      FUN_00e85e7c(param_1,(int)param_2[1]);
      if ((0x40 < uVar5) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      if ((0x40 < uVar2) && (local_60 != (void *)0x0)) {
        operator_delete__(local_60);
        return param_1;
      }
    }
  }
  return param_1;
}

