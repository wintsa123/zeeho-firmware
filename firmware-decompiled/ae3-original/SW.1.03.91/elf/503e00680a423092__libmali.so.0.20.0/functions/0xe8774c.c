// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8774c
// address: 0xe8774c
// body: available
// range: 0xe8774c-0xe87fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e8774c(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  void **ppvVar9;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  puVar1 = param_3 + 2;
  uVar2 = *(uint *)(param_3 + 1);
  if (0x40 < uVar2) {
switchD_00e877dc_default:
    do {
      cVar4 = FUN_00fd9568(param_3,puVar1);
      if ((cVar4 != '\0') && (uVar5 = FUN_00fd9f6c(param_3), uVar2 == uVar5))
      goto switchD_00e877dc_caseD_0;
      param_2 = param_2 + -0x20;
      switch(param_2) {
      case 0:
        goto switchD_00e877dc_caseD_0;
      case 1:
        local_18 = uVar2;
        FUN_00fd8bd8(&local_20,param_3);
        goto LAB_00e87e70;
      case 2:
        goto switchD_00e877dc_caseD_2;
      case 3:
        goto switchD_00e877dc_caseD_3;
      case 4:
        goto switchD_00e877dc_caseD_4;
      case 5:
        goto switchD_00e877dc_caseD_5;
      case 6:
        goto switchD_00e877dc_caseD_6;
      case 7:
        goto switchD_00e877dc_caseD_7;
      case 8:
        goto switchD_00e877dc_caseD_8;
      case 9:
        goto switchD_00e877dc_caseD_9;
      }
    } while( true );
  }
  pvVar8 = (void *)*param_3;
  if ((pvVar8 == (void *)param_3[2]) && (pvVar8 == (void *)0x0)) {
switchD_00e877f4_caseD_0:
    *(uint *)(param_1 + 1) = uVar2;
    *param_1 = *param_3;
LAB_00e87cec:
    uVar2 = *(uint *)(param_3 + 3);
    *(uint *)(param_1 + 3) = uVar2;
    if (uVar2 < 0x41) {
      param_1[2] = param_3[2];
      return param_1;
    }
    FUN_00fd8bd8(param_1 + 2,puVar1);
    return param_1;
  }
  param_2 = param_2 + -0x20;
  switch(param_2) {
  case 0:
    goto switchD_00e877f4_caseD_0;
  case 1:
    local_20 = pvVar8;
    local_18 = uVar2;
LAB_00e87e70:
    FUN_00fd902c(&local_20,1);
    uVar5 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (*(uint *)(param_3 + 3) < 0x41) {
      cVar4 = (void *)param_3[2] == local_20;
    }
    else {
      cVar4 = FUN_00fd9568(puVar1,&local_10);
    }
    if ((((0x40 < uVar5) && (local_10 != (void *)0x0)) &&
        (operator_delete__(local_10), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((cVar4 == '\0') || (param_3 == (undefined8 *)0x0)) {
      FUN_00e85e7c(param_1,uVar2);
      return param_1;
    }
    local_18 = *(uint *)(param_3 + 3);
    if (local_18 < 0x41) {
      local_20 = (void *)param_3[2];
    }
    else {
      FUN_00fd8bd8(&local_20,puVar1);
    }
    local_8 = *(uint *)(param_3 + 1);
    if (local_8 < 0x41) {
      local_10 = (void *)*param_3;
    }
    else {
      FUN_00fd8bd8(&local_10,param_3);
    }
    *(uint *)(param_1 + 1) = local_18;
    *param_1 = local_20;
    *(uint *)(param_1 + 3) = local_8;
    param_1[2] = local_10;
    return param_1;
  case 2:
switchD_00e877dc_caseD_2:
    FUN_00e87258(&local_40,param_3);
    uVar5 = local_38;
    if (local_38 < 0x41) {
      bVar3 = local_40 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - local_38) & 0x3f));
    }
    else {
      uVar6 = FUN_00fda17c(&local_40);
      bVar3 = uVar5 == uVar6;
    }
    if (bVar3) goto LAB_00e87d98;
    local_28 = uVar5;
    local_30 = local_40;
    local_38 = 0;
    FUN_00e85de8(&local_20,&local_30);
    local_8 = uVar2;
    if (uVar2 < 0x41) {
      local_10 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
    }
LAB_00e87c58:
    ppvVar9 = &local_20;
LAB_00e87c60:
    FUN_00e86728(param_1,ppvVar9,&local_10);
    goto joined_r0x00e87b18;
  case 3:
switchD_00e877dc_caseD_3:
    FUN_00e87258(&local_30,param_3);
    uVar5 = local_28;
    if (local_28 < 0x41) {
      bVar3 = local_30 == (void *)0x0;
    }
    else {
      uVar6 = FUN_00fd9f6c(&local_30);
      bVar3 = uVar5 == uVar6;
    }
    if (bVar3) goto LAB_00e87e20;
    local_8 = uVar5;
    local_10 = local_30;
    local_28 = 0;
    if (uVar2 < 0x41) {
      local_20 = (void *)0x0;
      local_18 = uVar2;
    }
    else {
      local_18 = uVar2;
      FUN_00fd8a88(&local_20,0,0);
    }
LAB_00e879b0:
    FUN_00e86728(param_1,&local_10,&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    break;
  case 4:
switchD_00e877dc_caseD_4:
    FUN_00e87100(&local_30,param_3);
    uVar5 = local_28;
    if (local_28 < 0x41) {
      bVar3 = local_30 == (void *)0x0;
    }
    else {
      uVar6 = FUN_00fd9f6c(&local_30);
      bVar3 = uVar5 == uVar6;
    }
    if (bVar3) goto LAB_00e87dc0;
    if (uVar2 < 0x41) {
      local_20 = (void *)0x0;
      local_18 = uVar2;
    }
    else {
      local_18 = uVar2;
      FUN_00fd8a88(&local_20,0,0);
      uVar5 = local_28;
    }
    local_8 = uVar5;
LAB_00e87900:
    local_28 = 0;
    local_10 = local_30;
    FUN_00e86728(param_1,&local_20,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    break;
  case 5:
switchD_00e877dc_caseD_5:
    FUN_00e87100(&local_40,param_3);
    uVar5 = local_38;
    if (local_38 < 0x41) {
      bVar3 = local_40 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - local_38) & 0x3f));
    }
    else {
      uVar6 = FUN_00fda17c(&local_40);
      bVar3 = uVar5 == uVar6;
    }
    if (bVar3) goto LAB_00e87e4c;
    local_28 = uVar2;
    if (uVar2 < 0x41) {
      local_30 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_30,0,0);
      uVar5 = local_38;
    }
    local_20 = local_40;
    local_38 = 0;
    local_18 = uVar5;
    FUN_00fd902c(&local_20,1);
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    FUN_00e86728(param_1,&local_30,&local_10);
joined_r0x00e87b18:
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
LAB_00e87cb0:
    if (local_38 < 0x41) {
      return param_1;
    }
    if (local_40 == (void *)0x0) {
      return param_1;
    }
    operator_delete__(local_40);
    return param_1;
  case 6:
switchD_00e877dc_caseD_6:
    FUN_00e87570(&local_40,param_3);
    uVar5 = local_38;
    if (local_38 < 0x41) {
      if (local_40 != (void *)((1L << ((ulong)(local_38 - 1) & 0x3f)) + -1)) goto LAB_00e87a44;
    }
    else {
      uVar6 = local_38 - 1;
      if (((1L << (ulong)(uVar6 & 0x3f) & *(ulong *)((long)local_40 + (ulong)(uVar6 >> 6) * 8)) != 0
          ) || (uVar7 = FUN_00fda17c(&local_40), uVar6 != uVar7)) {
LAB_00e87a44:
        local_28 = uVar5;
        local_30 = local_40;
        local_38 = 0;
        FUN_00e85de8(&local_20,&local_30);
        FUN_007c3ff4(&local_10,uVar2);
        goto LAB_00e87c58;
      }
    }
LAB_00e87d98:
    FUN_00e85e24(param_1,uVar2);
    goto LAB_00e87cb0;
  case 7:
switchD_00e877dc_caseD_7:
    FUN_00e87570(&local_30,param_3);
    uVar5 = local_28;
    if (local_28 < 0x41) {
      if (local_30 != (void *)(1L << ((ulong)(local_28 - 1) & 0x3f))) goto LAB_00e87990;
    }
    else {
      uVar6 = local_28 - 1;
      if (((1L << (ulong)(uVar6 & 0x3f) & *(ulong *)((long)local_30 + (ulong)(uVar6 >> 6) * 8)) == 0
          ) || (uVar7 = FUN_00fda110(&local_30), uVar6 != uVar7)) {
LAB_00e87990:
        local_8 = uVar5;
        local_10 = local_30;
        local_28 = 0;
        FUN_007c3ff4(&local_20,uVar2);
        goto LAB_00e879b0;
      }
    }
LAB_00e87e20:
    FUN_00e85e7c(param_1,uVar2);
    break;
  case 8:
switchD_00e877dc_caseD_8:
    FUN_00e873c4(&local_30,param_3);
    if (local_28 < 0x41) {
      if (local_30 != (void *)(1L << ((ulong)(local_28 - 1) & 0x3f))) goto LAB_00e878d8;
    }
    else {
      uVar5 = local_28 - 1;
      if (((1L << (ulong)(uVar5 & 0x3f) & *(ulong *)((long)local_30 + (ulong)(uVar5 >> 6) * 8)) == 0
          ) || (uVar6 = FUN_00fda110(&local_30), uVar5 != uVar6)) {
LAB_00e878d8:
        FUN_007c3ff4(&local_20,uVar2);
        local_8 = local_28;
        goto LAB_00e87900;
      }
    }
LAB_00e87dc0:
    FUN_00e85e24(param_1,uVar2);
    break;
  case 9:
switchD_00e877dc_caseD_9:
    FUN_00e873c4(&local_40,param_3);
    if (local_38 < 0x41) {
      if (local_40 != (void *)((1L << ((ulong)(local_38 - 1) & 0x3f)) + -1)) goto LAB_00e87848;
    }
    else {
      uVar5 = local_38 - 1;
      if (((1L << (ulong)(uVar5 & 0x3f) & *(ulong *)((long)local_40 + (ulong)(uVar5 >> 6) * 8)) != 0
          ) || (uVar6 = FUN_00fda17c(&local_40), uVar5 != uVar6)) {
LAB_00e87848:
        ppvVar9 = &local_30;
        FUN_007c3ff4(ppvVar9,uVar2);
        local_18 = local_38;
        local_20 = local_40;
        local_38 = 0;
        FUN_00e85de8(&local_10,&local_20);
        goto LAB_00e87c60;
      }
    }
LAB_00e87e4c:
    FUN_00e85e7c(param_1,uVar2);
    goto LAB_00e87cb0;
  default:
    goto switchD_00e877dc_default;
  }
  if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_30);
  return param_1;
switchD_00e877dc_caseD_0:
  *(uint *)(param_1 + 1) = uVar2;
  FUN_00fd8bd8(param_1,param_3);
  goto LAB_00e87cec;
}

